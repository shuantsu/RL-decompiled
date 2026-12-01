/* sub_1413c90e0 @ 0x1413c90e0
 * 274 bytes, 26 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1413c9050
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413c90e0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c90e0 sub_1413c90e0 (274 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c90e0(int32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v5, v9, v13;
    void *v2, *v6;
    uint32_t v3, v4, v7, v8, v12, v14;
    uint8_t v10, v11;

    v1 = a3 - 1;
    v2 = a2 + v1;
    *(uint8_t *)v2 = 0;
    v3 = a1;
    if (a4 == 2) {
        v4 = 0;
        v5 = 1;
        v6 = NULL;
        do {
            if (v4 >= v1) break;
            v2 = v2 - 1;
            if ((a1 & (uint32_t)v5) == 0) {
                *(uint8_t *)v2 = 48;
            } else {
                *(uint8_t *)v2 = 49;
                v6 = v2;
            }
            v7 = v5 << 1;
            v8 = v4 + 1;
            v4 = v8;
            v5 = v7 != 0 ? v7 : 1;
        } while (v4 < 32);
        if (v6 == NULL) {
            return a3 - 2 + (uint64_t)a2;
        }
        v2 = v6;
    } else {
        if (a4 != 8) {
            if (a4 != 16) {
                return sub_1413c9050((uint32_t)a1, a2, a3);
            }
            if (a3 == 1) {
                return (uint64_t)v2;
            }
            v9 = 0;
            do {
                v2 = v2 - 1;
                v10 = (uint8_t)v3 & 0xf;
                if (v10 > 9) {
                    v11 = (uint32_t)v10 + 87;
                } else {
                    v11 = (uint32_t)v10 + 48;
                }
                v12 = v3 >> 4;
                *(uint8_t *)v2 = v11;
                if (v12 == 0) {
                    return (uint64_t)v2;
                }
                v9 = (uint32_t)v9 + 1;
                v3 = v12;
            } while (v9 < v1);
            return (uint64_t)v2;
        }
        if (a3 != 1) {
            v13 = 0;
            do {
                v2 = v2 - 1;
                v14 = v3 >> 3;
                *(uint8_t *)v2 = ((uint8_t)v3 & 7) + 48;
                if (v14 == 0) {
                    return (uint64_t)v2;
                }
                v13 = (uint32_t)v13 + 1;
                v3 = v14;
            } while (v13 < v1);
            return (uint64_t)v2;
        }
    }
    return (uint64_t)v2;
}
