/* class_141a8bc00::vf108 @ 0x1402ef390
 * name: class_141a8bc00::vf108 (vtable); C name class_141a8bc00__vf108
 * 8 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a8bc00 (slot 108, introduced; also inherited by 15 classes)
 * vtable slots:
 *   slot 108 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 108 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 108 of 0x141b54fb8 vtable_141b54fb8 [code]
 *   slot 108 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 108 of 0x141b69c40 vtable_141b69c40 [code]
 *   slot 108 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 108 of 0x141b769c8 vtable_141b769c8 [code]
 *   slot 108 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 108 of 0x141b770a8 vtable_141b770a8 [code]
 *   slot 108 of 0x141b77418 vtable_141b77418 [code]
 *   slot 108 of 0x141b77788 vtable_141b77788 [code]
 *   slot 108 of 0x141b77af8 vtable_141b77af8 [code]
 *   slot 108 of 0x141b77e68 vtable_141b77e68 [code]
 *   slot 108 of 0x141b781d8 vtable_141b781d8 [code]
 *   slot 108 of 0x141b78548 vtable_141b78548 [code]
 *   slot 108 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: i32@rax class_141a8bc00__vf108(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32 */

// 0x1402ef390 class_141a8bc00__vf108 (8 bytes)
// likely: the result (heuristic)
int32_t class_141a8bc00__vf108(struct class_141a8bc00 *this)
{
    return this->f0x74_32 * this->f0x70_32;
}
