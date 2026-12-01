/* class_141d39008::vf14 @ 0x140b170d0
 * name: class_141d39008::vf14 (vtable); C name class_141d39008__vf14
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b170e0 sub_140b1e510
 * tail calls:
 *   sub_140b20750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39008 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x141d39008 vtable_141d39008 [code]
 * interface:
 *   signature: void class_141d39008__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b1e510_1; /* likely: accessed elsewhere (types.h) */

struct class_141d39008; /* likely: a class, its layout is in types.h */

// 0x140b170d0 class_141d39008__vf14 (42 bytes)
// likely: that there is no result (heuristic)
void class_141d39008__vf14(struct class_141d39008 *this, struct s_140b1e510_1 *a2)
{
    sub_140b1e510(this, a2);
    sub_140b20750(this, a2); return;
}
