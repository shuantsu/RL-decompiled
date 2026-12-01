/* sub_141114130 @ 0x141114130
 * 141 bytes, 1 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141114130(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141114130 sub_141114130 (141 bytes)
// likely: the result (heuristic)
float sub_141114130(void *a1, float a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v4, *v8, *v11;
    float v3, v5, v6, v7, v9, v10, v12, v13, v14, v15;

    v1 = (int64_t)a3 * 68 + (uint64_t)a1;
    v2 = (void *)(v1 + 36);
    v3 = *(float_u *)v2;
    v4 = (void *)(v1 + 40);
    v5 = *(float_u *)v4;
    v6 = v3 * *(float_u *)(v1 + 20);
    v7 = v5 * *(float_u *)(v1 + 24);
    v8 = (void *)(v1 + 48);
    v9 = *(float_u *)v8;
    v10 = a2 * *(float_u *)(v1 + 52);
    *(float_u *)v4 = v3;
    v11 = (void *)(v1 + 44);
    v12 = *(float_u *)v11;
    *(float_u *)v8 = v12;
    v13 = v10 - v6 - v7;
    v14 = v12 * *(float_u *)(v1 + 28);
    *(float_u *)v2 = v13;
    v15 = v3 + v3 + v13 + v5 - v14 - v9 * *(float_u *)(v1 + 32);
    *(float_u *)v11 = v15;
    return v12 + v12 + v15 + v9;
}
