/* class_141c07340::vf5 @ 0x140596080
 * name: class_141c07340::vf5 (vtable); C name class_141c07340__vf5
 * 25 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * class: class_141c07340 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 16 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141c07340 vtable_141c07340 [code]
 *   slot 5 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 5 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 5 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 5 of 0x141c08038 vtable_141c08038 [code]
 *   slot 5 of 0x141c08348 vtable_141c08348 [code]
 *   slot 5 of 0x141c08658 vtable_141c08658 [code]
 *   slot 5 of 0x141c08968 vtable_141c08968 [code]
 *   slot 5 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 5 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 5 of 0x141c1f050 vtable_141c1f050 [code]
 *   slot 5 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 5 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 5 of 0x141d5eb78 vtable_141d5eb78 [code]
 *   slot 5 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 5 of 0x141ebdd50 vtable_141ebdd50 [code]
 * interface:
 *   signature: void class_141c07340__vf5(i64 a0@rcx (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07340; /* likely: a class, its layout is in types.h */

// 0x140596080 class_141c07340__vf5 (25 bytes)
// likely: that there is no result; parameter this (heuristic)
void class_141c07340__vf5(struct class_141c07340 *this)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423b8df0;
    VCALL(v1, 5)(v1, 58, this) /* likely */; return;
}
