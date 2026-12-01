/* class_141e39258::vf15 @ 0x140da5ca0
 * name: class_141e39258::vf15 (vtable); C name class_141e39258__vf15
 * 61 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5cb3 sub_140da7c90
 *   0x140da5ccb sub_140396550
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e30520 u"UAkAudioDevice::ShutdownAfterError"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e39258 (slot 15, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 15 of 0x141e39258 vtable_141e39258 [code]
 * interface:
 *   signature: ? class_141e39258__vf15(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e39258; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da5ca0 class_141e39258__vf15 (61 bytes)
uint64_t class_141e39258__vf15(struct class_141e39258 *this)
{
    if (!((this->f0x10_32 >> 9) & 1)) {
        sub_140da7c90(this);
        sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"UAkAudioDevice::ShutdownAfterError") /* likely */;
    }
    return AK__TempAlloc__DumpTempAllocsToFile();
}
