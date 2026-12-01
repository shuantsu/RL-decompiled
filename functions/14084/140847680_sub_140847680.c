/* sub_140847680 @ 0x140847680
 * 49 bytes, 1 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424feef0 g_1424feef0 read 16
 * interface:
 *   signature: i64@rax sub_140847680(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140847680 sub_140847680 (49 bytes)
// likely: the result (heuristic)
void *sub_140847680(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)&g_1424feef0;
    *(uint128_u *)a2 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)a1, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), v_shuffle32x4(v1, v1, 2, 2, 6, 6)), v_shuffle32x4(v1, v1, 3, 3, 7, 7));
    return a2;
}
