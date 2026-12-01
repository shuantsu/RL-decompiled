/* class_141c864b0::vf84 @ 0x1407232a0
 * name: class_141c864b0::vf84 (vtable); C name class_141c864b0__vf84
 * 26 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c864b0 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141c864b0 vtable_141c864b0 [code]
 * interface:
 *   signature: void class_141c864b0__vf84(i64 a0@rcx, i32 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c864b0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1407232a0 class_141c864b0__vf84 (26 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141c864b0__vf84(struct class_141c864b0 *this, uint32_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    VCALL(v1, 85)(v1, this, a2, a3) /* likely */; return;
}
