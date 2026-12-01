/* sub_1402d8ac0 @ 0x1402d8ac0
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d8ae6 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 54, class_141a68688 slot 54, class_141a8a730 slot 54, class_141a8a9a8 slot 54, class_141a8acf0 slot 54, class_141a8afa0 slot 54, class_141a8b210 slot 54, class_141a8b488 slot 54, … (1891 in all)
 * vtable slots:
 *   slot 54 of 0x141a68418 vtable_141a68418 [code]
 *   slot 54 of 0x141a68688 vtable_141a68688 [code]
 *   slot 54 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 54 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 54 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 54 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 54 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 54 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 54 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 54 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 54 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 54 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 54 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 54 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 54 of 0x141b51718 vtable_141b51718 [code]
 *   slot 54 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i64@rax sub_1402d8ac0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb3ffc, through class_141b91990::vf100
 */
struct s_1402d8ac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d8ac0_1) == 16, "");

// 0x1402d8ac0 sub_1402d8ac0 (52 bytes)
// likely: the result (heuristic)
struct s_1402d8ac0_1 *sub_1402d8ac0(uint64_t a1, struct s_1402d8ac0_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
