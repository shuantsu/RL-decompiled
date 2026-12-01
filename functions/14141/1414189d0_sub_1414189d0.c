/* sub_1414189d0 @ 0x1414189d0
 * 901 bytes, 23 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141418a62 sub_1413c5b40
 *   0x141418a8c sub_1413c5b40
 *   0x141418b24 sub_141360c20
 *   0x141418bb4 sub_1413c5b40
 *   0x141418c47 sub_1413c5b40
 *   0x141418ccc sub_1413612d0
 *   0x141418d34 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f300 g_14251f300 read 16
 *   0x14251f310 g_14251f310 read 16
 *   0x14251f320 g_14251f320 read 16
 *   0x14251f330 g_14251f330 read 16
 * interface:
 *   signature: void sub_1414189d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414189d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414189d0_0) == 64, "");

struct s_1414189d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414189d0_32) == 12, "");

struct s_1414189d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414189d0_33) == 16, "");

struct s_1414189d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414189d0_34) == 16, "");

struct s_1414189d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414189d0_35) == 64, "");

// 0x1414189d0 sub_1414189d0 (901 bytes)
// likely: that there is no result (heuristic)
void sub_1414189d0(struct s_1414189d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4, v11, v12, v15, v16, v17, v19, v20, v21, v23;
    struct s_1414189d0_32 *v2;
    struct s_1414189d0_33 *v3;
    struct s_1414189d0_34 *v5;
    void *v6, *v7, *v8, *v14, *v18, *v22, *v25, *v26;
    struct s_1414189d0_35 *v9;
    uint128_t v10, v13, v24, v27, v28;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = v1 & 0xfffffffffffff000;
        v2 = (struct s_1414189d0_32 *)(*(uint64_u *)(*(uint64_u *)(v4 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v4 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
        if (v2 == NULL) {
            v3 = NULL;
        } else if (((uint8_t)(v2->f0xa_16 >> 11) & 1) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_1414189d0_33 *)sub_1413c5b40((void *)v2 + 64, 5);
        }
    }
    if (v2 == NULL || ((uint8_t)(v2->f0xa_16 >> 12) & 1) == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1414189d0_34 *)sub_1413c5b40((void *)v2 + 64, 6);
    }
    *(uint128_u *)a2 = *(uint128_u *)((void *)v2 + 16);
    v6 = a2 + 16;
    *(uint128_u *)v6 = *(uint128_u *)((void *)v2 + 32);
    v7 = a2 + 32;
    *(uint128_u *)v7 = *(uint128_u *)((void *)v2 + 48);
    if (a1->f0x38_64 != 0) {
        v8 = (void *)a1 + 56;
        do {
            v9 = *(ptr_u *)v8;
            v10 = *(uint128_u *)v6;
            v11 = v9->f0x28_64;
            v12 = v11 & 0xfffffffffffff000;
            local_e8 = *(uint128_u *)a2;
            v13 = *(uint128_u *)v7;
            v14 = *(ptr_u *)(v12 + 40);
            v15 = (uint32_t)((int64_t)(v11 - v12 - 56) / 56);
            local_d8 = v10;
            local_c8 = v13;
            sub_141360c20(a2, (*(uint64_u *)(v14 + (v15 << 3) + 40) & 0xfffffffffffffffe) + 16, &local_e8);
            if (v3 == NULL) {
                v16 = v9->f0x28_64;
                v17 = v16 & 0xfffffffffffff000;
                v18 = (void *)(v17 + 40);
                v19 = (uint64_t)(uint32_t)((int64_t)(v16 - v17 - 56) / 56) << 3;
                if (((uint8_t)(*(uint16_u *)((*(uint64_u *)(*(uint64_u *)v18 + v19 + 40) & 0xfffffffffffffffe) + 10) >> 11) & 1) != 0) {
                    v3 = (struct s_1414189d0_33 *)sub_1413c5b40((*(uint64_u *)(*(uint64_u *)v18 + v19 + 40) & 0xfffffffffffffffe) + 64, (uint32_t)((uint64_t)v3 + 5));
                }
            }
            if (v5 != NULL) goto continue_b17;
            v20 = v9->f0x28_64;
            v21 = v20 & 0xfffffffffffff000;
            v22 = (void *)(v21 + 40);
            v23 = (uint64_t)(uint32_t)((int64_t)(v20 - v21 - 56) / 56) << 3;
            if (((uint8_t)(*(uint16_u *)((*(uint64_u *)(*(uint64_u *)v22 + v23 + 40) & 0xfffffffffffffffe) + 10) >> 12) & 1) != 0) {
                v5 = (struct s_1414189d0_34 *)sub_1413c5b40((*(uint64_u *)(*(uint64_u *)v22 + v23 + 40) & 0xfffffffffffffffe) + 64, (uint32_t)((uint64_t)v5 + 6));
            }
        continue_b17:
            v8 = (void *)v9 + 56;
        } while (v9->f0x38_64 != 0);
    }
    if (v3 == NULL || v5 == NULL) {
        *(uint128_u *)a3 = *(uint128_u *)&g_14251f300;
        *(uint128_u *)(a3 + 16) = *(uint128_u *)&g_14251f310;
        *(uint128_u *)(a3 + 32) = *(uint128_u *)&g_14251f320;
        v24 = *(uint128_u *)&g_14251f330;
    } else {
        v25 = (void *)v3->f0x8_64;
        local_e8 = *(uint128_u *)(v25 + 16);
        local_d8 = *(uint128_u *)(v25 + 32);
        v26 = (void *)v5->f0x8_64;
        local_c8 = *(uint128_u *)(v25 + 48);
        local_b8 = *(uint128_u *)(v26 + 16);
        local_a8 = *(uint128_u *)(v26 + 32);
        local_98 = *(uint128_u *)(v26 + 48);
        local_88 = *(uint128_u *)(v26 + 64);
        sub_1413612d0(&local_78, &local_b8, &local_e8);
        v27 = local_68;
        *(uint128_u *)a3 = local_78;
        v28 = local_58;
        *(uint128_u *)(a3 + 16) = v27;
        v24 = local_48;
        *(uint128_u *)(a3 + 32) = v28;
    }
    *(uint128_u *)(a3 + 48) = v24;
    return;
}
