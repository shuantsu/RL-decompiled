/* class_141d55658::vf1 @ 0x140b49ce0
 * name: class_141d55658::vf1 (vtable); C name class_141d55658__vf1
 * 64 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b49cfd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b49d0b sub_140b53d00
 *   0x140b49d10 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d55670 u"TickSimulation"
 * class: class_141d55658 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d55658 vtable_141d55658 [code]
 * interface:
 *   signature: i32@rax class_141d55658__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r12, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55658; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_140b53d00_0; /* likely: accessed elsewhere (types.h) */

// 0x140b49ce0 class_141d55658__vf1 (64 bytes)
// likely: the result (heuristic)
int32_t class_141d55658__vf1(struct class_141d55658 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140b53d00(this->f0x8_64, this->f0x10_32);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
