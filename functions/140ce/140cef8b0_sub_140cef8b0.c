/* sub_140cef8b0 @ 0x140cef8b0
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dff730 slot 2, class_141f176f8 slot 17, class_141f17a40 slot 17, class_141f1a370 slot 2, class_141f1a790 slot 17, class_141f1b9b0 slot 17, class_141f1c0b8 slot 17, class_141f1c188 slot 17, … (30 in all)
 * vtable slots:
 *   slot 2 of 0x141dff730 vtable_141dff730 [code]
 *   slot 17 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 17 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 2 of 0x141f1a370 vtable_141f1a370 [code]
 *   slot 17 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 17 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 17 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 17 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 17 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 17 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 17 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 17 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 17 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 26 of 0x141f1d9b0 vtable_141f1d9b0 [code]
 *   slot 17 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 17 of 0x141f1e928 vtable_141f1e928 [code]
 * interface:
 *   signature: i8@rax sub_140cef8b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032b33, through class_141f1ced8::vf17 (vf17__purecall)
 */
struct s_140cef8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef8b0_0) == 24, "");

// 0x140cef8b0 sub_140cef8b0 (9 bytes)
// likely: the result (heuristic)
int8_t sub_140cef8b0(struct s_140cef8b0_0 *a1)
{
    return a1->f0x10_64 != 0;
}
