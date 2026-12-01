/* class_141f1a728::vf8 @ 0x140feef30
 * name: class_141f1a728::vf8 (vtable); C name class_141f1a728__vf8
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141050d20, this-adjust +0xf0
 * tail calls:
 *   sub_141050d20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a728 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1a728 vtable_141f1a728 [code]
 * interface:
 *   signature: void class_141f1a728__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a728; /* likely: a class, its layout is in types.h */

// 0x140feef30 class_141f1a728__vf8 (12 bytes)
// likely: that there is no result (heuristic)
void class_141f1a728__vf8(struct class_141f1a728 *this, uint64_t a2)
{
    sub_1410818e0((void *)this + 240, a2); return;
}
