/* sub_1402c4250 @ 0x1402c4250
 * 16 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422ac050 g_1422ac050 read 8
 *   0x1423b0758 g_1423b0758 read|write 4
 * interface:
 *   signature: i64@rax sub_1402c4250(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402c4250 sub_1402c4250 (16 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_1402c4250(uint64_t a1, uint64_t a2)
{
    *(uint32_u *)&g_1423b0758 = *(uint32_u *)&g_1423b0758 + 1;
    return ((fn_t)*(uint64_u *)&g_1422ac050)(a1, a2) /* likely */;
}
