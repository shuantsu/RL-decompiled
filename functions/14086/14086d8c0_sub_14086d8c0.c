/* sub_14086d8c0 @ 0x14086d8c0
 * 26 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403e2a10
 *   sub_1403e2a10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * interface:
 *   signature: void sub_14086d8c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086d8c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086d8c0_1) == 12, "");

// 0x14086d8c0 sub_14086d8c0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14086d8c0(uint64_t a1, struct s_14086d8c0_1 *a2)
{
    if (a2->f0x8_32 == 0) {
        sub_1403e2a10(&g_141a682c0) /* likely */; return;
    }
    sub_1403e2a10(a2->f0x0_64) /* likely */; return;
}
