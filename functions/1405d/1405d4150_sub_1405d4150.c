/* sub_1405d4150 @ 0x1405d4150
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d415c sub_140600010
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405d4150(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140600010_0; /* likely: accessed elsewhere (types.h) */

// 0x1405d4150 sub_1405d4150 (26 bytes)
// likely: the result (heuristic)
struct s_140600010_0 *sub_1405d4150(uint64_t a1, struct s_140600010_0 *a2)
{
    sub_140600010(a2);
    return a2;
}
