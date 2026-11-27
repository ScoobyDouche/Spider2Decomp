#ifndef SM2_STDARG_H
#define SM2_STDARG_H

#ifdef SM2_PORT
/* A port uses its own ABI's va_list. */
#include_next <stdarg.h>
#else

/* The EE's (EABI, single-float, 64-bit registers) stdarg.h from gcc's
   ginclude/va-mips.h, cut down to what the game uses: va_list is a plain
   pointer into the register save area the prologue fills.  */

typedef char *va_list;

#define va_start(AP, LAST)                                              \
    ((AP) = (char *)__builtin_next_arg(LAST)                            \
            - (__builtin_args_info(2) >= 8 ? 0                          \
               : (8 - __builtin_args_info(2)) * 8))
#define va_arg(AP, T) (*(T *)(void *)(((AP) += 8) - 8))
#define va_end(AP) ((void)0)
#endif /* SM2_PORT */

#endif
