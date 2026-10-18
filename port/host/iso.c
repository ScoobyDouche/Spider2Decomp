/* The game disc as an ISO9660 image: sector reads and file lookup, for the
 * port's libcdvd (sceCdRead takes disc sector numbers). */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "iso.h"

#ifdef __vita__
/* newlib's off_t is 32-bit and the disc is 4 GB: sceIo has 64-bit offsets */
#include <psp2/io/fcntl.h>
static SceUID iso = -1;

int iso_open(const char *path) {
    if (iso >= 0) return 1;
    iso = sceIoOpen(path, SCE_O_RDONLY, 0);
    return iso >= 0;
}

int iso_read(u32 lsn, u32 count, void *buf) {
    if (iso < 0) return 0;
    if (sceIoLseek(iso, (SceOff)lsn * 2048, SCE_SEEK_SET) < 0) return 0;
    return sceIoRead(iso, buf, count * 2048) == (int)(count * 2048);
}
#else
static FILE *iso;

int iso_open(const char *path) {
    if (iso) return 1;
    iso = fopen(path, "rb");
    return iso != NULL;
}

int iso_read(u32 lsn, u32 count, void *buf) {
    if (!iso) return 0;
    if (fseeko(iso, (off_t)lsn * 2048, SEEK_SET)) return 0;
    return fread(buf, 2048, count, iso) == count;
}
#endif

static u32 le32(const u8 *p) { return p[0] | p[1] << 8 | p[2] << 16 | (u32)p[3] << 24; }

/* Case-insensitive match of one path component against a directory entry
 * name ("NAME.EXT;1"); the version suffix is optional on both sides. */
static int name_eq(const char *want, int wlen, const u8 *name, int nlen) {
    const char *w = memchr(want, ';', wlen);
    const u8 *n = memchr(name, ';', nlen);
    if (w) wlen = (int)(w - want);
    if (n) nlen = (int)(n - name);
    if (nlen && name[nlen - 1] == '.') nlen--;
    if (wlen != nlen) return 0;
    for (int i = 0; i < wlen; i++)
        if (toupper((u8)want[i]) != toupper(name[i])) return 0;
    return 1;
}

int iso_find(const char *path, u32 *lsn, u32 *size) {
    u8 sec[2048];
    if (!iso_read(16, 1, sec)) return 0;
    u32 dir = le32(sec + 156 + 2), dlen = le32(sec + 156 + 10);
    while (*path == '\\' || *path == '/') path++;
    while (*path) {
        const char *end = path;
        while (*end && *end != '\\' && *end != '/') end++;
        int found = 0;
        for (u32 off = 0; off < dlen && !found; off += 2048) {
            if (!iso_read(dir + off / 2048, 1, sec)) return 0;
            for (u32 p = 0; p < 2048 && sec[p];) {
                u8 *e = sec + p;
                if (name_eq(path, (int)(end - path), e + 33, e[32])) {
                    dir = le32(e + 2);
                    dlen = le32(e + 10);
                    found = 1;
                    break;
                }
                p += e[0];
            }
        }
        if (!found) return 0;
        path = end;
        while (*path == '\\' || *path == '/') path++;
    }
    *lsn = dir;
    *size = dlen;
    return 1;
}
