/* sub_1413bc810 @ 0x1413bc810
 * 30 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc820 sub_14137a7e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200fcb0 slot 1, class_142012fc0 slot 1
 * vtable slots:
 *   slot 1 of 0x14200fcb0 vtable_14200fcb0 [code]
 *   slot 1 of 0x142012fc0 vtable_142012fc0 [code]
 * interface:
 *   signature: i64@rax sub_1413bc810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137a7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bc810 sub_1413bc810 (30 bytes)
// likely: the result (heuristic)
struct s_14137a7e0_0 *sub_1413bc810(void *a1, struct s_14137a7e0_0 *a2)
{
    sub_14137a7e0(a2, a1 + 40);
    return a2;
}
