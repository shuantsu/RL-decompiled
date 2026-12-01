/* virtual void AK::WriteBytesMem::Clear(void) @ 0x140fa5950
 * name: ?Clear@WriteBytesMem@AK@@UEAAXXZ (symbol); C name AK__WriteBytesMem__Clear
 * 8 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f173a8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f173a8 vtable_141f173a8 [code]
 * interface:
 *   signature: void AK__WriteBytesMem__Clear(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f173a8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x140fa5950 AK__WriteBytesMem__Clear (8 bytes)
void AK__WriteBytesMem__Clear(struct class_141f173a8 *this)
{
    this->f0x18_32 = 0;
    return;
}
