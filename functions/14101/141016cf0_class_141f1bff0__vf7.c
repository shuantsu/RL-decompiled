/* class_141f1bff0::vf7 @ 0x141016cf0
 * name: class_141f1bff0::vf7 (vtable); C name class_141f1bff0__vf7
 * 35 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * class: class_141f1bff0 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1bff0 vtable_141f1bff0 [code]
 * interface:
 *   signature: void class_141f1bff0__vf7(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bff0; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32, f0xdc_16 */

// 0x141016cf0 class_141f1bff0__vf7 (35 bytes)
void class_141f1bff0__vf7(struct class_141f1bff0 *this)
{
    if ((int16_t)this->f0xdc_16 < 1) {
        this->f0xd4_32 = 0;
        return;
    }
    this->f0xd4_32 = *(uint16_u *)&g_14238fe7c;
    return;
}
