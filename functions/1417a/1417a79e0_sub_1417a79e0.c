/* sub_1417a79e0 @ 0x1417a79e0
 * 54 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a7a0c sub_140dd6340
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x142076660 "v%u.%u.%u"
 * interface:
 *   signature: void sub_1417a79e0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a79e0 sub_1417a79e0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1417a79e0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    sub_140dd6340(a2, "v%u.%u.%u", a3 >> 24, (uint8_t)(a3 >> 16), (uint8_t)(a3 >> 8)) /* likely */;
    return;
}
