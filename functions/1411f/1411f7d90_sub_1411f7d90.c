/* sub_1411f7d90 @ 0x1411f7d90
 * 28 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f7d95 __chkstk
 * tail calls:
 *   evp_md_init_internal
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f7d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141228a30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9210_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f7d90 sub_1411f7d90 (28 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f7d90(struct s_1411f9210_0 *a1, void *a2, struct s_141228a30_0 *a3)
{
    __chkstk();
    return evp_md_init_internal(a1, a2, 0, a3);
}
