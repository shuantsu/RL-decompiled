/* sub_1417dd460 @ 0x1417dd460
 * 41 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dd473 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417dd460(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dd460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd460_0) == 728, "");

// 0x1417dd460 sub_1417dd460 (41 bytes)
// likely: the result (heuristic)
int32_t sub_1417dd460(struct s_1417dd460_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2d0_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 0)(v1) /* likely */ == 2) {
            return 3;
        }
    }
    return 1;
}
