/* sub_1411f53d0 @ 0x1411f53d0
 * source (likely, from 1 reporter call): crypto\evp\evp_enc.c
 * 37 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f53d5 __chkstk
 * tail calls:
 *   sub_1411e1a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 * interface:
 *   signature: i64@rax sub_1411f53d0()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f53d0 sub_1411f53d0 (37 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f53d0(void)
{
    __chkstk();
    return sub_1411e1a00(176);
}
