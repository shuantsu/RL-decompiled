/* sub_1406531b0 @ 0x1406531b0
 * 22 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403378d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1406531b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406531b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406531b0_0) == 632, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406531b0 sub_1406531b0 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_1406531b0(struct s_1406531b0_0 *a1)
{
    struct s_1403378d0_0 *v1;

    v1 = (struct s_1403378d0_0 *)a1->f0x270_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_1403378d0(v1, 0);
}
