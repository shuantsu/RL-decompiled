/* sub_1406fc5f0 @ 0x1406fc5f0
 * 56 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fc61d free (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1406fc5f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fc5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fc5f0_0) == 48, "");

// 0x1406fc5f0 sub_1406fc5f0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_1406fc5f0(struct s_1406fc5f0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    v1 = a1->f0x20_64;
    v2 = a1->f0x18_64;
    v3 = a1->f0x28_64;
    v4 = v2 < v1 ? v2 : v1;
    v5 = (void *)(v3 + v4);
    while (v4 != 0) {
        v5 = v5 - 1;
        *(uint8_t *)v5 = 0;
        v4 = v4 - 1;
    }
    free(v3, v5) /* likely */;
    return;
}
