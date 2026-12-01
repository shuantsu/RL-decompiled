/* class_141f1e9d8::vf18 @ 0x141052d10
 * name: class_141f1e9d8::vf18 (vtable); C name class_141f1e9d8__vf18
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_141052aa0
 * tail calls:
 *   sub_141052aa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1e9d8 (slot 18, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 18 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 * interface:
 *   signature: void class_141f1e9d8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h */

struct s_141052aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x141052d10 class_141f1e9d8__vf18 (5 bytes)
// likely: that there is no result (heuristic)
void class_141f1e9d8__vf18(struct class_141f1e9d8 *this, struct s_141052aa0_1 *a2)
{
    sub_141052aa0(this, a2); return;
}
