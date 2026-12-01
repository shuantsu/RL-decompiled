/* sub_14148af40 @ 0x14148af40
 * 169 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148afa5 pow (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14148af40(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14148af40 sub_14148af40 (169 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14148af40(void *a1, int32_t a2, float a3)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4;
    int32_t v5;

    v1 = 0;
    v2 = a1 + 60 + ((int64_t)a2 << 8);
    do {
        v3 = v_sitof32x4((uint128_t)v1);
        v4 = pow(v_fconvert32to64x2((uint64_t)insert128(v3, as_u32(as_f32((uint32_t)v3) / 255.0f), 0, 32)), (double)a3) /* likely */;
        v5 = v1 + 1;
        *(uint8_t *)v2 = f64_to_i64_trunc(as_f64((uint64_t)v4) * 255.0 + 0.5);
        v1 = v5;
        v2 = v2 + 1;
    } while ((int32_t)v1 < 256);
    return;
}
