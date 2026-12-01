/* class_141e67020::vf78 @ 0x140e67140
 * name: class_141e67020::vf78 (vtable); C name class_141e67020__vf78
 * 68 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e67165 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e67170 class_141c79d88::vf78
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e67020 (slot 78, overrides class_141c79d88::vf78; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141e67020 vtable_141e67020 [code]
 *   slot 78 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: ? class_141e67020__vf78(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r9, r12, r15, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e67020; /* likely: a class, its layout is in types.h */

// 0x140e67140 class_141e67020__vf78 (68 bytes)
uint64_t class_141e67020__vf78(struct class_141e67020 *this, uint128_t a2)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    class_141c79d88__vf78((struct class_141c79d88 *)this, a2);
    return AK__TempAlloc__DumpTempAllocsToFile();
}
