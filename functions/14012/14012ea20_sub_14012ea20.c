/* sub_14012ea20 @ 0x14012ea20
 * 62 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14012e8f0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14012ea3b sub_14012f070
 *   0x14012ea49 sub_1417096b8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14012ea20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012ea20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14012f070_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ea20_1) == 56, "");

struct s_14012f070_0; /* likely: accessed elsewhere (types.h) */

// 0x14012ea20 sub_14012ea20 (62 bytes)
// likely: that there is no result (heuristic)
void sub_14012ea20(uint64_t a1, struct s_14012ea20_1 *a2)
{
    sub_14012f070(a2->f0x30_64);
    sub_14038f780();
    return;
}
