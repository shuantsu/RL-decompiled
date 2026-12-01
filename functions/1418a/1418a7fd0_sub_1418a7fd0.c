/* sub_1418a7fd0 @ 0x1418a7fd0
 * 11 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141862520
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418a7fd0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a7fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7fd0_0) == 144, "");

// 0x1418a7fd0 sub_1418a7fd0 (11 bytes)
// likely: the result (heuristic)
uint64_t sub_1418a7fd0(struct s_1418a7fd0_0 *a1)
{
    uint64_t rdx; // = rdx at entry

    return sub_141862520(a1->f0x8c_32, rdx) /* likely */;
}
