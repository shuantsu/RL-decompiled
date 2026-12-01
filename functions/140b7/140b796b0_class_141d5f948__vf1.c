/* class_141d5f948::vf1 @ 0x140b796b0
 * name: class_141d5f948::vf1 (vtable); C name class_141d5f948__vf1
 * 68 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b796cd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b796e4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5f948 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d5f948 vtable_141d5f948 [code]
 * interface:
 *   signature: i32@rax class_141d5f948__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f948; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140b796b0 class_141d5f948__vf1 (68 bytes)
// likely: the result (heuristic)
int32_t class_141d5f948__vf1(struct class_141d5f948 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint128_u *)(this->f0x8_64 + 648) = *(uint128_u *)this->f0x10_64;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
