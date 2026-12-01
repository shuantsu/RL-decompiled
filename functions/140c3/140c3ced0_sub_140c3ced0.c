/* sub_140c3ced0 @ 0x140c3ced0
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8c7c8 slot 24, class_141d8c990 slot 24
 * vtable slots:
 *   slot 24 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 *   slot 24 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: i64@rax sub_140c3ced0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3ced0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3ced0_0) == 40, "");

// 0x140c3ced0 sub_140c3ced0 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_140c3ced0(struct s_140c3ced0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 24)(v1) /* likely */;
}
