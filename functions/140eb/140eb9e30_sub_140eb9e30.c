/* sub_140eb9e30 @ 0x140eb9e30
 * 515 bytes, 26 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb9e58 sub_140f3ba10
 *   0x140eb9e65 sub_14036e700
 *   0x140eb9e9c sub_140492d60
 *   0x140eb9fac sub_14036e700
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140eb9e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140eb9e30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb9e30_1) == 12, "");

struct s_140eb9e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb9e30_0) == 76, "");

struct s_140eb9e30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb9e30_32) == 12, "");

// 0x140eb9e30 sub_140eb9e30 (515 bytes)
// likely: that there is no result (heuristic)
void sub_140eb9e30(struct s_140eb9e30_0 *a1, struct s_140eb9e30_1 *a2)
{
    int32_t v1, v2, v4, v7, v8, v10, v14, v19, v22, v25;
    uint64_t v3, v11, v18, v20, v21, v23, v24;
    void *v5, *v13, *v15;
    struct s_140eb9e30_32 *v6;
    uint32_t v9, v12, v16, v17;
    uint32_t local_28;
    uint64_t local_20;

    v1 = a1->f0x8_32 - a1->f0x34_32;
    v2 = a2->f0x8_32 + v1;
    if (v2 > v1) {
        sub_140f3ba10(a1, (uint32_t)v2);
        sub_14036e700(a1, (uint32_t)v2, 0);
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a2->f0x0_64;
        sub_140492d60(a1, &local_28);
        v6 = (struct s_140eb9e30_32 *)local_20;
        if (v6 != NULL) {
            v6->f0x0_32 = *(uint32_u *)(v5 + v3);
            v6->f0x4_32 = 0xffffffff;
        }
        v7 = local_28;
        v8 = v6->f0x0_32;
        if (a1->f0x8_32 - a1->f0x34_32 == 1) {
            v9 = v7;
        } else {
            v10 = a1->f0x48_32;
            if (v10 == 0) {
                v9 = v7;
            } else {
                v11 = a1->f0x40_64;
                v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)a1 + 56 : 0) | v11) + ((((int64_t)v10 - 1) & v8) << 2));
                if (v12 == -1) {
                    v9 = v7;
                } else {
                    v13 = (void *)a1->f0x0_64;
                    v14 = v12;
                    for (;;) {
                        v15 = v13 + (int64_t)v14 * 12;
                        if (*(uint32_u *)v15 == (uint32_t)v8) break;
                        v16 = *(uint32_u *)(v15 + 4);
                        if (v16 == -1) {
                            v9 = v7;
                            goto L_b21;
                        }
                        v14 = v16;
                    }
                    if (v14 == -1) {
                        v9 = v7;
                    } else {
                        *(uint32_u *)v15 = v8;
                        if ((int32_t)a1->f0x34_32 < 1) {
                            v17 = 0xffffffff;
                        } else {
                            v17 = a1->f0x30_32;
                        }
                        *(uint32_u *)(a1->f0x0_64 + (int64_t)v7 * 12) = v17;
                        a1->f0x34_32 = a1->f0x34_32 + 1;
                        a1->f0x30_32 = v7;
                        v18 = a1->f0x20_64;
                        if (v7 > -1) {
                            v19 = v7;
                        } else {
                            v19 = v7 + 31;
                        }
                        v20 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v19 >> 5) << 2);
                        *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v7 & 0x1f));
                        v9 = v14;
                    }
                    if (v14 != -1) goto continue_b23;
                }
            }
        }
    L_b21:
        if ((uint32_t)sub_14036e700(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v21 = (uint64_t)a1 + 56;
            v22 = (a1->f0x48_32 - 1) & v8;
            v6->f0x8_32 = v22;
            v23 = a1->f0x40_64;
            v6->f0x4_32 = *(uint32_u *)(((v23 == 0 ? v21 : 0) | v23) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v22) << 2));
            v24 = a1->f0x40_64;
            *(uint32_u *)(((v24 == 0 ? v21 : 0) | v24) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v22) << 2)) = v9;
        }
    continue_b23:
        v25 = v4 + 1;
        v3 = v3 + 4;
        v4 = v25;
    } while (v4 < (int32_t)a2->f0x8_32);
    return;
}
