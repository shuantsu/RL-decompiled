/* sub_1407c0fa0 @ 0x1407c0fa0
 * 23 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1407d31e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c998a8 slot 12, class_141c99b78 slot 12, class_141ca1128 slot 12, class_141ca12a8 slot 12, class_141ca1420 slot 12
 * vtable slots:
 *   slot 12 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 12 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 12 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 12 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 12 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i64@rax sub_1407c0fa0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca12a8::vf18 at 0x1407e67ef, through class_141ca12a8::vf12
 */
struct s_1407c0fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0fa0_0) == 17, "");

// 0x1407c0fa0 sub_1407c0fa0 (23 bytes)
// likely: the result (heuristic)
uint64_t sub_1407c0fa0(struct s_1407c0fa0_0 *a1)
{
    if ((a1->f0x10_8 & 4) == 0) {
        return sub_1407d31e0((void *)a1 + 144, 0);
    }
    return 0;
}
