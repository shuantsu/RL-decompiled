/* setFocus @ 0x1414b9ac0
 * name: setFocus (registration table, likely)
 * registered (likely) as "setFocus" in the table at 0x142017d40 (15 entries)
 * 723 bytes, 33 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b9ad7 sub_1414e77a0
 *   0x1414b9ba4 sub_141533860
 *   0x1414b9be1 sub_1414f0a40
 *   0x1414b9bf7 sub_1413c5580
 *   0x1414b9c2a sub_1413cda30
 *   0x1414b9c58 sub_1414e77a0
 *   0x1414b9c9f sub_141532bf0
 *   0x1414b9cce sub_1414e0020
 *   0x1414b9cd9 sub_141533e10
 *   0x1414b9cf8 (indirect)
 *   0x1414b9d22 sub_14138f060
 *   0x1414b9d2e sub_1414e77a0
 *   0x1414b9d3d sub_14135f720
 *   0x1414b9d62 sub_14138f060
 *   0x1414b9d6e sub_1414e77a0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void setFocus(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b9ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b9ac0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414b9ac0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9ac0_0) == 64, "");

struct s_1414b9ac0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9ac0_32) == 9, "");

struct s_1414b9ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414b9ac0_35 * */
    uint64_t f0xe8_64; /* struct s_1414b9ac0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9ac0_33) == 240, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b9ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9ac0_34) == 28, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b9ac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414b9ac0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9ac0_35) == 40, "");

struct s_1414b9ac0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138f060_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9ac0_36) == 24, "");

struct s_14138f060_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b9ac0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9ac0_37) == 107, "");

struct s_141532bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b9ac0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b9ac0_38) == 105, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b9ac0 setFocus (723 bytes)
// likely: that there is no result (heuristic)
void setFocus(struct s_1414b9ac0_0 *a1)
{
    struct s_1414b9ac0_32 *v1, *v17, *v18;
    struct s_1414b9ac0_33 *v2, *v8, *v12, *v15;
    uint32_t v3, v11, v16;
    uint64_t v4, v9;
    struct s_141532bf0_0 *v5;
    struct s_1414b9ac0_37 *v6, *v14;
    struct s_141533860_0 *v7;
    struct s_1414b9ac0_34 *v10;
    struct s_1413cda30_0 *v13;
    uint8_t local_58;
    uint64_t local_50;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414b9ac0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 2;
    v1->f0x8_8 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v2 = (struct s_1414b9ac0_33 *)a1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3));
    }
    if (*(uint8_t *)v4 != 5) {
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141532bf0_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        v6 = (struct s_1414b9ac0_37 *)sub_141532bf0(v5, v2);
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
    } else {
        local_58 = 0;
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141533860_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        sub_141533860(v7, &shadow_0, v2, 0xffffffff, 0);
        v8 = (struct s_1414b9ac0_33 *)a1->f0x30_64;
        local_38 = (uint64_t)&shadow_0;
        local_18 = 0;
        local_30 = (uint64_t)&local_58;
        local_10 = 0;
        local_28 = 0;
        v9 = sub_1414f0a40(v8, &local_38, 0, 0);
        v10 = (struct s_1414b9ac0_34 *)shadow_0;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        if ((uint8_t)v9 == 0) {
            v6 = NULL;
        } else if (local_58 != 7) {
            v6 = NULL;
        } else {
            v12 = (struct s_1414b9ac0_33 *)a1->f0x30_64;
            if (v12 == NULL) {
                v6 = NULL;
            } else {
                v13 = (struct s_1413cda30_0 *)local_50;
                if (v13 == NULL) {
                    v6 = NULL;
                } else {
                    v14 = (struct s_1414b9ac0_37 *)sub_1413cda30(v13, *(uint64_u *)(*(uint64_u *)(v12->f0xe0_64 + 32) + 16));
                    if (v14 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = v14->f0x6a_8 >> 7 != 0 ? v14 : NULL;
                        if (v6 != NULL) {
                            v6->f0x8_32 = v6->f0x8_32 + 1;
                        }
                    }
                }
            }
        }
        if (local_58 >= 5) {
            sub_1414e77a0(&local_58);
        }
    }
    v15 = (struct s_1414b9ac0_33 *)a1->f0x30_64;
    if (*(uint8_t *)(v15->f0xe8_64 + 104) != 1 || (int32_t)a1->f0x38_32 < 2) {
        v16 = 0;
    } else {
        v16 = (uint32_t)sub_141533e10(sub_1414e0020(a1, 1), v15);
    }
    if (v6 == NULL) {
        sub_14138f060(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16), 0, v16, 2);
        v17 = (struct s_1414b9ac0_32 *)a1->f0x8_64;
        sub_1414e77a0(v17);
        v17->f0x0_8 = 2;
        v17->f0x8_8 = 1;
    } else {
        if ((uint8_t)VCALL(v6, 90)(v6, 2) /* likely */ != 0) {
            sub_14138f060(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16), v6, v16, 2);
            v18 = (struct s_1414b9ac0_32 *)a1->f0x8_64;
            sub_1414e77a0(v18);
            v18->f0x0_8 = 2;
            v18->f0x8_8 = 1;
        }
        sub_14135f720(v6);
    }
    return;
}
