/* class_142014750::vf3 @ 0x141419c30
 * name: class_142014750::vf3 (vtable); C name class_142014750__vf3
 * 25 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142014750 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142014750 vtable_142014750 [code]
 * interface:
 *   signature: void class_142014750__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64 */

// 0x141419c30 class_142014750__vf3 (25 bytes)
void class_142014750__vf3(struct class_142014750 *this)
{
    void *v1;

    this->f0x20_64 = 0;
    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1) /* likely */; return;
}
