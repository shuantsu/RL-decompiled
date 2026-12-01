/* class_141a8bc00::vf100 @ 0x1403d6380
 * name: class_141a8bc00::vf100 (vtable); C name class_141a8bc00__vf100
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a8bc00 (slot 100, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 100 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 100 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 100 of 0x141b54c48 vtable_141b54c48 [code]
 *   slot 100 of 0x141b698d0 vtable_141b698d0 [code]
 *   slot 100 of 0x141b69c40 vtable_141b69c40 [code]
 *   slot 100 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 100 of 0x141b769c8 vtable_141b769c8 [code]
 *   slot 100 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 100 of 0x141b770a8 vtable_141b770a8 [code]
 *   slot 100 of 0x141b77418 vtable_141b77418 [code]
 *   slot 100 of 0x141b77788 vtable_141b77788 [code]
 *   slot 100 of 0x141b77af8 vtable_141b77af8 [code]
 *   slot 100 of 0x141b77e68 vtable_141b77e68 [code]
 *   slot 100 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: i32@rax class_141a8bc00__vf100(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8c1a8::vf97 at 0x1403c8518, through class_141a8c1a8::vf100
 * virtual caller (likely): class_141b769c8::vf97 at 0x1403c8551, through class_141b769c8::vf100
 * virtual caller (likely): class_141b788b8::vf97 at 0x1403c85b1, through class_141b788b8::vf100
 * virtual caller (likely): class_141b77e68::vf97 at 0x1403c8611, through class_141b77e68::vf100
 * virtual caller (likely): class_141b69fb0::vf97 at 0x1403c8641, through class_141b69fb0::vf100
 * virtual caller (likely): class_141b54c48::vf97 at 0x1403c8671, through class_141b54c48::vf100
 * virtual caller (likely): class_141a8c1a8::vf96 at 0x1403d0048, through class_141a8c1a8::vf100
 * virtual caller (likely): class_141b769c8::vf96 at 0x1403d0091, through class_141b769c8::vf100
 * virtual callers: 5 more (xrefs --function)
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

// 0x1403d6380 class_141a8bc00__vf100 (11 bytes)
// likely: the result (heuristic)
int32_t class_141a8bc00__vf100(struct class_141a8bc00 *this)
{
    return (uint32_t)((uint64_t)this->f0x78_32 >> 15) & 1;
}
