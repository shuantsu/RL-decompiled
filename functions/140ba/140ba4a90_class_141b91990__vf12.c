/* class_141b91990::vf12 @ 0x140ba4a90
 * name: class_141b91990::vf12 (vtable); C name class_141b91990__vf12
 * 41 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba4aa6 (indirect)
 * tail calls:
 *   sub_1403aa140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b91990 (slot 12, overrides sub_1403aa140; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141b91990 vtable_141b91990 [code]
 *   slot 12 of 0x141b92158 vtable_141b92158 [code]
 *   slot 12 of 0x141d66d68 vtable_141d66d68 [code]
 *   slot 12 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 12 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: void class_141b91990__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x140ba4a90 class_141b91990__vf12 (41 bytes)
// likely: that there is no result (heuristic)
void class_141b91990__vf12(struct class_141b91990 *this)
{
    if (!((this->f0x10_32 >> 9) & 1)) {
        this->vt->vf94(this) /* likely */;
    }
    sub_1403aa140(this); return;
}
