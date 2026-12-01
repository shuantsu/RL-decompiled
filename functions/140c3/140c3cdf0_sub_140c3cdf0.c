/* sub_140c3cdf0 @ 0x140c3cdf0
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8c7c8 slot 19, class_141d8c990 slot 19, class_142013c48 slot 25
 * vtable slots:
 *   slot 19 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 *   slot 19 of 0x141d8c990 vtable_141d8c990 [code]
 *   slot 25 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: void sub_140c3cdf0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3cdf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3cdf0_0) == 40, "");

// 0x140c3cdf0 sub_140c3cdf0 (14 bytes)
// likely: that there is no result (heuristic)
void sub_140c3cdf0(struct s_140c3cdf0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 19)(v1) /* likely */; return;
}
