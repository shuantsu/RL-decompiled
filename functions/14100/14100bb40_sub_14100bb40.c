/* sub_14100bb40 @ 0x14100bb40
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fdd780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14100bb40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140facb80_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fdd780_1; /* likely: accessed elsewhere (types.h) */

// 0x14100bb40 sub_14100bb40 (15 bytes)
// likely: that there is no result (heuristic)
void sub_14100bb40(struct s_140fdd780_1 *a1)
{
    sub_140fdd780(__noarg, a1); return;
}
