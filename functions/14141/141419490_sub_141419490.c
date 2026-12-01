/* sub_141419490 @ 0x141419490
 * 732 bytes, 24 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141419521 sub_1413c5b40
 *   0x14141954b sub_1413c5b40
 *   0x1414195fe sub_1413c5b40
 *   0x141419691 sub_1413c5b40
 *   0x141419709 sub_1413612d0
 *   0x14141974a __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f300 g_14251f300 read 16
 *   0x14251f310 g_14251f310 read 16
 *   0x14251f320 g_14251f320 read 16
 *   0x14251f330 g_14251f330 read 16
 * interface:
 *   signature: i64@rax sub_141419490(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141419490_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141419490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419490_0) == 64, "");

struct s_141419490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419490_32) == 12, "");

struct s_141419490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419490_33) == 16, "");

struct s_141419490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419490_34) == 16, "");

struct s_141419490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419490_35) == 64, "");

// 0x141419490 sub_141419490 (732 bytes)
// likely: the result (heuristic)
void *sub_141419490(struct s_141419490_0 *a1, void *a2)
{
    uint64_t v1, v4, v8, v9, v11, v12, v13, v15;
    struct s_141419490_32 *v2;
    struct s_141419490_33 *v3;
    struct s_141419490_34 *v5;
    void *v6, *v10, *v14, *v16, *v17;
    struct s_141419490_35 *v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = v1 & 0xfffffffffffff000;
        v2 = (struct s_141419490_32 *)(*(uint64_u *)(*(uint64_u *)(v4 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v4 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
        if (v2 == NULL) {
            v3 = NULL;
        } else if (((uint8_t)(v2->f0xa_16 >> 11) & 1) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_141419490_33 *)sub_1413c5b40((void *)v2 + 64, 5);
        }
    }
    if (v2 == NULL || ((uint8_t)(v2->f0xa_16 >> 12) & 1) == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_141419490_34 *)sub_1413c5b40((void *)v2 + 64, 6);
    }
    if (a1->f0x38_64 != 0) {
        v6 = (void *)a1 + 56;
        while (v3 == NULL || v5 == NULL) {
            v7 = *(ptr_u *)v6;
            if (v3 == NULL) {
                v8 = v7->f0x28_64;
                v9 = v8 & 0xfffffffffffff000;
                v10 = (void *)(v9 + 40);
                v11 = (uint64_t)(uint32_t)((int64_t)(v8 - v9 - 56) / 56) << 3;
                if (((uint8_t)(*(uint16_u *)((*(uint64_u *)(*(uint64_u *)v10 + v11 + 40) & 0xfffffffffffffffe) + 10) >> 11) & 1) != 0) {
                    v3 = (struct s_141419490_33 *)sub_1413c5b40((*(uint64_u *)(*(uint64_u *)v10 + v11 + 40) & 0xfffffffffffffffe) + 64, (uint32_t)((uint64_t)v3 + 5));
                }
            }
            if (v5 != NULL) goto continue_b18;
            v12 = v7->f0x28_64;
            v13 = v12 & 0xfffffffffffff000;
            v14 = (void *)(v13 + 40);
            v15 = (uint64_t)(uint32_t)((int64_t)(v12 - v13 - 56) / 56) << 3;
            if (((uint8_t)(*(uint16_u *)((*(uint64_u *)(*(uint64_u *)v14 + v15 + 40) & 0xfffffffffffffffe) + 10) >> 12) & 1) != 0) {
                v5 = (struct s_141419490_34 *)sub_1413c5b40((*(uint64_u *)(*(uint64_u *)v14 + v15 + 40) & 0xfffffffffffffffe) + 64, (uint32_t)((uint64_t)v5 + 6));
            }
        continue_b18:
            if (v7->f0x38_64 == 0) break;
            v6 = (void *)v7 + 56;
        }
    }
    if (v3 == NULL || v5 == NULL) {
        *(uint128_u *)a2 = *(uint128_u *)&g_14251f300;
        *(uint128_u *)(a2 + 16) = *(uint128_u *)&g_14251f310;
        *(uint128_u *)(a2 + 32) = *(uint128_u *)&g_14251f320;
        *(uint128_u *)(a2 + 48) = *(uint128_u *)&g_14251f330;
    } else {
        v16 = (void *)v5->f0x8_64;
        v17 = (void *)v3->f0x8_64;
        local_98 = *(uint128_u *)(v17 + 16);
        local_88 = *(uint128_u *)(v17 + 32);
        local_78 = *(uint128_u *)(v17 + 48);
        local_68 = *(uint128_u *)(v16 + 16);
        local_58 = *(uint128_u *)(v16 + 32);
        local_48 = *(uint128_u *)(v16 + 48);
        local_38 = *(uint128_u *)(v16 + 64);
        sub_1413612d0(a2, &local_68, &local_98);
    }
    return a2;
}
