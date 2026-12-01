/* sub_1413c9050 @ 0x1413c9050
 * 137 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413c9050(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c9050 sub_1413c9050 (137 bytes)
// likely: the result (heuristic)
void *sub_1413c9050(int32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2, *v7;
    uint32_t v3, v5, v6;

    v1 = a3 - 1;
    v2 = a2 + v1;
    v3 = a1 >> 31;
    *(uint8_t *)v2 = 0;
    if (a3 == 1) {
        v4 = 0;
    } else {
        v5 = (a1 ^ v3) - v3;
        v4 = 0;
        do {
            v2 = v2 - 1;
            v6 = v5 / 10;
            *(uint8_t *)v2 = (uint8_t)v5 - ((uint8_t)((uint8_t)((uint8_t)v6 << 2) + (uint64_t)v6) << 1) + 48;
            if (v6 == 0) break;
            v4 = (uint32_t)v4 + 1;
            v5 = v6;
        } while (v4 < v1);
    }
    if ((uint32_t)v4 >= v1 || a1 > -1) {
        return v2;
    }
    v7 = v2 - 1;
    *(uint8_t *)v7 = 45;
    return v7;
}
