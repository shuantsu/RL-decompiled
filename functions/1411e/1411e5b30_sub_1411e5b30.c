/* sub_1411e5b30 @ 0x1411e5b30
 * 30 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5b35 __chkstk
 * tail calls:
 *   sub_1411e5c90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e5b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5c90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411e5c90_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e5b30 sub_1411e5b30 (30 bytes)
// likely: the result (heuristic)
int32_t sub_1411e5b30(struct s_1411e5c90_0 *a1, void *a2, uint64_t a3)
{
    __chkstk();
    return sub_1411e5c90(a1, 0, a2, a3);
}
