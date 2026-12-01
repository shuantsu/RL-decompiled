/* sub_1416a5ca0 @ 0x1416a5ca0
 * 153 bytes, 14 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x142059550 g_142059550 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416a5ca0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a5ca0 sub_1416a5ca0 (153 bytes)
// likely: the result (heuristic)
int32_t sub_1416a5ca0(void *a1)
{
    void *v1, *v4;
    uint8_t v2, v3;

    v1 = a1 + 1;
    if ((*(uint8_t *)(g_142059550 + *(uint8_t *)a1) & 4) == 0) {
        return 0;
    }
    while ((*(uint8_t *)(g_142059550 + *(uint8_t *)v1) & 4) != 0) {
        v1 = v1 + 1;
    }
    v2 = *(uint8_t *)v1;
    if (v2 == 125) {
        return 1;
    }
    if (v2 != 44) {
        return 0;
    }
    v3 = *(uint8_t *)(v1 + 1);
    if (v3 == 125) {
        return 1;
    }
    v4 = v1 + 2;
    if ((*(uint8_t *)(g_142059550 + v3) & 4) == 0) {
        return 0;
    }
    while ((*(uint8_t *)(g_142059550 + *(uint8_t *)v4) & 4) != 0) {
        v4 = v4 + 1;
    }
    return *(uint8_t *)v4 == 125;
}
