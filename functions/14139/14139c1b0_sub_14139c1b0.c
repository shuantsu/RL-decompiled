/* sub_14139c1b0 @ 0x14139c1b0
 * 16 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14139d170
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14200e380 "Deprecated tag 1004 - DefineGradientMapLoader encountered, i..."
 * interface:
 *   signature: void sub_14139c1b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14139c1b0 sub_14139c1b0 (16 bytes)
// likely: that there is no result (heuristic)
void sub_14139c1b0(void *a1)
{
    sub_14139d170(a1 + 32, "Deprecated tag 1004 - DefineGradientMapLoader encountered, ignored") /* likely */; return;
}
