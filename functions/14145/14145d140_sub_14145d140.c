/* sub_14145d140 @ 0x14145d140
 * 99 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145d175 sqrtf (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14145d140(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14145d140 sub_14145d140 (99 bytes)
// likely: the result (heuristic)
float sub_14145d140(void *a1)
{
    void *v1;
    float v2, v4, v5, v6, v7;
    uint64_t v3;

    v1 = a1 + 164;
    v2 = 0.0f;
    v3 = 3;
    do {
        v4 = *(float_u *)(v1 + 16);
        v5 = *(float_u *)v1;
        v6 = v5 * v5;
        v7 = v2 + as_f32((uint32_t)sqrtf(v4 * v4 + v6, v6) /* likely */);
        v1 = v1 + 96;
        v2 = v7;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v7 / 3.0f;
}
