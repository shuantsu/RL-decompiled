/* sub_14030dfc0 @ 0x14030dfc0
 * 49 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403a4720
 *   sub_1403a4720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i64@rax sub_14030dfc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030dfc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030dfc0_1) == 12, "");

struct s_1403a4720_0; /* likely: accessed elsewhere (types.h) */

// 0x14030dfc0 sub_14030dfc0 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_14030dfc0(uint64_t a1, struct s_14030dfc0_1 *a2, struct s_1403a4720_0 *a3)
{
    if (a2->f0x8_32 == 0) {
        return sub_1403a4720(a3, &g_141a682c0, *(uint64_u *)&g_1423b8e88);
    }
    return sub_1403a4720(a3, a2->f0x0_64, *(uint64_u *)&g_1423b8e88);
}
