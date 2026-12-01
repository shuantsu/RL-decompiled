/* sub_141534010 @ 0x141534010
 * 40 bytes, 6 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141534010(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141534010 sub_141534010 (40 bytes)
// likely: the result (heuristic)
int32_t sub_141534010(void *a1, void *a2)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)a2;
    if (v1 == v2) {
        return 1;
    }
    if ((uint8_t)(v1 - 3) > 1 || (uint8_t)(v2 - 3) > 1) {
        return 0;
    }
    return 1;
}
