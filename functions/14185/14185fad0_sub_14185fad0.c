/* sub_14185fad0 @ 0x14185fad0
 * 22 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185fad4 sub_1418f4be0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14185fad0(i32 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185fad0 sub_14185fad0 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_14185fad0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1418f4be0(a1);
    return VCALL(v1, 0)(v1) /* likely */;
}
