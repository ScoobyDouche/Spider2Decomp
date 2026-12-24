#ifndef SM2_VITA_TOUCH_H
#define SM2_VITA_TOUCH_H

#include <psp2/touch.h>

/* Outer thirds only, leaving a neutral strip between left and right. */
static inline unsigned touch_buttons(const SceTouchPanelInfo *panel,
                                     const SceTouchData *sample, unsigned left) {
    int width = panel->maxAaX - panel->minAaX + 1;
    unsigned buttons = 0;
    for (unsigned i = 0; i < sample->reportNum; i++) {
        int x = sample->report[i].x - panel->minAaX;
        if (x < 0 || x >= width) continue;
        if (x < width / 3) buttons |= left;
        if (x >= width - width / 3) buttons |= left << 1;
    }
    return buttons;
}

#endif
