/* sub_14138dd10 @ 0x14138dd10
 * 422 bytes, 32 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138dd8b sub_14135f720
 *   0x14138dd93 sub_14135f720
 *   0x14138dda9 (indirect)
 *   0x14138dde8 sub_14135f720
 *   0x14138ddf0 sub_141389c00
 *   0x14138ddff sub_141387910
 *   0x14138de0c (indirect)
 *   0x14138de32 sub_14138eea0
 *   0x14138de4e (indirect)
 *   0x14138de6b (indirect)
 *   0x14138de7d sub_14135f720
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14138dd10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138dd10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h */

struct s_14138dd10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[17160];
    uint32_t f0x4310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138dd10_0) == 17172, "");

struct s_14138dd10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14138dd10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138dd10_32) == 16, "");

struct s_14138dd10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138dd10_33) == 12, "");

struct s_14138dd10_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14138dd10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138dd10_34) == 16, "");

struct s_14138dd10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138dd10_35) == 12, "");

// 0x14138dd10 sub_14138dd10 (422 bytes)
// likely: that there is no result (heuristic)
void sub_14138dd10(struct s_14138dd10_0 *a1, struct class_142010d80 *a2)
{
    uint64_t v1, v2, v3, v14;
    struct s_14138dd10_32 *v4;
    struct s_14138dd10_33 *v5;
    uint32_t v6, v10, v12, v13, v15, v16, v17, v19, v21;
    void *v7, *v11, *v18, *v20;
    struct s_14138dd10_34 *v8;
    struct s_14138dd10_35 *v9;

    if (a1->f0x4310_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 * 96;
        v3 = (uint64_t)a1 + 0x3d38 + v2;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_14138dd10_33 *)v4->f0x8_64;
            if (v5 == NULL) {
                v6 = v4->f0x0_32;
                v4->f0x0_32 = v6 - 1;
                if (v6 == 1) {
                    v7 = *(ptr_u *)&g_14251f348;
                    VCALL(v7, 12)(v7, v4, v2) /* likely */;
                }
                *(uint64_u *)v3 = 0;
                v5 = NULL;
            } else if (v5->f0x8_32 != 0) {
                v5->f0x8_32 = v5->f0x8_32 + 1;
                v5->f0x8_32 = v5->f0x8_32 + 1;
                sub_14135f720(v5);
                sub_14135f720(v5);
            } else {
                v5 = NULL;
            }
        }
        if ((void *)v5 != a2) goto continue_b29;
        v8 = *(ptr_u *)v3;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_14138dd10_35 *)v8->f0x8_64;
            if (v9 == NULL) {
                v10 = v8->f0x0_32;
                v8->f0x0_32 = v10 - 1;
                if (v10 == 1) {
                    v11 = *(ptr_u *)&g_14251f348;
                    VCALL(v11, 12)(v11, v8) /* likely */;
                }
                *(uint64_u *)v3 = 0;
                v9 = NULL;
            } else {
                v12 = v9->f0x8_32;
                if (v12 != 0) {
                    v9->f0x8_32 = v12 + 1;
                    v9->f0x8_32 = v9->f0x8_32 + 1;
                    sub_14135f720(v9);
                    if ((uint8_t)sub_141389c00(a1) == 0) {
                        v13 = (uint32_t)sub_141387910(a1, (uint32_t)v1);
                        v14 = VCALL(a1, 47)(a1) /* likely */;
                        if (v13 != 0) {
                            v15 = 0;
                            v16 = v13;
                            for (;;) {
                                if (v15 >= (uint32_t)v14) break;
                                sub_14138eea0(a1, 0, v15, 2);
                                v17 = v16 >> 1;
                                if (v17 == 0) break;
                                v15 = v15 + 1;
                                v16 = v17;
                            }
                        }
                    }
                } else {
                    v9 = NULL;
                }
            }
        }
        v18 = *(ptr_u *)v3;
        if (v18 != NULL) {
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 == 1) {
                v20 = *(ptr_u *)&g_14251f348;
                VCALL(v20, 12)(v20, v18) /* likely */;
            }
        }
        *(uint64_u *)v3 = 0;
        if (v9 != NULL) {
            sub_14135f720(v9);
        }
    continue_b29:
        v21 = (uint32_t)v1 + 1;
        v1 = v21;
    } while (v21 < a1->f0x4310_32);
    return;
}
