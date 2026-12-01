/* sub_141677420 @ 0x141677420
 * 26 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141677430 sub_141671580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141677420(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

// 0x141677420 sub_141677420 (26 bytes)
// likely: that there is no result (heuristic)
void sub_141677420(void *a1, struct s_14164b510_0 *a2, uint32_t a3, struct s_141625540_0 *a4)
{
    sub_141671580(a1 + 64, a2, a3, a4, a1);
    return;
}
