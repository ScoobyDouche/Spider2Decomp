"""Spider-Man 2 PS2 audio: SOUNDS.PAK -> .wav files.

SOUNDS.PAK (on the disc next to AMALGA.PAK) starts with a 0x1800-byte
directory; at 0x258 are 0x28-byte entries {char name[0x1c], u32 flags,
u32 offset (from 0x1800), u32 size}, one per bank. The file is really just
the banks back to back: 105 Treyarch WAVEBK11 banks (the same format
vgmstream calls .wbk).

WAVEBK11 bank (little endian):
  0x00  "WAVEBK11"
  0x10  u32 header size (in-memory sound data follows it)
  0x14  u32 data size, 0x18 u32 total size
  0x20  char name[0x20]
  0x40  u32 sound count, 0x44 u32 sound table offset
  0x50  u32 params size, 0x54 params offset (0x28-byte records of floats)
  0x58  u32 DSP coef size, 0x5c offset (unused on PS2)
  0x60  u32 strings size, 0x64 strings offset
Sound record (0x28 bytes):
  0x00  u32 name offset into strings
  0x04  u8 codec (always 4 = PS-ADPCM here), u8 flags, u8 channel mask
        (3 = stereo, else mono), u8 pad
  0x08  u32 byte size, 0x0c u32 samples (per channel)
  0x10  u32 category name offset (SFX, VOICE, MUSIC, ...)
  0x14  u32 params offset, 0x18 DSP coefs (-1)
  0x1c  u32 data offset: from the bank start if flags & 0x02 (streamed),
        else from the end of the header
  0x20  u32 sample rate
Flags: 0x02 streamed from disc, 0x08 loops (whole sound).
Stereo sounds interleave the channels in 0x800-byte blocks.

The STREAMS_* banks (VOICE, SCENE, MUSIC, AMBIENT1/2, SFX, MISC, INTERFACE)
are header-only; their data is the stretch of file after each header.
"""
import ctypes
import json
import mmap
import os
import struct
import subprocess
import sys
import wave

import numpy as np

DIR_ENTRIES = 0x258
BANK_BASE = 0x1800
STEREO_INTERLEAVE = 0x800

_K1 = (0, 60, 115, 98, 122)
_K2 = (0, 0, -52, -55, -60)

_C_SRC = r"""
#include <stdint.h>
static const int K1[5]={0,60,115,98,122},K2[5]={0,0,-52,-55,-60};
void decode(const uint8_t*p,long nframes,int16_t*out){
  int h1=0,h2=0;
  for(long f=0;f<nframes;f++,p+=16){
    int s=p[0]&15,fl=p[0]>>4; if(fl>4)fl=0;
    for(int i=0;i<28;i++){
      int n=(p[2+i/2]>>((i&1)*4))&15; if(n>7)n-=16;
      int v=s<=12?((n<<12)>>s):0;
      v+=(h1*K1[fl]+h2*K2[fl]+32)>>6;
      if(v>32767)v=32767; if(v<-32768)v=-32768;
      *out++=v; h2=h1; h1=v;}}}
"""
_lib = None


def _clib():
    """Compile the decoder once into tools/__pycache__; None if there's no C compiler."""
    global _lib
    if _lib is None:
        cache = os.path.join(os.path.dirname(os.path.abspath(__file__)), "__pycache__")
        so = os.path.join(cache, "psx_adpcm.so")
        if not os.path.exists(so):
            os.makedirs(cache, exist_ok=True)
            src = os.path.join(cache, "psx_adpcm.c")
            with open(src, "w") as f:
                f.write(_C_SRC)
            try:
                subprocess.run(["cc", "-O2", "-shared", "-fPIC", "-o", so, src], check=True)
            except (OSError, subprocess.CalledProcessError):
                _lib = False
                return None
        _lib = ctypes.CDLL(so)
    return _lib or None


