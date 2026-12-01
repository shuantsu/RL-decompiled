/* sub_141394a10 @ 0x141394a10
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141394a23 sub_141374040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d4a8 slot 20, class_14200d570 slot 20
 * vtable slots:
 *   slot 20 of 0x14200d4a8 vtable_14200d4a8 [code]
 *   slot 20 of 0x14200d570 vtable_14200d570 [code]
 * interface:
 *   signature: i64@rax sub_141394a10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141394a10 sub_141394a10 (33 bytes)
// likely: the result (heuristic)
void *sub_141394a10(uint64_t a1, void *a2)
{
    sub_141374040(a2, &g_141f45ceb);
    return a2;
}
