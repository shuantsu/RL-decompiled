/* class_141d27e48::vf1 @ 0x140a5a020
 * name: class_141d27e48::vf1 (vtable); C name class_141d27e48__vf1
 * 74 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5a03d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5a055 sub_14059bbd0
 *   0x140a5a05a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27e48 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27e48 vtable_141d27e48 [code]
 * interface:
 *   signature: i32@rax class_141d27e48__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27e48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1405897f0_2; /* likely: accessed elsewhere (types.h) */

// 0x140a5a020 class_141d27e48__vf1 (74 bytes)
// likely: the result (heuristic)
int32_t class_141d27e48__vf1(struct class_141d27e48 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14059bbd0(this->f0x8_64 + 0x5f90, this->f0x10_64, this->f0x18_64);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
