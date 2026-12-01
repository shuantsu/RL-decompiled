/* sub_14031d2e0 @ 0x14031d2e0
 * 44 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031d2ec (indirect)
 *   0x14031d2fc sub_140323c90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b56610 slot 9, class_141e79dd0 slot 9, class_141e79e40 slot 9, class_141ef0120 slot 9, class_141ef0a50 slot 9
 * vtable slots:
 *   slot 9 of 0x141b56610 vtable_141b56610 [code]
 *   slot 9 of 0x141e79dd0 vtable_141e79dd0 [code]
 *   slot 9 of 0x141e79e40 vtable_141e79e40 [code]
 *   slot 9 of 0x141ef0120 vtable_141ef0120 [code]
 *   slot 9 of 0x141ef0a50 vtable_141ef0a50 [code]
 * interface:
 *   signature: i64@rax sub_14031d2e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031d2e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d2e0_0) == 8, "");

// 0x14031d2e0 sub_14031d2e0 (44 bytes)
// likely: the result (heuristic)
uint64_t sub_14031d2e0(struct s_14031d2e0_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 10)(a1) /* likely */;
    if ((uint32_t)v1 != 0) {
        sub_140323c90(a1);
        return 1;
    }
    return v1;
}
