/* unloadClip @ 0x1414aea70
 * name: unloadClip (registration table, likely)
 * registered (likely) as "unloadClip" in the table at 0x142017790 (3 entries)
 * 671 bytes, 33 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414aea84 sub_1414e77a0
 *   0x1414aeb49 sub_1413cda30
 *   0x1414aebf8 sub_141532d20
 *   0x1414aec81 sub_141533860
 *   0x1414aec92 sub_1414f06f0
 *   0x1414aecad sub_1413c5580
 *   0x1414aece4 sub_1414ddec0
 *   0x1414aecf0 sub_1414e77a0
 *   0x1414aecff sub_14135f720
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * interface:
 *   signature: void unloadClip(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414aea70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aea70_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414aea70_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_0) == 64, "");

struct s_1414aea70_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_32) == 9, "");

struct s_1414aea70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414aea70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_33) == 232, "");

struct s_1414aea70_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_34) == 16, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aea70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414aea70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_35) == 40, "");

struct s_1414aea70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414aea70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_36) == 24, "");

struct s_1414aea70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414aea70_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_37) == 32, "");

struct s_1414aea70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_38) == 107, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aea70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414aea70_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_39) == 24, "");

struct s_1414aea70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_40) == 104, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aea70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aea70_41) == 28, "");

// 0x1414aea70 unloadClip (671 bytes)
// likely: that there is no result (heuristic)
void unloadClip(struct s_1414aea70_0 *a1)
{
    struct s_1414aea70_32 *v1, *v24;
    struct s_1414aea70_33 *v2;
    uint32_t v3, v5, v8, v12, v20;
    uint64_t v4, v6, v7, v15, v17, v19;
    struct s_141533860_0 *v9;
    struct s_1414aea70_38 *v10, *v23;
    struct s_1414aea70_41 *v11;
    struct s_141532d20_0 *v13;
    struct s_1414aea70_39 *v14;
    struct s_1414aea70_40 *v16;
    void *v18;
    struct s_1414aea70_34 *v21;
    struct s_1413cda30_0 *v22;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414aea70_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 2;
    v1->f0x8_8 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v2 = (struct s_1414aea70_33 *)a1->f0x30_64;
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3));
    }
    v5 = (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5);
    if (*(uint8_t *)v4 != 7) {
        if (v3 > v5) {
            v6 = 0;
        } else {
            v6 = ((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3));
        }
        v7 = v2->f0x8_64 - v2->f0x10_64;
        v8 = v2->f0x30_32;
        if ((uint8_t)(*(uint8_t *)v6 - 3) > 1) {
            if (v3 > (v8 << 5) - 32 + (uint32_t)(v7 >> 5)) {
                v9 = NULL;
            } else {
                v9 = (struct s_141533860_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
            }
            sub_141533860(v9, &shadow_0, v2, 0xffffffff, 0);
            v10 = (struct s_1414aea70_38 *)sub_1414f06f0(a1->f0x30_64, &shadow_0, 0);
            if (v10 != NULL) {
                v10->f0x8_32 = v10->f0x8_32 + 1;
            }
            v11 = (struct s_1414aea70_41 *)shadow_0;
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v11);
            }
        } else {
            if (v3 > (v8 << 5) - 32 + (uint32_t)(v7 >> 5)) {
                v13 = NULL;
            } else {
                v13 = (struct s_141532d20_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
            }
            v14 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16) + 24);
            v15 = sub_141532d20(v13, v2);
            v16 = (struct s_1414aea70_40 *)v14->f0x10_64;
            v17 = v16->f0x60_64;
            if (v17 == 0) {
                v10 = NULL;
            } else {
                v18 = (void *)v16->f0x58_64;
                v19 = 0;
                v20 = 0;
                for (;;) {
                    if (*(uint32_u *)(v18 + (v19 << 4)) == (uint32_t)v15) break;
                    v19 = v20 + 1;
                    if (v19 >= v17) {
                        v10 = NULL;
                        goto L_b30;
                    }
                    v20 = v19;
                }
                v10 = *(ptr_u *)(v18 + ((uint64_t)v20 << 4) + 8);
                if (v10 == NULL) {
                    return;
                }
                v10->f0x8_32 = v10->f0x8_32 + 1;
            }
        }
    } else {
        if (v3 > v5) {
            v21 = NULL;
        } else {
            v21 = (struct s_1414aea70_34 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        if (v21->f0x0_8 != 7) {
            v10 = NULL;
        } else if (v2 == NULL) {
            v10 = NULL;
        } else {
            v22 = (struct s_1413cda30_0 *)v21->f0x8_64;
            if (v22 == NULL) {
                v10 = NULL;
            } else {
                v23 = (struct s_1414aea70_38 *)sub_1413cda30(v22, *(uint64_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16));
                if (v23 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = v23->f0x6a_8 >> 7 != 0 ? v23 : NULL;
                    if (v10 == NULL) {
                        return;
                    }
                    v10->f0x8_32 = v10->f0x8_32 + 1;
                }
            }
        }
    }
L_b30:
    if (v10 != NULL) {
        sub_1414ddec0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 24), v10, &g_141f45ceb, 0, 0);
        v24 = (struct s_1414aea70_32 *)a1->f0x8_64;
        sub_1414e77a0(v24);
        v24->f0x0_8 = 2;
        v24->f0x8_8 = 1;
        sub_14135f720(v10);
    }
    return;
}
