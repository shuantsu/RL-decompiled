/* sub_1412f4100 @ 0x1412f4100
 * 38 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f4105 __chkstk
 *   0x1412f411c sub_1412f4600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141fd4ab8 g_141fd4ab8 arg
 * interface:
 *   signature: void sub_1412f4100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412f4600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412f4600_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f4600_1; /* likely: accessed elsewhere (types.h) */

struct s_1412f4600_2; /* likely: accessed elsewhere (types.h) */

// 0x1412f4100 sub_1412f4100 (38 bytes)
// likely: that there is no result (heuristic)
void sub_1412f4100(struct s_1412f4600_0 *a1, struct s_1412f4600_1 *a2, struct s_1412f4600_2 *a3)
{
    __chkstk();
    sub_1412f4600(a1, a2, a3, &g_141fd4ab8, 0);
    return;
}
