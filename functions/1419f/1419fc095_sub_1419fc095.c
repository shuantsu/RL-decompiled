/* sub_1419fc095 @ 0x1419fc095
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_141798ed0; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   sub_14177b830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419fc095(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419fc095_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14177b830_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fc095_1) == 216, "");

struct s_14177b830_0; /* likely: accessed elsewhere (types.h) */

// 0x1419fc095 sub_1419fc095 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419fc095(uint64_t a1, struct s_1419fc095_1 *a2)
{
    sub_14177b830(a2->f0xd0_64); return;
}
