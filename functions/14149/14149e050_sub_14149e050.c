/* sub_14149e050 @ 0x14149e050
 * 668 bytes, 56 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149e0bb sub_14149d6b0
 *   0x14149e102 sub_14149d6b0
 *   0x14149e155 sub_14149d620
 *   0x14149e18f (indirect)
 *   0x14149e1a1 (indirect)
 *   0x14149e1d4 sub_14149d620
 *   0x14149e203 sub_14149d6b0
 *   0x14149e27c sub_14149d6b0
 *   0x14149e299 sub_14149f2a0
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14149e050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14149e050_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149e050_0) == 72, "");

// 0x14149e050 sub_14149e050 (668 bytes)
// likely: the result (heuristic)
int8_t sub_14149e050(struct s_14149e050_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v5, v6, v14, v17;
    uint32_t v2, v19;
    bool v3;
    uint64_t v4, v7, v9, v10, v12, v15, v16, v18;
    uint16_t v8;
    void *v11, *v13;

    v1 = 0;
    if (a1->f0x8_32 == 8) {
        v2 = a1->f0x28_32;
        if (v2 == 34 || v2 == 39) {
            v3 = a1->f0x2c_8 == 0;
            v4 = a1->f0x18_64;
            a1->f0x10_64 = v4;
            if (v3 || *(uint16_u *)v4 != 38) {
                if (v4 < a1->f0x20_64) {
                    a1->f0x28_32 = *(uint16_u *)v4;
                    a1->f0x18_64 = v4 + 2;
                }
            } else {
                sub_14149d6b0((void *)a1 + 16);
            }
            v5 = 0;
            *(uint64_u *)a2 = a1->f0x10_64;
            *(uint64_u *)a3 = 0;
            v6 = a1->f0x2c_8;
            a1->f0x2c_8 = 1;
            if (v6 == 0 && *(uint16_u *)a1->f0x10_64 == 38) {
                sub_14149d6b0((void *)a1 + 16);
            }
            if (a1->f0x10_64 < a1->f0x20_64) {
                while (a1->f0x28_32 != v2) {
                    if (a1->f0x2c_8 == 0 || *(uint16_u *)a1->f0x10_64 != 38) {
                        if (v5 == 0) {
                            *(uint64_u *)a3 = *(uint64_u *)a3 + (uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 1);
                        } else {
                            sub_14149d620(a1, a1->f0x10_64, (uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 1));
                        }
                    } else {
                        if (v5 == 0) {
                            a1->f0x40_64 = 0;
                            sub_14149d620(a1, *(uint64_u *)a2, *(uint64_u *)a3);
                            v5 = 1;
                        }
                        v7 = a1->f0x38_64;
                        v8 = a1->f0x28_32;
                        if (a1->f0x40_64 + 6 > v7) {
                            v9 = a1->f0x30_64;
                            v10 = v7 + 6;
                            a1->f0x38_64 = v10;
                            if (v9 != 0) {
                                v11 = *(ptr_u *)&g_14251f348;
                                v12 = VCALL(v11, 11)(v11, v9, v10 << 1) /* likely */;
                            } else {
                                v13 = (void *)a1->f0x0_64;
                                v12 = VCALL(v13, 10)(v13, v10 << 1, 0) /* likely */;
                            }
                            a1->f0x30_64 = v12;
                        }
                        *(uint16_u *)(a1->f0x30_64 + (a1->f0x40_64 << 1)) = v8;
                        a1->f0x40_64 = a1->f0x40_64 + 1;
                    }
                    v14 = a1->f0x2c_8;
                    v15 = a1->f0x18_64;
                    a1->f0x10_64 = v15;
                    if (v14 == 0 || *(uint16_u *)v15 != 38) {
                        if (v15 < a1->f0x20_64) {
                            a1->f0x28_32 = *(uint16_u *)v15;
                            a1->f0x18_64 = v15 + 2;
                        }
                    } else {
                        sub_14149d6b0((void *)a1 + 16);
                    }
                    if (a1->f0x10_64 >= a1->f0x20_64) break;
                }
            }
            a1->f0x2c_8 = 0;
            if (v5 != 0) {
                *(uint64_u *)a2 = a1->f0x30_64;
                *(uint64_u *)a3 = a1->f0x40_64;
            }
            v16 = a1->f0x20_64;
            if (a1->f0x10_64 < v16) {
                v17 = a1->f0x2c_8;
                v1 = 1;
                v18 = a1->f0x18_64;
                a1->f0x10_64 = v18;
                if (v17 == 0 || *(uint16_u *)v18 != 38) {
                    if (v18 < v16) {
                        a1->f0x28_32 = *(uint16_u *)v18;
                        a1->f0x18_64 = v18 + 2;
                    }
                } else {
                    sub_14149d6b0((void *)a1 + 16);
                }
                sub_14149f2a0(a1);
                v19 = a1->f0x28_32;
                if (v19 == 62 || v19 == 47) {
                    a1->f0x8_32 = 9;
                } else {
                    a1->f0x8_32 = 7;
                }
            } else {
                a1->f0x8_32 = 1;
            }
        } else {
            a1->f0x8_32 = 1;
        }
    }
    if (a1->f0x10_64 >= a1->f0x20_64) {
        a1->f0x8_32 = 1;
    }
    return v1;
}
