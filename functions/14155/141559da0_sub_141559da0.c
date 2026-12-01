/* sub_141559da0 @ 0x141559da0
 * 49 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141559db6 (indirect)
 * tail calls:
 *   sub_14157ac90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141559da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141559da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559da0_0) == 8, "");

// 0x141559da0 sub_141559da0 (49 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_141559da0(struct s_141559da0_0 *a1, void *a2, uint64_t a3)
{
    VCALL(a1, 53)(a1, a3) /* likely */;
    sub_14157ac90(a2, a1); return;
}
