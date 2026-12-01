/* class_141d8bee0::vf86 @ 0x140c0c1d0
 * name: class_141d8bee0::vf86 (vtable); C name class_141d8bee0__vf86
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140c0c110
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d8bee0 (slot 86, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 86 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 86 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141d8bee0__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h */

// 0x140c0c1d0 class_141d8bee0__vf86 (12 bytes)
// likely: that there is no result (heuristic)
void class_141d8bee0__vf86(struct class_141d8bee0 *this, void *a2, uint64_t a3)
{
    sub_140c0c110(this, a2 + 0xb1f8, a3); return;
}
