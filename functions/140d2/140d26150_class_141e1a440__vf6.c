/* class_141e1a440::vf6 @ 0x140d26150
 * name: class_141e1a440::vf6 (vtable); C name class_141e1a440__vf6
 * 29 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e1a440 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1a440 vtable_141e1a440 [code]
 * interface:
 *   signature: void class_141e1a440__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1a440; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x140d26150 class_141e1a440__vf6 (29 bytes)
void class_141e1a440__vf6(struct class_141e1a440 *this)
{
    void *v1;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 84)(v1, this->f0x18_32) /* likely */; return;
}
