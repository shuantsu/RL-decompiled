/* class_141b98540::vf104 @ 0x14053c740
 * name: class_141b98540::vf104 (vtable); C name class_141b98540__vf104
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1402e5da0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b98540 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 104 of 0x141b98540 vtable_141b98540 [code]
 *   slot 104 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 104 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 104 of 0x141c41498 vtable_141c41498 [code]
 * interface:
 *   signature: void class_141b98540__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b98540; /* likely: a class, its layout is in types.h */

// 0x14053c740 class_141b98540__vf104 (18 bytes)
// likely: that there is no result (heuristic)
void class_141b98540__vf104(struct class_141b98540 *this, struct s_1402e5da0_0 *a2)
{
    sub_1402e5da0(a2, (void *)this + 608); return;
}
