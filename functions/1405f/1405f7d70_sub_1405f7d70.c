/* sub_1405f7d70 @ 0x1405f7d70
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 125 (offset 0x3e8) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 122, class_141c344f0 slot 123, class_141c34d00 slot 122, class_141c34d00 slot 123, class_141c35118 slot 122, class_141c35118 slot 123, class_141c35520 slot 122, class_141c35520 slot 123, … (34 in all)
 * vtable slots:
 *   slot 122 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 123 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 122 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 123 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 122 of 0x141c35118 vtable_141c35118 [code]
 *   slot 123 of 0x141c35118 vtable_141c35118 [code]
 *   slot 122 of 0x141c35520 vtable_141c35520 [code]
 *   slot 123 of 0x141c35520 vtable_141c35520 [code]
 *   slot 122 of 0x141c35928 vtable_141c35928 [code]
 *   slot 123 of 0x141c35928 vtable_141c35928 [code]
 *   slot 122 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 123 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 122 of 0x141c36510 vtable_141c36510 [code]
 *   slot 123 of 0x141c36510 vtable_141c36510 [code]
 *   slot 122 of 0x141c36918 vtable_141c36918 [code]
 *   slot 123 of 0x141c36918 vtable_141c36918 [code]
 * interface:
 *   signature: void sub_1405f7d70(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405f7d70 sub_1405f7d70 (10 bytes)
// likely: that there is no result (heuristic)
void sub_1405f7d70(void *a1)
{
    VCALL(a1, 125)(a1) /* likely */; return;
}
