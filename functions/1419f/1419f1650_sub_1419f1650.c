/* sub_1419f1650 @ 0x1419f1650
 * 47 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141dffc38::vf1; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419f1674 sub_140c6a490
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419f1650(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419f1650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f1650_1) == 132, "");

// 0x1419f1650 sub_1419f1650 (47 bytes)
// likely: that there is no result (heuristic)
void sub_1419f1650(uint64_t a1, struct s_1419f1650_1 *a2)
{
    if ((a2->f0x80_32 & 1) != 0) {
        a2->f0x80_32 = a2->f0x80_32 & 0xfffffffe;
        sub_140c6a490((void *)a2 + 136);
    }
    return;
}
