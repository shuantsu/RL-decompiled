/* sub_1414e3320 @ 0x1414e3320
 * 772 bytes, 45 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e344e (indirect)
 *   0x1414e348b sub_1415205f0
 *   0x1414e34c5 (indirect)
 *   0x1414e350b (indirect)
 *   0x1414e351b (indirect)
 *   0x1414e3553 sub_14151f780
 *   0x1414e356e sub_1414dee20
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1414e3320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414dee20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1414e3320_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3320_1) == 8, "");

struct s_1414e3320_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_1414e3320_0 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* struct s_1414e3320_0 * */
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64; /* struct s_1414e3320_0 * */
            uint8_t f0x68_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_1414e3320_0 * */
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[48];
            uint64_t f0x50_64; /* struct s_1414e3320_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3320_0) == 105, "");

// 0x1414e3320 sub_1414e3320 (772 bytes)
// likely: the result (heuristic)
int8_t sub_1414e3320(struct s_1414e3320_0 *a1, struct s_1414e3320_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_1414e3320_0 *v2, *v6, *v11, *v13, *v15;
    uint32_t v7, v8, v9, v12, v14, v16, v17;
    void *v10, *v18;
    uint8_t v19;

    if ((a1->f0x68_8 & 1) == 0) {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            v2 = (void *)a1 + 64;
            v3 = 0;
            v4 = 0;
            do {
                a1->f0x60_64 = (uint64_t)v2;
                v3 = v3 + (uint32_t)v1;
                a1->f0x50_64 = (uint64_t)v2;
                a1->f0x48_64 = (uint64_t)v2;
                a1->f0x58_32 = a1->f0x58_32 | 0x8000000;
                if (v1 != 0) {
                    v5 = 0;
                    do {
                        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + (v5 >> 10 << 3)) + ((uint64_t)((uint32_t)v5 & 0x3ff) << 3));
                        if (((uint8_t)(uint64_t)v6 & 1) != 0) goto continue_b16;
                        v7 = v6->f0x18_32;
                        if ((v7 & 0x70000000) != 0x30000000) {
                            v8 = v7 & 0x7fffffff;
                            v6->f0x18_32 = v8;
                            if (((uint8_t)(v8 >> 27) & 1) == 0) {
                                v6->f0x10_32 = 0xffffffff;
                            }
                        } else {
                            if (((uint8_t)(v7 >> 27) & 1) == 0) {
                                v6->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x60_64 + 8) + 16);
                                v6->f0x8_64 = *(uint64_u *)(a1->f0x60_64 + 8);
                                *(ptr_u *)(*(uint64_u *)(a1->f0x60_64 + 8) + 16) = v6;
                                *(ptr_u *)(a1->f0x60_64 + 8) = v6;
                                a1->f0x60_64 = (uint64_t)v6;
                                v6->f0x18_32 = v6->f0x18_32 | 0x8000000;
                            }
                            if (v6 == v2) goto continue_b16;
                            do {
                                v9 = v6->f0x18_32;
                                if ((v9 & 0x70000000) != 0x10000000) {
                                    v10 = (void *)v6->f0x0_64;
                                    v6->f0x18_32 = (v9 & 0x9fffffff) | 0x10000000;
                                    VTCALL(v10, 0)(v6, a1, 1) /* likely */;
                                }
                                v6 = (struct s_1414e3320_0 *)v6->f0x8_64;
                            } while (v6 != v2);
                        }
                    continue_b16:
                        v5 = v5 + 1;
                    } while (v5 < v1);
                }
                a1->f0x38_64 = 0xffffffffffffffff;
                sub_1415205f0((void *)a1 + 16, 0);
                v11 = (struct s_1414e3320_0 *)a1->f0x48_64;
                while (v11 != v2) {
                    v12 = v11->f0x18_32;
                    if ((v12 & 0x3ffffff) == 0) {
                        v11->f0x18_32 = (v12 & 0xafffffff) | 0x20000000;
                    } else {
                        v11->f0x18_32 = v12 & 0x8fffffff;
                        a1->f0x60_64 = (uint64_t)v11;
                        VCALL(v11, 0)(v11, a1, 2) /* likely */;
                    }
                    v11 = (struct s_1414e3320_0 *)v11->f0x8_64;
                }
                v13 = (struct s_1414e3320_0 *)a1->f0x48_64;
                while (v13 != v2) {
                    v14 = v13->f0x18_32;
                    v15 = (struct s_1414e3320_0 *)v13->f0x8_64;
                    v16 = v14 & 0x70000000;
                    if (v16 != 0x20000000) {
                        v17 = v14 & 0x77ffffff;
                        v13->f0x8_64 = (uint64_t)a1;
                        v13->f0x18_32 = v17;
                        v13->f0x10_32 = 0xffffffff;
                        if (((uint8_t)(v17 >> 26) & 1) == 0) {
                            if (v16 != 0x30000000) {
                                v13->f0x18_32 = v17;
                                v13->f0x10_32 = 0xffffffff;
                            } else {
                                sub_1414dee20(a1, v13) /* likely */;
                            }
                        } else {
                            v13->f0x18_32 = v14 & 0x73ffffff;
                            sub_14151f780(v13) /* likely */;
                        }
                    } else {
                        VCALL(v13, 1)(v13) /* likely */;
                        v18 = *(ptr_u *)&g_14251f348;
                        VCALL(v18, 12)(v18, v13) /* likely */;
                        v4 = v4 + 1;
                    }
                    v13 = v15;
                }
                a1->f0x60_64 = (uint64_t)v2;
                a1->f0x58_32 = a1->f0x58_32 & 0x77ffffff;
                v19 = a1->f0x58_32 >> 27;
                a1->f0x48_64 = 0;
                if ((v19 & 1) == 0) {
                    a1->f0x50_32 = 0xffffffff;
                }
                v1 = a1->f0x18_64;
                a1->f0x38_64 = 0xffffffffffffffff;
            } while (v1 != 0);
            if (a2 != NULL) {
                a2->f0x0_32 = v3;
                a2->f0x4_32 = v3 < v4 ? (uint32_t)v3 : (uint32_t)v4;
            }
            return 1;
        }
    }
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
    }
    return 0;
}
