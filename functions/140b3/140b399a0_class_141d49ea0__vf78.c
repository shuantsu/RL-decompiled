/* class_141d49ea0::vf78 @ 0x140b399a0
 * name: class_141d49ea0::vf78 (vtable); C name class_141d49ea0__vf78
 * 23 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b399ad sub_140b3da80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141d49ea0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d49ea0 vtable_141d49ea0 [code]
 * interface:
 *   signature: void class_141d49ea0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), v128 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d49ea0; /* likely: a class, its layout is in types.h */

struct s_140b3da80_1; /* likely: accessed elsewhere (types.h) */

// 0x140b399a0 class_141d49ea0__vf78 (23 bytes)
// likely: that there is no result (heuristic)
void class_141d49ea0__vf78(struct class_141d49ea0 *this, struct s_140b3da80_1 *a2, uint64_t a3, uint128_t a4)
{
    sub_140b3da80(this, a2, __noarg, a4, 0);
    return;
}
