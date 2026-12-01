/* sub_141101ca0 @ 0x141101ca0
 * 127 bytes, 5 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141101ca0(f32 a0@xmm0, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141101ca0 sub_141101ca0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_141101ca0(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a1 * 0.001627189f + 0.707106f;
    v4 = 1.0f - v3 * v3;
    if (!(v4 > 0.0f)) {
        v5 = 0.0f;
    } else {
        v5 = f32_sqrt(v4);
    }
    v6 = a2 * 0.001627189f + 0.707106f;
    v7 = 1.0f - v6 * v6;
    if (!(v7 > 0.0f)) {
        v8 = 0.0f;
    } else {
        v8 = f32_sqrt(v7);
    }
    *(float_u *)a3 = v6;
    *(float_u *)a4 = v8;
    *(float_u *)v2 = v3;
    *(float_u *)v1 = v5;
    return;
}
