/* class_14200cf98::vf6 @ 0x14138f7d0
 * name: class_14200cf98::vf6 (vtable); C name class_14200cf98__vf6
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x14138f7d0 class_14200cf98__vf6 (20 bytes)
void class_14200cf98__vf6(struct class_14200cf98 *this)
{
    void *v1;

    v1 = (void *)this->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 115)(v1) /* likely */; return;
}
