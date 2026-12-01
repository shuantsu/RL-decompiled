/* class_141b852b0::vf9 @ 0x14091a3c0
 * name: class_141b852b0::vf9 (vtable); C name class_141b852b0__vf9
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091a3c9 class_141b84838::vf9
 * tail calls:
 *   sub_1409244b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 9, overrides class_141b84838::vf9; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 9 of 0x141b86860 vtable_141b86860 [code]
 *   slot 9 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 9 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 9 of 0x141bace08 vtable_141bace08 [code]
 *   slot 9 of 0x141c01358 vtable_141c01358 [code]
 *   slot 9 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 9 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 9 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 9 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 9 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h */

// 0x14091a3c0 class_141b852b0__vf9 (27 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf9(struct class_141b852b0 *this)
{
    class_141b84838__vf9((struct class_141b84838 *)this);
    sub_1409244b0(this); return;
}
