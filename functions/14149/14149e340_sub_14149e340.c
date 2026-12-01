/* sub_14149e340 @ 0x14149e340
 * 732 bytes, 51 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149e396 sub_14149d6b0
 *   0x14149e43c sub_14149d620
 *   0x14149e473 (indirect)
 *   0x14149e485 (indirect)
 *   0x14149e49f sub_14149f2a0
 *   0x14149e4cf sub_14149d620
 *   0x14149e509 (indirect)
 *   0x14149e51b (indirect)
 *   0x14149e553 sub_14149d620
 *   0x14149e582 sub_14149d6b0
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14149e340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14149e340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149e340_0) == 73, "");

// 0x14149e340 sub_14149e340 (732 bytes)
// likely: the result (heuristic)
int8_t sub_14149e340(struct s_14149e340_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v2;
    uint32_t v3, v5;
    uint16_t v4, v7;
    uint64_t v6, v8, v9, v11, v13, v14, v15, v16, v18;
    void *v10, *v12, *v17, *v19;

    if (a1->f0x8_32 != 3) {
        return a1->f0x8_32 != 1;
    }
    *(uint64_u *)a2 = a1->f0x10_64;
    *(uint64_u *)a3 = 0;
    v1 = a1->f0x2c_8;
    a1->f0x2c_8 = 1;
    if (v1 == 0 && *(uint16_u *)a1->f0x10_64 == 38) {
        sub_14149d6b0((void *)a1 + 16);
    }
    if (a1->f0x10_64 < a1->f0x20_64) {
        v2 = 0;
        do {
            v3 = a1->f0x28_32;
            if (v3 == 60 && (a1->f0x2c_8 == 0 || *(uint16_u *)a1->f0x10_64 != 38)) break;
            v4 = *(uint16_u *)(g_14200be40 + ((uint64_t)(uint16_t)v3 >> 8 << 1));
            if (v4 == 0 || (v4 != 1 && (v5 = (uint16_t)v3, !(((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)(((v5 >> 4) & 0xf) + v4) << 1)) >> (v5 & 0xf)) & 1))) || a1->f0x48_8 == 0) {
                if (a1->f0x2c_8 == 0 || *(uint16_u *)a1->f0x10_64 != 38) {
                    if (v2 == 0) {
                        *(uint64_u *)a3 = *(uint64_u *)a3 + (uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 1);
                    } else {
                        sub_14149d620(a1, a1->f0x10_64, (uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 1));
                    }
                } else {
                    if (v2 == 0) {
                        a1->f0x40_64 = 0;
                        sub_14149d620(a1, *(uint64_u *)a2, *(uint64_u *)a3);
                        v2 = 1;
                    }
                    v6 = a1->f0x38_64;
                    v7 = a1->f0x28_32;
                    if (a1->f0x40_64 + 6 > v6) {
                        v8 = a1->f0x30_64;
                        v9 = v6 + 6;
                        a1->f0x38_64 = v9;
                        if (v8 != 0) {
                            v10 = *(ptr_u *)&g_14251f348;
                            v11 = VCALL(v10, 11)(v10, v8, v9 << 1) /* likely */;
                        } else {
                            v12 = (void *)a1->f0x0_64;
                            v11 = VCALL(v12, 10)(v12, v9 << 1, 0) /* likely */;
                        }
                        a1->f0x30_64 = v11;
                    }
                    *(uint16_u *)(a1->f0x30_64 + (a1->f0x40_64 << 1)) = v7;
                    a1->f0x40_64 = a1->f0x40_64 + 1;
                }
                v13 = a1->f0x18_64;
                a1->f0x10_64 = v13;
                if (a1->f0x2c_8 == 0 || *(uint16_u *)v13 != 38) {
                    if (v13 < a1->f0x20_64) {
                        a1->f0x28_32 = *(uint16_u *)v13;
                        a1->f0x18_64 = v13 + 2;
                    }
                } else {
                    sub_14149d6b0((void *)a1 + 16);
                }
            } else {
                if (v2 == 0) {
                    a1->f0x40_64 = 0;
                    sub_14149d620(a1, *(uint64_u *)a2, *(uint64_u *)a3);
                    v2 = 1;
                }
                v14 = a1->f0x38_64;
                if (a1->f0x40_64 + 6 > v14) {
                    v15 = a1->f0x30_64;
                    v16 = v14 + 6;
                    a1->f0x38_64 = v16;
                    if (v15 != 0) {
                        v17 = *(ptr_u *)&g_14251f348;
                        v18 = VCALL(v17, 11)(v17, v15, v16 << 1) /* likely */;
                    } else {
                        v19 = (void *)a1->f0x0_64;
                        v18 = VCALL(v19, 10)(v19, v16 << 1, 0) /* likely */;
                    }
                    a1->f0x30_64 = v18;
                }
                *(uint16_u *)(a1->f0x30_64 + (a1->f0x40_64 << 1)) = 32;
                a1->f0x40_64 = a1->f0x40_64 + 1;
                sub_14149f2a0(a1);
            }
        } while (a1->f0x10_64 < a1->f0x20_64);
        if (v2 != 0) {
            *(uint64_u *)a2 = a1->f0x30_64;
            *(uint64_u *)a3 = a1->f0x40_64;
        }
    }
    if (a1->f0x10_64 >= a1->f0x20_64) {
        a1->f0x8_32 = a1->f0x8_32 | 0x8000;
    } else {
        if (a1->f0x28_32 == 60) {
            if (a1->f0x2c_8 == 0) {
                a1->f0x8_32 = a1->f0x8_32 | 0x8000;
                a1->f0x2c_8 = 0;
                return a1->f0x8_32 != 1;
            }
            if (*(uint16_u *)a1->f0x10_64 != 38) {
                a1->f0x8_32 = a1->f0x8_32 | 0x8000;
                a1->f0x2c_8 = 0;
                return a1->f0x8_32 != 1;
            }
        }
        a1->f0x8_32 = 1;
    }
    a1->f0x2c_8 = 0;
    return a1->f0x8_32 != 1;
}
