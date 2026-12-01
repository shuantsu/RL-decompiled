/* sub_1417ab840 @ 0x1417ab840
 * 29 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ab84f sub_1409c4cc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417ab840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140983fa0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c4cc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4cc0_2; /* likely: accessed elsewhere (types.h) */

// 0x1417ab840 sub_1417ab840 (29 bytes)
// likely: the result (heuristic)
struct s_1409c4cc0_0 *sub_1417ab840(struct s_1409c4cc0_1 *a1, struct s_1409c4cc0_0 *a2, struct s_1409c4cc0_2 *a3)
{
    sub_1409c4cc0(a2, a1, a3);
    return a2;
}
