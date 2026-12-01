/* sub_14135e760 @ 0x14135e760
 * 12 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14135e770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14135e760(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135e0c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14135e760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14135e770_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e760_0) == 40, "");

struct s_14135e770_0; /* likely: accessed elsewhere (types.h) */

// 0x14135e760 sub_14135e760 (12 bytes)
// likely: the result (heuristic)
uint64_t sub_14135e760(struct s_14135e760_0 *a1)
{
    return sub_14135e770(a1->f0x20_64, a1);
}
