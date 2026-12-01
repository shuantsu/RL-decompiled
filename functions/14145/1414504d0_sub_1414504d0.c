/* sub_1414504d0 @ 0x1414504d0
 * 81 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414504ec sub_1413741d0
 *   0x1414504f9 sub_141450530
 *   0x141450504 sub_141373ed0
 *   0x14145050e sub_1413743b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414504d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141450530_0; /* likely: accessed elsewhere (types.h) */

struct s_141373ed0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414504d0 sub_1414504d0 (81 bytes)
// likely: the result (heuristic)
void *sub_1414504d0(struct s_141450530_0 *a1, void *a2)
{
    uint8_t local_38[48];

    sub_1413741d0(local_38, *(uint64_u *)&g_14251f348);
    sub_141373ed0(a2, sub_141450530(a1, local_38));
    sub_1413743b0(local_38);
    return a2;
}
