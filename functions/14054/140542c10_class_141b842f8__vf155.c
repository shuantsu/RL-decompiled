/* class_141b842f8::vf155 @ 0x140542c10
 * name: class_141b842f8::vf155 (vtable); C name class_141b842f8__vf155
 * 48 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405d54c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b842f8 (slot 155, introduced; also inherited by 74 classes)
 * vtable slots:
 *   slot 155 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 155 of 0x141b84838 vtable_141b84838 [code]
 *   slot 155 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 155 of 0x141b86320 vtable_141b86320 [code]
 *   slot 155 of 0x141b86860 vtable_141b86860 [code]
 *   slot 155 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 155 of 0x141b98540 vtable_141b98540 [code]
 *   slot 155 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 155 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 155 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 155 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 155 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 155 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 155 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 155 of 0x141bace08 vtable_141bace08 [code]
 *   slot 155 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf155(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf8 at 0x140541051, through class_141b842f8::vf155
 * virtual caller (likely): class_141ee9f10::vf84 at 0x140f5decc, through class_141ee9f10::vf155
 * virtual caller (likely): class_141ee9f10::vf84 at 0x140f5deec, through class_141ee9f10::vf155
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32 */

// 0x140542c10 class_141b842f8__vf155 (48 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf155(struct class_141b842f8 *this, uint64_t a2)
{
    uint32_t v1;

    v1 = this->f0x18c_32;
    if ((uint32_t)a2 == ((v1 >> 3) & 1)) {
        return;
    }
    this->f0x18c_32 = (((uint32_t)(a2 << 3) ^ v1) & 8) ^ v1;
    sub_1405d54c0(this); return;
}
