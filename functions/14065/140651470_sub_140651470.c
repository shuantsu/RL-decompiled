/* sub_140651470 @ 0x140651470
 * 30 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140651484 sub_140651360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_140651470(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140651360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140651360_0; /* likely: accessed elsewhere (types.h) */

struct s_140651360_1; /* likely: accessed elsewhere (types.h) */

// 0x140651470 sub_140651470 (30 bytes)
// likely: the result (heuristic)
uint64_t sub_140651470(struct s_140651360_0 *a1, struct s_140651360_1 *a2, uint32_t a3, uint32_t a4)
{
    return sub_140651360(a1, a2, 0, 0, a3, a4);
}
