/* class_141f23e70::vf1 @ 0x1410a6000
 * name: class_141f23e70::vf1 (vtable); C name class_141f23e70__vf1
 * 39 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a6012 (indirect)
 *   0x1410a601c void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23e70 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f23e70 vtable_141f23e70 [code]
 * interface:
 *   signature: void class_141f23e70__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23e70; /* likely: a class, its layout is in types.h */

// 0x1410a6000 class_141f23e70__vf1 (39 bytes)
// likely: that there is no result (heuristic)
void class_141f23e70__vf1(struct class_141f23e70 *this)
{
    if (this != NULL) {
        this->vt->vf0_deleting_dtor(this, 0) /* likely */;
        AK__MemoryMgr__Free(7) /* likely */;
    }
    return;
}
