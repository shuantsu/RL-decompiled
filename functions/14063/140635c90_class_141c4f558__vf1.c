/* class_141c4f558::vf1 @ 0x140635c90
 * name: class_141c4f558::vf1 (vtable); C name class_141c4f558__vf1
 * 66 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140635cad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140635cbd sub_1406434d0
 *   0x140635cc2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4f558 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4f558 vtable_141c4f558 [code]
 * interface:
 *   signature: i32@rax class_141c4f558__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f558; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64 */

struct s_1406434d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140635c90 class_141c4f558__vf1 (66 bytes)
// likely: the result (heuristic)
int32_t class_141c4f558__vf1(struct class_141c4f558 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1406434d0(this->f0x8_64, this->f0x10_32, this->f0x18_64);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
