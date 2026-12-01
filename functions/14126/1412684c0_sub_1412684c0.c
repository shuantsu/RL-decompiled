/* sub_1412684c0 @ 0x1412684c0
 * 38 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412684c5 __chkstk
 *   0x1412684dc sub_141268390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_1412684c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rbp, r12, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141268390_3; /* likely: accessed elsewhere (types.h) */

struct s_141268390_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_1; /* likely: accessed elsewhere (types.h) */

// 0x1412684c0 sub_1412684c0 (38 bytes)
// likely: the result (heuristic)
int32_t sub_1412684c0(struct s_141268390_0 *a1, struct s_141268390_1 *a2, struct s_141268390_3 *a3, void *a4)
{
    __chkstk();
    return sub_141268390(a1, a2, (void *)a3 + 8, a3, a4);
}
