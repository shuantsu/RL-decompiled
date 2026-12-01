/* sub_1402f6450 @ 0x1402f6450
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a4c0 slot 19, class_141befee8 slot 19, class_141e79cb0 slot 19
 * vtable slots:
 *   slot 19 of 0x141a8a4c0 vtable_141a8a4c0 [code]
 *   slot 19 of 0x141befee8 vtable_141befee8 [code]
 *   slot 19 of 0x141e79cb0 vtable_141e79cb0 [code]
 * interface:
 *   signature: i64@rax sub_1402f6450(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f6450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6450_0) == 152, "");

// 0x1402f6450 sub_1402f6450 (17 bytes)
// likely: the result (heuristic)
uint64_t sub_1402f6450(struct s_1402f6450_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x90_64;
    return VCALL(v1, 19)(v1) /* likely */;
}
