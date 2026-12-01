/* class_141d619a8::vf80 @ 0x140b8bce0
 * name: class_141d619a8::vf80 (vtable); C name class_141d619a8__vf80
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8bcec sub_140b88d10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d619a8 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141d619a8 vtable_141d619a8 [code]
 * interface:
 *   signature: void class_141d619a8__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf81 at 0x1405d81ac, through class_141c2fab0::vf80 (vf80_DumpTempAllocsToFile)
 */
struct class_141d619a8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_140b88d10_0; /* likely: accessed elsewhere (types.h) */

// 0x140b8bce0 class_141d619a8__vf80 (30 bytes)
// likely: that there is no result (heuristic)
void class_141d619a8__vf80(struct class_141d619a8 *this, struct s_140b88d10_0 *a2)
{
    this->f0xa0_64 = sub_140b88d10(a2);
    return;
}
