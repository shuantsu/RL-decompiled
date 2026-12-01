/* sub_14030f790 @ 0x14030f790
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b51998 slot 12, class_141b51a90 slot 11, class_141d39090 slot 8, class_141d39128 slot 8, class_141d391c0 slot 8, class_141e42290 slot 7, class_14200e958 slot 26
 * vtable slots:
 *   slot 12 of 0x141b51998 vtable_141b51998 [code]
 *   slot 11 of 0x141b51a90 vtable_141b51a90 [code]
 *   slot 8 of 0x141d39090 vtable_141d39090 [code]
 *   slot 8 of 0x141d39128 vtable_141d39128 [code]
 *   slot 8 of 0x141d391c0 vtable_141d391c0 [code]
 *   slot 7 of 0x141e422a8 vtable_141e422a8 [code]
 *   slot 26 of 0x14200e958 vtable_14200e958 [code]
 * interface:
 *   signature: i64@rax sub_14030f790(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf26_off496 at 0x1403861c9, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf25_off496 at 0x140386219, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x14038690c, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x140386929, through class_141a681c8::vf11
 * virtual caller (likely): class_141d2e8d8::vf13 at 0x140b35a07, through class_141d2e8d8::vf8 (vf8__purecall)
 */
struct s_14030f790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f790_0) == 192, "");

// 0x14030f790 sub_14030f790 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_14030f790(struct s_14030f790_0 *a1)
{
    return a1->f0xb8_64;
}
