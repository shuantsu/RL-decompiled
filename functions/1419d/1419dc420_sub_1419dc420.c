/* sub_1419dc420 @ 0x1419dc420
 * 47 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * funclet: unwind action (destroys objects of the parent's frame) of class_141d52290::class_141d52290; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419dc444 sub_1417096b8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1419dc420: likely: the text leaves out a computation its likely facts hide: icmp at 0x1419dc42e from mulhiu at 0x1419dc42e (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1419dc444
 * interface:
 *   signature: void sub_1419dc420(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419dc420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419dc420_1) == 128, "");

// 0x1419dc420 sub_1419dc420 (47 bytes)
// likely: that there is no result (heuristic)
void sub_1419dc420(uint64_t a1, struct s_1419dc420_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint64_t v1;

    v1 = a2->f0x78_64;
    sub_14038f780(a2->f0x78_64, mulhi_u64(v1, 80) != 0 ? 0xffffffffffffffff : v1 * 80, r8, r9, xmm0, xmm1, xmm2, xmm3);
    return;
}
