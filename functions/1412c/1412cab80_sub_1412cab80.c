/* sub_1412cab80 @ 0x1412cab80
 * source (likely, from 1 reporter call): crypto\sparse_array.c
 * 36 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cab85 __chkstk
 * tail calls:
 *   sub_1411e1a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc4a08 "crypto\\sparse_array.c"
 * interface:
 *   signature: i64@rax sub_1412cab80()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412cab80 sub_1412cab80 (36 bytes)
// likely: the result (heuristic)
uint64_t sub_1412cab80(void)
{
    __chkstk();
    return sub_1411e1a00(32);
}
