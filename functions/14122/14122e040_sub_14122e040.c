/* sub_14122e040 @ 0x14122e040
 * 31 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e045 __chkstk
 * tail calls:
 *   _stricmp_l (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a448 g_14251a448 read 8
 * interface:
 *   signature: i64@rax sub_14122e040()  [parameters likely, at least these (a tail call may also read rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122e040 sub_14122e040 (31 bytes)
// likely: the result (heuristic)
uint64_t sub_14122e040(void)
{
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry

    __chkstk();
    return _stricmp_l(rcx, rdx, *(uint64_u *)&g_14251a448) /* likely */;
}
