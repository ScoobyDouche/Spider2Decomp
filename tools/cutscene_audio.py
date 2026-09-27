"""Which dialog track (tools/sounds.py, STREAMS_SCENE_EN) and lip-sync files
(.t29) go with each cutscene shot (.t14), and where in them the shot starts.

A conversation is a run of shots, NAME_01, NAME_02, ..., played back to back:
their durations add up to the dialog track's length, and each speaker's .t29
(NAME_SPEAKER_EN.t29) covers the whole conversation too. A shot therefore
starts at the summed duration of the shots before it.

The dialog track usually has the conversation's name. When it doesn't
(SA24_TRAINA_* -> SA24_TRAINFIGHT, SA10_BIRTHLIZ_15/16 -> SA10_BIRTHLIZ_B),
the level script (.t0c) says: it lists a cutscene's shots, speakers and track
together as "cutscenes\\name" resource paths.
"""
import glob
import json
import os
import re
import struct
import wave

SHOT = re.compile(r"^(.*)_(\d+[a-z]?)$")


def duration(t14_path):
    with open(t14_path, "rb") as f:
        return struct.unpack("<f", f.read(0x40)[0x3C:0x40])[0]


def track_length(wav):
    with wave.open(wav) as w:
        return w.getnframes() / w.getframerate()


def code(name):
    return name.split("_")[0]


def conversation(shot):
    m = SHOT.match(shot)
    return m.group(1) if m else shot


def script_groups(assets):
    """Runs of consecutive "cutscenes\\..." paths in the level scripts, lowercased."""
    for t in sorted(glob.glob(os.path.join(assets, "*", "*.t0c"))):
        run = []
        with open(t, "rb") as f:
            strings = re.findall(rb"[\x20-\x7e]{4,}", f.read())
        for s in strings + [b""]:
            s = s.decode().lower()
            if s.startswith("cutscenes\\"):
                run.append(s[len("cutscenes\\"):])
            elif run:
                yield run
                run = []


def build(assets, audio_dir, lang="EN"):
    """{shot (lowercase): {"audio": wav path or None, "offset": seconds into it,
    "talk": {speaker (lowercase): .t29 path}, "talk_offset": seconds into those}}."""
    with open(os.path.join(audio_dir, f"STREAMS_SCENE_{lang}", "index.json")) as f:
        tracks = {e["name"].lower(): os.path.join(audio_dir, f"STREAMS_SCENE_{lang}", e["file"])
                  for e in json.load(f)}
    shots = {}
    for p in glob.glob(os.path.join(assets, "*", "*.t14")):
        shots.setdefault(os.path.basename(p)[:-4].lower(), p)

    track_of = {}
    for run in script_groups(assets):
        names = [r for r in run if r in tracks]
        members = [r for r in run if r in shots]
        if len(names) != 1 or not members:
            continue
        own = [s for s in members if conversation(s) == names[0]]
        if own:
            members = own
        elif len({conversation(s) for s in members}) != 1:
            continue  # several conversations listed together: leave it to the names
        for s in members:
            track_of.setdefault(s, names[0])
    convs = {}
    for s in sorted(shots):  # a conversation plays in name order (_02 < _02a < _03)
        convs.setdefault(conversation(s), []).append(s)
    for s in shots:
        if s not in track_of and conversation(s) in tracks:
            track_of[s] = conversation(s)
    # still no track (SA26_TRAIND -> SA26_TRAINFIGHTD): an unused one with the
    # same code (SA26) whose length is the conversation's
    used = set(track_of.values())
    for conv, members in convs.items():
        if any(s in track_of for s in members):
            continue
        length = sum(duration(shots[s]) for s in members)
        cands = [t for t in tracks if t not in used and code(t) == code(conv)]
        best = min(cands, key=lambda t: abs(track_length(tracks[t]) - length), default=None)
        if best and abs(track_length(tracks[best]) - length) < 0.1 * length:
            used.add(best)
            for s in members:
                track_of[s] = best

    # lip-sync files are NAME_SPEAKER_EN.t29, NAME being the conversation, its
    # track, or (AC69_FINALBAT -> AC69_FINALBATTLE_DR_OCK) something else with its code
    owner = {}
    for conv, members in convs.items():
        owner[conv] = conv
        for s in members:
            if s in track_of:
                owner.setdefault(track_of[s], conv)
    talk = {}
    for p in glob.glob(os.path.join(assets, "*", f"*_{lang}.t29")):
        key = os.path.basename(p)[:-len(f"_{lang}.t29")].lower()
        names = [n for n in owner if key.startswith(n + "_")]
        if names:
            n = max(names, key=len)
            conv, speaker = owner[n], key[len(n) + 1:]
        else:
            same = [c for c in convs if code(c) == code(key)]
            if len(same) != 1:
                continue
            conv = same[0]
            speaker = "_".join(key.split("_")[len(conv.split("_")):])
        talk.setdefault(conv, {}).setdefault(speaker, p)

    out = {}
    for conv, members in convs.items():
        t, into = 0.0, {}
        for s in members:
            track = track_of.get(s)
            out[s] = {"audio": tracks.get(track), "offset": round(into.get(track, 0.0), 4),
                      "talk": talk.get(conv, {}), "talk_offset": round(t, 4)}
            d = duration(shots[s])
            t += d
            into[track] = into.get(track, 0.0) + d
    return out


if __name__ == "__main__":
    import sys
    m = build(sys.argv[1], sys.argv[2])
    for s in sorted(m):
        e = m[s]
        print(f"{s:30} {os.path.basename(e['audio'] or '-'):28} {e['offset']:7.2f} {e['talk_offset']:7.2f}  {','.join(sorted(e['talk']))}")
