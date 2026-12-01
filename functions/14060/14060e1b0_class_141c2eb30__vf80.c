/* class_141c2eb30::vf80 @ 0x14060e1b0
 * name: class_141c2eb30::vf80 (vtable); C name class_141c2eb30__vf80
 * 47 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060e1b9 class_141b84018::vf80
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2eb30 (slot 80, overrides class_141b84018::vf80; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 80 of 0x141c3ff10 vtable_141c3ff10 [code]
 *   slot 80 of 0x141c40228 vtable_141c40228 [code]
 *   slot 80 of 0x141c40540 vtable_141c40540 [code]
 *   slot 80 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c2eb30__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

// 0x14060e1b0 class_141c2eb30__vf80 (47 bytes)
// likely: that there is no result (heuristic)
void class_141c2eb30__vf80(struct class_141c2eb30 *this)
{
    class_141b84018__vf80((struct class_141b84018 *)this);
    if ((this->f0xc0_8 & 2) == 0) {
        return;
    }
    this->vt->vf92(this) /* likely */; return;
}
