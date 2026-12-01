/* sub_1417ce9b0 @ 0x1417ce9b0
 * 111 bytes, 3 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417ce9b0(f32 a0@xmm0, f32 a1@xmm1, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417ce9b0 sub_1417ce9b0 (111 bytes)
// likely: that there is no result (heuristic)
void sub_1417ce9b0(float a1, float a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (a4 != 1) {
        *(float_u *)v1 = a1 + *(float_u *)v1;
        *(float_u *)v3 = a2;
        v4 = f32_to_i64_trunc(*(float_u *)v1 / a2 + 1e-6f);
        v5 = v4 < a3 ? v4 : a3;
        *(uint32_u *)v2 = v5;
        *(float_u *)v1 = f32_min_x86(*(float_u *)v1 - (float)(int64_t)(uint64_t)v5 * a2, a2);
        return;
    }
    *(float_u *)v3 = a1;
    *(uint32_u *)v2 = a4;
    return;
}
