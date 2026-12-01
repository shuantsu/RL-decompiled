/* sub_141228aa0 @ 0x141228aa0
 * source (likely, from 1 reporter call): crypto\engine\tb_digest.c
 * 42 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228aa5 __chkstk
 * tail calls:
 *   sub_14127e3a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f85440 "crypto\\engine\\tb_digest.c"
 * globals:
 *   0x14251a3d0 g_14251a3d0 arg
 * interface:
 *   signature: i64@rax sub_141228aa0(i32 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141228aa0 sub_141228aa0 (42 bytes)
// likely: the result (heuristic)
uint64_t sub_141228aa0(uint32_t a1)
{
    __chkstk();
    return sub_14127e3a0(&g_14251a3d0, a1);
}
