/* sub_1417b1460 @ 0x1417b1460
 * 30 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b1470 sub_141771df0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417b1460(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

// 0x1417b1460 sub_1417b1460 (30 bytes)
// likely: the result (heuristic)
struct s_141771df0_1 *sub_1417b1460(struct s_141771df0_2 *a1, struct s_141771df0_1 *a2)
{
    sub_141771df0((void *)a1 + 12, a2, a1);
    return a2;
}
