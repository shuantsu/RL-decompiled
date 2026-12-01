/* sub_141804e30 @ 0x141804e30
 * 19 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141808170
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141804e30(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141804e30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141804e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804e30_0) == 176, "");

// 0x141804e30 sub_141804e30 (19 bytes)
// likely: the result (heuristic)
uint64_t sub_141804e30(struct s_141804e30_0 *a1)
{
    return sub_141808170(a1->f0xa8_64 + 192);
}
