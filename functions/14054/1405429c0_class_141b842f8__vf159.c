/* class_141b842f8::vf159 @ 0x1405429c0
 * name: class_141b842f8::vf159 (vtable); C name class_141b842f8__vf159
 * 29 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405d54c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b842f8 (slot 159, introduced; also inherited by 74 classes)
 * vtable slots:
 *   slot 159 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 159 of 0x141b84838 vtable_141b84838 [code]
 *   slot 159 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 159 of 0x141b86320 vtable_141b86320 [code]
 *   slot 159 of 0x141b86860 vtable_141b86860 [code]
 *   slot 159 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 159 of 0x141b98540 vtable_141b98540 [code]
 *   slot 159 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 159 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 159 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 159 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 159 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 159 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 159 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 159 of 0x141bace08 vtable_141bace08 [code]
 *   slot 159 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: v128@xmm0 class_141b842f8__vf159(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x174_32 */

// 0x1405429c0 class_141b842f8__vf159 (29 bytes)
// likely: the result (heuristic)
uint128_t class_141b842f8__vf159(struct class_141b842f8 *this, float a2)
{
    float v1;

    v1 = this->f0x174_f32;
    if (f32_unordered(v1, a2) || f32_lessgreater(v1, a2)) {
        this->f0x174_f32 = a2;
        return sub_1405d54c0(this);
    }
    return (uint128_t)as_u32(v1);
}
