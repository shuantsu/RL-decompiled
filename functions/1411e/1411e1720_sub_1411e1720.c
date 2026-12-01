/* sub_1411e1720 @ 0x1411e1720
 * 50 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e1725 __chkstk
 * tail calls:
 *   (through a pointer)
 *   free (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239d0d8 g_14239d0d8 read 8
 * interface:
 *   signature: void sub_1411e1720()  [parameters likely, at least these (a tail call may also read rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e1720 sub_1411e1720 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1411e1720(void)
{
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)&g_14239d0d8;
    if (v1 == (uint64_t)sub_1411e1720) {
        free(rcx, rdx, r8, sub_1411e1720) /* likely */; return;
    }
    ((fn_t)v1)(rcx, rdx, r8, sub_1411e1720) /* likely */; return;
}
