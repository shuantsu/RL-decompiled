/* sub_141058310 @ 0x141058310
 * 36 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058322 (indirect)
 *   0x141058329 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1f330 slot 1, class_141f1f360 slot 1
 * vtable slots:
 *   slot 1 of 0x141f1f330 vtable_141f1f330 [code]
 *   slot 1 of 0x141f1f360 vtable_141f1f360 [code]
 * interface:
 *   signature: void sub_141058310(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140ff01d0 at 0x140ff0222, through class_141f1f330::vf1 (vf1__purecall)
 * virtual caller (likely): sub_140ff0a80 at 0x140ff0b31, through class_141f1f330::vf1 (vf1__purecall)
 * virtual caller (likely): sub_140ff0b60 at 0x140ff0c35, through class_141f1f360::vf1 (vf1__purecall)
 * virtual caller (likely): sub_14109d2a0 at 0x14109d2f3, through class_141f1f330::vf1 (vf1__purecall)
 */
// 0x141058310 sub_141058310 (36 bytes)
// likely: that there is no result (heuristic)
void sub_141058310(void *a1)
{
    if (a1 != NULL) {
        VCALL(a1, 0)(a1, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
