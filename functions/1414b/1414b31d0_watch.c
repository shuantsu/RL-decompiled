/* watch @ 0x1414b31d0
 * name: watch (registration table, likely)
 * registered (likely) as "watch" in the table at 0x142017420 (8 entries)
 * 701 bytes, 40 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b3252 sub_1414e77a0
 *   0x1414b3280 sub_14151f780
 *   0x1414b32b9 sub_14151f780
 *   0x1414b32d3 sub_141521110
 *   0x1414b33a7 sub_1414d8df0
 *   0x1414b33f9 sub_141533860
 *   0x1414b3421 (indirect)
 *   0x1414b3431 sub_1414e77a0
 *   0x1414b344f sub_1413c5580
 *   0x1414b3462 sub_1414e77a0
 *   0x1414b3473 sub_1414e77a0
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void watch(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b31d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b31d0_34 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b31d0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b31d0_0) == 64, "");

struct s_1414b31d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b31d0_32) == 52, "");

struct s_1414b31d0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414b31d0_37 * */
    uint64_t f0x10_64; /* struct s_1414b31d0_38 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b31d0_33) == 25, "");

struct s_1414b31d0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b31d0_34) == 9, "");

struct s_1414b31d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b31d0_35) == 28, "");

struct s_1414b31d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b31d0_36) == 28, "");

struct s_1414b31d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b31d0_37) == 28, "");

struct s_1414b31d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b31d0_38) == 28, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b31d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b31d0_39) == 28, "");

// 0x1414b31d0 watch (701 bytes)
// likely: that there is no result (heuristic)
void watch(struct s_1414b31d0_0 *a1)
{
    struct s_1414b31d0_34 *v1, *v12, *v22;
    struct s_1414b31d0_32 *v2, *v14, *v17;
    uint32_t v3, v15, v18, v24, v28, v30;
    struct s_1414b31d0_33 *v4;
    uint8_t v5, v7, v10, v11, v25, v26;
    struct s_1414b31d0_37 *v6;
    struct s_1414b31d0_38 *v8;
    bool v9;
    int32_t v13;
    struct s_1414d8df0_1 *v16;
    struct s_141533860_0 *v19;
    void *v20;
    uint64_t v21;
    struct s_1414b31d0_39 *v23;
    struct s_1414b31d0_35 *v27;
    struct s_1414b31d0_36 *v29;
    uint8_t local_48[16];
    uint8_t local_38;
    uint8_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x38_32 < 2) {
        v1 = (struct s_1414b31d0_34 *)a1->f0x8_64;
        sub_1414e77a0(v1);
        v1->f0x0_8 = 2;
        v1->f0x8_8 = 0;
    } else {
        v2 = (struct s_1414b31d0_32 *)a1->f0x30_64;
        v3 = a1->f0x3c_32 - 1;
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1414b31d0_33 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        v5 = v4->f0x0_8;
        if (v5 == 8) {
            local_38 = 0;
            v6 = (struct s_1414b31d0_37 *)v4->f0x8_64;
            *(ptr_u *)local_48 = v6;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v6->f0x18_32 = v6->f0x18_32 + 1;
                v6->f0x18_32 = v6->f0x18_32 & 0x8fffffff;
                v7 = local_38;
                v6 = *(ptr_u *)local_48;
            }
            *(uint64_u *)&local_48[8] = 0;
            v8 = (struct s_1414b31d0_38 *)v4->f0x10_64;
            v9 = v8 == NULL;
            if (!v9) {
                v10 = v4->f0x18_8;
                *(ptr_u *)&local_48[8] = v8;
                if ((v10 & 1) == 0) {
                    v11 = v7 & 0xfe;
                } else {
                    v11 = v7 | 1;
                }
                local_38 = v11;
                if (!v9 && (v11 & 1) == 0) {
                    v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
                    v6 = *(ptr_u *)local_48;
                }
            }
        } else if (v5 == 11) {
            sub_141521110(v4, local_48, v2);
            v6 = *(ptr_u *)local_48;
        } else {
            local_38 = 0;
            *(uint128_u *)local_48 = 0;
            v6 = NULL;
        }
        if (v6 == NULL) {
            v12 = (struct s_1414b31d0_34 *)a1->f0x8_64;
            sub_1414e77a0(v12);
            v12->f0x0_8 = 2;
            v12->f0x8_8 = 0;
        } else {
            v13 = a1->f0x38_32;
            local_30 = 0;
            if (v13 >= 3) {
                v14 = (struct s_1414b31d0_32 *)a1->f0x30_64;
                v15 = a1->f0x3c_32 - 2;
                if (v15 > (v14->f0x30_32 << 5) - 32 + (uint32_t)((v14->f0x8_64 - v14->f0x10_64) >> 5)) {
                    v16 = NULL;
                } else {
                    v16 = (struct s_1414d8df0_1 *)(((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v15 >> 5 << 3)));
                }
                sub_1414d8df0(&local_30, v16);
            }
            v17 = (struct s_1414b31d0_32 *)a1->f0x30_64;
            v18 = a1->f0x3c_32;
            if (v18 > (v17->f0x30_32 << 5) - 32 + (uint32_t)((v17->f0x8_64 - v17->f0x10_64) >> 5)) {
                v19 = NULL;
            } else {
                v19 = (struct s_141533860_0 *)(((uint64_t)(v18 & 0x1f) << 5) + *(uint64_u *)(v17->f0x28_64 + ((uint64_t)v18 >> 5 << 3)));
            }
            sub_141533860(v19, &shadow_0, v17, 0xffffffff, 0);
            v20 = (void *)a1->f0x10_64;
            v21 = VCALL(v20, 19)(v20, a1->f0x30_64 + 232, &shadow_0, local_48, &local_30) /* likely */;
            v22 = (struct s_1414b31d0_34 *)a1->f0x8_64;
            sub_1414e77a0(v22);
            v22->f0x8_8 = v21;
            v22->f0x0_8 = 2;
            v23 = (struct s_1414b31d0_39 *)shadow_0;
            v24 = v23->f0x18_32;
            v23->f0x18_32 = v24 - 1;
            if (v24 == 1) {
                sub_1413c5580(v23);
            }
            if (local_30 >= 5) {
                sub_1414e77a0(&local_30);
            }
        }
        v25 = local_38;
        if ((v25 & 2) != 0) {
            v26 = v25;
        } else {
            v27 = *(ptr_u *)local_48;
            if (v27 == NULL) {
                v26 = v25;
            } else {
                v28 = v27->f0x18_32;
                if ((v28 & 0x3ffffff) == 0) {
                    v26 = v25;
                } else {
                    v27->f0x18_32 = v28 - 1;
                    sub_14151f780(v27);
                    v26 = local_38;
                }
            }
        }
        *(uint64_u *)local_48 = 0;
        if ((v26 & 1) == 0) {
            v29 = *(ptr_u *)&local_48[8];
            if (v29 != NULL) {
                v30 = v29->f0x18_32;
                if ((v30 & 0x3ffffff) != 0) {
                    v29->f0x18_32 = v30 - 1;
                    sub_14151f780(v29);
                    return;
                }
            }
        }
    }
    return;
}
