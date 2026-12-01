/* sub_14050a720 @ 0x14050a720
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd65c8 slot 3, class_141d5a040 slot 3
 * vtable slots:
 *   slot 3 of 0x141bd6a20 vtable_141bd6a20 [code]
 *   slot 3 of 0x141d5a498 vtable_141d5a498 [code]
 * interface:
 *   signature: void sub_14050a720(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x14050a720 sub_14050a720 (17 bytes)
// likely: that there is no result (heuristic)
void sub_14050a720(struct class_141b7b080 *this)
{
    void *v1;

    v1 = (void *)this - 792;
    VCALL(v1, 129)(v1) /* likely */; return;
}
