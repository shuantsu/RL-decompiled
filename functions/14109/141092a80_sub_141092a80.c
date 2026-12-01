/* sub_141092a80 @ 0x141092a80
 * 12 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14108d640
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141092a80(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141092a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14108d640_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092a80_0) == 24, "");

struct s_14108d640_0; /* likely: accessed elsewhere (types.h) */

// 0x141092a80 sub_141092a80 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141092a80(struct s_141092a80_0 *a1)
{
    sub_14108d640(a1->f0x10_64, a1); return;
}
