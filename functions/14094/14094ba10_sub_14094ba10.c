/* sub_14094ba10 @ 0x14094ba10
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140730e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14094ba10(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ba10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140730e40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ba10_0) == 144, "");

struct s_140730e40_0; /* likely: accessed elsewhere (types.h) */

// 0x14094ba10 sub_14094ba10 (12 bytes)
// likely: the result (heuristic)
uint64_t sub_14094ba10(struct s_14094ba10_0 *a1)
{
    return sub_140730e40(a1->f0x88_64);
}
