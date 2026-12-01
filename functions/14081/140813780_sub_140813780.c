/* sub_140813780 @ 0x140813780
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14080d820
 * tail calls:
 *   sub_14080d820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 157, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * class: class_141c20438 (slot 206, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 157 of 0x141c20438 vtable_141c20438 [code]
 *   slot 206 of 0x141c20438 vtable_141c20438 [code]
 *   slot 157 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 206 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 157 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 206 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 157 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 206 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 157 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 206 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 157 of 0x141eda310 vtable_141eda310 [code]
 *   slot 206 of 0x141eda310 vtable_141eda310 [code]
 *   slot 157 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 206 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 157 of 0x141edb440 vtable_141edb440 [code]
 *   slot 206 of 0x141edb440 vtable_141edb440 [code]
 * interface:
 *   signature: void sub_140813780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h */

struct s_14080d820_1; /* likely: accessed elsewhere (types.h) */

// 0x140813780 sub_140813780 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140813780(struct class_141c20438 *this, struct s_14080d820_1 *a2)
{
    sub_14080d820(this, a2); return;
}
