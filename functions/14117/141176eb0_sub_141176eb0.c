/* sub_141176eb0 @ 0x141176eb0
 * 15 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141176d20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141176eb0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141176eb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141176d20_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176eb0_0) == 16, "");

struct s_141176d20_0; /* likely: accessed elsewhere (types.h) */

// 0x141176eb0 sub_141176eb0 (15 bytes)
// likely: that there is no result (heuristic)
void sub_141176eb0(struct s_141176eb0_0 *a1)
{
    sub_141176d20(a1->f0x0_64, a1->f0x8_32, a1->f0xc_32); return;
}
