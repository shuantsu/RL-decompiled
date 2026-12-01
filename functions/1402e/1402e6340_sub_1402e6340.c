/* sub_1402e6340 @ 0x1402e6340
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a4c0 slot 13, class_141befee8 slot 13, class_141e79cb0 slot 13
 * vtable slots:
 *   slot 13 of 0x141a8a4c0 vtable_141a8a4c0 [code]
 *   slot 13 of 0x141befee8 vtable_141befee8 [code]
 *   slot 13 of 0x141e79cb0 vtable_141e79cb0 [code]
 * interface:
 *   signature: i64@rax sub_1402e6340(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e6340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e6340_0) == 152, "");

// 0x1402e6340 sub_1402e6340 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_1402e6340(struct s_1402e6340_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x90_64;
    return VCALL(v1, 13)(v1) /* likely */;
}
