/* class_141f1b320::vf4 @ 0x140ffdd00
 * name: class_141f1b320::vf4 (vtable); C name class_141f1b320__vf4
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b320 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141f1b320 vtable_141f1b320 [code]
 * interface:
 *   signature: void class_141f1b320__vf4(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b320; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ffdd00 class_141f1b320__vf4 (17 bytes)
void class_141f1b320__vf4(struct class_141f1b320 *this)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1) /* likely */; return;
}
