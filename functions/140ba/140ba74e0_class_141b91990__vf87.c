/* class_141b91990::vf87 @ 0x140ba74e0
 * name: class_141b91990::vf87 (vtable); C name class_141b91990__vf87
 * 51 bytes, 3 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b91990 (slot 87, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 87 of 0x141b91990 vtable_141b91990 [code]
 *   slot 87 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 87 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i8@rax class_141b91990__vf87(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x208_32, f0x420_32 */

// 0x140ba74e0 class_141b91990__vf87 (51 bytes)
// likely: the result (heuristic)
int8_t class_141b91990__vf87(struct class_141b91990 *this, uint32_t a2)
{
    if (a2 != 0) {
        this->f0x208_32 = -((int32_t)(this->f0x420_32 + 7) >> 3);
    }
    return (int32_t)(((int32_t)(this->f0x420_32 + 7) >> 3) + this->f0x208_32) < 1;
}
