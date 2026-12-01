/* sub_1419ccb60 @ 0x1419ccb60
 * 44 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141c29b90::vf18; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419ccb81 sub_1402d3310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419ccb60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ccb60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ccb60_1) == 196, "");

// 0x1419ccb60 sub_1419ccb60 (44 bytes)
// likely: that there is no result (heuristic)
void sub_1419ccb60(uint64_t a1, struct s_1419ccb60_1 *a2)
{
    if ((a2->f0xc0_32 & 0x10) != 0) {
        a2->f0xc0_32 = a2->f0xc0_32 & 0xffffffef;
        sub_1402d3310((void *)a2 + 48);
    }
    return;
}
