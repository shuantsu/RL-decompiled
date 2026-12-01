/* sub_1412ffca0 @ 0x1412ffca0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_null.c
 * 55 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ffca5 __chkstk
 *   0x1412ffcad sub_14028edf0
 * tail calls:
 *   sub_1411e1a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fe07e0 "providers\\implementations\\ciphers\\cipher_null.c"
 * interface:
 *   signature: i64@rax sub_1412ffca0()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ffca0 sub_1412ffca0 (55 bytes)
// likely: the result (heuristic)
uint64_t sub_1412ffca0(void)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        return sub_1411e1a00(24);
    }
    return 0;
}
