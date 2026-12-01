/* sub_140453ee0 @ 0x140453ee0
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453ef1 sub_1404fe900
 * tail calls:
 *   sub_1409bcdd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93030 slot 11, class_141d23758 slot 11, class_141d237d0 slot 11
 * vtable slots:
 *   slot 11 of 0x141b93030 vtable_141b93030 [code]
 *   slot 11 of 0x141d23758 vtable_141d23758 [code]
 *   slot 11 of 0x141d237d0 vtable_141d237d0 [code]
 * interface:
 *   signature: void sub_140453ee0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bcdd0_1; /* likely: accessed elsewhere (types.h) */

// 0x140453ee0 sub_140453ee0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_140453ee0(void *a1, uint64_t a2)
{
    sub_1409bcdd0(a1 + 336, sub_1404fe900(a2, 0)); return;
}
