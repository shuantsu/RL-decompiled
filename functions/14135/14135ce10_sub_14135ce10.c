/* sub_14135ce10 @ 0x14135ce10
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420082e0 slot 1, class_1420082e0 slot 2, class_1420083a0 slot 1, class_1420083a0 slot 2
 * vtable slots:
 *   slot 1 of 0x1420082f8 vtable_1420082f8 [code]
 *   slot 2 of 0x1420082f8 vtable_1420082f8 [code]
 *   slot 1 of 0x1420083e0 vtable_1420083e0 [code]
 *   slot 2 of 0x1420083e0 vtable_1420083e0 [code]
 * interface:
 *   signature: void sub_14135ce10(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b3e0; /* likely: a class, its layout is in types.h */

// 0x14135ce10 sub_14135ce10 (12 bytes)
// likely: that there is no result (heuristic)
void sub_14135ce10(struct class_141b7b3e0 *this)
{
    void *v1;

    v1 = (void *)this - 24;
    VCALL(v1, 1)(v1) /* likely */; return;
}
