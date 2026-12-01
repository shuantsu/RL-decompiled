/* sub_1403128c0 @ 0x1403128c0
 * 61 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403128d0 sub_1403126d0
 *   0x1403128dd sub_1403126d0
 *   0x1403128ea sub_1403126d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403128c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403126d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403126d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403126d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403128c0 sub_1403128c0 (61 bytes)
// likely: the result (heuristic)
struct s_1403126d0_0 *sub_1403128c0(struct s_1403126d0_0 *a1, struct s_1403126d0_1 *a2)
{
    sub_1403126d0(a1, a2);
    sub_1403126d0((void *)a1 + 48, (void *)a2 + 14);
    sub_1403126d0((void *)a1 + 96, (void *)a2 + 28);
    return a1;
}
