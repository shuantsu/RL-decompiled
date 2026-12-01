/* sub_14014c390 @ 0x14014c390
 * 85 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140149830; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14014c3b3 sub_14014ff20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14014c390(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14014c390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014c390_1) == 528, "");

// 0x14014c390 sub_14014c390 (85 bytes)
// likely: that there is no result (heuristic)
void sub_14014c390(uint64_t a1, struct s_14014c390_1 *a2)
{
    sub_14014ff20((void *)a2 + 592);
    a2->f0x1f0_64 = a2->f0x200_64;
    a2->f0x208_64 = a2->f0x1f8_64;
    return;
}
