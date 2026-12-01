/* class_141b91da8::vf12 @ 0x14044cfb0
 * name: class_141b91da8::vf12 (vtable); C name class_141b91da8__vf12
 * 28 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403aa140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b91da8 (slot 12, overrides sub_1403aa140; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141b91da8 vtable_141b91da8 [code]
 *   slot 12 of 0x141b927d0 vtable_141b927d0 [code]
 *   slot 12 of 0x141d69868 vtable_141d69868 [code]
 * interface:
 *   signature: void class_141b91da8__vf12(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141b91da8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64, f0xf0_64 */

// 0x14044cfb0 class_141b91da8__vf12 (28 bytes)
// likely: that there is no result (heuristic)
void class_141b91da8__vf12(struct class_141b91da8 *this)
{
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    sub_1403aa140(this); return;
}
