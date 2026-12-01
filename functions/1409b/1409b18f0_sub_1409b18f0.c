/* sub_1409b18f0 @ 0x1409b18f0
 * 25 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cff670 slot 213, class_141cffd28 slot 213
 * vtable slots:
 *   slot 213 of 0x141cff670 vtable_141cff670 [code]
 *   slot 213 of 0x141cffd28 vtable_141cffd28 [code]
 * interface:
 *   signature: i64@rax sub_1409b18f0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b84fb, through class_141cfe248::vf213 (vf213_Bytes)
 */
struct s_1409b18f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b18f0_0) == 712, "");

// 0x1409b18f0 sub_1409b18f0 (25 bytes)
// likely: the result (heuristic)
uint64_t sub_1409b18f0(struct s_1409b18f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2c0_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 78)(v1) /* likely */;
}
