/* sub_140875540 @ 0x140875540
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087555a sub_140959a90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140875540(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140959a90_1; /* likely: accessed elsewhere (types.h) */

// 0x140875540 sub_140875540 (40 bytes)
// likely: the result (heuristic)
struct s_140959a90_1 *sub_140875540(uint64_t a1, struct s_140959a90_1 *a2)
{
    sub_140959a90(*(uint64_u *)&g_1424ffc98 + 304, a2, 0);
    return a2;
}
