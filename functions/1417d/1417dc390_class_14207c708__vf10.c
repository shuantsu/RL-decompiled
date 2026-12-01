/* class_14207c708::vf10 @ 0x1417dc390
 * name: class_14207c708::vf10 (vtable); C name class_14207c708__vf10
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207c708 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14207c708 vtable_14207c708 [code]
 * interface:
 *   signature: void class_14207c708__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207c708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1417dc390 class_14207c708__vf10 (11 bytes)
// likely: that there is no result (heuristic)
void class_14207c708__vf10(struct class_14207c708 *this)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    VCALL(v1, 13)(v1) /* likely */; return;
}
