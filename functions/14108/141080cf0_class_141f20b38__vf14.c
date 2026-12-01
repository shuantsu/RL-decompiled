/* class_141f20b38::vf14 @ 0x141080cf0
 * name: class_141f20b38::vf14 (vtable); C name class_141f20b38__vf14
 * 32 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141080cfc (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20b38 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: void class_141f20b38__vf14(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf11 at 0x141049921, through class_141f1d9b0::vf14 (vf14__purecall)
 * virtual caller (likely): class_141f20b38::vf31 at 0x1410809a3, through class_141f20b38::vf14 (vf14__purecall)
 * virtual caller (likely): class_141f20b38::vf13 at 0x141080c9a, through class_141f20b38::vf14 (vf14__purecall)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x141080cf0 class_141f20b38__vf14 (32 bytes)
// likely: that there is no result (heuristic)
void class_141f20b38__vf14(struct class_141f20b38 *this)
{
    this->vt->vf2__purecall(this) /* likely */;
    VCALL(&this->f0x60_64, 2)((void *)this + 96) /* likely */; return;
}
