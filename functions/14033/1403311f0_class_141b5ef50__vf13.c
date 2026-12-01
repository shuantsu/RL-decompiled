/* class_141b5ef50::vf13 @ 0x1403311f0
 * name: class_141b5ef50::vf13 (vtable); C name class_141b5ef50__vf13
 * 29 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b5ef50 (slot 13, overrides sub_1402d5970; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5ef50 vtable_141b5ef50 [code]
 *   slot 13 of 0x141d66308 vtable_141d66308 [code]
 *   slot 13 of 0x141eef708 vtable_141eef708 [code]
 * interface:
 *   signature: i32@rax class_141b5ef50__vf13(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5ef50; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0xa0_32, f0xa4_32 */

// 0x1403311f0 class_141b5ef50__vf13 (29 bytes)
// likely: the result (heuristic)
int32_t class_141b5ef50__vf13(struct class_141b5ef50 *this)
{
    if (this->f0x3c_32 != 0 || this->f0xa4_32 == this->f0xa0_32) {
        return 1;
    }
    return 0;
}
