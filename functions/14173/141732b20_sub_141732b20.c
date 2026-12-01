/* sub_141732b20 @ 0x141732b20
 * 75 bytes, 7 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141732b38 sub_141731af0
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a9ab8 g_1423a9ab8 read 8
 *   0x1423a9b04 g_1423a9b04 read 4
 *   0x1423a9b60 g_1423a9b60 read 8
 *   0x1423a9b78 g_1423a9b78 write 4
 * interface:
 *   signature: void sub_141732b20()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141732b20 sub_141732b20 (75 bytes)
// likely: that there is no result (heuristic)
void sub_141732b20(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_1423a9b04 == 0 && *(uint64_u *)&g_1423a9b60 == 0) {
        sub_141731af0();
    }
    v1 = *(uint64_u *)&g_1423a9ab8;
    if (v1 != 0) {
        if (v1 != (uint64_t)sub_141732b20) {
            ((fn_t)v1)(sub_141732b20) /* likely */; return;
        }
    }
    *(uint32_u *)&g_1423a9b78 = 1;
    return;
}
