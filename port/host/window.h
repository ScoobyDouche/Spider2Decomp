#ifndef WINDOW_H
#define WINDOW_H
#include "recomp.h"

int window_open(void);                                  /* 0: no display, run headless */
void window_frame(const u32 *rgba, int w, int h);     /* software GS picture */
void window_flip(void);                                 /* the game showed a new frame */

#endif
