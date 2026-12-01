/* sub_14015d260 @ 0x14015d260
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1423d18b8 g_1423d18b8 write 8
 * interface:
 *   signature: f64@xmm0 sub_14015d260()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015d260 sub_14015d260 (17 bytes)
// likely: the result (heuristic)
double sub_14015d260(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1423d18b0;
    *(uint64_u *)&g_1423d18b8 = v1;
    return as_f64(v1);
}
