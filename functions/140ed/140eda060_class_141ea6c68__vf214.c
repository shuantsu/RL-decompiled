/* class_141ea6c68::vf214 @ 0x140eda060
 * name: class_141ea6c68::vf214 (vtable); C name class_141ea6c68__vf214
 * 53 bytes, 7 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ea6c68 (slot 214, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 214 of 0x141ea6c68 vtable_141ea6c68 [code]
 *   slot 214 of 0x141ea7320 vtable_141ea7320 [code]
 * interface:
 *   signature: i32@rax class_141ea6c68__vf214(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea6c68::vf212 at 0x140f2c3a0, through class_141ea6c68::vf214
 */
struct class_141ea6c68; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x298_32, f0x358_32, f0x370_32 */

// 0x140eda060 class_141ea6c68__vf214 (53 bytes)
// likely: the result (heuristic)
int32_t class_141ea6c68__vf214(struct class_141ea6c68 *this)
{
    float v1, v2;

    v1 = this->f0x358_f32;
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        return 1;
    }
    if ((this->f0x278_8 & 0x10) == 0) {
        v2 = 0.0f;
    } else {
        v2 = this->f0x298_f32;
    }
    if (!(v2 >= this->f0x370_f32)) {
        return 0;
    }
    return 1;
}
