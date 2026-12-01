/* class_141d279b0::vf1 @ 0x140a5a550
 * name: class_141d279b0::vf1 (vtable); C name class_141d279b0__vf1
 * 59 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5a56d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5a576 sub_140a53bc0
 *   0x140a5a57b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d279b0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d279b0 vtable_141d279b0 [code]
 * interface:
 *   signature: i32@rax class_141d279b0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, r10, r11, r12, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d279b0; /* likely: a class, its layout is in types.h */

// 0x140a5a550 class_141d279b0__vf1 (59 bytes)
// likely: the result (heuristic)
int32_t class_141d279b0__vf1(struct class_141d279b0 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140a53bc0((void *)this + 16);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 208;
}
