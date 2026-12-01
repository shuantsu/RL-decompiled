/* sub_14122e060 @ 0x14122e060
 * 31 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e065 __chkstk
 * tail calls:
 *   _strnicmp_l (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a448 g_14251a448 read 8
 * interface:
 *   signature: i64@rax sub_14122e060(i64 a0@rcx (likely))  [parameters likely, at least these (a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122e060 sub_14122e060 (31 bytes)
// likely: the result; parameter a1 (heuristic)
uint64_t sub_14122e060(uint64_t a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    __chkstk();
    return _strnicmp_l(a1, rdx, r8, *(uint64_u *)&g_14251a448) /* likely */;
}
