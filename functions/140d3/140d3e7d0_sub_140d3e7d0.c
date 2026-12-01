/* sub_140d3e7d0 @ 0x140d3e7d0
 * 47 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3e7ea sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e14e08 slot 96, class_141e19ec0 slot 3, class_141e19ec0 slot 4, class_141e19ec0 slot 7, class_141e19ec0 slot 8
 * vtable slots:
 *   slot 96 of 0x141e14e08 vtable_141e14e08 [code]
 *   slot 3 of 0x141e19ec0 vtable_141e19ec0 [code]
 *   slot 4 of 0x141e19ec0 vtable_141e19ec0 [code]
 *   slot 7 of 0x141e19ec0 vtable_141e19ec0 [code]
 *   slot 8 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i32@rax sub_140d3e7d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3e7d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3e7d0_1) == 64, "");

// 0x140d3e7d0 sub_140d3e7d0 (47 bytes)
// likely: the result (heuristic)
int32_t sub_140d3e7d0(uint64_t a1, struct s_140d3e7d0_1 *a2)
{
    uint64_t v1;

    a2->f0x38_64 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
}
