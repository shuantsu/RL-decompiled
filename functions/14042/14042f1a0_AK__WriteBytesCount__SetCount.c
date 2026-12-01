/* virtual void AK::WriteBytesCount::SetCount(int) @ 0x14042f1a0
 * name: ?SetCount@WriteBytesCount@AK@@UEAAXH@Z (symbol); C name AK__WriteBytesCount__SetCount
 * 4 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86258 slot 12, class_142070758 slot 3
 * vtable slots:
 *   slot 12 of 0x141b86258 vtable_141b86258 [code]
 *   slot 3 of 0x142070758 vtable_142070758 [code]
 * interface:
 *   signature: void AK__WriteBytesCount__SetCount(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042f1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042f1a0_0) == 12, "");

// 0x14042f1a0 AK__WriteBytesCount__SetCount (4 bytes)
void AK__WriteBytesCount__SetCount(struct s_14042f1a0_0 *a1, uint32_t a2)
{
    a1->f0x8_32 = a2;
    return;
}
