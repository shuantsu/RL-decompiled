/* class_1420166a8::vf5 @ 0x141499f60
 * name: class_1420166a8::vf5 (vtable); C name class_1420166a8__vf5
 * 25 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420166a8 (slot 5, overrides class_142014750::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: i16@rax class_1420166a8__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420166a8; /* likely: a class, its layout is in types.h; fields used here: f0x52_16 */

// 0x141499f60 class_1420166a8__vf5 (25 bytes)
// likely: the result (heuristic)
int16_t class_1420166a8__vf5(struct class_1420166a8 *this, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;

    v1 = this->f0x52_16;
    v2 = ((uint32_t)v1 & 0xffffffbf) | a2;
    if (v2 != v1) {
        this->f0x52_16 = v2;
    }
    return v1;
}
