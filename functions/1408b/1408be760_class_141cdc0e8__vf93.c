/* class_141cdc0e8::vf93 @ 0x1408be760
 * name: class_141cdc0e8::vf93 (vtable); C name class_141cdc0e8__vf93
 * 73 bytes, 6 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141cdc0e8 (slot 93, overrides class_141cdaf18::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: f32@xmm0 class_141cdc0e8__vf93(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cdc0e8::vf85 at 0x1408b16c2, through class_141cdc0e8::vf93
 */
struct class_141cdc0e8; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0xa8_32, f0xd8_32, f0x164_32 */

// 0x1408be760 class_141cdc0e8__vf93 (73 bytes)
// likely: the result (heuristic)
float class_141cdc0e8__vf93(struct class_141cdc0e8 *this)
{
    uint8_t v1;
    float v2, v3;

    v1 = this->f0xa8_32;
    if ((v1 & 8) == 0) {
        return this->f0x164_f32 * this->f0x98_f32;
    }
    v2 = this->f0xd8_f32;
    if ((v1 & 0x10) == 0) {
        v3 = v2;
    } else {
        v3 = 1.0f - v2;
    }
    return v3 * this->f0x98_f32 * this->f0x164_f32;
}
