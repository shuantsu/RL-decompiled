/* sub_14031aae0 @ 0x14031aae0
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031aaf3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a4c0 slot 9, class_141befee8 slot 9
 * vtable slots:
 *   slot 9 of 0x141a8a4c0 vtable_141a8a4c0 [code]
 *   slot 9 of 0x141befee8 vtable_141befee8 [code]
 * interface:
 *   signature: i64@rax sub_14031aae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031aae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031aae0_0) == 152, "");

// 0x14031aae0 sub_14031aae0 (31 bytes)
// likely: the result (heuristic)
uint64_t sub_14031aae0(struct s_14031aae0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x90_64;
    VCALL(v1, 9)(v1) /* likely */;
    return a2;
}
