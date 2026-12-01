/* class_141d4af80::vf78 @ 0x140b39a20
 * name: class_141d4af80::vf78 (vtable); C name class_141d4af80__vf78
 * 23 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b39a2d sub_140b3db20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141d4af80 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d4af80 vtable_141d4af80 [code]
 * interface:
 *   signature: void class_141d4af80__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4af80; /* likely: a class, its layout is in types.h */

struct s_140b3db20_1; /* likely: accessed elsewhere (types.h) */

// 0x140b39a20 class_141d4af80__vf78 (23 bytes)
// likely: that there is no result (heuristic)
void class_141d4af80__vf78(struct class_141d4af80 *this, struct s_140b3db20_1 *a2, uint64_t a3, uint64_t a4)
{
    sub_140b3db20(this, a2, __noarg, a4, 0);
    return;
}
