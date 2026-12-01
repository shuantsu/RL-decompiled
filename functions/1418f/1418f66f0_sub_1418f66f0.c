/* sub_1418f66f0 @ 0x1418f66f0
 * 36 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6707 sub_1418560e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a1550 "PxdShapeQueryGetFloat: ShapeQueryhas no property of type Flo..."
 * interface:
 *   signature: void sub_1418f66f0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f66f0 sub_1418f66f0 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1418f66f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1418560e0(3, "Internal error: %s: \n", "PxdShapeQueryGetFloat: ShapeQueryhas no property of type Float", a4);
    return;
}
