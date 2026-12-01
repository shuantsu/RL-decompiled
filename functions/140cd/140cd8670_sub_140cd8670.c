/* sub_140cd8670 @ 0x140cd8670
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfaab0 slot 14, class_142008a50 slot 14, class_1420137d8 slot 3
 * vtable slots:
 *   slot 14 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 14 of 0x142008a50 vtable_142008a50 [code]
 *   slot 3 of 0x1420137d8 vtable_1420137d8 [code]
 * interface:
 *   signature: void sub_140cd8670(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd8670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8670_0) == 48, "");

// 0x140cd8670 sub_140cd8670 (11 bytes)
// likely: that there is no result (heuristic)
void sub_140cd8670(struct s_140cd8670_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    VCALL(v1, 3)(v1) /* likely */; return;
}
