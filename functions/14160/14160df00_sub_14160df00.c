/* sub_14160df00 @ 0x14160df00
 * 97 bytes, 1 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14160df00(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160df00 sub_14160df00 (97 bytes)
// likely: that there is no result (heuristic)
void sub_14160df00(void *a1)
{
    void *v1;
    uint32_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = *(ptr_u *)a1;
    v2 = ((uint32_t)*(uint8_t *)(v1 + 7) << 8) | *(uint8_t *)(v1 + 6);
    shadow_0 = ((((((uint32_t)*(uint8_t *)(v1 + 3) << 8) | *(uint8_t *)(v1 + 2)) << 8) | *(uint8_t *)(v1 + 1)) << 8) | *(uint8_t *)v1;
    shadow_0_4 = (((v2 << 8) | *(uint8_t *)(v1 + 5)) << 8) | *(uint8_t *)(v1 + 4);
    *(ptr_u *)a1 = v1 + 8;
    return;
}
