/* sub_1400c8290 @ 0x1400c8290
 * 29 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1400cda40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x1420007f8 "RandomNumberGeneratorPointer"
 *   0x142000815 "RandomNumberSink"
 * interface:
 *   signature: void sub_1400c8290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400c8290 sub_1400c8290 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1400c8290(uint64_t a1, void *a2)
{
    sub_1400cda40(a2, "RandomNumberSink", "RandomNumberGeneratorPointer", a1 + 24) /* likely */; return;
}
