/* sub_141027130 @ 0x141027130
 * 27 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140ff4030
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141027130(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027130_0) == 664, "");

// 0x141027130 sub_141027130 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_141027130(struct s_141027130_0 *a1, uint32_t a2)
{
    a1->f0x290_64 = 0;
    return sub_140ff4030(a1, 4, a2, 0.0);
}
