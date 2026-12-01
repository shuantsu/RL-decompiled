/* sub_140377850 @ 0x140377850
 * 120 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140377894 sinf (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140377850(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140377850 sub_140377850 (120 bytes)
// likely: the result (heuristic)
void *sub_140377850(void *a1)
{
    uint32_t v1;
    void *v2;
    uint128_t v3;
    int32_t v4;

    v1 = 0;
    v2 = a1;
    do {
        v3 = v_sitof32x4((uint128_t)v1);
        *(uint32_u *)v2 = (uint32_t)sinf(insert128(v3, as_u32((as_f32((uint32_t)v3) + as_f32((uint32_t)v3)) * 3.1415927f * 6.1035156e-5f), 0, 32)) /* likely */;
        v4 = v1 + 1;
        v1 = v4;
        v2 = v2 + 4;
    } while ((int32_t)v1 < 16384);
    return a1;
}
