/* sub_1413f94c0 @ 0x1413f94c0
 * 331 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413f94c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413f94c0 sub_1413f94c0 (331 bytes)
// likely: the result (heuristic)
int8_t sub_1413f94c0(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v13;
    uint32_t v3, v8, v14;

    if (a3 != 3) {
        if (a3 != 1) {
            return 1;
        }
        if (a2 == 0) {
            return 1;
        }
        v1 = 3;
        v2 = 0;
        do {
            v3 = v1 - 2;
            v4 = v3 + 1 + (uint64_t)a1;
            v5 = (uint32_t)v1 + (uint64_t)a1;
            v6 = v3 + (uint64_t)a1;
            v7 = v2 + (uint64_t)a1;
            v8 = ((((((uint32_t)*(uint8_t *)v5 << 8) | *(uint8_t *)v4) << 8) | *(uint8_t *)v6) << 8) | *(uint8_t *)v7;
            *(uint8_t *)v4 = v8 >> (*(uint8_t *)(a4 + 23) & 0x1f);
            *(uint8_t *)v6 = v8 >> (*(uint8_t *)(a4 + 22) & 0x1f);
            *(uint8_t *)v7 = v8 >> (*(uint8_t *)(a4 + 21) & 0x1f);
            if (*(uint8_t *)(a4 + 20) == 0) {
                *(uint8_t *)v5 = 255;
            } else {
                *(uint8_t *)v5 = v8 >> (*(uint8_t *)(a4 + 24) & 0x1f);
            }
            v2 = (uint32_t)v1 + 1;
            v1 = (uint32_t)v1 + 4;
        } while (v2 < a2);
    } else if (a2 != 0) {
        v9 = 1;
        v10 = 0;
        do {
            v11 = (uint32_t)(v9 + 1) + (uint64_t)a1;
            v12 = (uint32_t)v9 + (uint64_t)a1;
            v13 = v10 + (uint64_t)a1;
            v14 = ((((uint32_t)*(uint8_t *)v11 << 8) | *(uint8_t *)v12) << 8) | *(uint8_t *)v13;
            *(uint8_t *)v11 = v14 >> (*(uint8_t *)(a4 + 23) & 0x1f);
            *(uint8_t *)v12 = v14 >> (*(uint8_t *)(a4 + 22) & 0x1f);
            v10 = (uint32_t)v9 + 2;
            *(uint8_t *)v13 = v14 >> (*(uint8_t *)(a4 + 21) & 0x1f);
            v9 = (uint32_t)v9 + 3;
        } while (v10 < a2);
        return 1;
    }
    return 1;
}
