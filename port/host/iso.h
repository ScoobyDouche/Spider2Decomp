#ifndef ISO_H
#define ISO_H
#include "recomp.h"

int iso_open(const char *path);
int iso_read(u32 lsn, u32 count, void *buf);
int iso_find(const char *path, u32 *lsn, u32 *size);   /* "\\DIR\\FILE.EXT;1" */

#endif
