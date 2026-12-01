/* sub_141595210 @ 0x141595210
 * 16 bytes, 2 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141595220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141595210(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141595210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141595220_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595210_0) == 120, "");

struct s_141595220_0; /* likely: accessed elsewhere (types.h) */

// 0x141595210 sub_141595210 (16 bytes)
// likely: the result (heuristic)
uint64_t sub_141595210(struct s_141595210_0 *a1)
{
    struct s_141595220_0 *v1;

    v1 = (struct s_141595220_0 *)a1->f0x70_64;
    if (v1 != NULL) {
        return sub_141595220(v1);
    }
    return 0;
}
