/* class_141f23918::vf12 @ 0x1410a15d0
 * name: class_141f23918::vf12 (vtable); C name class_141f23918__vf12
 * 54 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a15ec sub_14108d5b0
 *   0x1410a15f4 class_141f22348::vf12
 * tail calls:
 *   sub_14108d5b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23918 (slot 12, overrides class_141f22348::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141f23918 vtable_141f23918 [code]
 * interface:
 *   signature: void class_141f23918__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21b98::vf1 at 0x14108d38e, through class_141f21b98::vf12
 * virtual caller (likely): class_141f21b98::vf2 at 0x14108d44f, through class_141f21b98::vf12
 * virtual caller (likely): class_141f22348::vf25 at 0x141093e47, through class_141f22348::vf12
 */
struct class_141f23918; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x98_8 */

// 0x1410a15d0 class_141f23918__vf12 (54 bytes)
// likely: that there is no result (heuristic)
void class_141f23918__vf12(struct class_141f23918 *this)
{
    this->f0x50_32 = this->f0x50_32 + 1;
    if (this->f0x98_8 != 0) {
        this->f0x98_8 = 0;
        sub_14108d5b0(this);
    }
    class_141f22348__vf12((struct class_141f22348 *)this);
    sub_14108d5b0(this); return;
}
