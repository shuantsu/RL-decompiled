/* class_142054688::vf20 @ 0x141634390
 * name: class_142054688::vf20 (vtable); C name class_142054688__vf20
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_141632de0
 * tail calls:
 *   sub_141632de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142054688 (slot 20, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 20 of 0x142054688 vtable_142054688 [code]
 * interface:
 *   signature: void class_142054688__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054688; /* likely: a class, its layout is in types.h */

struct s_14161bd80_1; /* likely: accessed elsewhere (types.h) */

struct s_141560f00_0; /* likely: accessed elsewhere (types.h) */

// 0x141634390 class_142054688__vf20 (5 bytes)
// likely: that there is no result (heuristic)
void class_142054688__vf20(struct class_142054688 *this, struct s_14161bd80_1 *a2, struct s_141560f00_0 *a3, uint64_t a4, uint64_t a5)
{
    sub_141632de0(this, a2, a3, a4, a5); return;
}
