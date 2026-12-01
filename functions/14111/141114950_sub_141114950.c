/* sub_141114950 @ 0x141114950
 * 36 bytes, 5 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141114950(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141114950 sub_141114950 (36 bytes)
// likely: the result (heuristic)
float sub_141114950(void *a1, float a2, float a3, float a4)
{
    float v1, v2, v3, v4;

    v1 = *(float_u *)a1;
    v2 = a2 - v1;
    if (!(v2 > a3)) {
        v3 = v2;
    } else {
        v3 = a3;
    }
    if (!(v2 >= a4)) {
        v3 = a4;
    }
    v4 = v1 + v3;
    *(float_u *)a1 = v4;
    return v4;
}
