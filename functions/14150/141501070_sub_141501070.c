/* sub_141501070 @ 0x141501070
 * 461 bytes, 22 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150108e (indirect)
 *   0x14150109d (indirect)
 *   0x1415010e6 (indirect)
 *   0x1415010f7 class_14201e418::class_14201e418 (2)
 *   0x141501142 (indirect)
 *   0x141501152 sub_1414e77a0
 *   0x1415011ee sub_141532d20
 *   0x1415011f8 sub_1415206f0
 *   0x141501205 sub_141508470
 *   0x141501211 sub_141522040
 *   0x141501228 sub_14151f780
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141501070(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141501070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141501070_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501070_0) == 64, "");

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_141501070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141501070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501070_32) == 240, "");

struct s_141501070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141501070_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501070_33) == 56, "");

struct s_141501070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501070_34) == 32, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x141501070 sub_141501070 (461 bytes)
// likely: that there is no result (heuristic)
void sub_141501070(struct s_141501070_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v8;
    struct class_14201e418 *v4;
    struct class_14201e418 *v6;
    struct s_141501070_32 *v7, *v10;
    uint32_t v9, v11, v15;
    uint64_t v12, v14;
    struct s_141532d20_0 *v13;
    uint8_t local_28;
    uint32_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 7) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (struct class_14201e418 *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                if (v4 == NULL) goto L_b8;
                v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
                goto L_b8;
            }
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v6 = (struct class_14201e418 *)VCALL(v5, 10)(v5, 152, 0) /* likely */;
    if (v6 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_14201e418 *)class_14201e418__ctor_2(v6, a1->f0x30_64);
    }
L_b8:
    v7 = (struct s_141501070_32 *)a1->f0x30_64;
    v8 = (void *)v4->f0x20_64;
    shadow_0 = 1;
    local_28 = 4;
    local_20 = 0;
    VTCALL(v8, 3)((void *)v4 + 32, v7, *(uint64_u *)(*(uint64_u *)(v7->f0xe8_64 + 40) + 24) + 1552, &local_28, &shadow_0) /* likely */;
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    v9 = a1->f0x38_32;
    if (v9 != 0) {
        if (v9 != 1) {
            sub_141508470(v4, a1);
        } else {
            v10 = (struct s_141501070_32 *)a1->f0x30_64;
            v11 = a1->f0x3c_32;
            if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
                v12 = 0;
            } else {
                v12 = ((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3));
            }
            if ((uint8_t)(*(uint8_t *)v12 - 3) > 1) {
                sub_141508470(v4, a1);
            } else {
                if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_141532d20_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
                }
                v14 = sub_141532d20(v13, v10);
                sub_1415206f0(v4, (uint32_t)v14);
            }
        }
    }
    sub_141522040(a1->f0x8_64, v4);
    v15 = v4->f0x18_32;
    if ((v15 & 0x3ffffff) != 0) {
        v4->f0x18_32 = v15 - 1;
        sub_14151f780(v4);
    }
    return;
}
