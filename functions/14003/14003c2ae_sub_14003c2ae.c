/* sub_14003c2ae @ 0x14003c2ae
 * 345 bytes, 3 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14003c311
 *   warning[unproven-stack] at 0x14003c405: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14003c2ae(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r11, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {rcx, r8, r9, r10, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003c2ae sub_14003c2ae (345 bytes)
// likely: that there is no result (heuristic)
void sub_14003c2ae(void *a1, void *a2, uint32_t a3)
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
    v256_t v1, v2, v3, v4, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17;
    void *v28;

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
    v1 = *(v256_t *)0x14003a080;
    v2 = *(v256_t *)0x14003a040;
    v3 = *(v256_t *)0x14003a060;
    v4 = *(v256_t *)0x14003a080;
    __unknown("unlifted vpermd", /*xmm1*/ a3, /*xmm2*/ 0.0, /*ymm1h*/ 0, /*ymm2h*/ 0, /*out ymm1h*/ &v5, /*out xmm1*/ &v6);
    v7 = trunc128_256(v2);
    v8 = extract128_256(v2, 128);
    v9 = trunc128_256(v3);
    v10 = extract128_256(v3, 128);
    v11 = trunc128_256(v4);
    v12 = extract128_256(v4, 128);
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 21;
    for (;;) {
        v18 = concat256_128(v8, v7);
        v19 = concat256_128(v5, v6);
        v20 = v_eq32x8(v18, v19);
        v21 = concat256_128(v10, v9);
        v22 = v_eq32x8(v21, v19);
        v23 = concat256_128(v12, v11);
        v24 = v_eq32x8(v23, v19);
        v25 = v_add32x8(v18, v1);
        v26 = v_add32x8(v21, v1);
        v27 = v_add32x8(v23, v1);
        v28 = a2 + 192;
        v29 = xor256(xor256(xor256(concat256_128(v14, v13), and256(*(v256_t *)a2, v20)), and256(*(v256_t *)(a2 + 64), v22)), and256(*(v256_t *)(a2 + 128), v24));
        v30 = xor256(xor256(xor256(concat256_128(v16, v15), and256(*(v256_t *)(a2 + 32), v20)), and256(*(v256_t *)(a2 + 96), v22)), and256(*(v256_t *)(a2 + 160), v24));
        if (v17 != 1) {
            a2 = v28;
            v7 = trunc128_256(v25);
            v8 = extract128_256(v25, 128);
            v9 = trunc128_256(v26);
            v10 = extract128_256(v26, 128);
            v11 = trunc128_256(v27);
            v12 = extract128_256(v27, 128);
            v13 = trunc128_256(v29);
            v14 = extract128_256(v29, 128);
            v15 = trunc128_256(v30);
            v16 = extract128_256(v30, 128);
            v17 = v17 - 1;
        } else {
            break;
        }
    }
    v31 = v_eq32x8(v25, v19);
    v32 = xor256(v30, and256(*(v256_t *)(a2 + 224), v31));
    *(v256_t *)a1 = xor256(v29, and256(*(v256_t *)v28, v31));
    *(v256_t *)(a1 + 32) = v32;
    return;
}
