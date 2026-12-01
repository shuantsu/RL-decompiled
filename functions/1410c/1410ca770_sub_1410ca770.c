/* sub_1410ca770 @ 0x1410ca770
 * 160 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ca7cf pow (import)
 *   0x1410ca7d4 log10 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_1410ca770(i32 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410ca770 sub_1410ca770 (160 bytes)
// likely: the result; parameter a4 (heuristic)
double sub_1410ca770(uint32_t a1, uint128_t a2, float a3, uint32_t a4)
{
    double v1, v2, v3, v4;

    v1 = (double)a3;
    v2 = 1.0 - v1 * v1;
    v3 = (double)as_f32((uint32_t)a2) * (double)(int64_t)(uint64_t)a4;
    pow(10.0, (double)(int64_t)(uint64_t)a1 * -3.0 / v3, v3, a2) /* likely */;
    v4 = as_f64((uint64_t)log10() /* likely */) * 0.5756462732485116;
    if (v2 * v4 > 1.0) {
        v2 = 1.0 / v4;
    }
    return as_f64(v_fconvert64to32x2(v_fsqrt64x2(insert128(0x3ff0000000000000, as_u64(1.0 - v2), 0, 64))));
}
