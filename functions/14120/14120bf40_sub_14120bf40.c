/* sub_14120bf40 @ 0x14120bf40
 * 33 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120bf45 __chkstk
 * tail calls:
 *   sub_14120bf70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14120bf40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14120bf40 sub_14120bf40 (33 bytes)
// likely: the result (heuristic)
int32_t sub_14120bf40(uint64_t a1, uint64_t a2, uint32_t a3)
{
    __chkstk();
    return sub_14120bf70(0, a1, a2, a3);
}
