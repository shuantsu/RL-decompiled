/* sub_141103800 @ 0x141103800
 * 340 bytes, 4 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x141103878
 *   warning[unlifted-instruction] at 0x141103883
 *   warning[unlifted-instruction] at 0x1411038a3
 *   warning[unlifted-instruction] at 0x1411038ae
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141103800(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h}; preserves {r8, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141103800 sub_141103800 (340 bytes)
// likely: that there is no result (heuristic)
void sub_141103800(void *a1, void *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    void *v1, *v5, *v6;
    uint128_t v2, v13, v15, v18, v20;
    uint32_t v3, v7, v16;
    v256_t v4, v8, v9, v10, v11, v12, v14, v17, v19, v21, v22;

    v1 = (void *)a5;
    v2 = v_shuffle32x4(a4, a4, 0, 0, 4, 4);
    if (a3 == 0) {
        v3 = 0;
    } else {
        v4 = *(v256_t *)&g_141f209a0;
        v5 = a2 + 64;
        v6 = a1 + 32;
        v7 = 0;
        v3 = 0;
        do {
            v8 = *(v256_t *)(v5 - 64);
            v9 = *(v256_t *)(v5 - 32);
            v10 = *(v256_t *)v5;
            v11 = *(v256_t *)(v5 + 32);
            v12 = v_shuffle32x8(v8, v9, 0, 2, 8, 10, 4, 6, 12, 14);
            __unknown("unlifted vcvtps2ph", /*xmm0*/ trunc128_256(v12), /*ymm0h*/ extract128_256(v12, 128), /*out xmm3*/ &v13);
            v14 = v_shuffle32x8(v8, v9, 1, 3, 9, 11, 5, 7, 13, 15);
            __unknown("unlifted vcvtps2ph", /*xmm0*/ trunc128_256(v14), /*ymm0h*/ extract128_256(v14, 128), /*out xmm4*/ &v15);
            *(uint128_u *)(v6 - 32) = v_shuffle32x4(v13, v13, 0, 2, 5, 7);
            v16 = v7 + 16;
            v17 = v_shuffle32x8(v10, v11, 0, 2, 8, 10, 4, 6, 12, 14);
            __unknown("unlifted vcvtps2ph", /*xmm1*/ trunc128_256(v17), /*ymm1h*/ extract128_256(v17, 128), /*out xmm2*/ &v18);
            v19 = v_shuffle32x8(v10, v11, 1, 3, 9, 11, 5, 7, 13, 15);
            __unknown("unlifted vcvtps2ph", /*xmm1*/ trunc128_256(v19), /*ymm1h*/ extract128_256(v19, 128), /*out xmm0*/ &v20);
            *(uint128_u *)(v6 + 16) = v_shuffle32x4(v20, v20, 0, 2, 5, 7);
            *(uint128_u *)v6 = v_shuffle32x4(v15, v15, 0, 2, 5, 7);
            v21 = not256(v4);
            v22 = concat256_128(v2, v2);
            *(uint128_u *)(v6 - 16) = v_shuffle32x4(v18, v18, 0, 2, 5, 7);
            v3 = eq1_256(or256(or256(v_fcmp_ogt32x8(and256(v21, v8), v22), v_fcmp_ogt32x8(and256(v21, v9), v22)), or256(v_fcmp_ogt32x8(and256(v21, v11), v22), v_fcmp_ogt32x8(and256(v21, v10), v22))), 0) ? v3 : v16;
            v5 = v5 + 128;
            v6 = v6 + 64;
            v7 = v16;
        } while (v7 < a3);
    }
    *(uint32_u *)v1 = v3;
    return;
}
