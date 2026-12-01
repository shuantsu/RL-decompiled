/* class_141b852b0::vf22 @ 0x140923720
 * name: class_141b852b0::vf22 (vtable); C name class_141b852b0__vf22
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140923729 sub_1409219e0
 * tail calls:
 *   sub_1403b2190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 22, overrides sub_1403b2190; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 22 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 22 of 0x141b86860 vtable_141b86860 [code]
 *   slot 22 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 22 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 22 of 0x141bace08 vtable_141bace08 [code]
 *   slot 22 of 0x141c01358 vtable_141c01358 [code]
 *   slot 22 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 22 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 22 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 22 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 22 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 22 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 22 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 22 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf22(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h */

// 0x140923720 class_141b852b0__vf22 (27 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf22(struct class_141b852b0 *this)
{
    sub_1409219e0(this);
    sub_1403b2190(this); return;
}
