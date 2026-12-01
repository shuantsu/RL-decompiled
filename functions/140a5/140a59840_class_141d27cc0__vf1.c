/* class_141d27cc0::vf1 @ 0x140a59840
 * name: class_141d27cc0::vf1 (vtable); C name class_141d27cc0__vf1
 * 70 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5985d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59871 sub_1402e5da0
 *   0x140a59876 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27cc0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27cc0 vtable_141d27cc0 [code]
 * interface:
 *   signature: i32@rax class_141d27cc0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27cc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140a59840 class_141d27cc0__vf1 (70 bytes)
// likely: the result (heuristic)
int32_t class_141d27cc0__vf1(struct class_141d27cc0 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1402e5da0(this->f0x8_64 + 0x5e80, (void *)this + 16);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
