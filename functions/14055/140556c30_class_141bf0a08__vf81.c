/* class_141bf0a08::vf81 @ 0x140556c30
 * name: class_141bf0a08::vf81 (vtable); C name class_141bf0a08__vf81
 * 58 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140556c39 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140556c4b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bf0a08 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 81 of 0x141bf0a08 vtable_141bf0a08 [code]
 *   slot 81 of 0x141e73478 vtable_141e73478 [code]
 * interface:
 *   signature: void class_141bf0a08__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0a08; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x140556c30 class_141bf0a08__vf81 (58 bytes)
// likely: that there is no result (heuristic)
void class_141bf0a08__vf81(struct class_141bf0a08 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x88_64;
    VCALL(v1, 38)(v1, this) /* likely */;
    v2 = (void *)this->f0x88_64;
    VCALL(v2, 37)(v2, this) /* likely */; return;
}
