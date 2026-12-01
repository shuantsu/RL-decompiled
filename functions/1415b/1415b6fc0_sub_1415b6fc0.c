/* sub_1415b6fc0 @ 0x1415b6fc0
 * 15 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14157ac90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415b6fc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b6fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6fc0_0) == 88, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x1415b6fc0 sub_1415b6fc0 (15 bytes)
// likely: that there is no result (heuristic)
void sub_1415b6fc0(struct s_1415b6fc0_0 *a1, void *a2)
{
    sub_14157ac90(a2, a1->f0x50_64); return;
}
