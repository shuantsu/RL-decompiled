/* sub_140463fb0 @ 0x140463fb0
 * 22 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14044d210
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140463fb0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140463fb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140463fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463fb0_0) == 133, "");

// 0x140463fb0 sub_140463fb0 (22 bytes)
// likely: the result (heuristic)
struct s_140463fb0_0 *sub_140463fb0(struct s_140463fb0_0 *a1)
{
    if (a1->f0x84_8 != 0) {
        return sub_14044d210(__noarg, a1->f0x60_64);
    }
    return a1;
}
