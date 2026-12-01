/* sub_140f802b0 @ 0x140f802b0
 * 24 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b68 g_142517b68 read|write 8
 * interface:
 *   signature: void sub_140f802b0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f80290_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140f802b0 sub_140f802b0 (24 bytes)
// likely: that there is no result (heuristic)
void sub_140f802b0(uint64_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_142517b68;
    *(uint64_u *)&g_142517b68 = v1 == a1 ? 0 : v1;
    return;
}
