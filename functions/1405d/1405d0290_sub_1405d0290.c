/* sub_1405d0290 @ 0x1405d0290
 * 59 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d02c0 free (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405d0290(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d0290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d0290_0) == 32, "");

// 0x1405d0290 sub_1405d0290 (59 bytes)
// likely: that there is no result (heuristic)
void sub_1405d0290(struct s_1405d0290_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x18_64;
    v2 = a1->f0x10_64;
    v3 = a1->f0x8_64 < v2 ? a1->f0x8_64 : v2;
    v4 = (void *)(v1 + v3);
    while (v3 != 0) {
        v4 = v4 - 1;
        *(uint8_t *)v4 = 0;
        v3 = v3 - 1;
    }
    free(v1, v4) /* likely */;
    return;
}
