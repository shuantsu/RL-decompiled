/* sub_1417c0940 @ 0x1417c0940
 * 37 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c095a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14255b8d8 g_14255b8d8 read 8
 *   0x14255b8e0 g_14255b8e0 read 8
 *   0x14255b900 g_14255b900 read 8
 * interface:
 *   signature: void sub_1417c0940(i64 a0@rcx (unused, likely), i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417c0940 sub_1417c0940 (37 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_1417c0940(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if (*(uint64_u *)&g_14255b8e0 != 0) {
        ((fn_t)*(uint64_u *)&g_14255b900)(*(uint64_u *)&g_14255b8d8, a2, a3, a4, 3) /* likely */;
    }
    return;
}
