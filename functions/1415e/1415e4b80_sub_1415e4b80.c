/* sub_1415e4b80 @ 0x1415e4b80
 * 15 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1413c4780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142043cb8 "WIN 10,1,0,0"
 * interface:
 *   signature: void sub_1415e4b80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415e4b80 sub_1415e4b80 (15 bytes)
// likely: that there is no result (heuristic)
void sub_1415e4b80(uint64_t a1, void *a2)
{
    sub_1413c4780(a2, "WIN 10,1,0,0"); return;
}
