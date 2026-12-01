/* sub_1419d2560 @ 0x1419d2560
 * 41 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141cfd3b8::vf0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419d257e sub_1402d3c90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419d2560(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419d2560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d2560_1) == 68, "");

// 0x1419d2560 sub_1419d2560 (41 bytes)
// likely: that there is no result (heuristic)
void sub_1419d2560(uint64_t a1, struct s_1419d2560_1 *a2)
{
    if ((a2->f0x40_32 & 1) != 0) {
        a2->f0x40_32 = a2->f0x40_32 & 0xfffffffe;
        sub_1402d3c90((void *)a2 + 352);
    }
    return;
}
