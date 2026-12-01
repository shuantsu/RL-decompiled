/* virtual void AK::WriteBytesMem::SetCount(int) @ 0x1403ec180
 * name: ?SetCount@WriteBytesMem@AK@@UEAAXH@Z (symbol); C name AK__WriteBytesMem__SetCount
 * 4 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7c260 slot 2, class_141c99cd0 slot 1, class_141ca2768 slot 1, class_141f173a8 slot 3
 * vtable slots:
 *   slot 2 of 0x141b7c260 vtable_141b7c260 [code]
 *   slot 1 of 0x141c99cd0 vtable_141c99cd0 [code]
 *   slot 1 of 0x141ca2768 vtable_141ca2768 [code]
 *   slot 3 of 0x141f173a8 vtable_141f173a8 [code]
 * interface:
 *   signature: void AK__WriteBytesMem__SetCount(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c99cd0::~class_141c99cd0 at 0x14077a0aa, through class_141c99cd0::vf1 (vf1_SetCount)
 * virtual caller (likely): class_141ca2768::~class_141ca2768 at 0x14079f44a, through class_141ca2768::vf1 (vf1_SetCount)
 * virtual caller (likely): sub_1407dd3a0 at 0x1407dd64d, through class_141c99cd0::vf1 (vf1_SetCount)
 * virtual caller (likely): sub_1407dd860 at 0x1407ddb5d, through class_141c99cd0::vf1 (vf1_SetCount)
 */
struct s_1403ec180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec180_0) == 28, "");

// 0x1403ec180 AK__WriteBytesMem__SetCount (4 bytes)
void AK__WriteBytesMem__SetCount(struct s_1403ec180_0 *a1, uint32_t a2)
{
    a1->f0x18_32 = a2;
    return;
}
