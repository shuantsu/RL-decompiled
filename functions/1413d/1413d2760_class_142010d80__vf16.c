/* class_142010d80::vf16 @ 0x1413d2760
 * name: class_142010d80::vf16 (vtable); C name class_142010d80__vf16
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2769 class_1420107d0::vf16
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010d80 (slot 16, overrides class_1420107d0::vf16; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 16 of 0x142010d80 vtable_142010d80 [code]
 *   slot 16 of 0x142011168 vtable_142011168 [code]
 *   slot 16 of 0x142011a40 vtable_142011a40 [code]
 *   slot 16 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 16 of 0x142052d08 vtable_142052d08 [code]
 *   slot 16 of 0x142053880 vtable_142053880 [code]
 *   slot 16 of 0x142053f30 vtable_142053f30 [code]
 *   slot 16 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: ? class_142010d80__vf16(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h */

// 0x1413d2760 class_142010d80__vf16 (27 bytes)
uint64_t class_142010d80__vf16(struct class_142010d80 *this, uint32_t a2)
{
    class_1420107d0__vf16((struct class_1420107d0 *)this, a2);
    return AK__TempAlloc__DumpTempAllocsToFile();
}
