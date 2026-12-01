/* class_141b56258::vf66 @ 0x1403902e0
 * name: class_141b56258::vf66 (vtable); C name class_141b56258__vf66
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403c7bb0
 * tail calls:
 *   sub_1403c7bb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b56258 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141b56258 vtable_141b56258 [code]
 * interface:
 *   signature: void class_141b56258__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b56258; /* likely: a class, its layout is in types.h */

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403902e0 class_141b56258__vf66 (5 bytes)
// likely: that there is no result (heuristic)
void class_141b56258__vf66(struct class_141b56258 *this, struct s_1402e5da0_0 *a2)
{
    sub_1403c7bb0(this, a2); return;
}
