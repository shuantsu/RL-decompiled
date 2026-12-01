/* sub_1417aa4d0 @ 0x1417aa4d0
 * 43 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aa4e0 sub_1417aa1b0
 * tail calls:
 *   sub_1417aa270
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417aa4d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa1b0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1417aa1b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417aa1b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417aa4d0 sub_1417aa4d0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1417aa4d0(struct s_1417aa1b0_0 *a1, struct s_1417aa1b0_1 *a2)
{
    sub_1417aa1b0(a1, a2);
    sub_1417aa270(a1, (void *)a2 + 36); return;
}
