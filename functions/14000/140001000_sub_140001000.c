/* sub_140001000 @ 0x140001000
 * 128 bytes, 15 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140001000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140001000 sub_140001000 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_140001000(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a3 - 7;
    v2 = (uint64_t)a1;
    while (v2 < v1) {
        v3 = *(uint64_u *)v2;
        v4 = *(uint64_u *)a2;
        v5 = v3 ^ v4;
        if (v3 != v4) {
            return ((uint32_t)(v3 == v4 ? v5 : ctz64(v5)) >> 3) - (uint64_t)a1 + v2;
        }
        v2 = v2 + 8;
        a2 = a2 + 8;
    }
    if (v2 < a3 - 3 && *(uint32_u *)a2 == *(uint32_u *)v2) {
        v2 = v2 + 4;
        a2 = a2 + 4;
    }
    if (v2 < a3 - 1 && *(uint16_u *)a2 == *(uint16_u *)v2) {
        v2 = v2 + 2;
        a2 = a2 + 2;
    }
    if (v2 < a3 && *(uint8_t *)a2 == *(uint8_t *)v2) {
        v2 = v2 + 1;
    }
    return (uint32_t)(v2 - (uint64_t)a1);
}
