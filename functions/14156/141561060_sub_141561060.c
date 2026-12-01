/* sub_141561060 @ 0x141561060
 * 26 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420275a8 slot 9, class_142027790 slot 9, class_142027ca8 slot 9, class_142027ef8 slot 9, class_142028248 slot 9, class_142028440 slot 9, class_142028580 slot 9, class_1420286b0 slot 9, … (13 in all)
 * vtable slots:
 *   slot 9 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 9 of 0x142027790 vtable_142027790 [code]
 *   slot 9 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 9 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 9 of 0x142028248 vtable_142028248 [code]
 *   slot 9 of 0x142028440 vtable_142028440 [code]
 *   slot 9 of 0x142028580 vtable_142028580 [code]
 *   slot 9 of 0x1420286b0 vtable_1420286b0 [code]
 *   slot 9 of 0x1420287e0 vtable_1420287e0 [code]
 *   slot 9 of 0x142028910 vtable_142028910 [code]
 *   slot 9 of 0x142028a40 vtable_142028a40 [code]
 *   slot 9 of 0x142028e10 vtable_142028e10 [code]
 *   slot 9 of 0x142029ee8 vtable_142029ee8 [code]
 * interface:
 *   signature: void sub_141561060(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141561060 sub_141561060 (26 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_141561060(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v2 = a5;
    *(uint8_t *)&a5 = 0;
    VTCALL(v1, 12)(a1, a3, a4, v2) /* likely */; return;
}
