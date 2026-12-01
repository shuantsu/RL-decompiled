/* sub_1416ec1d0 @ 0x1416ec1d0
 * 127 bytes, 17 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416ec1d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ec1d0 sub_1416ec1d0 (127 bytes)
// likely: the result (heuristic)
int32_t sub_1416ec1d0(void *a1, void *a2, uint64_t a3)
{
    uint8_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;

    v1 = *(uint8_t *)a1;
    if (v1 != 0) {
        v2 = v1;
        do {
            v3 = *(uint8_t *)a2;
            if (v3 == 0) break;
            if (a3 == 0) {
                return 1;
            }
            if ((uint8_t)(v2 - 97) <= 25) {
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 - 32);
            }
            if ((uint8_t)(v3 - 97) > 25) {
                v4 = v3;
            } else {
                v4 = v3 - 32;
            }
            if ((uint8_t)v2 != v4) break;
            a1 = a1 + 1;
            v5 = *(uint8_t *)a1;
            a3 = a3 - 1;
            a2 = a2 + 1;
            v2 = v5;
        } while (v5 != 0);
    }
    if (a3 == 0) {
        return 1;
    }
    v6 = *(uint8_t *)a1;
    if ((uint8_t)(v6 - 97) > 25) {
        v7 = v6;
    } else {
        v7 = v6 - 32;
    }
    v8 = *(uint8_t *)a2;
    if ((uint8_t)(v8 - 97) > 25) {
        v9 = v8;
    } else {
        v9 = v8 - 32;
    }
    return v7 == v9;
}
