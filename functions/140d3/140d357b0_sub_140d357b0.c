/* sub_140d357b0 @ 0x140d357b0
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_140d254f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 * interface:
 *   signature: void sub_140d357b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d37da0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d254f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d357b0 sub_140d357b0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140d357b0(uint64_t a1, struct s_140d37da0_1 *a2)
{
    sub_140d254f0(*(uint64_u *)&g_14250dd08, a2); return;
}
