/* sub_1400efdd0 @ 0x1400efdd0
 * 72 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_1400efaa0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400efdf8 sub_1400ef250
 *   0x1400efe08 sub_1400ef4a0
 *   0x1400efe11 _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1400efdd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400efdd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct class_3644 * */
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400efdd0_1) == 96, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400efdd0 sub_1400efdd0 (72 bytes)
void sub_1400efdd0(uint64_t a1, struct s_1400efdd0_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x48_64;
    sub_1400ef250(__noarg, a2->f0x50_64, a2->f0x40_64);
    sub_1400ef4a0(v1, a2->f0x58_64, a2->f0x28_64);
    _CxxThrowException(0, 0) /* likely */;
    __trap("ud");
}
