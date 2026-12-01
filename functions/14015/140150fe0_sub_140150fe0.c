/* sub_140150fe0 @ 0x140150fe0
 * 68 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_140150d20; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140151004 sub_1400f35b0
 *   0x140151014 sub_1400f3700
 *   0x14015101d _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_140150fe0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140150fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400f35b0_1 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140150fe0_1) == 96, "");

struct s_1400f35b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140150fe0 sub_140150fe0 (68 bytes)
void sub_140150fe0(uint64_t a1, struct s_140150fe0_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x50_64;
    sub_1400f35b0(__noarg, a2->f0x28_64, a2->f0x38_64);
    sub_1400f3700(v1, a2->f0x58_64, a2->f0x48_64);
    _CxxThrowException(0, 0) /* likely */;
    __trap("ud");
}
