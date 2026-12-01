/* sub_1403aeb40 @ 0x1403aeb40
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403b0170
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e3c g_1423b8e3c read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 36, class_141a68688 slot 36, class_141a8a730 slot 36, class_141a8a9a8 slot 36, class_141a8acf0 slot 36, class_141a8afa0 slot 36, class_141a8b210 slot 36, class_141a8b488 slot 36, … (1895 in all)
 * vtable slots:
 *   slot 36 of 0x141a68418 vtable_141a68418 [code]
 *   slot 36 of 0x141a68688 vtable_141a68688 [code]
 *   slot 36 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 36 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 36 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 36 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 36 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 36 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 36 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 36 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 36 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 36 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 36 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 36 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 36 of 0x141b51718 vtable_141b51718 [code]
 *   slot 36 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403aeb40(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b0170_0; /* likely: accessed elsewhere (types.h) */

// 0x1403aeb40 sub_1403aeb40 (14 bytes)
// likely: that there is no result (heuristic)
void sub_1403aeb40(struct s_1403b0170_0 *a1)
{
    sub_1403b0170(a1, 0, *(uint32_u *)&g_1423b8e3c); return;
}
