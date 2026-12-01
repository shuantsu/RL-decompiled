/* sub_14005a780 @ 0x14005a780
 * 358 bytes, 5 blocks, 78 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14005a780(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm0); result proven]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r11, xmm0, xmm1}; writes {rbx, rsi, rdi, r12, r13, xmm6, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, ymm0h, ymm7h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14005a780 sub_14005a780 (358 bytes)
void sub_14005a780(void *a1, uint128_t a2)
{
    void *r11; // = r11 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm0; // = xmm0 at entry
    void *rdi; // = rdi at entry
    void *rsi; // = rsi at entry
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint32_t v3;
    void *v5;

    v1 = *(uint128_u *)(a1 - 128);
    v2 = *(uint128_u *)(r11 + 32);
    v3 = rbp - 1;
    v4 = *(uint128_u *)(a1 - 112);
    v5 = a1 - 96;
    v6 = a2 ^ v1;
    if ((uint32_t)rbx > 0xf9ffffff) {
        v7 = pshufb(a2, xmm0);
        v8 = *(uint128_u *)(r11 + 48);
        v9 = v_add32x4(v7, *(uint128_u *)(r11 + 64));
        v10 = v_add32x4(v7, v8);
        v11 = v_add32x4(v9, v8);
        v12 = pshufb(v9, xmm0) ^ v1;
        v13 = pshufb(v10, xmm0) ^ v1;
        v14 = pshufb(v11, xmm0) ^ v1;
        v15 = pshufb(v_add32x4(v10, v8), xmm0) ^ v1;
        v16 = pshufb(v_add32x4(v11, v8), xmm0) ^ v1;
    } else {
        v17 = v_add8x16(a2, v2);
        v18 = v_add8x16(v17, v2);
        v19 = v_add8x16(v18, v2);
        v20 = v_add8x16(v19, v2);
        v12 = v17 ^ v1;
        v13 = v18 ^ v1;
        v14 = v19 ^ v1;
        v15 = v20 ^ v1;
        v16 = v_add8x16(v20, v2) ^ v1;
    }
    do {
        v6 = aesenc(v6, v4);
        v12 = aesenc(v12, v4);
        v13 = aesenc(v13, v4);
        v14 = aesenc(v14, v4);
        v15 = aesenc(v15, v4);
        v16 = aesenc(v16, v4);
        v4 = *(uint128_u *)v5;
        v5 = v5 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    v21 = *(uint128_u *)v5;
    v22 = aesenclast(aesenc(v12, v4), v21 ^ *(uint128_u *)(rdi + 16));
    v23 = aesenclast(aesenc(v13, v4), v21 ^ *(uint128_u *)(rdi + 32));
    v24 = aesenclast(aesenc(v14, v4), v21 ^ *(uint128_u *)(rdi + 48));
    v25 = aesenclast(aesenc(v15, v4), v21 ^ *(uint128_u *)(rdi + 64));
    v26 = aesenclast(aesenc(v16, v4), v21 ^ *(uint128_u *)(rdi + 80));
    *(uint128_u *)rsi = aesenclast(aesenc(v6, v4), v21 ^ *(uint128_u *)rdi);
    *(uint128_u *)(rsi + 16) = v22;
    *(uint128_u *)(rsi + 32) = v23;
    *(uint128_u *)(rsi + 48) = v24;
    *(uint128_u *)(rsi + 64) = v25;
    *(uint128_u *)(rsi + 80) = v26;
    return;
}
