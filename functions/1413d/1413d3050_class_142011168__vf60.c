/* class_142011168::vf60 @ 0x1413d3050
 * name: class_142011168::vf60 (vtable); C name class_142011168__vf60
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14145e190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011168 (slot 60, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 60 of 0x142011168 vtable_142011168 [code]
 *   slot 60 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: void class_142011168__vf60(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h */

// 0x1413d3050 class_142011168__vf60 (15 bytes)
// likely: that there is no result (heuristic)
void class_142011168__vf60(struct class_142011168 *this)
{
    sub_14145e190((void *)this + 216, this); return;
}
