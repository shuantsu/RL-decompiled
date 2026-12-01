/* sub_14088e6b0 @ 0x14088e6b0
 * 56 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e6b9 sub_1405c1700
 *   0x14088e6c4 (indirect)
 *   0x14088e6d0 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cb54c0 slot 8, class_141cb5b68 slot 8, class_141cb6210 slot 8
 * vtable slots:
 *   slot 8 of 0x141cb54c0 vtable_141cb54c0 [code]
 *   slot 8 of 0x141cb5b68 vtable_141cb5b68 [code]
 *   slot 8 of 0x141cb6210 vtable_141cb6210 [code]
 * interface:
 *   signature: i64@rax sub_14088e6b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088e6b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e6b0_0) == 8, "");

// 0x14088e6b0 sub_14088e6b0 (56 bytes)
// likely: the result (heuristic)
uint64_t sub_14088e6b0(struct s_14088e6b0_0 *a1)
{
    sub_1405c1700((struct class_141b7eaa0 *)a1);
    VCALL(a1, 211)(a1) /* likely */;
    VCALL(a1, 212)(a1) /* likely */;
    return VCALL(a1, 211)(a1) /* likely */;
}
