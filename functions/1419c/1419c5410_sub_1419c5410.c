/* sub_1419c5410 @ 0x1419c5410
 * 36 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14055f4c0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419c5427 sub_1402d3310
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419c5410(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3310_0; /* likely: accessed elsewhere (types.h) */

// 0x1419c5410 sub_1419c5410 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1419c5410(uint64_t a1, uint64_t a2)
{
    sub_1402d3310(*(uint64_u *)(((a2 + 96) & 0xffffffffffffffc0) + 48));
    return;
}
