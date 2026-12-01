/* sub_14027f640 @ 0x14027f640
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 11, class_141a60df0 slot 11, class_141a61930 slot 11, class_141a61ba8 slot 11, class_141a61ca0 slot 11, class_1420a2590 slot 57
 * vtable slots:
 *   slot 11 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 11 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 11 of 0x141a61930 vtable_141a61930 [code]
 *   slot 11 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 11 of 0x141a61ca0 vtable_141a61ca0 [code]
 *   slot 57 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void sub_14027f640(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm1}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027f640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f640_0) == 68, "");

// 0x14027f640 sub_14027f640 (6 bytes)
void sub_14027f640(struct s_14027f640_0 *a1, float a2)
{
    a1->f0x40_32 = as_u32(a2);
    return;
}
