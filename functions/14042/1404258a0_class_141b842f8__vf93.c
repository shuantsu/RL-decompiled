/* class_141b842f8::vf93 @ 0x1404258a0
 * name: class_141b842f8::vf93 (vtable); C name class_141b842f8__vf93
 * 49 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404258a9 sub_1405f6850
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 93, introduced; also inherited by 73 classes)
 * vtable slots:
 *   slot 93 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 93 of 0x141b84838 vtable_141b84838 [code]
 *   slot 93 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 93 of 0x141b86320 vtable_141b86320 [code]
 *   slot 93 of 0x141b86860 vtable_141b86860 [code]
 *   slot 93 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 93 of 0x141b98540 vtable_141b98540 [code]
 *   slot 93 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 93 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 93 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 93 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 93 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 93 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 93 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 93 of 0x141baf820 vtable_141baf820 [code]
 *   slot 93 of 0x141be0240 vtable_141be0240 [code]
 * interface:
 *   signature: i32@rax class_141b842f8__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32 */

// 0x1404258a0 class_141b842f8__vf93 (49 bytes)
// likely: the result (heuristic)
int32_t class_141b842f8__vf93(struct class_141b842f8 *this)
{
    if ((uint32_t)sub_1405f6850(this) == 0 || (this->f0x18c_32 & 0x1000) == 0) {
        return 0;
    }
    return 1;
}
