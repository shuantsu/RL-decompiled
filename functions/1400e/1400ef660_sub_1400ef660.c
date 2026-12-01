/* sub_1400ef660 @ 0x1400ef660
 * 49 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_1400ef510; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ef681 sub_1400ef4a0
 *   0x1400ef68a _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1400ef660(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ef660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ef660_1) == 64, "");

// 0x1400ef660 sub_1400ef660 (49 bytes)
void sub_1400ef660(uint64_t a1, struct s_1400ef660_1 *a2)
{
    sub_1400ef4a0(a2->f0x38_64, a2->f0x30_64, a2->f0x28_64);
    _CxxThrowException(0, 0) /* likely */;
    __trap("ud");
}
