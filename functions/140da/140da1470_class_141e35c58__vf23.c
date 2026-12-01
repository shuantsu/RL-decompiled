/* class_141e35c58::vf23 @ 0x140da1470
 * name: class_141e35c58::vf23 (vtable); C name class_141e35c58__vf23
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140d9ee10
 * tail calls:
 *   sub_140d9ee10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e35c58 (slot 23, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 23 of 0x141e35c58 vtable_141e35c58 [code]
 * interface:
 *   signature: void class_141e35c58__vf23(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35c58; /* likely: a class, its layout is in types.h */

// 0x140da1470 class_141e35c58__vf23 (5 bytes)
// likely: that there is no result (heuristic)
void class_141e35c58__vf23(struct class_141e35c58 *this)
{
    sub_140d9ee10(this); return;
}
