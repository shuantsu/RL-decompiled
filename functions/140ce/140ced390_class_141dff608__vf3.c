/* class_141dff608::vf3 @ 0x140ced390
 * name: class_141dff608::vf3 (vtable); C name class_141dff608__vf3
 * 55 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ced3a5 (indirect)
 *   0x140ced3b0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff608 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141dff608 vtable_141dff608 [code]
 * interface:
 *   signature: i8@rax class_141dff608__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff608; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x40_64 */

// 0x140ced390 class_141dff608__vf3 (55 bytes)
// likely: the result (heuristic)
int8_t class_141dff608__vf3(struct class_141dff608 *this)
{
    VCALL(&this->f0x40_64, 3)((void *)this + 64) /* likely */;
    VCALL(&this->f0x40_64, 1)((void *)this + 64) /* likely */;
    this->f0x38_32 = 2;
    return 1;
}
