/* sub_140c12d90 @ 0x140c12d90
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8c7c8 slot 25, class_141d8c990 slot 25
 * vtable slots:
 *   slot 25 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 *   slot 25 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: void sub_140c12d90(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c12d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12d90_0) == 40, "");

// 0x140c12d90 sub_140c12d90 (14 bytes)
// likely: that there is no result (heuristic)
void sub_140c12d90(struct s_140c12d90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 25)(v1) /* likely */; return;
}
