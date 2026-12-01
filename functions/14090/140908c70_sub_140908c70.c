/* sub_140908c70 @ 0x140908c70
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140906cf0
 * tail calls:
 *   sub_140906cf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce32a0 (slot 157, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * class: class_141ce32a0 (slot 206, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 157 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 206 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 157 of 0x141ee4980 vtable_141ee4980 [code]
 *   slot 206 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void sub_140908c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce32a0; /* likely: a class, its layout is in types.h */

struct s_140906cf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140908c70 sub_140908c70 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140908c70(struct class_141ce32a0 *this, struct s_140906cf0_1 *a2)
{
    sub_140906cf0(this, a2); return;
}
