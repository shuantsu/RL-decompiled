/* sub_141321f60 @ 0x141321f60
 * 41 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321f65 __chkstk
 * tail calls:
 *   sub_1411f8620
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141321f60(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141321f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* struct s_1411f8620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321f60_0) == 368, "");

struct s_1411f8620_0; /* likely: accessed elsewhere (types.h) */

// 0x141321f60 sub_141321f60 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_141321f60(struct s_141321f60_0 *a1)
{
    struct s_1411f8620_0 *v1;

    __chkstk();
    v1 = (struct s_1411f8620_0 *)a1->f0x168_64;
    if (v1 != NULL) {
        return sub_1411f8620(v1);
    }
    return 0;
}
