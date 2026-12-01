/* sub_1414f2340 @ 0x1414f2340
 * 601 bytes, 37 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f23a4 sub_1413c4da0
 *   0x1414f23d4 sub_1414ff7c0
 *   0x1414f23e8 sub_1413c5580
 *   0x1414f2433 sub_141521110
 *   0x1414f24aa (indirect)
 *   0x1414f24c6 sub_141533300
 *   0x1414f24ee sub_1414f2130
 *   0x1414f2514 sub_14151f780
 *   0x1414f253e sub_14151f780
 *   0x1414f255d sub_1414e77a0
 *   0x1414f256c sub_1414e77a0
 * structure: 18 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414f2340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f2340_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f2340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2340_3) == 240, "");

struct s_1414f2130_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f2340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f2340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2340_32) == 48, "");

struct s_1414f2340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f2340_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2340_33) == 32, "");

struct s_1414f2340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2340_34) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f2340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2340_35) == 28, "");

struct s_1414f2340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2340_36) == 28, "");

struct s_1414f2340_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2340_37) == 28, "");

struct s_1414f2340_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2340_38) == 28, "");

struct s_1414f2340_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2340_39) == 110, "");

// 0x1414f2340 sub_1414f2340 (601 bytes)
// likely: the result (heuristic)
int8_t sub_1414f2340(void *a1, struct s_1414f2130_1 *a2, void *a3, struct s_1414f2340_3 *a4, uint32_t a5, uint32_t a6)
{
    struct s_1414f2340_32 *v1;
    struct s_1414f2340_35 *v2;
    uint64_t v3, v14;
    struct s_1414f2340_36 *v4;
    uint32_t v5, v15, v16;
    uint8_t v6, v9, v11;
    struct s_1414f2340_38 *v7;
    struct s_1414f2340_37 *v8;
    bool v10;
    struct s_1414f2340_39 *v12;
    void *v13;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)a1 == 0) {
        return 0;
    }
    v1 = (struct s_1414f2340_32 *)a4->f0xe8_64;
    local_88 = 0;
    local_68 = 0;
    local_48 = 0;
    v2 = (struct s_1414f2340_35 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 1560), a1);
    shadow_0 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = sub_1414ff7c0(a4, &shadow_0, &local_68, 0, &local_88, &local_48, 0);
    v4 = (struct s_1414f2340_36 *)shadow_0;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    if ((uint8_t)v3 != 0) {
        v6 = local_68;
        if (v6 == 8) {
            v7 = (struct s_1414f2340_38 *)local_60;
            if (v7 != NULL) {
                v7->f0x18_32 = v7->f0x18_32 + 1;
                v7->f0x18_32 = v7->f0x18_32 & 0x8fffffff;
            }
            v8 = (struct s_1414f2340_37 *)local_58;
            if (v8 == NULL) {
                v9 = 0;
                v8 = NULL;
            } else {
                v10 = (local_50 & 1) != 0;
                v9 = v10;
                if (!v10) {
                    v8->f0x18_32 = v8->f0x18_32 + 1;
                    v8->f0x18_32 = v8->f0x18_32 & 0x8fffffff;
                }
            }
        } else {
            if (v6 != 11) {
                *(uint128_u *)local_80 = 0;
                v9 = 0;
                v7 = *(ptr_u *)local_80;
                v8 = *(ptr_u *)&local_80[8];
                v11 = 0;
                goto L_b22;
            }
            sub_141521110(&local_68, local_80, a4);
            v7 = *(ptr_u *)local_80;
            v9 = local_70;
            v8 = *(ptr_u *)&local_80[8];
        }
        if (v7 != NULL) {
            if ((uint8_t)(local_48 - 6) < 2) {
                a3 = (void *)sub_141533300(&local_48, a4);
            } else {
                v12 = (struct s_1414f2340_39 *)local_88;
                if (v12 != NULL) {
                    v13 = (void *)v12 + ((uint64_t)v12->f0x6d_8 << 2);
                    v14 = VCALL(v13, 1)(v13) /* likely */;
                    a3 = (void *)(v14 == 0 ? 0 : v14 + 8);
                }
            }
            v11 = (uint8_t)sub_1414f2130(&local_68, a2, a3, a4, a5, a6, a1);
        } else {
            v11 = 0;
        }
    L_b22:
        if ((v9 & 2) == 0 && v7 != NULL) {
            v15 = v7->f0x18_32;
            if ((v15 & 0x3ffffff) != 0) {
                v7->f0x18_32 = v15 - 1;
                sub_14151f780(v7);
            }
        }
        if ((v9 & 1) == 0 && v8 != NULL) {
            v16 = v8->f0x18_32;
            if ((v16 & 0x3ffffff) != 0) {
                v8->f0x18_32 = v16 - 1;
                sub_14151f780(v8);
            }
        }
    } else {
        v11 = 0;
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    if (local_68 >= 5) {
        sub_1414e77a0(&local_68);
    }
    return v11;
}
