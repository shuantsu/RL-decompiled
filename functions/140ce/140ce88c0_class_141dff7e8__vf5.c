/* class_141dff7e8::vf5 @ 0x140ce88c0
 * name: class_141dff7e8::vf5 (vtable); C name class_141dff7e8__vf5
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff7e8 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: void class_141dff7e8__vf5(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff7e8::vf4 at 0x140ce7e30, through class_141dff7e8::vf5 (vf5__purecall)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

// 0x140ce88c0 class_141dff7e8__vf5 (20 bytes)
void class_141dff7e8__vf5(struct class_141dff7e8 *this, uint64_t a2, uint32_t a3)
{
    this->f0x78_32 = 2;
    if (a3 == 0) {
        return;
    }
    this->vt->vf6__purecall(this) /* likely */; return;
}
