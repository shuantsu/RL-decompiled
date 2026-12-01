/* sub_141757440 @ 0x141757440
 * 431 bytes, 1 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175756c sub_141756a60
 *   0x141757581 sub_141756a60
 *   0x141757596 sub_141756a60
 *   0x1417575ab sub_141756a60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141757440(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141757440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757440_1) == 60, "");

struct s_141756a60_0; /* likely: accessed elsewhere (types.h) */

// 0x141757440 sub_141757440 (431 bytes)
// likely: the result (heuristic)
void *sub_141757440(void *a1, struct s_141757440_1 *a2)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6, v7;
    struct s_141756a60_0 *v8;
    struct s_141756a60_0 *v9;
    struct s_141756a60_0 *v10;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a2->f0x30_32;
    v2 = a2->f0x34_32;
    local_98 = 0x3f800000;
    local_78 = u128(0x3f800000, 0x0);
    v3 = a2->f0x38_32;
    local_88 = 0x3f80000000000000;
    v4 = *(uint128_u *)((void *)a2 + 32);
    local_5c = 0x3f800000;
    local_60 = v3 ^ 0x80000000;
    v5 = *(uint128_u *)&a2->f0x30_32;
    local_dc = 0;
    local_68 = v1 ^ 0x80000000;
    v6 = *(uint128_u *)((void *)a2 + 16);
    local_cc = 0;
    *(uint128_u *)local_b8 = v5;
    local_64 = v2 ^ 0x80000000;
    v7 = *(uint128_u *)a2;
    local_bc = 0;
    local_d4 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
    local_d8 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    local_c8 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
    local_d0 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    local_e8 = v7;
    local_e4 = v6;
    local_e0 = v4;
    *(uint32_u *)&local_b8[8] = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    local_c4 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    local_c0 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    *(uint32_u *)local_b8 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
    *(uint32_u *)&local_b8[4] = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    v8 = (struct s_141756a60_0 *)sub_141756a60(local_48, &local_68, &local_e8);
    v9 = (struct s_141756a60_0 *)sub_141756a60(local_38, &local_78, &local_e8);
    v10 = (struct s_141756a60_0 *)sub_141756a60(local_28, &local_88, &local_e8);
    *(uint128_u *)a1 = *(uint128_u *)sub_141756a60(local_18, &local_98, &local_e8);
    *(uint128_u *)(a1 + 16) = *(uint128_u *)v10;
    *(uint128_u *)(a1 + 32) = *(uint128_u *)v9;
    *(uint128_u *)(a1 + 48) = *(uint128_u *)v8;
    return a1;
}
