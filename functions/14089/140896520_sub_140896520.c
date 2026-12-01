/* sub_140896520 @ 0x140896520
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140896529 class_141b7eaa0::vf96
 *   0x140896534 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cb54c0 slot 96, class_141cb5b68 slot 96, class_141cb6210 slot 96
 * vtable slots:
 *   slot 96 of 0x141cb54c0 vtable_141cb54c0 [code]
 *   slot 96 of 0x141cb5b68 vtable_141cb5b68 [code]
 *   slot 96 of 0x141cb6210 vtable_141cb6210 [code]
 * interface:
 *   signature: i64@rax sub_140896520(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140896520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896520_0) == 8, "");

// 0x140896520 sub_140896520 (44 bytes)
// likely: the result (heuristic)
uint64_t sub_140896520(struct s_140896520_0 *a1)
{
    class_141b7eaa0__vf96((struct class_141b7eaa0 *)a1);
    VCALL(a1, 212)(a1) /* likely */;
    return VCALL(a1, 211)(a1) /* likely */;
}
