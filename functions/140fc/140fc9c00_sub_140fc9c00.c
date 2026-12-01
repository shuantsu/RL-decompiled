/* sub_140fc9c00 @ 0x140fc9c00
 * 53 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc9c2b sub_140fc7400
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_140fc9c00(i32 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r12, r15, xmm2, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc9c00 sub_140fc9c00 (53 bytes)
// likely: that there is no result (heuristic)
void sub_140fc9c00(uint32_t a1, uint32_t a2, uint128_t a3, uint64_t a4)
{
    sub_140fc7400(0.0, 0.0, 0.0, a3, 0, a1, a2, a4, 0);
    return;
}
