/* class_141dffe90::vf1 @ 0x140ce6de0
 * name: class_141dffe90::vf1 (vtable); C name class_141dffe90__vf1
 * 60 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce6dfd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce6e09 (indirect)
 *   0x140ce6e0c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dffea8 u"FGFxDeleteTextureRenderTarget"
 * class: class_141dffe90 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffe90 vtable_141dffe90 [code]
 * interface:
 *   signature: i32@rax class_141dffe90__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffe90; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x140ce6de0 class_141dffe90__vf1 (60 bytes)
// likely: the result (heuristic)
int32_t class_141dffe90__vf1(struct class_141dffe90 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x10_64;
    VCALL(v1, 2)(v1, u"FGFxDeleteTextureRenderTarget") /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
