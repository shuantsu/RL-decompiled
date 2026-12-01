/* sub_14038f2e0 @ 0x14038f2e0
 * 45 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038f302 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14038f2e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038f2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f2e0_0) == 136, "");

// 0x14038f2e0 sub_14038f2e0 (45 bytes)
// likely: that there is no result (heuristic)
void sub_14038f2e0(struct s_14038f2e0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x80_64;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
        v2 = (void *)a1->f0x80_64;
        if (v2 != a1) {
            sub_140324820(v2) /* likely */;
        }
    }
    return;
}
