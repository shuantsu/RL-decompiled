/* class_142016550::vf5 @ 0x141493ea0
 * name: class_142016550::vf5 (vtable); C name class_142016550__vf5
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016550 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x142016550 vtable_142016550 [code]
 * interface:
 *   signature: void class_142016550__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct class_142016588; /* likely: a class, its layout is in types.h */

// 0x141493ea0 class_142016550__vf5 (11 bytes)
// likely: that there is no result (heuristic)
void class_142016550__vf5(struct class_142016550 *this)
{
    struct class_142016588 *v1;

    v1 = (struct class_142016588 *)this->f0x48_64;
    v1->vt->vf2(v1) /* likely */; return;
}
