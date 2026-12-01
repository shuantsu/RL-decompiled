/* class_141d27d08::vf1 @ 0x140a5a0c0
 * name: class_141d27d08::vf1 (vtable); C name class_141d27d08__vf1
 * 93 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5a0e1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5a0f5 sub_14030d350
 *   0x140a5a103 sub_1417096b8
 *   0x140a5a108 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27d08 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27d08 vtable_141d27d08 [code]
 * interface:
 *   signature: i32@rax class_141d27d08__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27d08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a5a0c0 class_141d27d08__vf1 (93 bytes)
// likely: the result (heuristic)
int32_t class_141d27d08__vf1(struct class_141d27d08 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14030d350(this->f0x8_64 + 0x5e80, (void *)this + 16);
    sub_14038f780();
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
