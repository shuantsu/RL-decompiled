/* sub_140fa0210 @ 0x140fa0210
 * 26 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fa0360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fa0210(i32 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa0210 sub_140fa0210 (26 bytes)
// likely: that there is no result (heuristic)
void sub_140fa0210(uint32_t a1)
{
    uint64_t rax; // = rax at entry

    sub_140fa0360(a1, a1 != 0 ? (uint32_t)(a1 == 0 ? rax : (uint64_t)ctz32(a1)) : 32); return;
}
