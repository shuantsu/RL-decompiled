/* sub_14042ebd0 @ 0x14042ebd0
 * 32 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 6, class_141b86258 slot 8
 * vtable slots:
 *   slot 6 of 0x141b86118 vtable_141b86118 [code]
 *   slot 8 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042ebd0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14042ebd0 sub_14042ebd0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14042ebd0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a8;
    v2 = *(ptr_u *)a1;
    *(uint32_u *)&a6 = a9;
    v3 = *(uint64_u *)(v2 + 40);
    a5 = v1;
    ((fn_t)v3)(a1, a2, a3, a4) /* likely */; return;
}
