/* sub_14126e770 @ 0x14126e770
 * source (likely, from 1 reporter call): crypto\engine\tb_rsa.c
 * 43 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e775 __chkstk
 * tail calls:
 *   sub_14127e3a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f95a08 "crypto\\engine\\tb_rsa.c"
 * globals:
 *   0x14251a7e0 g_14251a7e0 arg
 * interface:
 *   signature: i64@rax sub_14126e770()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14126e770 sub_14126e770 (43 bytes)
// likely: the result (heuristic)
uint64_t sub_14126e770(void)
{
    __chkstk();
    return sub_14127e3a0(&g_14251a7e0, 1);
}
