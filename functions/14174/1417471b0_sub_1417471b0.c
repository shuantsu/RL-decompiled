/* sub_1417471b0 @ 0x1417471b0
 * 28 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417471c0 sub_141748260
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i8@rax sub_1417471b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417471b0 sub_1417471b0 (28 bytes)
// likely: the result (heuristic)
int8_t sub_1417471b0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    sub_141748260(2, a2, a3, 0, a1);
    return 0;
}
