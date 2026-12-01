/* class_141ef0120::vf2 @ 0x140eb95d0
 * name: class_141ef0120::vf2 (vtable); C name class_141ef0120__vf2
 * 21 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ef0120 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141ef0120 vtable_141ef0120 [code]
 * interface:
 *   signature: void class_141ef0120__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0120; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x48_64 */

// 0x140eb95d0 class_141ef0120__vf2 (21 bytes)
void class_141ef0120__vf2(struct class_141ef0120 *this)
{
    void *v1;

    this->f0x40_32 = this->f0x40_32 - 1;
    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}
