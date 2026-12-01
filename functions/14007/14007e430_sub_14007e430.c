/* sub_14007e430 @ 0x14007e430
 * 582 bytes, 1 blocks, 120 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14007e674: stack pointer at exit not proven balanced
 * interface:
 *   signature: v128@xmm0 sub_14007e430(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i64 a14@stack+0x78, i32 a15@stack+0x80)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdi, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm6, xmm7, xmm8, xmm10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm6h, ymm7h, ymm8h, ymm10h}; writes {rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {rax, rcx, rdx, r8, r9, r10, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 92 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007e430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007e430_32) == 272, "");

// 0x14007e430 sub_14007e430 (582 bytes)
// likely: the result (heuristic)
uint128_t sub_14007e430(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16)
{
    uint128_t xmm7; // = xmm7 at entry
    uint128_t ymm7h; // = ymm7h at entry
    uint128_t xmm0; // = xmm0 at entry
    uint128_t ymm0h; // = ymm0h at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t ymm8h; // = ymm8h at entry
    uint128_t ymm1h; // = ymm1h at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t ymm10h; // = ymm10h at entry
    uint128_t ymm3h; // = ymm3h at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t ymm6h; // = ymm6h at entry
    uint128_t xmm4; // = xmm4 at entry
    uint128_t ymm4h; // = ymm4h at entry
    void *rax; // = rax at entry
    uint128_t ymm2h; // = ymm2h at entry
    void *rdi; // = rdi at entry
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint8_t ret_addr_4[32]; // in the caller's frame: entry sp + 4
    uint8_t shadow_3_4[32]; // in the caller's frame: entry sp + 36
    uint8_t stack_arg_3_4[32]; // in the caller's frame: entry sp + 68
    uint8_t stack_arg_7_4[32]; // in the caller's frame: entry sp + 100

    v1 = and256(*(v256_t *)ret_addr_4, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v2 = and256(concat256_128(ymm2h, a3), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v3 = and256(*(v256_t *)shadow_3_4, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v4 = and256(*(v256_t *)stack_arg_7_4, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v5 = and256(*(v256_t *)(rax + 52), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v6 = and256(*(v256_t *)(rax + 116), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v7 = and256(v_add64x4(concat256_128(ymm7h, xmm7), concat256_128(ymm0h, xmm0)), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v8 = and256(v_add64x4(concat256_128(ymm8h, xmm8), concat256_128(ymm1h, a2)), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v9 = and256(v_add64x4(concat256_128(ymm10h, xmm10), concat256_128(ymm3h, a4)), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v10 = and256(v_add64x4(concat256_128(ymm6h, xmm6), concat256_128(ymm4h, xmm4)), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v11 = and256(*(v256_t *)(rax - 12), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v12 = and256(*(v256_t *)(rax + 20), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
    v13 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v6, v2), v_mul64x4(v3, v7)), v_mul64x4(v1, v8)), v_mul64x4(v11, v10)), v_mul64x4(v5, v9));
    v14 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v1, v2), v_mul64x4(v3, v8)), v_mul64x4(v4, v7)), v_mul64x4(v5, v10)), v_mul64x4(v6, v9));
    v15 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v3, v2), v_mul64x4(v1, v9)), v_mul64x4(v4, v8)), v_mul64x4(v12, v7)), v_mul64x4(v6, v10));
    v16 = *(v256_t *)(a1 + 64);
    v17 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v4, v2), v_mul64x4(v3, v9)), v_mul64x4(v1, v10)), v_mul64x4(v12, v8)), v_mul64x4(v7, and256(*(v256_t *)(rax + 84), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff))));
    v18 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v5, v2), v_mul64x4(v10, and256(*(v256_t *)stack_arg_3_4, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v1, v7)), v_mul64x4(v11, v9)), v_mul64x4(v6, v8));
    v19 = v_add64x4(v13, v_shuffle8x32(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1, -1, -1));
    v20 = v_add64x4(v14, v_shuffle8x32(v14, v14, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1, -1, -1));
    v21 = v_add64x4(v15, v_shuffle8x32(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1, -1, -1));
    v22 = v_add64x4(v17, v_shuffle8x32(v17, v17, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1, -1, -1));
    v23 = v_add64x4(v18, v_shuffle8x32(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1, -1, -1));
    v24 = v_add64x4(v21, v_shuffle64x4(v21, v21, 2, 0, 0, 0));
    v25 = v_add64x4(v23, v_shuffle64x4(v23, v23, 2, 0, 0, 0));
    v26 = v_add64x4(v_add64x4(v22, v_shuffle64x4(v22, v22, 2, 0, 0, 0)), v_lshr64x4(v24, 26));
    v27 = v_add64x4(v_add64x4(v19, v_shuffle64x4(v19, v19, 2, 0, 0, 0)), v_lshr64x4(v25, 26));
    v28 = v_lshr64x4(v26, 26);
    v29 = v_add64x4(v_add64x4(v20, v_shuffle64x4(v20, v20, 2, 0, 0, 0)), v_lshr64x4(v27, 26));
    v30 = v_add64x4(v_add64x4(and256(v25, v16), v28), v_shl64x4(v28, 2));
    v31 = v_add64x4(and256(v24, v16), v_lshr64x4(v29, 26));
    v32 = and256(v30, v16);
    *(uint32_u *)(rdi - 112) = trunc32_256(v32);
    *(uint32_u *)(rdi - 108) = trunc32_256(v_add64x4(and256(v27, v16), v_lshr64x4(v30, 26)));
    *(uint32_u *)(rdi - 104) = trunc32_256(and256(v29, v16));
    *(uint32_u *)(rdi - 100) = trunc32_256(and256(v31, v16));
    *(uint32_u *)(rdi - 96) = trunc32_256(v_add64x4(and256(v26, v16), v_lshr64x4(v31, 26)));
    return trunc128_256(v32);
}
