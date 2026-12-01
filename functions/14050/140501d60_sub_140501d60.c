/* sub_140501d60 @ 0x140501d60
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b98500 slot 2, class_141d47130 slot 2, class_141d55d48 slot 2
 * vtable slots:
 *   slot 2 of 0x141b98500 vtable_141b98500 [code]
 *   slot 2 of 0x141d47130 vtable_141d47130 [code]
 *   slot 2 of 0x141d55d48 vtable_141d55d48 [code]
 * interface:
 *   signature: i64@rax sub_140501d60(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140501d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501d60_0) == 248, "");

// 0x140501d60 sub_140501d60 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_140501d60(struct s_140501d60_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xf0_64;
    return VCALL(v1, 2)(v1) /* likely */;
}
