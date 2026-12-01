/* sub_1402abc70 @ 0x1402abc70
 * 13 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60df0 slot 17, class_141b90b88 slot 17, class_141be2808 slot 17, class_141be2980 slot 17, class_141be3310 slot 17, class_141bff630 slot 17, class_141bff830 slot 17, class_141c022d8 slot 17, … (79 in all)
 * vtable slots:
 *   slot 17 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 17 of 0x141b90b88 vtable_141b90b88 [code]
 *   slot 17 of 0x141be2808 vtable_141be2808 [code]
 *   slot 17 of 0x141be2980 vtable_141be2980 [code]
 *   slot 17 of 0x141be3310 vtable_141be3310 [code]
 *   slot 17 of 0x141bff630 vtable_141bff630 [code]
 *   slot 17 of 0x141bff830 vtable_141bff830 [code]
 *   slot 17 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 17 of 0x141c023d0 vtable_141c023d0 [code]
 *   slot 4 of 0x141d26ad0 vtable_141d26ad0 [code]
 *   slot 4 of 0x141d26b08 vtable_141d26b08 [code]
 *   slot 17 of 0x141ef0b30 vtable_141ef0b30 [code]
 *   slot 11 of 0x14200d918 vtable_14200d918 [code]
 *   slot 13 of 0x14200d918 vtable_14200d918 [code]
 *   slot 8 of 0x14200f3f8 vtable_14200f3f8 [code]
 *   slot 10 of 0x14200f3f8 vtable_14200f3f8 [code]
 * interface:
 *   signature: i64@rax sub_1402abc70(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60df0::vf16 at 0x1402ab696, through class_141a60df0::vf17 (vf17__purecall)
 * virtual caller (likely): class_1420107d0::vf48 at 0x1413cbc0c, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf46 at 0x1413cc7cc, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce2a0, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfee7, through class_1420107d0::vf62
 * virtual caller (likely): class_142010d80::vf94 at 0x1413d2128, through class_142010d80::vf62
 * virtual caller (likely): class_1420115c0::vf5 at 0x1413d9df3, through class_1420115c0::vf6
 */
struct s_1402abc70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abc70_1) == 16, "");

// 0x1402abc70 sub_1402abc70 (13 bytes)
// likely: the result (heuristic)
struct s_1402abc70_1 *sub_1402abc70(uint64_t a1, struct s_1402abc70_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