def decode_psx(data):
    """PS-ADPCM (16-byte frames, 28 samples each), one channel -> int16 array."""
    n = len(data) // 16
    out = np.zeros(n * 28, np.int16)
    lib = _clib()
    if lib:
        lib.decode(bytes(data[:n * 16]), ctypes.c_long(n), out.ctypes.data_as(ctypes.c_void_p))
        return out
    h1 = h2 = 0
    i = 0
    for o in range(0, n * 16, 16):
        s, fl = data[o] & 15, data[o] >> 4
        k1, k2 = (_K1[fl], _K2[fl]) if fl < 5 else (0, 0)
        for b in data[o + 2:o + 16]:
            for nib in (b & 15, b >> 4):
                nib = nib - 16 if nib > 7 else nib
                v = ((nib << 12) >> s if s <= 12 else 0) + ((h1 * k1 + h2 * k2 + 32) >> 6)
                v = max(-32768, min(32767, v))
                out[i] = v
                i += 1
                h2, h1 = h1, v
    return out


def _cstr(buf, off):
    return buf[off:buf.find(b"\0", off)].decode("latin-1")


def banks(pak):
    """Yield (offset, name) for every WAVEBK11 bank in SOUNDS.PAK."""
    off = DIR_ENTRIES
    while True:
        name = pak[off:off + 0x1c].split(b"\0")[0]
        if not name or not name.replace(b"_", b"").isalnum():
            return
        start, = struct.unpack_from("<I", pak, off + 0x20)
        yield BANK_BASE + start, name.decode()
        off += 0x28


def sounds(pak, bank):
    """Sound records of the bank at `bank` as dicts."""
    if pak[bank:bank + 8] != b"WAVEBK11":
        raise ValueError(f"no WAVEBK11 at {bank:#x}")
    hsize, = struct.unpack_from("<I", pak, bank + 0x10)
    count, table = struct.unpack_from("<II", pak, bank + 0x40)
    strings, = struct.unpack_from("<I", pak, bank + 0x64)
    out = []
    for i in range(count):
        e = bank + table + i * 0x28
        name_off, codec, flags, chmask, size, samples, cat_off, _, _, off, rate = \
            struct.unpack_from("<IBBBxIIIIiII", pak, e)
        out.append({
            "name": _cstr(pak, bank + strings + name_off),
            "category": _cstr(pak, bank + strings + cat_off),
            "codec": codec,
            "channels": 2 if chmask == 3 else 1,
            "rate": rate,
            "samples": samples,
            "loop": bool(flags & 0x08),
            "streamed": bool(flags & 0x02),
            "offset": bank + off + (0 if flags & 0x02 else hsize),
            "size": size,
        })
    return out


def decode(pak, s):
    """int16 array [samples, channels] for one sound record."""
    if s["codec"] != 4:
        raise ValueError(f"codec {s['codec']} not supported")
    data = np.frombuffer(pak[s["offset"]:s["offset"] + s["size"]], np.uint8)
    if s["channels"] == 1:
        pcm = decode_psx(data)[:, None]
    else:
        block = STEREO_INTERLEAVE * 2
        data = np.concatenate([data, np.zeros(-len(data) % block, np.uint8)]).reshape(-1, 2, STEREO_INTERLEAVE)
        pcm = np.stack([decode_psx(data[:, c].tobytes()) for c in range(2)], 1)
    return pcm[:s["samples"]]


def write_wav(path, pcm, rate):
    with wave.open(path, "wb") as w:
        w.setnchannels(pcm.shape[1])
        w.setsampwidth(2)
        w.setframerate(rate)
        w.writeframes(np.ascontiguousarray(pcm, "<i2").tobytes())


def export_all(pak_path, out_dir):
    with open(pak_path, "rb") as f:
        pak = mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ)
    total = 0
    for bank, bname in banks(pak):
        bdir = os.path.join(out_dir, bname)
        os.makedirs(bdir, exist_ok=True)
        index, used = [], set()
        for s in sounds(pak, bank):
            fname = s["name"] or "UNNAMED"
            n = 2
            while fname.upper() in used:  # a few names repeat within a bank
                fname = f"{s['name']}_{n}"
                n += 1
            used.add(fname.upper())
            write_wav(os.path.join(bdir, fname + ".wav"), decode(pak, s), s["rate"])
            index.append({"file": fname + ".wav", **{k: s[k] for k in
                          ("name", "category", "channels", "rate", "samples", "loop", "streamed")}})
        with open(os.path.join(bdir, "index.json"), "w") as f:
            json.dump(index, f, indent=1)
        total += len(index)
        print(f"  {bname}: {len(index)}")
    print(f"{total} sounds")


if __name__ == "__main__":
    export_all(sys.argv[1], sys.argv[2])
