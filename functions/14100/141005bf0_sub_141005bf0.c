/* sub_141005bf0 @ 0x141005bf0
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 4, class_141f17a40 slot 4, class_141f1a790 slot 4, class_141f1b9b0 slot 4, class_141f1c5e8 slot 4, class_141f1c930 slot 4, class_141f1dd40 slot 4, class_141f1e098 slot 4, … (34 in all)
 * vtable slots:
 *   slot 4 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 4 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 4 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 4 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 4 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 4 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 4 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 4 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 4 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 4 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 4 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 4 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 4 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 4 of 0x141f20220 vtable_141f20220 [code]
 *   slot 4 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 4 of 0x141f22528 vtable_141f22528 [code]
 * interface:
 *   signature: void sub_141005bf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141005bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005bf0_0) == 120, "");

// 0x141005bf0 sub_141005bf0 (5 bytes)
void sub_141005bf0(struct s_141005bf0_0 *a1, uint64_t a2)
{
    a1->f0x70_64 = a2;
    return;
}
