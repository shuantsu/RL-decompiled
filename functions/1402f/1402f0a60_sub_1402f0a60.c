/* sub_1402f0a60 @ 0x1402f0a60
 * 12 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8acf0 slot 83, class_141c13d48 slot 4, class_141c19050 slot 4, class_141c19850 slot 4, class_141c53a00 slot 87, class_141c53a00 slot 88, class_141ed8fa8 slot 4, class_1420931d0 slot 70, … (61 in all)
 * vtable slots:
 *   slot 83 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 4 of 0x141c144f8 vtable_141c144f8 [code]
 *   slot 4 of 0x141c19800 vtable_141c19800 [code]
 *   slot 4 of 0x141c1a000 vtable_141c1a000 [code]
 *   slot 87 of 0x141c53a00 vtable_141c53a00 [code]
 *   slot 88 of 0x141c53a00 vtable_141c53a00 [code]
 *   slot 4 of 0x141ed9758 vtable_141ed9758 [code]
 *   slot 70 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 116 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 117 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 73 of 0x142093a48 vtable_142093a48 [code]
 *   slot 74 of 0x142093a48 vtable_142093a48 [code]
 *   slot 75 of 0x142093a48 vtable_142093a48 [code]
 *   slot 70 of 0x142094140 vtable_142094140 [code]
 *   slot 116 of 0x142094140 vtable_142094140 [code]
 *   slot 117 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i64@rax sub_1402f0a60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8acf0::vf82 at 0x1402f1992, through class_141a8acf0::vf83
 */
struct s_1402f0a60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f0a60_1) == 12, "");

// 0x1402f0a60 sub_1402f0a60 (12 bytes)
// likely: the result (heuristic)
struct s_1402f0a60_1 *sub_1402f0a60(uint64_t a1, struct s_1402f0a60_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
