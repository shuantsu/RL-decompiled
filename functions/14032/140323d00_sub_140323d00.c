/* sub_140323d00 @ 0x140323d00
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b55e78 slot 11, class_141b56160 slot 11, class_142010d80 slot 67, class_142011168 slot 67, class_142011a40 slot 67, class_1420159c0 slot 67, class_142052d08 slot 67, class_142053880 slot 67, … (10 in all)
 * vtable slots:
 *   slot 11 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 11 of 0x141b56160 vtable_141b56160 [code]
 *   slot 67 of 0x142010d80 vtable_142010d80 [code]
 *   slot 67 of 0x142011168 vtable_142011168 [code]
 *   slot 67 of 0x142011a40 vtable_142011a40 [code]
 *   slot 67 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 67 of 0x142052d08 vtable_142052d08 [code]
 *   slot 67 of 0x142053880 vtable_142053880 [code]
 *   slot 67 of 0x142053f30 vtable_142053f30 [code]
 *   slot 67 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax sub_140323d00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf26_off496 at 0x1403861c9, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf25_off496 at 0x140386219, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x14038690c, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x140386929, through class_141a681c8::vf11
 * virtual caller (likely): sub_14038a6f0 at 0x14038a805, through class_141b56160::vf11
 * virtual caller (likely): sub_14038a6f0 at 0x14038aa25, through class_141b56160::vf11
 */
struct s_140323d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323d00_0) == 184, "");

// 0x140323d00 sub_140323d00 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140323d00(struct s_140323d00_0 *a1)
{
    return a1->f0xb0_64;
}
