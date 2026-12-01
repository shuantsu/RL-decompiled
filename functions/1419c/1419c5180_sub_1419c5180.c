/* sub_1419c5180 @ 0x1419c5180
 * 29 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * funclet: SEH __except filter of class_141bf0e88::vf1; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419c5191 sub_140ddc0d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419c5180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419c5180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419c5180_0) == 8, "");

// 0x1419c5180 sub_1419c5180 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1419c5180(struct s_1419c5180_0 *a1)
{
    sub_140ddc0d0(*(uint32_u *)a1->f0x0_64, a1);
    return;
}
