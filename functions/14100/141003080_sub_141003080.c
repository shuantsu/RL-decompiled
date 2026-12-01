/* sub_141003080 @ 0x141003080
 * 57 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100308d sub_140fa4c50
 *   0x14100309f (indirect)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 2, class_141f17a40 slot 2, class_141f1a790 slot 2, class_141f1b9b0 slot 2, class_141f1c5e8 slot 2, class_141f1c930 slot 2, class_141f1dd40 slot 2, class_141f1e680 slot 2, … (15 in all)
 * vtable slots:
 *   slot 2 of 0x141f17978 vtable_141f17978 [code]
 *   slot 2 of 0x141f17cb8 vtable_141f17cb8 [code]
 *   slot 2 of 0x141f1aa20 vtable_141f1aa20 [code]
 *   slot 2 of 0x141f1bc18 vtable_141f1bc18 [code]
 *   slot 2 of 0x141f1c868 vtable_141f1c868 [code]
 *   slot 2 of 0x141f1cbb0 vtable_141f1cbb0 [code]
 *   slot 2 of 0x141f1dfd0 vtable_141f1dfd0 [code]
 *   slot 2 of 0x141f1e900 vtable_141f1e900 [code]
 *   slot 2 of 0x141f1f810 vtable_141f1f810 [code]
 *   slot 2 of 0x141f204b8 vtable_141f204b8 [code]
 *   slot 2 of 0x141f22168 vtable_141f22168 [code]
 *   slot 2 of 0x141f22b50 vtable_141f22b50 [code]
 *   slot 2 of 0x141f22ef8 vtable_141f22ef8 [code]
 *   slot 2 of 0x141f23270 vtable_141f23270 [code]
 *   slot 2 of 0x141f235c0 vtable_141f235c0 [code]
 * interface:
 *   signature: void sub_141003080(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a638; /* likely: a class, its layout is in types.h */

// 0x141003080 sub_141003080 (57 bytes)
// likely: that there is no result (heuristic)
void sub_141003080(struct class_141f1a638 *a1)
{
    void *v1;

    v1 = (void *)a1 - 16;
    sub_140fa4c50(v1);
    if ((uint64_t)a1 == 16) {
        return;
    }
    VCALL(v1, 0)(v1, 0) /* likely */;
    AK__MemoryMgr__Free(2) /* likely */; return;
}
