/* sub_14050c5c0 @ 0x14050c5c0
 * 26 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f5e70 g_1424f5e70 read 4
 *   0x1424f5e74 g_1424f5e74 read|write 4
 * interface:
 *   signature: i32@rax sub_14050c5c0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14050c5c0 sub_14050c5c0 (26 bytes)
// likely: the result (heuristic)
int32_t sub_14050c5c0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f5e70;
    if (*(uint32_u *)&g_1424f5e74 == 0) {
        *(uint32_u *)&g_1424f5e74 = 1;
    }
    return v1;
}
