/* sub_1402d3c60 @ 0x1402d3c60
 * 40 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14038f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402d3c60(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d3c60_0) == 144, "");

// 0x1402d3c60 sub_1402d3c60 (40 bytes)
// likely: that there is no result (heuristic)
void sub_1402d3c60(struct s_1402d3c60_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x88_64;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
        if (a1->f0x88_64 != (uint64_t)a1 + 4) {
            sub_14038f780(); return;
        }
    }
    return;
}
