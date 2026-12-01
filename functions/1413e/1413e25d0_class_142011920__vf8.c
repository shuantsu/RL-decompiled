/* class_142011920::vf8 @ 0x1413e25d0
 * name: class_142011920::vf8 (vtable); C name class_142011920__vf8
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1413e2bd0
 * tail calls:
 *   sub_1413e2bd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011920 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: void class_142011920__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h */

// 0x1413e25d0 class_142011920__vf8 (5 bytes)
// likely: that there is no result (heuristic)
void class_142011920__vf8(struct class_142011920 *this)
{
    sub_1413e2bd0(this); return;
}
