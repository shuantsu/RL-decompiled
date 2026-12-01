/* sub_141386e90 @ 0x141386e90
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251fc30 g_14251fc30 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200cbd0 slot 4, class_14200cc20 slot 4, class_14200cf18 slot 4, class_142016180 slot 4
 * vtable slots:
 *   slot 4 of 0x14200cbd0 vtable_14200cbd0 [code]
 *   slot 4 of 0x14200cc20 vtable_14200cc20 [code]
 *   slot 4 of 0x14200cf18 vtable_14200cf18 [code]
 *   slot 4 of 0x142016180 vtable_142016180 [code]
 * interface:
 *   signature: void sub_141386e90(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141386e90 sub_141386e90 (14 bytes)
// likely: that there is no result (heuristic)
void sub_141386e90(void *a1)
{
    *(uint32_u *)&g_14251fc30 = *(uint32_u *)&g_14251fc30 + 1;
    VCALL(a1, 0)(a1, 0) /* likely */; return;
}
