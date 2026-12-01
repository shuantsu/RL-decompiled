/* class_141cdaf18::vf93 @ 0x1408be720
 * name: class_141cdaf18::vf93 (vtable); C name class_141cdaf18__vf93
 * 64 bytes, 5 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141cdaf18 (slot 93, introduced; also inherited by 14 classes)
 * vtable slots:
 *   slot 93 of 0x141cdaf18 vtable_141cdaf18 [code]
 *   slot 93 of 0x141cdb210 vtable_141cdb210 [code]
 *   slot 93 of 0x141cdb508 vtable_141cdb508 [code]
 *   slot 93 of 0x141cdb800 vtable_141cdb800 [code]
 *   slot 93 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 93 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 *   slot 93 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 93 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 93 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 93 of 0x141cdccd8 vtable_141cdccd8 [code]
 *   slot 93 of 0x141cdcfd0 vtable_141cdcfd0 [code]
 *   slot 93 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 93 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 93 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 *   slot 93 of 0x141ee3fe8 vtable_141ee3fe8 [code]
 * interface:
 *   signature: f32@xmm0 class_141cdaf18__vf93(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cdbaf8::vf85 at 0x1408af6c5, through class_141cdbaf8::vf93
 * virtual caller (likely): class_141cdbaf8::vf85 at 0x1408afe83, through class_141cdbaf8::vf93
 */
struct class_141cdaf18; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0xa8_32, f0xd8_32 */

// 0x1408be720 class_141cdaf18__vf93 (64 bytes)
// likely: the result (heuristic)
float class_141cdaf18__vf93(struct class_141cdaf18 *this)
{
    uint8_t v1;
    float v2;

    v1 = this->f0xa8_32;
    if ((v1 & 8) == 0) {
        return this->f0x98_f32;
    }
    v2 = this->f0xd8_f32;
    if ((v1 & 0x10) == 0) {
        return v2 * this->f0x98_f32;
    }
    return (1.0f - v2) * this->f0x98_f32;
}
