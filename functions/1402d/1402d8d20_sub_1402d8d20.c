/* sub_1402d8d20 @ 0x1402d8d20
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d8d3c sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 62, class_141a68688 slot 62, class_141a8a730 slot 62, class_141a8a9a8 slot 62, class_141a8acf0 slot 62, class_141a8afa0 slot 62, class_141a8b210 slot 62, class_141a8b488 slot 62, … (1893 in all)
 * vtable slots:
 *   slot 62 of 0x141a68418 vtable_141a68418 [code]
 *   slot 62 of 0x141a68688 vtable_141a68688 [code]
 *   slot 62 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 62 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 62 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 62 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 62 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 62 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 62 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 62 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 62 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 62 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 62 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 62 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 62 of 0x141b51718 vtable_141b51718 [code]
 *   slot 62 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i64@rax sub_1402d8d20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x1402d8d20 sub_1402d8d20 (42 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *sub_1402d8d20(uint64_t a1, struct s_1403adf90_0 *a2)
{
    sub_1403a6150(a2, &g_141a682c0, 1);
    return a2;
}
