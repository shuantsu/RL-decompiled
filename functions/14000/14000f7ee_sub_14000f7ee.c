/* sub_14000f7ee @ 0x14000f7ee
 * 649 bytes, 3 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14000fa16
 *   warning[unproven-stack] at 0x14000fa75: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14000f7ee(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r11, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {r9, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000f7ee sub_14000f7ee (649 bytes)
// likely: the result (heuristic)
void *sub_14000f7ee(void *a1, void *a2, uint32_t a3)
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
    uint64_t v1;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v17, v19, v21, v23, v24, v25, v26, v29;
    void *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v27;
    uint32_t v28;
    uint128_t v30, v31;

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
    v1 = ((uint64_t)rax - 288) & 0xffffffffffffffe0;
    v2 = *(v256_t *)0x14000fb20;
    v3 = *(v256_t *)0x14000fb40;
    v4 = *(v256_t *)0x14000fb60;
    v5 = zext256_32(a3);
    v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v_add32x8(v2, v4);
    v8 = v_add32x8(v3, v4);
    *(v256_t *)v1 = v_eq32x8(v2, v6);
    v9 = v_add32x8(v7, v4);
    v10 = (void *)(v1 + 32);
    *(v256_t *)v10 = v_eq32x8(v3, v6);
    v11 = v_add32x8(v8, v4);
    v12 = (void *)(v1 + 64);
    *(v256_t *)v12 = v_eq32x8(v7, v6);
    v13 = v_add32x8(v9, v4);
    v14 = (void *)(v1 + 96);
    *(v256_t *)v14 = v_eq32x8(v8, v6);
    v15 = v_add32x8(v11, v4);
    v16 = (void *)(v1 + 128);
    *(v256_t *)v16 = v_eq32x8(v9, v6);
    v17 = v_add32x8(v13, v4);
    v18 = (void *)(v1 + 160);
    *(v256_t *)v18 = v_eq32x8(v11, v6);
    v19 = v_add32x8(v15, v4);
    v20 = (void *)(v1 + 192);
    *(v256_t *)v20 = v_eq32x8(v13, v6);
    v21 = v_add32x8(v17, v4);
    v22 = (void *)(v1 + 224);
    *(v256_t *)v22 = v_eq32x8(v15, v6);
    v23 = v_add32x8(v19, v4);
    v24 = v_add32x8(v21, v4);
    v25 = v_add32x8(v23, v4);
    v26 = *(v256_t *)0x14000fb00;
    v27 = a2 + 128;
    v28 = 9;
    do {
        v29 = or256(or256(or256(or256(or256(or256(or256(or256(and256(*(v256_t *)(v27 - 96), *(v256_t *)v10), and256(*(v256_t *)(v27 - 128), *(v256_t *)v1)), and256(*(v256_t *)v27, *(v256_t *)v16)), and256(*(v256_t *)(v27 + 64), *(v256_t *)v20)), and256(v_eq32x8(v17, v6), *(v256_t *)(v27 + 128))), and256(v_eq32x8(v21, v6), *(v256_t *)(v27 + 192))), and256(v_eq32x8(v24, v6), *(v256_t *)(v27 + 256))), and256(v_eq32x8(v_add32x8(v24, v4), v6), *(v256_t *)(v27 + 320))), or256(or256(or256(or256(or256(or256(or256(and256(*(v256_t *)(v27 - 32), *(v256_t *)v14), and256(*(v256_t *)(v27 - 64), *(v256_t *)v12)), and256(*(v256_t *)(v27 + 32), *(v256_t *)v18)), and256(*(v256_t *)(v27 + 96), *(v256_t *)v22)), and256(v_eq32x8(v19, v6), *(v256_t *)(v27 + 160))), and256(v_eq32x8(v23, v6), *(v256_t *)(v27 + 224))), and256(v_eq32x8(v25, v6), *(v256_t *)(v27 + 288))), and256(v_eq32x8(v_add32x8(v25, v4), v6), *(v256_t *)(v27 + 352))));
        __unknown("unlifted vpermd", /*xmm5*/ extract128_256(v29, 128) | trunc128_256(v29), /*xmm7*/ trunc128_256(v26), /*ymm5h*/ 0, /*ymm7h*/ extract128_256(v26, 128), /*out ymm5h*/ &v30, /*out xmm5*/ &v31);
        *(v256_t *)a1 = concat256_128(v30, v31);
        a1 = a1 + 32;
        v27 = v27 + 512;
        v28 = v28 - 1;
    } while (v28 != 0);
    *(v256_t *)a1 = 0;
    return (void *)(v1 - 128);
}
