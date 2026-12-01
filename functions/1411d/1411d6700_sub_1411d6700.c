/* sub_1411d6700 @ 0x1411d6700
 * source (likely, from 1 reporter call): ssl\ssl_conf.c
 * 40 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d6705 __chkstk
 * tail calls:
 *   sub_1411e1a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f63ce0 "ssl\\ssl_conf.c"
 * interface:
 *   signature: i64@rax sub_1411d6700()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411d6700 sub_1411d6700 (40 bytes)
// likely: the result (heuristic)
uint64_t sub_1411d6700(void)
{
    __chkstk();
    return sub_1411e1a00(176);
}
