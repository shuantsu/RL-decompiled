/* sub_14030f780 @ 0x14030f780
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b51bb0 slot 11, class_141d60e48 slot 5, class_141dfaab0 slot 19, class_142008a50 slot 19, class_1420133e0 slot 66
 * vtable slots:
 *   slot 11 of 0x141b51bb0 vtable_141b51bb0 [code]
 *   slot 5 of 0x141d60e48 vtable_141d60e48 [code]
 *   slot 19 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 19 of 0x142008a50 vtable_142008a50 [code]
 *   slot 66 of 0x1420133e0 vtable_1420133e0 [code]
 * interface:
 *   signature: i64@rax sub_14030f780(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf26_off496 at 0x1403861c9, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf25_off496 at 0x140386219, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x14038690c, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x140386929, through class_141a681c8::vf11
 * virtual caller (likely): class_142008a50::vf6 at 0x14136ca17, through class_142008a50::vf19
 */
struct s_14030f780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f780_0) == 152, "");

// 0x14030f780 sub_14030f780 (8 bytes)
// likely: the result (heuristic)
void *sub_14030f780(struct s_14030f780_0 *a1)
{
    return (void *)a1->f0x90_64;
}
