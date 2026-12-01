/* sub_140525740 @ 0x140525740
 * 40 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052574f sub_14041e490
 * tail calls:
 *   sub_140525c90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140525740(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041e490_1; /* likely: accessed elsewhere (types.h) */

// 0x140525740 sub_140525740 (40 bytes)
// likely: that there is no result (heuristic)
void sub_140525740(uint64_t a1, struct s_14041e490_1 *a2)
{
    sub_14041e490(__noarg, a2);
    sub_140525c90(__noarg, a2); return;
}
