/* sub_14121ce80 @ 0x14121ce80
 * source (likely, from 1 reporter call): crypto\evp\m_sigver.c:23
 * contains code of (likely; no name: none is this function's alone): update (crypto\evp\m_sigver.c:23)
 * 66 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ce85 __chkstk
 *   0x14121ce8d sub_1411f1920
 *   0x14121cea5 sub_1411f1a40
 *   0x14121ceb6 sub_1411f1b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f849f0 "update"
 *   0x141f849f8 "crypto\\evp\\m_sigver.c"
 * interface:
 *   signature: i32@rax sub_14121ce80()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14121ce80 sub_14121ce80 (66 bytes)
// likely: the result (heuristic)
int32_t sub_14121ce80(void)
{
    __chkstk();
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\m_sigver.c", 23, "update");
    sub_1411f1b40(6, 177, 0) /* likely */;
    return 0;
}
