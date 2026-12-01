/* sub_141218ea0 @ 0x141218ea0
 * 45 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218ea5 __chkstk
 *   0x141218ec3 sub_141218370
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141218ea0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141218370_0; /* likely: accessed elsewhere (types.h) */

// 0x141218ea0 sub_141218ea0 (45 bytes)
// likely: the result (heuristic)
uint64_t sub_141218ea0(struct s_141218370_0 *a1, uint64_t a2, uint32_t a3)
{
    __chkstk();
    return sub_141218370(a1, 0xffffffff, 0xffffffff, 15, a3, a2);
}
