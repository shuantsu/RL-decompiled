/* class_1420a0d28::vf13 @ 0x1418ed8e0
 * name: class_1420a0d28::vf13 (vtable); C name class_1420a0d28__vf13
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1418ed590
 * tail calls:
 *   sub_1418ed590
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a0d28 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x1420a0d28 vtable_1420a0d28 [code]
 * interface:
 *   signature: void class_1420a0d28__vf13(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h */

// 0x1418ed8e0 class_1420a0d28__vf13 (5 bytes)
// likely: that there is no result (heuristic)
void class_1420a0d28__vf13(struct class_1420a0d28 *this)
{
    sub_1418ed590(this); return;
}
