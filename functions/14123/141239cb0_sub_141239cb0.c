/* sub_141239cb0 @ 0x141239cb0
 * source (likely, from 1 reporter call): crypto\engine\tb_pkmeth.c
 * 42 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239cb5 __chkstk
 * tail calls:
 *   sub_14127e3a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f874d8 "crypto\\engine\\tb_pkmeth.c"
 * globals:
 *   0x14251a700 g_14251a700 arg
 * interface:
 *   signature: i64@rax sub_141239cb0(i32 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141239cb0 sub_141239cb0 (42 bytes)
// likely: the result (heuristic)
uint64_t sub_141239cb0(uint32_t a1)
{
    __chkstk();
    return sub_14127e3a0(&g_14251a700, a1);
}
