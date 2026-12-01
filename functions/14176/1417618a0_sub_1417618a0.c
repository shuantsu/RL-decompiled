/* sub_1417618a0 @ 0x1417618a0
 * 92 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417618ce sub_140dd6340
 *   0x1417618db sub_141761bb0
 *   0x1417618ee __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d294 "%d"
 * interface:
 *   signature: i64@rax sub_1417618a0(i64 a0@rcx, i16 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_141761bb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417618a0 sub_1417618a0 (92 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_141761bb0_0 *sub_1417618a0(struct s_141761bb0_0 *a1, int16_t a2)
{
    uint8_t local_118[256];

    sub_140dd6340(local_118, "%d", (uint32_t)a2) /* likely */;
    sub_141761bb0(a1, local_118);
    return a1;
}
