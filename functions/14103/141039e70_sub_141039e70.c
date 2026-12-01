/* sub_141039e70 @ 0x141039e70
 * 43 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039e8c sub_141035ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 20, class_141f1d380 slot 20
 * vtable slots:
 *   slot 20 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 20 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_141039e70(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141039e70 sub_141039e70 (43 bytes)
// likely: the result (heuristic)
int32_t sub_141039e70(uint64_t a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    sub_141035ad0(a2, a3, a4, a5, a6);
    return 1;
}
