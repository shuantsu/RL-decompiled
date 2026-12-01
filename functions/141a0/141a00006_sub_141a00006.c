/* sub_141a00006 @ 0x141a00006
 * 19 bytes, 1 blocks, 3 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_142099e90::class_142099e90; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   sub_14180a0f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141a00006(i64 a0@rcx (unused), i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141a00006_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a00006_1) == 136, "");

// 0x141a00006 sub_141a00006 (19 bytes)
// likely: that there is no result (heuristic)
void sub_141a00006(uint64_t a1, struct s_141a00006_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    sub_14180a0f0(a2->f0x80_64 + 2008, __noarg, r8, r9) /* likely */; return;
}
