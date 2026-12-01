/* class_142052d08::vf111 @ 0x141642110
 * name: class_142052d08::vf111 (vtable); C name class_142052d08__vf111
 * 23 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142052d08 (slot 111, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 111 of 0x142052d08 vtable_142052d08 [code]
 * interface:
 *   signature: void class_142052d08__vf111(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x110_64 */

// 0x141642110 class_142052d08__vf111 (23 bytes)
void class_142052d08__vf111(struct class_142052d08 *this)
{
    void *v1;

    v1 = (void *)this->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 111)(v1) /* likely */; return;
}
