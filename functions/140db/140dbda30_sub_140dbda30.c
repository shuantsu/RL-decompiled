/* sub_140dbda30 @ 0x140dbda30
 * 26 bytes, 2 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __except filter sub_1419f58c0
 * calls:
 *   0x140dbda3e CreateDXGIFactory (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141e3faf0 g_141e3faf0 arg
 * interface:
 *   signature: void sub_140dbda30(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dbda30 sub_140dbda30 (26 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_140dbda30(uint64_t a1)
{
    CreateDXGIFactory(&g_141e3faf0, a1) /* likely */;
    return;
}
