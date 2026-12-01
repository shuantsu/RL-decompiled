/* sub_140301f80 @ 0x140301f80
 * 39 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14039be80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140301f80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140301f80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301f80_1) == 12, "");

struct s_1403a53b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140301f80 sub_140301f80 (39 bytes)
// likely: the result (heuristic)
int32_t sub_140301f80(uint64_t a1, struct s_140301f80_1 *a2, struct s_1403a53b0_0 *a3)
{
    uint64_t v1;

    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    return sub_14039be80(a3, v1, 0, *(uint64_u *)&g_1423b8e88);
}
