/* sub_140b65450 @ 0x140b65450
 * 26 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140b65600
 *   sub_140b65600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * interface:
 *   signature: void sub_140b65450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5cdf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140b65450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65450_1) == 12, "");

struct s_140b65600_0; /* likely: accessed elsewhere (types.h) */

// 0x140b65450 sub_140b65450 (26 bytes)
// likely: that there is no result (heuristic)
void sub_140b65450(struct s_140b65600_0 *a1, struct s_140b65450_1 *a2)
{
    if (a2->f0x8_32 == 0) {
        sub_140b65600(a1, &g_141a682c0); return;
    }
    sub_140b65600(a1, a2->f0x0_64); return;
}
