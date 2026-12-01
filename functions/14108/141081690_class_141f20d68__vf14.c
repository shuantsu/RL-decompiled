/* class_141f20d68::vf14 @ 0x141081690
 * name: class_141f20d68::vf14 (vtable); C name class_141f20d68__vf14
 * 55 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410816aa void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f21100::vf14
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20d68 (slot 14, overrides class_141f21100::vf14) [likely]
 * vtable slots:
 *   slot 14 of 0x141f20d68 vtable_141f20d68 [code]
 * interface:
 *   signature: void class_141f20d68__vf14(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf11 at 0x141049921, through class_141f1d9b0::vf14 (vf14__purecall)
 */
struct class_141f20d68; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x141081690 class_141f20d68__vf14 (55 bytes)
// likely: that there is no result (heuristic)
void class_141f20d68__vf14(struct class_141f20d68 *this)
{
    if (this->f0x88_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x88_64 = 0;
    }
    class_141f21100__vf14((struct class_141f21100 *)this); return;
}
