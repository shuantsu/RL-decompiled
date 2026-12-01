/* sub_140a74480 @ 0x140a74480
 * 61 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7449d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a744a6 sub_140a744c0
 *   0x140a744ab void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2a260 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a74480(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a260; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_32 */

// 0x140a74480 sub_140a74480 (61 bytes)
// likely: that there is no result (heuristic)
void sub_140a74480(struct class_141d2a260 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140a744c0((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x3e8_32 = this->f0x3e8_32 - 1;
    return;
}
