/* sub_14038f310 @ 0x14038f310
 * 47 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038f334 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14038f310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038f310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f310_0) == 264, "");

// 0x14038f310 sub_14038f310 (47 bytes)
// likely: that there is no result (heuristic)
void sub_14038f310(struct s_14038f310_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x100_64;
    if (v1 != NULL) {
        *(uint16_u *)v1 = 0;
        v2 = (void *)a1->f0x100_64;
        if (v2 != a1) {
            sub_140324820(v2) /* likely */;
        }
    }
    return;
}
