/* class_141f1b750::vf12 @ 0x14105ecd0
 * name: class_141f1b750::vf12 (vtable); C name class_141f1b750__vf12
 * 89 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ece0 (indirect)
 *   0x14105ece6 sub_14105dc90
 *   0x14105ed05 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b750 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: void class_141f1b750__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140ffa700 at 0x140ffab0f, through class_141f1b750::vf12 (vf12__purecall)
 * virtual caller (likely): sub_140ffdd30 at 0x140ffdede, through class_141f1b750::vf12 (vf12__purecall)
 * virtual caller (likely): sub_140ffdd30 at 0x140ffe0ac, through class_141f1b750::vf12 (vf12__purecall)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x128_64, f0x138_32, f0x140_64 */

// 0x14105ecd0 class_141f1b750__vf12 (89 bytes)
// likely: that there is no result (heuristic)
void class_141f1b750__vf12(struct class_141f1b750 *this)
{
    this->vt->vf13__purecall(this) /* likely */;
    sub_14105dc90(this);
    if (this->f0x128_64 != 0) {
        this->f0x140_64 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x128_64 = 0;
        this->f0x138_32 = 0;
    }
    this->f0x108_64 = 0;
    return;
}
