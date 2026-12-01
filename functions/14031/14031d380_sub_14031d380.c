/* sub_14031d380 @ 0x14031d380
 * 43 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031d393 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b56610 slot 6, class_141e79dd0 slot 6, class_141e79e40 slot 6, class_141ef0120 slot 6, class_141ef0a50 slot 6
 * vtable slots:
 *   slot 6 of 0x141b56610 vtable_141b56610 [code]
 *   slot 6 of 0x141e79dd0 vtable_141e79dd0 [code]
 *   slot 6 of 0x141e79e40 vtable_141e79e40 [code]
 *   slot 6 of 0x141ef0120 vtable_141ef0120 [code]
 *   slot 6 of 0x141ef0a50 vtable_141ef0a50 [code]
 * interface:
 *   signature: i32@rax sub_14031d380(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031d380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d380_0) == 88, "");

// 0x14031d380 sub_14031d380 (43 bytes)
// likely: the result (heuristic)
int32_t sub_14031d380(struct s_14031d380_0 *a1)
{
    void *v1;
    bool v2;

    v1 = (void *)a1->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)VCALL(v1, 5)(v1, a1) /* likely */ != 0;
    return v2;
}
