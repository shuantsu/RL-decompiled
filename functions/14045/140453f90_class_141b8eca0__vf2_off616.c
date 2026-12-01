/* class_141b8eca0::vf2_off616 @ 0x140453f90
 * name: class_141b8eca0::vf2_off616 (vtable); C name class_141b8eca0__vf2_off616
 * 59 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453fa9 (indirect)
 * tail calls:
 *   sub_1405e1590
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8eca0 (slot 2 of its table at +0x268, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 2 of 0x141b8f338 vtable_141b8f338 [code]
 * interface:
 *   signature: void class_141b8eca0__vf2_off616(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8c788; /* likely: a class, its layout is in types.h */

// 0x140453f90 class_141b8eca0__vf2_off616 (59 bytes)
// likely: that there is no result (heuristic)
void class_141b8eca0__vf2_off616(struct class_141b8c788 *this)
{
    void *v1;

    v1 = *(ptr_u *)((void *)this + 8);
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 169)(v1) /* likely */ != 0) {
            sub_1405e1590((void *)this - 616, 0, 0); return;
        }
    }
    return;
}
