/* class_141c53338::vf8 @ 0x14065eff0
 * name: class_141c53338::vf8 (vtable); C name class_141c53338__vf8
 * 53 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065f013 sub_1404f7520
 * tail calls:
 *   sub_1403b2430
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c53338 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141c53338 vtable_141c53338 [code]
 * interface:
 *   signature: void class_141c53338__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53338; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0xa8_32 */

// 0x14065eff0 class_141c53338__vf8 (53 bytes)
// likely: that there is no result (heuristic)
void class_141c53338__vf8(struct class_141c53338 *this)
{
    if (this->f0xa8_32 == 0) {
        if ((int32_t)this->f0x88_32 >= 1) {
            sub_1404f7520((void *)this + 160, (void *)this + 128);
        }
    }
    sub_1403b2430(this); return;
}
