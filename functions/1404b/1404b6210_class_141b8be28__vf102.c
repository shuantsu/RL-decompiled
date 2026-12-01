/* class_141b8be28::vf102 @ 0x1404b6210
 * name: class_141b8be28::vf102 (vtable); C name class_141b8be28__vf102
 * 40 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8be28 (slot 102, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 102 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 102 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 102 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 102 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 102 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 102 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 102 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 102 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 102 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 102 of 0x141e71878 vtable_141e71878 [code]
 *   slot 102 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: i32@rax class_141b8be28__vf102(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf99 at 0x1404ba3ed, through class_141b8be28::vf102
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x170_8 */

// 0x1404b6210 class_141b8be28__vf102 (40 bytes)
// likely: the result (heuristic)
int32_t class_141b8be28__vf102(struct class_141b8be28 *this)
{
    uint32_t v1, v2;

    v1 = this->f0x160_32 & 0x60e;
    if (v1 != 14) {
        v2 = 0;
    } else {
        v2 = (this->f0x170_8 & (uint8_t)v1) == 14;
    }
    return v2;
}
