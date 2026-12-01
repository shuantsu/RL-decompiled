/* sub_140adfb70 @ 0x140adfb70
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d3b4e0 slot 83, class_141d4a208 slot 83, class_141d4b988 slot 83, class_141d4c390 slot 83, class_141d4d0f0 slot 83
 * vtable slots:
 *   slot 83 of 0x141d3b4e0 vtable_141d3b4e0 [code]
 *   slot 83 of 0x141d4a208 vtable_141d4a208 [code]
 *   slot 83 of 0x141d4b988 vtable_141d4b988 [code]
 *   slot 83 of 0x141d4c390 vtable_141d4c390 [code]
 *   slot 83 of 0x141d4d0f0 vtable_141d4d0f0 [code]
 * interface:
 *   signature: void sub_140adfb70(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140adfb70 sub_140adfb70 (17 bytes)
// likely: that there is no result (heuristic)
void sub_140adfb70(void *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    VCALL(a1, 104)(a1, rdx, r8, a1 + 152) /* likely */; return;
}
