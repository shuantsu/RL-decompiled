/* class_14207a2e8::vf2 @ 0x1417da8a0
 * name: class_14207a2e8::vf2 (vtable); C name class_14207a2e8__vf2
 * 95 bytes, 9 blocks, 33 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a2e8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14207a2e8 vtable_14207a2e8 [code]
 * interface:
 *   signature: i64@rax class_14207a2e8__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a2e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32 */

// 0x1417da8a0 class_14207a2e8__vf2 (95 bytes)
// likely: the result (heuristic)
uint64_t class_14207a2e8__vf2(struct class_14207a2e8 *this)
{
    float v1;
    uint32_t v2;

    v1 = this->f0x8_f32;
    if (!(v1 > 0.0f)) {
        return 0;
    }
    if (v1 >= this->f0x10_f32) {
        return 0;
    }
    if (0.0f >= this->f0xc_f32) {
        return 0;
    }
    if (!(0.0f >= this->f0x14_f32)) {
        v2 = 0.0f > this->f0x18_f32 ? (uint32_t)5 : 0;
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
    }
    return 0;
}
