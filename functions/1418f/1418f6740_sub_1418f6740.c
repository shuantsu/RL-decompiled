/* sub_1418f6740 @ 0x1418f6740
 * 35 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6757 sub_1418560e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a15d0 "PxdShapeQueryGetInt: ShapeQueryhas no property of type Int"
 * interface:
 *   signature: i32@rax sub_1418f6740(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f6740 sub_1418f6740 (35 bytes)
// likely: the result (heuristic)
int32_t sub_1418f6740(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1418560e0(3, "Internal error: %s: \n", "PxdShapeQueryGetInt: ShapeQueryhas no property of type Int", a4);
    return 0;
}
