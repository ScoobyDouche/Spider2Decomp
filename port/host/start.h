#ifndef START_H
#define START_H

extern const char *sm2_iso_path;    /* the game disc image */
extern const char *sm2_data_dir;    /* where memcard/ and other writable files go */

void sm2_memory_ready(void);         /* after ee_lut is set up */
int sm2_load_game(void);            /* SLUS_207.76 from the disc into guest RAM */
void sm2_start(void);               /* _start, then the game's main */

#endif
