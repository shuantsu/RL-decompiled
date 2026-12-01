/* sub_141364a90 @ 0x141364a90
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd7b0 slot 18, class_14200c370 slot 14, class_14200d360 slot 14, class_142014ce8 slot 18
 * vtable slots:
 *   slot 18 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 14 of 0x14200c370 vtable_14200c370 [code]
 *   slot 14 of 0x14200d360 vtable_14200d360 [code]
 *   slot 18 of 0x142014ce8 vtable_142014ce8 [code]
 * interface:
 *   signature: void sub_141364a90(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141364a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364a90_0) == 24, "");

// 0x141364a90 sub_141364a90 (11 bytes)
// likely: that there is no result (heuristic)
void sub_141364a90(struct s_141364a90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 14)(v1) /* likely */; return;
}
