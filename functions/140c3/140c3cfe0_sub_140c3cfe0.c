/* sub_140c3cfe0 @ 0x140c3cfe0
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3cff0 sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d85330 slot 86, class_141e45d90 slot 86
 * vtable slots:
 *   slot 86 of 0x141d85330 vtable_141d85330 [code]
 *   slot 86 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i64@rax sub_140c3cfe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x140c3cfe0 sub_140c3cfe0 (30 bytes)
// likely: the result (heuristic)
void *sub_140c3cfe0(void *a1, struct s_1402d3fe0_1 *a2)
{
    sub_1402d3fe0(a1 + 136, a2);
    return a1;
}
