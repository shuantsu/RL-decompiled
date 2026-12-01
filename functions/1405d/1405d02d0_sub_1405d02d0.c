/* sub_1405d02d0 @ 0x1405d02d0
 * 59 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d0300 free (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405d02d0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d02d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d02d0_0) == 32, "");

// 0x1405d02d0 sub_1405d02d0 (59 bytes)
// likely: that there is no result (heuristic)
void sub_1405d02d0(struct s_1405d02d0_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    v1 = a1->f0x10_64;
    v2 = a1->f0x8_64;
    v3 = (void *)a1->f0x18_64;
    v4 = v2 < v1 ? v2 : v1;
    v5 = v3 + (v4 << 2);
    while (v4 != 0) {
        v5 = v5 - 4;
        *(uint32_u *)v5 = 0;
        v4 = v4 - 1;
    }
    free(v3, v5) /* likely */;
    return;
}
