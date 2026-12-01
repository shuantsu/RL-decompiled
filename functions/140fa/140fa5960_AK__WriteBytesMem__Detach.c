/* virtual unsigned char* AK::WriteBytesMem::Detach(void) @ 0x140fa5960
 * name: ?Detach@WriteBytesMem@AK@@UEAAPEAEXZ (symbol); C name AK__WriteBytesMem__Detach
 * 17 bytes, 1 blocks, 6 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f173a8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f173a8 vtable_141f173a8 [code]
 * interface:
 *   signature: i64@rax AK__WriteBytesMem__Detach(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f173a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32 */

// 0x140fa5960 AK__WriteBytesMem__Detach (17 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *AK__WriteBytesMem__Detach(struct class_141f173a8 *this)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    this->f0x18_32 = 0;
    return v1;
}
