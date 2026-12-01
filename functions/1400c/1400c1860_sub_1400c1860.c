/* sub_1400c1860 @ 0x1400c1860
 * 16 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c1864 sub_1400d7620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1400c1860(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d7620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1400d7620_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c1860 sub_1400c1860 (16 bytes)
// likely: the result (heuristic)
int8_t sub_1400c1860(struct s_1400d7620_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1400d7620(a1) ^ 1;
    return v1;
}
