/* class_141b912a8::vf1 @ 0x14044cc70
 * name: class_141b912a8::vf1 (vtable); C name class_141b912a8__vf1
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044cc8d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14044cc9e sub_140439070
 *   0x14044ccab sub_1417096b8
 *   0x14044ccb0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b912c0 u"DeleteDecalRenderDataCommand"
 * class: class_141b912a8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141b912a8 vtable_141b912a8 [code]
 * interface:
 *   signature: i32@rax class_141b912a8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b912a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140439070_0; /* likely: accessed elsewhere (types.h) */

// 0x14044cc70 class_141b912a8__vf1 (80 bytes)
// likely: the result (heuristic)
int32_t class_141b912a8__vf1(struct class_141b912a8 *this)
{
    struct s_140439070_0 *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140439070_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_140439070(v1);
        sub_14038f780();
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
