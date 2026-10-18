#ifndef GLR_H
#define GLR_H

/* On the render thread, with its GL context current. */
void glr_init(void);
void glr_window(int w, int h);          /* drawable size, for presents */
int glr_run(int wait_ms);               /* run commands; 1: a picture was drawn, swap */
extern volatile int glr_shot;           /* set: save the next picture to glr_shot_path (BMP) */
extern const char *glr_shot_path;

#endif
