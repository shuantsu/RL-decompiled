/* class_141f1bf60::vf7 @ 0x141016ca0
 * name: class_141f1bf60::vf7 (vtable); C name class_141f1bf60__vf7
 * 77 bytes, 4 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 * class: class_141f1bf60 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1bf60 vtable_141f1bf60 [code]
 * interface:
 *   signature: void class_141f1bf60__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bf60; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32, f0xdc_16, f0x108_32 */

// 0x141016ca0 class_141f1bf60__vf7 (77 bytes)
// likely: that there is no result (heuristic)
void class_141f1bf60__vf7(struct class_141f1bf60 *this)
{
    uint16_t v1;

    if ((int16_t)this->f0xdc_16 >= 1) {
        v1 = *(uint16_u *)&g_14238fe7c;
        if (!((float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 / as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) * 0.25f >= this->f0x108_f32)) {
            this->f0xd4_32 = v1;
            return;
        }
    }
    this->f0xd4_32 = 0;
    return;
}
