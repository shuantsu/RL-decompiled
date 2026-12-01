/* sub_140498d10 @ 0x140498d10
 * 32 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140498d10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140498d10 sub_140498d10 (32 bytes)
// likely: the result (heuristic)
void *sub_140498d10(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint8_t *)(a2 + 2) = (uint8_t)(v1 >> 16);
    *(uint8_t *)(a2 + 1) = (uint8_t)(v1 >> 8);
    *(uint8_t *)a2 = v1;
    *(uint8_t *)(a2 + 3) = 0;
    return a2;
}
