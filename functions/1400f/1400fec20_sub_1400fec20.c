/* sub_1400fec20 @ 0x1400fec20
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400feb60; the exception handler calls it with that function's frame in rdx
 * flags: noreturn
 * calls:
 *   0x1400fec33 sub_1400d7070
 *   0x1400fec38 __std_terminate (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1400fec20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fec20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1400d7070_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fec20_1) == 56, "");

struct s_1400d7070_0; /* likely: accessed elsewhere (types.h) */

// 0x1400fec20 sub_1400fec20 (31 bytes)
void sub_1400fec20(uint64_t a1, struct s_1400fec20_1 *a2)
{
    sub_1400d7070(a2->f0x30_64);
    __std_terminate() /* likely */;
    __trap("ud");
}
