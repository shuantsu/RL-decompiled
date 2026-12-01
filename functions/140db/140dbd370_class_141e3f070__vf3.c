/* class_141e3f070::vf3 @ 0x140dbd370
 * name: class_141e3f070::vf3 (vtable); C name class_141e3f070__vf3
 * 82 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140dbd382 sub_14038f780
 *   0x140dbd3a3 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dbd3b6 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140dbd370: likely: the text leaves out a computation its likely facts hide: add at 0x140dbd3ab from shl at 0x140dbd3ab (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140dbd3b6
 * class: class_141e3f070 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141e3f070 vtable_141e3f070 [code]
 * interface:
 *   signature: void class_141e3f070__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f070; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_64 */

// 0x140dbd370 class_141e3f070__vf3 (82 bytes)
// likely: that there is no result (heuristic)
void class_141e3f070__vf3(struct class_141e3f070 *this)
{
    void *v1, *v2;
    uint128_t v3;

    if (this->f0x50_64 != 0) {
        sub_14038f780();
    }
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = v1 - 8;
        eh_vector_destructor_iterator(v1, 8, *(uint64_u *)v2, sub_140c6a470, /*out xmm0*/ &v3);
        sub_14038f780(v2, (*(uint64_u *)v2 << 3) + 8, v3);
    }
    return;
}
