/* class_141b8be28::vf104 @ 0x1404b2610
 * name: class_141b8be28::vf104 (vtable); C name class_141b8be28__vf104
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8be28 (slot 104, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 104 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 104 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 104 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 104 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 104 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 104 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 104 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 104 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 104 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 104 of 0x141e71878 vtable_141e71878 [code]
 *   slot 104 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: i8@rax class_141b8be28__vf104(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x158_64 */

// 0x1404b2610 class_141b8be28__vf104 (13 bytes)
// likely: the result (heuristic)
int8_t class_141b8be28__vf104(struct class_141b8be28 *this)
{
    return this->f0x158_64 != 0;
}
