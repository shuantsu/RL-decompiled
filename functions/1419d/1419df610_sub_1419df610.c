/* sub_1419df610 @ 0x1419df610
 * 19 bytes, 1 blocks, 3 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141dfaab0::class_141dfaab0; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   sub_140c6ac90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419df610(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419df610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419df610_1) == 248, "");

// 0x1419df610 sub_1419df610 (19 bytes)
// likely: that there is no result (heuristic)
void sub_1419df610(uint64_t a1, struct s_1419df610_1 *a2)
{
    sub_140c6ac90(a2->f0xf0_64 + 4408); return;
}
