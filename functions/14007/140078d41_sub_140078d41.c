/* sub_140078d41 @ 0x140078d41
 * 507 bytes, 9 blocks, 109 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x140078f5b: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140078d41(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, r9, xmm6, xmm7}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140078d41_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140078d41_3) == 24, "");

// 0x140078d41 sub_140078d41 (507 bytes)
// likely: that there is no result (heuristic)
void sub_140078d41(void *a1, uint64_t a2, void *a3, struct s_140078d41_3 *a4)
{
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34;
    uint64_t v5, v30, v31;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    *(uint128_u *)((void *)a4 - 40) = xmm6;
    *(uint128_u *)((void *)a4 - 24) = xmm7;
    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)(a1 + 16);
    v3 = *(uint128_u *)a3;
    local_e8 = u128(0x6b20657479622d32, 0x3320646e61707865);
    local_d8 = v1;
    local_c8 = v2;
    local_b8 = v3;
    v4 = u128(0x6b20657479622d32, 0x3320646e61707865);
    v5 = 10;
    for (;;) {
        v6 = v_add32x4(v4, v1);
        v7 = pshufb(v3 ^ v6, u128(0xd0c0f0e09080b0a, 0x504070601000302));
        v8 = v_add32x4(v2, v7);
        v9 = v1 ^ v8;
        v10 = v_lshr32x4(v9, 20) | v_shl32x4(v9, 12);
        v11 = v_add32x4(v6, v10);
        v12 = pshufb(v7 ^ v11, u128(0xe0d0c0f0a09080b, 0x605040702010003));
        v13 = v_add32x4(v8, v12);
        v14 = v10 ^ v13;
        v15 = v_lshr32x4(v14, 25) | v_shl32x4(v14, 7);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 3, 0);
        v17 = v_add32x4(v11, v16);
        v18 = pshufb(v_shuffle32x4(v12, v12, 3, 0, 1, 2) ^ v17, u128(0xd0c0f0e09080b0a, 0x504070601000302));
        v19 = v_add32x4(v_shuffle32x4(v13, v13, 2, 3, 0, 1), v18);
        v20 = v16 ^ v19;
        v21 = v_lshr32x4(v20, 20) | v_shl32x4(v20, 12);
        v4 = v_add32x4(v17, v21);
        v22 = pshufb(v18 ^ v4, u128(0xe0d0c0f0a09080b, 0x605040702010003));
        v23 = v_add32x4(v19, v22);
        v24 = v21 ^ v23;
        v25 = v_lshr32x4(v24, 25) | v_shl32x4(v24, 7);
        v2 = v_shuffle32x4(v23, v23, 2, 3, 0, 1);
        v1 = v_shuffle32x4(v25, v25, 3, 0, 1, 2);
        v3 = v_shuffle32x4(v22, v22, 1, 2, 3, 0);
        if (v5 != 1) {
            v5 = v5 - 1;
            continue;
        }
        v26 = v_add32x4(v4, local_e8);
        v27 = v_add32x4(v1, local_d8);
        v28 = v_add32x4(v2, local_c8);
        v29 = v_add32x4(v3, local_b8);
        if (a2 < 64) {
            local_e8 = v26;
            local_d8 = v27;
            local_c8 = v28;
            local_b8 = v29;
            v30 = 0;
            for (;;) {
                v31 = v30 + 1;
                *(uint8_t *)(rdi + v31 - 1) = *(uint8_t *)(rsi + v30) ^ (uint32_t)*(uint8_t *)((void *)&local_e8 + v30);
                if (a2 == 1) {
                    return;
                }
                v30 = v31;
                a2 = a2 - 1;
            }
        }
        v32 = v27 ^ *(uint128_u *)(rsi + 16);
        v33 = v28 ^ *(uint128_u *)(rsi + 32);
        v34 = v29 ^ *(uint128_u *)(rsi + 48);
        *(uint128_u *)rdi = v26 ^ *(uint128_u *)rsi;
        *(uint128_u *)(rdi + 16) = v32;
        *(uint128_u *)(rdi + 32) = v33;
        *(uint128_u *)(rdi + 48) = v34;
        if (a2 != 64) {
            v4 = local_e8;
            v1 = local_d8;
            v2 = local_c8;
            v3 = v_add32x4(local_b8, 1);
            local_b8 = v3;
            v5 = 10;
            a2 = a2 - 64;
            rsi = rsi + 64;
            rdi = rdi + 64;
            continue;
        }
        return;
    }
}
