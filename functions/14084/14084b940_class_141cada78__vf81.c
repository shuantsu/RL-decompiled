/* class_141cada78::vf81 @ 0x14084b940
 * name: class_141cada78::vf81 (vtable); C name class_141cada78__vf81
 * 14 bytes, 3 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cada78 (slot 81, overrides class_141cad7e8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141cada78 vtable_141cada78 [code]
 * interface:
 *   signature: void class_141cada78__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cada78; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x84_8 */

// 0x14084b940 class_141cada78__vf81 (14 bytes)
void class_141cada78__vf81(struct class_141cada78 *this, uint64_t a2)
{
    if ((this->f0x84_8 & 1) != 0) {
        this->f0x68_64 = a2;
    }
    return;
}
