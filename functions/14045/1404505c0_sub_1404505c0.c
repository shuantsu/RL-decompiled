/* sub_1404505c0 @ 0x1404505c0
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b90b88 slot 4, class_141b93f48 slot 4, class_141be2808 slot 4, class_141be2980 slot 4, class_141bfed80 slot 95, class_141bff0d8 slot 95, class_141bff630 slot 4, class_141bff830 slot 4, … (12 in all)
 * vtable slots:
 *   slot 4 of 0x141b90b88 vtable_141b90b88 [code]
 *   slot 4 of 0x141b93f48 vtable_141b93f48 [code]
 *   slot 4 of 0x141be2808 vtable_141be2808 [code]
 *   slot 4 of 0x141be2980 vtable_141be2980 [code]
 *   slot 95 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 95 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 4 of 0x141bff630 vtable_141bff630 [code]
 *   slot 4 of 0x141bff830 vtable_141bff830 [code]
 *   slot 4 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 4 of 0x141c023d0 vtable_141c023d0 [code]
 *   slot 36 of 0x141d283c0 vtable_141d283c0 [code]
 *   slot 4 of 0x141ef0b30 vtable_141ef0b30 [code]
 * interface:
 *   signature: i64@rax sub_1404505c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404505c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404505c0_1) == 16, "");

// 0x1404505c0 sub_1404505c0 (17 bytes)
// likely: the result (heuristic)
struct s_1404505c0_1 *sub_1404505c0(uint64_t a1, struct s_1404505c0_1 *a2)
{
    a2->f0x8_64 = 0x3f800000;
    a2->f0x0_64 = 0;
    return a2;
}
