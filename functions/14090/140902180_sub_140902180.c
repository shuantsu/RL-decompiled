/* sub_140902180 @ 0x140902180
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce3f10 slot 19, class_141ce3fb8 slot 19
 * vtable slots:
 *   slot 19 of 0x141ce3f10 vtable_141ce3f10 [code]
 *   slot 19 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 * interface:
 *   signature: void sub_140902180(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140902180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902180_0) == 72, "");

// 0x140902180 sub_140902180 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140902180(struct s_140902180_0 *a1)
{
    VCALL(&a1->f0x40_64, 1)((void *)a1 + 64) /* likely */; return;
}
