/* class_14209cbe0::vf63 @ 0x1418dd570
 * name: class_14209cbe0::vf63 (vtable); C name class_14209cbe0__vf63
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14209cbe0 (slot 63, overrides _purecall) [likely]
 * vtable slots:
 *   slot 63 of 0x14209cbe0 vtable_14209cbe0 [code]
 * interface:
 *   signature: void class_14209cbe0__vf63(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209cbe0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418dd570 class_14209cbe0__vf63 (14 bytes)
// likely: that there is no result (heuristic)
void class_14209cbe0__vf63(struct class_14209cbe0 *this)
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 141)(v1) /* likely */; return;
}
