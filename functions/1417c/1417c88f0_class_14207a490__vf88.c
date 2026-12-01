/* class_14207a490::vf88 @ 0x1417c88f0
 * name: class_14207a490::vf88 (vtable); C name class_14207a490__vf88
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a490 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf88(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207a490::vf1 at 0x1417c2e5d, through class_14207a490::vf88
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c88f0 class_14207a490__vf88 (17 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf88(struct class_14207a490 *this)
{
    void *v1;

    v1 = (void *)this->f0x628_64;
    VCALL(v1, 53)(v1) /* likely */; return;
}
