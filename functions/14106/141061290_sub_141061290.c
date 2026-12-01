/* sub_141061290 @ 0x141061290
 * 44 bytes, 5 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141061290(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141061290 sub_141061290 (44 bytes)
// likely: the result (heuristic)
int8_t sub_141061290(void *a1)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = a1 + 40;
    if (*(uint8_t *)v1 == 144 && *(uint8_t *)(a1 + 45) != 0) {
        v2 = a1 + 56;
        v3 = *(uint8_t *)v2;
        if ((v3 & 6) == 2) {
            *(uint8_t *)v1 = 128;
            *(uint8_t *)v2 = (v3 & 0xfc) | 4;
            return 1;
        }
    }
    return 0;
}
