#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.90; arm 24/24 states, cover 0.90 (structured inputs) */
extern "C" u8 D_0060A850__004DD8DC[] __asm__("D_0060A850");
extern "C" u8 D_00677EE0__004DD8DC[] __asm__("D_00677EE0");
extern "C" u8 *func_004D34D4__004DD8DC(s32, s32, s32) __asm__("func_004D34D4");

struct BitStreamState_004DD8DC {
    u8 *ptr;
    u8 bit_off;
    u8 mode;
    u16 zero_run;
    s32 prev0;
    s32 prev1;
    u8 *a4;
    u8 *arr1;
    u8 *arr2;
    s32 i;
    s32 num_channels;
    u32 byte_len;
    s32 next_i;
    u32 next_item_idx;
    u32 next_bit;
    u32 sub_rem;
    u8 *next_item_ptr;
    u32 unused_3c;
};

typedef u16 (*DecodeFn_004DD8DC)(BitStreamState_004DD8DC *, u8 *, s32, s32);

extern "C" void func_004DD8DC(u8 *a0, u8 *a1, s32 a2, s32 a3, u8 *a4, u8 *a5) {
    BitStreamState_004DD8DC state;
    u8 *stride_ptr = *(u8 **)a1;
    u32 num_items_init = *(u32 *)(a5 + 0x4);
    *(u8 **)a1 = stride_ptr + 0x4;
    state.a4 = a4;
    state.arr1 = a5 + 0x8;
    state.arr2 = state.arr1 + (num_items_init << 2);
    state.i = 0;

    u8 *hdr = func_004D34D4__004DD8DC(0x10, 4, 0);
    s32 size = *(s32 *)stride_ptr * a2;                 /* (read ahead of the stores below, as the game does) */
    *(s32 *)(hdr + 0x8) = 1;
    *(u32 *)(hdr + 0x4) = (u32)D_00677EE0__004DD8DC;
    *(s32 *)(hdr + 0x0) = 0;

    u8 *buf = func_004D34D4__004DD8DC(size, 4, 0);
    *(u8 **)(hdr + 0xC) = buf;
    *(u8 **)(a0 + 0x0) = hdr;
    *(s32 *)(a0 + 0x4) = *(s32 *)stride_ptr;

    u8 *frame_ptr = *(u8 **)(hdr + 0xC);
    if (a2 <= 0) {
        return;
    }

    for (;;) {
        *(s32 *)(frame_ptr + 0x0) = 0;
        u8 *sub_hdr = frame_ptr + 0x14;
        *(s32 *)(frame_ptr + 0xC) = 0;
        *(u8 **)(frame_ptr + 0x8) = sub_hdr;
        u8 *item_ptr = frame_ptr + 0x20;
        *(s32 *)(frame_ptr + 0x14) = 1;
        *(s32 *)(frame_ptr + 0x4) = 1;
        *(s32 *)(frame_ptr + 0x10) = 0;
        state.next_i = state.i + 1;
        *(u8 **)(sub_hdr + 0x8) = item_ptr;
        *(u32 *)(sub_hdr + 0x4) = *(u32 *)(a5 + 0x4);

        if (*(u32 *)(a5 + 0x4) != 0) {
            u32 item_idx = 0;
            do {
                state.next_item_ptr = item_ptr + 0x88;
                u32 off = item_idx << 2;
                state.next_item_idx = item_idx + 1;
                *(u32 *)(item_ptr + 0x0) = *(u32 *)(state.arr1 + off);
                *(u32 *)(item_ptr + 0x4) = *(u32 *)(state.arr2 + off);

                if (state.i == 0) {
                    u32 bit = 0;
                    do {
                        state.next_bit = bit + 1;
                        if ((*(u32 *)(item_ptr + 0x4) & (1u << bit)) != 0) {
                            switch (bit) {
                                case 0:
                                case 1:
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                    state.num_channels = 3;
                                    break;
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                    state.num_channels = 4;
                                    break;
                                default:
                                    state.num_channels = 0;
                                    break;
                            }

                            u8 *offset_ptr = *(u8 **)a1;
                            state.next_bit = bit + 1;
                            *(u8 **)a1 = offset_ptr + 0x4;

                            if (a2 > 0) {
                                u8 *p_frame = item_ptr;
                                s32 k;
                                for (k = 0; k < a2; k++) {
                                    u32 n_it = *(u32 *)(a5 + 0x4);
                                    u32 rel_off = *(u32 *)offset_ptr;
                                    u32 ptr_val = (u32)(p_frame + (n_it - item_idx) * 0x88 + rel_off);
                                    *(u32 *)(p_frame + (bit << 2) + 0x8) = ptr_val;
                                    p_frame += *(s32 *)stride_ptr;
                                }
                            }

                            u8 *dst = *(u8 **)(item_ptr + 0x8 + (bit << 2));
                            u32 cont_flag;
                            do {
                                u8 *cur = *(u8 **)a1;
                                u8 *chunk_hdr = dst;
                                u32 sub_count = (u32)cur[0] | ((u32)cur[1] << 8);
                                cont_flag = (u32)cur[2] | ((u32)cur[3] << 8);
                                *(u8 **)a1 = cur + 0x4;

                                if (a2 > 0) {
                                    u8 *p_out = chunk_hdr;
                                    s32 k;
                                    for (k = 0; k < a2; k++) {
                                        *(u16 *)(p_out + 0x0) = (u16)sub_count;
                                        *(u16 *)(p_out + 0x2) = (u16)cont_flag;
                                        p_out += *(s32 *)stride_ptr;
                                    }
                                }

                                dst = chunk_hdr + 0x4;
                                if (sub_count != 0) {
                                    u32 sub_rem = sub_count - 1;
                                    for (;;) {
                                        state.sub_rem = sub_rem;
                                        if (state.num_channels != 0) {
                                            s32 ch = 0;
                                            do {
                                                u8 *stream = *(u8 **)a1;
                                                state.byte_len = stream[0];
                                                stream += 1;
                                                *(u8 **)a1 = stream;

                                                state.mode = 0xFF;
                                                f32 scale = (*(f32 *)state.a4) * (*(f32 *)a5);
                                                state.ptr = stream;
                                                state.bit_off = 0;
                                                state.zero_run = 0;
                                                f32 cur_scale = scale;
                                                s32 stride = *(s32 *)stride_ptr;

                                                if (a2 != 0) {
                                                    u32 align_bits = ((u32)stream & 3u) << 3;
                                                    u8 *word_ptr = (u8 *)((u32)stream & 0xFFFFFFFCu);
                                                    u32 w0 = *(u32 *)word_ptr;
                                                    word_ptr += 4;
                                                    u32 bits = w0 >> align_bits;
                                                    u32 next_word = *(u32 *)word_ptr;
                                                    u32 bits_left = 32u - align_bits;
                                                    word_ptr += 4;

                                                    u32 mode;
                                                    if (bits_left < 5u) {
                                                        mode = (bits | (next_word << bits_left)) & 0x1Fu;
                                                        bits = next_word >> (5u - bits_left);
                                                        next_word = *(u32 *)word_ptr;
                                                        bits_left += 27u;
                                                        word_ptr += 4;
                                                    } else {
                                                        mode = bits & 0x1Fu;
                                                        bits_left -= 5u;
                                                        bits >>= 5;
                                                    }

                                                    state.mode = (u8)mode;
                                                    if (scale < 0.0f) {
                                                        cur_scale = -scale;
                                                        state.mode = (u8)(mode + 0x20u);
                                                    }

                                                    u32 flag1;
                                                    if (bits_left == 0u) {
                                                        flag1 = (bits | next_word) & 1u;
                                                        bits_left = 31u;
                                                        bits = next_word >> 1;
                                                        next_word = *(u32 *)word_ptr;
                                                        word_ptr += 4;
                                                    } else {
                                                        flag1 = bits & 1u;
                                                        bits_left -= 1u;
                                                        bits >>= 1;
                                                    }

                                                    s32 val0;
                                                    if (flag1 != 0u) {
                                                        if (bits_left == 32u) {
                                                            val0 = (s32)bits;
                                                            bits_left = 0u;
                                                            bits = 0u;
                                                        } else {
                                                            val0 = (s32)(bits | (next_word << bits_left));
                                                            u32 shifted = next_word >> 1;
                                                            next_word = *(u32 *)word_ptr;
                                                            word_ptr += 4;
                                                            bits = shifted >> (31u - bits_left);
                                                        }
                                                    } else {
                                                        if (bits_left < 16u) {
                                                            val0 = (s32)((bits | (next_word << bits_left)) & 0xFFFFu);
                                                            bits = next_word >> (16u - bits_left);
                                                            next_word = *(u32 *)word_ptr;
                                                            bits_left += 16u;
                                                            word_ptr += 4;
                                                        } else {
                                                            val0 = (s32)(bits & 0xFFFFu);
                                                            bits_left -= 16u;
                                                            bits >>= 16;
                                                        }
                                                        val0 -= 0x8000;
                                                    }

                                                    state.prev0 = val0;

                                                    s32 delta;
                                                    if ((state.mode & 0x20u) != 0u) {
                                                        u32 flag2;
                                                        if (bits_left == 0u) {
                                                            flag2 = (bits | next_word) & 1u;
                                                            bits_left = 31u;
                                                            bits = next_word >> 1;
                                                            next_word = *(u32 *)word_ptr;
                                                            word_ptr += 4;
                                                        } else {
                                                            flag2 = bits & 1u;
                                                            bits_left -= 1u;
                                                            bits >>= 1;
                                                        }

                                                        if (flag2 != 0u) {
                                                            if (bits_left == 32u) {
                                                                delta = (s32)bits;
                                                                bits_left = 0u;
                                                            } else {
                                                                delta = (s32)(bits | (next_word << bits_left));
                                                                word_ptr += 4;
                                                            }
                                                        } else {
                                                            if (bits_left < 16u) {
                                                                delta = (s32)((bits | (next_word << bits_left)) & 0xFFFFu);
                                                                word_ptr += 4;
                                                                bits_left += 16u;
                                                            } else {
                                                                delta = (s32)(bits & 0xFFFFu);
                                                                bits_left -= 16u;
                                                            }
                                                            delta -= 0x8000;
                                                        }
                                                    } else {
                                                        u32 need12 = (bits_left < 12u) ? 1u : 0u;
                                                        u32 raw12;
                                                        if (need12 != 0u) {
                                                            raw12 = (bits | (next_word << bits_left)) & 0xFFFu;
                                                        } else {
                                                            raw12 = bits & 0xFFFu;
                                                        }

                                                        if ((raw12 & 0x1Fu) == 0u) {
                                                            u32 sh = (((raw12 >> 5) & 0xFu) + 0x11u) & 31u;
                                                            s32 mag = (s32)(raw12 >> 9);
                                                            if ((mag & 4) != 0) {
                                                                delta = (s32)((u32)mag << sh);
                                                            } else {
                                                                delta = (s32)((u32)(mag - 7) << sh);
                                                            }
                                                            if (need12 != 0u) {
                                                                word_ptr += 4;
                                                                bits_left += 20u;
                                                            } else {
                                                                bits_left -= 12u;
                                                            }
                                                        } else if ((raw12 & 1u) != 0u) {
                                                            u32 sh = ((raw12 >> 1) & 0xFu) + 1u;
                                                            s32 mag = (s32)((raw12 >> 5) & 7u);
                                                            if ((mag & 4) != 0) {
                                                                delta = (s32)((u32)mag << sh);
                                                            } else {
                                                                delta = (s32)((u32)(mag - 7) << sh);
                                                            }
                                                            if (bits_left < 8u) {
                                                                word_ptr += 4;
                                                                bits_left += 24u;
                                                            } else {
                                                                bits_left -= 8u;
                                                            }
                                                        } else {
                                                            delta = (s32)((raw12 >> 1) & 0xFu) - 8;
                                                            if (bits_left < 5u) {
                                                                word_ptr += 4;
                                                                bits_left += 27u;
                                                            } else {
                                                                bits_left -= 5u;
                                                            }
                                                        }
                                                    }

                                                    s32 p0 = state.prev0;
                                                    u32 consumed = 32u - bits_left;
                                                    state.bit_off = (u8)(consumed & 7u);
                                                    state.prev1 = (s32)((u32)delta + (u32)p0);
                                                    state.ptr = word_ptr + (s32)((consumed >> 3) - 8u);
                                                    *(f32 *)dst = (f32)p0 * cur_scale;

                                                    if (a2 == 1) {
                                                        state.mode |= 0x80u;
                                                    } else {
                                                        u8 *p_out = dst + stride;
                                                        s32 rem_samples = a2 - 2;
                                                        *(f32 *)p_out = (f32)state.prev1 * cur_scale;
                                                        p_out += stride;

                                                        if (rem_samples != 0) {
                                                            u32 zr = state.zero_run;
                                                            s32 to_decode = rem_samples;
                                                            u8 *p_zero = p_out;

                                                            if (zr != 0u) {
                                                                u32 n_zeros;
                                                                if ((u32)rem_samples < zr) {
                                                                    n_zeros = (u32)rem_samples & 0xFFFFu;
                                                                    to_decode = 0;
                                                                    state.zero_run = (u16)(zr - n_zeros);
                                                                } else {
                                                                    n_zeros = zr;
                                                                    state.zero_run = 0;
                                                                    to_decode = rem_samples - (s32)zr;
                                                                }
                                                                if (n_zeros != 0u) {
                                                                    do {
                                                                        *(s32 *)p_zero = 0;
                                                                        n_zeros = (n_zeros - 1u) & 0xFFFFu;
                                                                        p_zero += stride;
                                                                    } while (n_zeros != 0u);
                                                                }
                                                            }

                                                            if (to_decode != 0) {
                                                                DecodeFn_004DD8DC fn = *(DecodeFn_004DD8DC *)(D_0060A850__004DD8DC + ((u32)state.mode << 2));
                                                                state.zero_run = fn(&state, p_zero, stride, to_decode);
                                                            }

                                                            s32 prev0 = state.prev0;
                                                            s32 prev1 = state.prev1;
                                                            s32 rem_it = rem_samples;
                                                            u8 *p_int = p_out;
                                                            do {
                                                                s32 next_val = (s32)(*(u32 *)p_int + (u32)prev1 + (u32)prev1 - (u32)prev0);
                                                                prev0 = prev1;
                                                                prev1 = next_val;
                                                                *(f32 *)p_int = (f32)prev1 * cur_scale;
                                                                p_int += stride;
                                                                rem_it--;
                                                            } while (rem_it != 0);
                                                            state.prev0 = prev0;
                                                            state.prev1 = prev1;
                                                        }
                                                    }
                                                }

                                                ch++;
                                                dst += 4;
                                                *(u8 **)a1 = (*(u8 **)a1) + state.byte_len;
                                            } while (ch < state.num_channels);
                                        }

                                        sub_rem = state.sub_rem & 0xFFFFu;
                                        if (sub_rem == 0u) {
                                            break;
                                        }
                                        sub_rem--;
                                    }
                                }
                            } while (cont_flag != 0u);
                        }
                        bit = state.next_bit;
                    } while (bit < 32u);
                }

                item_idx = state.next_item_idx;
                item_ptr = state.next_item_ptr;
            } while (item_idx < *(u32 *)(a5 + 0x4));
        }

        frame_ptr += *(s32 *)stride_ptr;
        if (state.next_i >= a2) {
            break;
        }
        state.i = state.next_i;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DD8DC", func_004DD8DC);
#endif

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B286;

extern "C" void func_004DE0CC(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B286 = D_0060A530;
    }
}

extern "C" M2C_UNK func_004D3514__004DE0F4(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_00677EF8__004DE0F4 __asm__("D_00677EF8");

extern "C" void func_004DE0F4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00677EF8__004DE0F4;
    if (temp_5 != 0) {
        func_004D3514__004DE0F4(arg0, temp_5);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677DB4);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677E58);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677E98);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677EF8);
