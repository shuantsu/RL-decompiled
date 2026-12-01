/* sub_14128dd30 @ 0x14128dd30
 * 90 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128dd35 __chkstk
 *   0x14128dd6e sub_140069440
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14239e510 g_14239e510 addr
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i64@rax sub_14128dd30()  [parameters proven; result likely]
 *   summary: reads {rbx, rbp, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14128dd30 sub_14128dd30 (90 bytes)
// likely: the result (heuristic)
uint64_t sub_14128dd30(void)
{
    __chkstk();
    if ((*(uint32_u *)&g_14255ce34 & 0x2000000) != 0) {
        if ((uint32_t)sub_140069440(0, 0, 0, 0, 0, 0, 0) != 0) {
            return (uint64_t)&g_14239e510;
        }
    }
    return 0;
}
