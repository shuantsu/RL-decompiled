/* class_141d346f8::vf78 @ 0x140aca810
 * name: class_141d346f8::vf78 (vtable); C name class_141d346f8__vf78
 * 27 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aca820 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141d346f8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141d346f8 vtable_141d346f8 [code]
 *   slot 78 of 0x141d34db8 vtable_141d34db8 [code]
 * interface:
 *   signature: void class_141d346f8__vf78(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d346f8; /* likely: a class, its layout is in types.h */

// 0x140aca810 class_141d346f8__vf78 (27 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141d346f8__vf78(struct class_141d346f8 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    this->vt->vf107(this, a2, a3, a4, 0) /* likely */;
    return;
}
