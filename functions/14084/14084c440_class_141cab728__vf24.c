/* class_141cab728::vf24 @ 0x14084c440
 * name: class_141cab728::vf24 (vtable); C name class_141cab728__vf24
 * 29 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084c44b sub_14084ff00
 * tail calls:
 *   sub_14084ef10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cab728 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 24 of 0x141cab728 vtable_141cab728 [code]
 * interface:
 *   signature: void class_141cab728__vf24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cab728; /* likely: a class, its layout is in types.h */

// 0x14084c440 class_141cab728__vf24 (29 bytes)
// likely: that there is no result (heuristic)
void class_141cab728__vf24(struct class_141cab728 *this)
{
    sub_14084ff00(this, 0);
    sub_14084ef10(this); return;
}
