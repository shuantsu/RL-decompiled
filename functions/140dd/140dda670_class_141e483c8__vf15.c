/* class_141e483c8::vf15 @ 0x140dda670
 * name: class_141e483c8::vf15 (vtable); C name class_141e483c8__vf15
 * 56 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dda696 sub_140396550
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e46780 u"UXAudio2Device::ShutdownAfterError"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e483c8 (slot 15, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 15 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: ? class_141e483c8__vf15(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dda670 class_141e483c8__vf15 (56 bytes)
uint64_t class_141e483c8__vf15(struct class_141e483c8 *this)
{
    if (!((this->f0x10_32 >> 9) & 1)) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"UXAudio2Device::ShutdownAfterError") /* likely */;
    }
    return AK__TempAlloc__DumpTempAllocsToFile();
}
