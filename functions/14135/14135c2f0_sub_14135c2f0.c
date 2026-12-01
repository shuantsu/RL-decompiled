/* sub_14135c2f0 @ 0x14135c2f0
 * 54 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c30d sub_141395130
 *   0x14135c315 sub_14135b6b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f260 g_14251f260 arg
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i8@rax sub_14135c2f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135c2f0 sub_14135c2f0 (54 bytes)
// likely: the result (heuristic)
int8_t sub_14135c2f0(uint64_t a1, void *a2)
{
    bool v1;

    if (*(uint64_u *)&g_14251fcb0 == 0) {
        sub_141395130(&g_14251f260, a1);
    }
    v1 = sub_14135b6b0(a2) != 0;
    return v1;
}
