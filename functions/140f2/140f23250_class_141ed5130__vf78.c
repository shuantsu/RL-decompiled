/* class_141ed5130::vf78 @ 0x140f23250
 * name: class_141ed5130::vf78 (vtable); C name class_141ed5130__vf78
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140f3f880
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ed5130 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141ed5130 vtable_141ed5130 [code]
 * interface:
 *   signature: void class_141ed5130__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3f880_0; /* likely: accessed elsewhere (types.h) */

struct class_141ed5130; /* likely: a class, its layout is in types.h */

// 0x140f23250 class_141ed5130__vf78 (18 bytes)
// likely: that there is no result (heuristic)
void class_141ed5130__vf78(struct class_141ed5130 *this, struct s_140f3f880_0 *a2)
{
    sub_140f3f880(a2, (void *)this + 128); return;
}
