/* sub_140fdfe90 @ 0x140fdfe90
 * 39 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdfea2 (indirect)
 *   0x140fdfeac void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a690 slot 2, class_141f1bce0 slot 2, class_141f1c048 slot 2, class_141f1cc88 slot 2, class_141f1cce0 slot 2, class_141f1d020 slot 2, class_141f1fb70 slot 2, class_141f1fbd0 slot 2, … (26 in all)
 * vtable slots:
 *   slot 2 of 0x141f1a690 vtable_141f1a690 [code]
 *   slot 2 of 0x141f1bce0 vtable_141f1bce0 [code]
 *   slot 2 of 0x141f1c048 vtable_141f1c048 [code]
 *   slot 2 of 0x141f1cc88 vtable_141f1cc88 [code]
 *   slot 2 of 0x141f1cce0 vtable_141f1cce0 [code]
 *   slot 2 of 0x141f1d020 vtable_141f1d020 [code]
 *   slot 2 of 0x141f1fb70 vtable_141f1fb70 [code]
 *   slot 2 of 0x141f1fbd0 vtable_141f1fbd0 [code]
 *   slot 2 of 0x141f1fc28 vtable_141f1fc28 [code]
 *   slot 2 of 0x141f1fc80 vtable_141f1fc80 [code]
 *   slot 2 of 0x141f1fcd0 vtable_141f1fcd0 [code]
 *   slot 2 of 0x141f1fd50 vtable_141f1fd50 [code]
 *   slot 2 of 0x141f1fdd0 vtable_141f1fdd0 [code]
 *   slot 2 of 0x141f1fe20 vtable_141f1fe20 [code]
 *   slot 2 of 0x141f1fe70 vtable_141f1fe70 [code]
 *   slot 2 of 0x141f1fef0 vtable_141f1fef0 [code]
 * interface:
 *   signature: void sub_140fdfe90(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fdfe90 sub_140fdfe90 (39 bytes)
// likely: that there is no result (heuristic)
void sub_140fdfe90(void *a1)
{
    if (a1 != NULL) {
        VCALL(a1, 0)(a1, 0) /* likely */;
        AK__MemoryMgr__Free(1) /* likely */;
    }
    return;
}
