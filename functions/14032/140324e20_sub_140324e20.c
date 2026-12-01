/* sub_140324e20 @ 0x140324e20
 * 40 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140324e39 wcsncpy_s (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140324e20(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140324e20 sub_140324e20 (40 bytes)
// likely: the result; parameter a2, a3 (heuristic)
void *sub_140324e20(void *a1, uint64_t a2, uint64_t a3)
{
    wcsncpy_s(a1, (int64_t)(int32_t)a3, a2, (int64_t)(int32_t)(a3 - 1)) /* likely */;
    return a1;
}
