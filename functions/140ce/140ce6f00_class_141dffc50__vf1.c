/* class_141dffc50::vf1 @ 0x140ce6f00
 * name: class_141dffc50::vf1 (vtable); C name class_141dffc50__vf1
 * 60 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce6f1d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce6f29 (indirect)
 *   0x140ce6f2c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dffc68 u"FGFxRenderCommand"
 * class: class_141dffc50 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffc50 vtable_141dffc50 [code]
 * interface:
 *   signature: i32@rax class_141dffc50__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffc50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ce6f00 class_141dffc50__vf1 (60 bytes)
// likely: the result (heuristic)
int32_t class_141dffc50__vf1(struct class_141dffc50 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 1)(v1, u"FGFxRenderCommand") /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
