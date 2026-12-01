/* class_141e42290::vf14_off8 @ 0x140dc9f40
 * name: class_141e42290::vf14_off8 (vtable); C name class_141e42290__vf14_off8
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e42290 (slot 14 of its table at +0x8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 14 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: void class_141e42290__vf14_off8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dc9f40 class_141e42290__vf14_off8 (23 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf14_off8(struct class_141c4b9c0 *this, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)this - 8;
    v2 = *(ptr_u *)v1;
    *(uint32_u *)((void *)this + 1264) = a2;
    VTCALL(v2, 2)(v1, 1) /* likely */; return;
}
