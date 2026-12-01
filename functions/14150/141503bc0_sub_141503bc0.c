/* sub_141503bc0 @ 0x141503bc0
 * 647 bytes, 28 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141503bdf (indirect)
 *   0x141503bee (indirect)
 *   0x141503c36 (indirect)
 *   0x141503c47 class_14201a758::class_14201a758 (3)
 *   0x141503c5b sub_141522040
 *   0x141503cca sub_141522640
 *   0x141503d2b sub_141522640
 *   0x141503d8c sub_141522640
 *   0x141503d9f sub_1414e0020
 *   0x141503db5 sub_141522640
 *   0x141503dc8 sub_1414e0020
 *   0x141503dde sub_141522640
 *   0x141503df1 sub_1414e0020
 *   0x141503e07 sub_141522640
 * tail calls:
 *   sub_14151f780
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022594 "tx"
 *   0x142022598 "ty"
 * globals:
 *   0x142015fb8 g_142015fb8 arg
 *   0x1420216cc g_1420216cc arg
 *   0x1420216d4 g_1420216d4 arg
 *   0x142022590 g_142022590 arg
 * interface:
 *   signature: void sub_141503bc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141503bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141503bc0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503bc0_0) == 64, "");

struct s_141503bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503bc0_32) == 28, "");

struct s_141503bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141503bc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503bc0_33) == 240, "");

struct s_141503bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503bc0_34) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x141503bc0 sub_141503bc0 (647 bytes)
// likely: that there is no result (heuristic)
void sub_141503bc0(struct s_141503bc0_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v10;
    struct s_141503bc0_32 *v4;
    struct class_14201a758 *v6;
    struct s_141503bc0_33 *v7, *v11, *v14;
    uint32_t v8, v12, v15, v17;
    uint64_t v9, v13, v16;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 15) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (struct s_141503bc0_32 *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                if (v4 == NULL) goto L_b8;
                v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
                goto L_b8;
            }
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v6 = (struct class_14201a758 *)VCALL(v5, 10)(v5, 104, 0) /* likely */;
    if (v6 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141503bc0_32 *)class_14201a758__ctor_3(v6, a1->f0x30_64);
    }
L_b8:
    sub_141522040(a1->f0x8_64, v4);
    if ((int32_t)a1->f0x38_32 >= 1) {
        v7 = (struct s_141503bc0_33 *)a1->f0x30_64;
        v8 = a1->f0x3c_32;
        if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
            v9 = 0;
        } else {
            v9 = ((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3));
        }
        v10 = (void *)v4 + 32;
        sub_141522640(v10, (void *)v7 + 232, &g_142015fb8, v9) /* likely */;
        if ((int32_t)a1->f0x38_32 >= 2) {
            v11 = (struct s_141503bc0_33 *)a1->f0x30_64;
            v12 = a1->f0x3c_32 - 1;
            if (v12 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
                v13 = 0;
            } else {
                v13 = ((uint64_t)(v12 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v12 >> 5 << 3));
            }
            sub_141522640(v10, (void *)v7 + 232, &g_1420216d4, v13) /* likely */;
            if ((int32_t)a1->f0x38_32 >= 3) {
                v14 = (struct s_141503bc0_33 *)a1->f0x30_64;
                v15 = a1->f0x3c_32 - 2;
                if (v15 > (v14->f0x30_32 << 5) - 32 + (uint32_t)((v14->f0x8_64 - v14->f0x10_64) >> 5)) {
                    v16 = 0;
                } else {
                    v16 = ((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v15 >> 5 << 3));
                }
                sub_141522640(v10, (void *)v7 + 232, &g_142022590, v16) /* likely */;
                if ((int32_t)a1->f0x38_32 >= 4) {
                    sub_141522640(v10, (void *)v7 + 232, &g_1420216cc, sub_1414e0020(a1, 3)) /* likely */;
                    if ((int32_t)a1->f0x38_32 >= 5) {
                        sub_141522640(v10, (void *)v7 + 232, "tx", sub_1414e0020(a1, 4)) /* likely */;
                        if ((int32_t)a1->f0x38_32 >= 6) {
                            sub_141522640(v10, (void *)v7 + 232, "ty", sub_1414e0020(a1, 5)) /* likely */;
                        }
                    }
                }
            }
        }
    }
    if (v4 != NULL) {
        v17 = v4->f0x18_32;
        if ((v17 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v17 - 1;
            sub_14151f780(v4); return;
        }
    }
    return;
}
