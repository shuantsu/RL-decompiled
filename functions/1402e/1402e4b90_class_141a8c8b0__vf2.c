/* class_141a8c8b0::vf2 @ 0x1402e4b90
 * name: class_141a8c8b0::vf2 (vtable); C name class_141a8c8b0__vf2
 * 62 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e4ba3 sub_140324820
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8c8b0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141a8c8b0 vtable_141a8c8b0 [code]
 * interface:
 *   signature: void class_141a8c8b0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x44_32 */

// 0x1402e4b90 class_141a8c8b0__vf2 (62 bytes)
// likely: that there is no result (heuristic)
void class_141a8c8b0__vf2(struct class_141a8c8b0 *this)
{
    if (this->f0x44_32 != 0) {
        sub_140324820(this->f0x8_64) /* likely */;
        this->f0x8_64 = 0;
    }
    if (this == NULL) {
        return;
    }
    this->vt->vf0_deleting_dtor(this, 1) /* likely */; return;
}
