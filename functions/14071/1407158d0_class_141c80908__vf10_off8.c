/* class_141c80908::vf10_off8 @ 0x1407158d0
 * name: class_141c80908::vf10_off8 (vtable); C name class_141c80908__vf10_off8
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407158dc (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c80908 (slot 10 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 10 of 0x141c80988 vtable_141c80988 [code]
 * interface:
 *   signature: void class_141c80908__vf10_off8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1407158d0 class_141c80908__vf10_off8 (32 bytes)
// likely: that there is no result (heuristic)
void class_141c80908__vf10_off8(void *a1)
{
    void *v1, *v2;

    v1 = a1 - 8;
    v2 = (void *)VCALL(v1, 15)(v1) /* likely */;
    VCALL(v2, 10)(v2) /* likely */; return;
}
