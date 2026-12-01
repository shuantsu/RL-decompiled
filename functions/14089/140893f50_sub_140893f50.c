/* sub_140893f50 @ 0x140893f50
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140893f6e sub_140730370
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140893f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140730370_2; /* likely: accessed elsewhere (types.h) */

struct s_140730370_1; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x140893f50 sub_140893f50 (40 bytes)
// likely: the result (heuristic)
int32_t sub_140893f50(struct s_140730370_1 *a1, struct s_140730370_2 *a2)
{
    return sub_140730370(*(uint64_u *)&g_1424ffc98, a1, a2, 0, 0, 0);
}
