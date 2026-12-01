/* class_14205a480::vf24 @ 0x1416b2b10
 * name: class_14205a480::vf24 (vtable); C name class_14205a480__vf24
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205a480 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void class_14205a480__vf24(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142012460::vf29 at 0x1413f5f86, through class_142012460::vf24 (vf24_DumpTempAllocsToFile)
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b5705, through class_14205a480::vf24
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b5c21, through class_14205a480::vf24
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

// 0x1416b2b10 class_14205a480__vf24 (17 bytes)
void class_14205a480__vf24(struct class_14205a480 *this)
{
    struct class_14205c3f8 *v1;

    v1 = (struct class_14205c3f8 *)this->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf15_DumpTempAllocsToFile(v1) /* likely */; return;
}
