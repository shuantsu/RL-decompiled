/* sub_14135e4a0 @ 0x14135e4a0
 * 23 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e4aa Sleep (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14135e4a0(i32 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135e4a0 sub_14135e4a0 (23 bytes)
// likely: the result; parameter a1 (heuristic)
int8_t sub_14135e4a0(uint32_t a1)
{
    Sleep(a1 * 1000) /* likely */;
    return 1;
}
