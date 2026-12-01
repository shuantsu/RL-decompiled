/* class_141bf0e88::vf3 @ 0x14054d250
 * name: class_141bf0e88::vf3 (vtable); C name class_141bf0e88__vf3
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141bf0e88 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141bf0e88 vtable_141bf0e88 [code]
 * interface:
 *   signature: void class_141bf0e88__vf3()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14054d250 class_141bf0e88__vf3 (17 bytes)
// likely: that there is no result (heuristic)
void class_141bf0e88__vf3(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 84)(v1) /* likely */; return;
}
