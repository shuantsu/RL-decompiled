/* sub_14160e020 @ 0x14160e020
 * 80 bytes, 4 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14160e020(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160e020 sub_14160e020 (80 bytes)
// likely: the result (heuristic)
int32_t sub_14160e020(uint64_t a1, void *a2)
{
    uint64_t v1, v5;
    int8_t v2, v6;
    uint32_t v3, v4;

    v1 = *(uint64_u *)a2;
    v2 = *(uint8_t *)(v1 + a1);
    *(uint64_u *)a2 = v1 + 1;
    v3 = (uint32_t)(uint8_t)v2 & 0x7f;
    if (v2 <= -1) {
        v4 = 7;
        do {
            if (v4 > 31) break;
            v5 = *(uint64_u *)a2;
            v6 = *(uint8_t *)(v5 + a1);
            *(uint64_u *)a2 = v5 + 1;
            v3 = v3 | (((uint32_t)(uint8_t)v6 & 0x7f) << ((uint8_t)v4 & 0x1f));
            v4 = v4 + 7;
        } while (v6 < 0);
    }
    return v3;
}
