/* sub_1412fd320 @ 0x1412fd320
 * 88 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fd325 __chkstk
 *   0x1412fd35e sub_140069440
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_1412fd320()  [parameters proven; result likely]
 *   summary: reads {rbx, rbp, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412fd320 sub_1412fd320 (88 bytes)
// likely: the result (heuristic)
int32_t sub_1412fd320(void)
{
    __chkstk();
    if ((*(uint32_u *)&g_14255ce34 & 0x2000000) != 0) {
        if ((uint32_t)sub_140069440(0, 0, 0, 0, 0, 0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}
