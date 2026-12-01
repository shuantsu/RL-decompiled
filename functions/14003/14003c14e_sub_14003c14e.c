/* sub_14003c14e @ 0x14003c14e
 * 311 bytes, 3 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14003c1ad
 *   warning[unproven-stack] at 0x14003c283: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14003c14e(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r11, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {rcx, r8, r9, r10, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003c14e sub_14003c14e (311 bytes)
// likely: that there is no result (heuristic)
void sub_14003c14e(void *a1, void *a2, uint32_t a3)
{
    void *rax; // = rax at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    v256_t v1, v2, v3, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v16;

    *(uint128_u *)(rax - 32) = xmm6;
    *(uint128_u *)(rax - 16) = xmm7;
    *(uint128_u *)rax = xmm8;
    *(uint128_u *)(rax + 16) = xmm9;
    *(uint128_u *)(rax + 32) = xmm10;
    *(uint128_u *)(rax + 48) = xmm11;
    *(uint128_u *)(rax + 64) = xmm12;
    *(uint128_u *)(rax + 80) = xmm13;
    *(uint128_u *)(rax + 96) = xmm14;
    *(uint128_u *)(rax + 112) = xmm15;
    v1 = *(v256_t *)0x14003a060;
    v2 = *(v256_t *)0x14003a040;
    v3 = *(v256_t *)0x14003a060;
    __unknown("unlifted vpermd", /*xmm1*/ a3, /*xmm2*/ 0.0, /*ymm1h*/ 0, /*ymm2h*/ 0, /*out ymm1h*/ &v4, /*out xmm1*/ &v5);
    v6 = trunc128_256(v2);
    v7 = extract128_256(v2, 128);
    v8 = trunc128_256(v3);
    v9 = extract128_256(v3, 128);
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 8;
    do {
        v17 = concat256_128(v7, v6);
        v18 = concat256_128(v4, v5);
        v19 = v_eq32x8(v17, v18);
        v20 = concat256_128(v9, v8);
        v21 = v_eq32x8(v20, v18);
        v22 = v_add32x8(v17, v1);
        v23 = v_add32x8(v20, v1);
        v24 = xor256(xor256(concat256_128(v11, v10), and256(*(v256_t *)a2, v19)), and256(*(v256_t *)(a2 + 96), v21));
        v25 = xor256(xor256(concat256_128(v13, v12), and256(*(v256_t *)(a2 + 32), v19)), and256(*(v256_t *)(a2 + 128), v21));
        v26 = xor256(xor256(concat256_128(v15, v14), and256(*(v256_t *)(a2 + 64), v19)), and256(*(v256_t *)(a2 + 160), v21));
        a2 = a2 + 192;
        v6 = trunc128_256(v22);
        v7 = extract128_256(v22, 128);
        v8 = trunc128_256(v23);
        v9 = extract128_256(v23, 128);
        v10 = trunc128_256(v24);
        v11 = extract128_256(v24, 128);
        v12 = trunc128_256(v25);
        v13 = extract128_256(v25, 128);
        v14 = trunc128_256(v26);
        v15 = extract128_256(v26, 128);
        v16 = v16 - 1;
    } while (v16 != 0);
    *(v256_t *)a1 = v24;
    *(v256_t *)(a1 + 32) = v25;
    *(v256_t *)(a1 + 64) = v26;
    return;
}
