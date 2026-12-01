/* sub_1419f0640 @ 0x1419f0640
 * 35 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141dfaab0::vf28; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419f0658 sub_140c6acf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419f0640(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419f0640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f0640_1) == 104, "");

// 0x1419f0640 sub_1419f0640 (35 bytes)
// likely: that there is no result (heuristic)
void sub_1419f0640(uint64_t a1, struct s_1419f0640_1 *a2)
{
    sub_140c6acf0(a2->f0x60_64) /* likely */;
    return;
}
