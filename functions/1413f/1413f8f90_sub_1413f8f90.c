/* sub_1413f8f90 @ 0x1413f8f90
 * 319 bytes, 40 blocks, 105 instructions; found by CallTarget (High confidence); state ok
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413f8f90(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f8f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8f90_0) == 25, "");

// 0x1413f8f90 sub_1413f8f90 (319 bytes)
void sub_1413f8f90(struct s_1413f8f90_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        if ((v1 & 0xffffff) != 0) {
            if ((uint16_t)v1 != 0) {
                if ((uint8_t)v1 != 0) {
                    v3 = v1;
                    v2 = 0;
                } else {
                    v3 = v1 >> 8;
                    v2 = 8;
                }
            } else {
                v3 = v1 >> 16;
                v2 = 16;
            }
        } else {
            v3 = v1 >> 24;
            v2 = 24;
        }
        if (((uint8_t)v3 & 1) == 0) {
            for (;;) {
                v2 = v2 + 1;
                if (((uint8_t)(v3 >> 1) & 1) == 0) {
                    v3 = v3 >> 1;
                } else {
                    break;
                }
            }
        }
    }
    a1->f0x15_8 = v2;
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        if ((v4 & 0xffffff) != 0) {
            if ((uint16_t)v4 != 0) {
                if ((uint8_t)v4 != 0) {
                    v6 = v4;
                    v5 = 0;
                } else {
                    v6 = v4 >> 8;
                    v5 = 8;
                }
            } else {
                v6 = v4 >> 16;
                v5 = 16;
            }
        } else {
            v6 = v4 >> 24;
            v5 = 24;
        }
        if (((uint8_t)v6 & 1) == 0) {
            for (;;) {
                v5 = v5 + 1;
                if (((uint8_t)(v6 >> 1) & 1) == 0) {
                    v6 = v6 >> 1;
                } else {
                    break;
                }
            }
        }
    }
    v7 = a1->f0xc_32;
    a1->f0x16_8 = v5;
    if (v7 == 0) {
        v8 = 0;
    } else {
        if ((v7 & 0xffffff) != 0) {
            if ((uint16_t)v7 != 0) {
                if ((uint8_t)v7 != 0) {
                    v9 = v7;
                    v8 = 0;
                } else {
                    v9 = v7 >> 8;
                    v8 = 8;
                }
            } else {
                v9 = v7 >> 16;
                v8 = 16;
            }
        } else {
            v9 = v7 >> 24;
            v8 = 24;
        }
        if (((uint8_t)v9 & 1) == 0) {
            for (;;) {
                v8 = v8 + 1;
                if (((uint8_t)(v9 >> 1) & 1) == 0) {
                    v9 = v9 >> 1;
                } else {
                    break;
                }
            }
        }
    }
    v10 = a1->f0x10_32;
    a1->f0x17_8 = v8;
    if (v10 == 0) {
        v11 = 0;
        a1->f0x18_8 = v11;
        return;
    }
    if ((v10 & 0xffffff) != 0) {
        if ((uint16_t)v10 != 0) {
            if ((uint8_t)v10 != 0) {
                v12 = v10;
                v11 = 0;
            } else {
                v12 = v10 >> 8;
                v11 = 8;
            }
        } else {
            v12 = v10 >> 16;
            v11 = 16;
        }
    } else {
        v12 = v10 >> 24;
        v11 = 24;
    }
    if (((uint8_t)v12 & 1) == 0) {
        for (;;) {
            v11 = v11 + 1;
            if (((uint8_t)(v12 >> 1) & 1) == 0) {
                v12 = v12 >> 1;
            } else {
                break;
            }
        }
    }
    a1->f0x18_8 = v11;
    return;
}
