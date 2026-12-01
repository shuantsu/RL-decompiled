/* sub_140084789 @ 0x140084789
 * 25 bytes, 3 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140084789(i8 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140084789 sub_140084789 (25 bytes)
// likely: that there is no result (heuristic)
void sub_140084789(uint8_t a1)
{
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = (uint32_t)rax + 0x7fa2c5c0 - cf;
    if (!parity8(v1)) {
        *(uint8_t *)(uint64_t)v1 = *(uint8_t *)(uint64_t)v1 | (uint8_t)(v1 >> 8);
        v2 = (uint64_t)v1 + 40;
        *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v1;
        v3 = (uint64_t)v1 + 8;
        *(uint8_t *)v3 = *(uint8_t *)v3 + a1;
    }
    *(uint8_t *)(uint64_t)v1 = *(uint8_t *)(uint64_t)v1 | (uint8_t)(v1 >> 8);
    v4 = (uint64_t)v1 + 40;
    *(uint8_t *)v4 = *(uint8_t *)v4 | (uint8_t)v1;
    v5 = (uint64_t)v1 - 61;
    *(uint8_t *)v5 = *(uint8_t *)v5 + a1;
    return;
}
