/* sub_1402cbbc0 @ 0x1402cbbc0
 * 255 bytes, 4 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1402cbbc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402cbbc0 sub_1402cbbc0 (255 bytes)
// likely: the result (heuristic)
void *sub_1402cbbc0(void *a1, uint64_t a2, int64_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    int64_t v3;
    uint8_t local_18[16];

    v1 = a2 >> 63;
    v2 = (uint8_t)v1 == 0 ? a2 : -a2;
    v3 = -a3;
    v4 = (uint32_t)v2;
    v5 = v3 < 0 ? a3 : v3;
    v6 = v2 >> 32;
    v7 = (uint32_t)v5;
    v8 = v5 >> 32;
    v9 = v6 * v7;
    v10 = v8 * v4;
    v11 = (uint32_t)v9 + (uint64_t)(uint32_t)v10;
    v12 = (v9 >> 32) + v6 * v8 + (v10 >> 32) + (v11 >> 32);
    v13 = v11 << 32;
    v14 = v7 * v4 + v13;
    v15 = v14 >= v13 ? v12 : v12 + 1;
    if ((uint8_t)(a3 > -1 ? v1 : (uint32_t)((uint8_t)v1 ^ 1)) == 0) {
        *(uint64_u *)local_18 = v14;
        *(uint64_u *)&local_18[8] = v15;
    } else {
        *(uint64_u *)local_18 = -v14;
        *(uint64_u *)&local_18[8] = (v14 == 0) + ~v15;
    }
    *(uint128_u *)a1 = *(uint128_u *)local_18;
    return a1;
}
