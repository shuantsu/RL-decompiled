/* sub_14094c9e0 @ 0x14094c9e0
 * 19 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140828e90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14094c9e0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094c9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094c9e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c9e0_0) == 144, "");

struct s_14094c9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c9e0_32) == 104, "");

struct s_140828e90_0; /* likely: accessed elsewhere (types.h) */

// 0x14094c9e0 sub_14094c9e0 (19 bytes)
// likely: that there is no result (heuristic)
void sub_14094c9e0(struct s_14094c9e0_0 *a1)
{
    sub_140828e90(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96)); return;
}
