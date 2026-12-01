/* sub_141874300 @ 0x141874300
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1418733e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141874300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141874300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1418733e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874300_0) == 96, "");

struct s_1418733e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141874300 sub_141874300 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141874300(struct s_141874300_0 *a1, void *a2)
{
    sub_1418733e0(a1->f0x58_64, a2); return;
}
