/* sub_1416b0a70 @ 0x1416b0a70
 * 408 bytes, 29 blocks, 116 instructions; found by CallTarget (High confidence); state ok
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416b0a70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b0a70 sub_1416b0a70 (408 bytes)
// likely: the result (heuristic)
int32_t sub_1416b0a70(void *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9;
    uint8_t v2;
    uint64_t v3;

    v1 = a5;
    v2 = *(uint8_t *)a1;
    if (v1 == 0 || v2 < 192) {
        v3 = v2;
    } else {
        v4 = (uint32_t)*(uint8_t *)(a1 + 1) & 0x3f;
        if ((v2 & 0x20) != 0) {
            if ((v2 & 0x10) != 0) {
                if ((v2 & 8) != 0) {
                    if ((v2 & 4) != 0) {
                        v5 = ((((((v4 | (((uint32_t)v2 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 4) & 0x3f);
                        v6 = *(uint8_t *)(a1 + 5);
                    } else {
                        v5 = ((((v4 | (((uint32_t)v2 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 3) & 0x3f);
                        v6 = *(uint8_t *)(a1 + 4);
                    }
                } else {
                    v5 = ((v4 | (((uint32_t)v2 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(a1 + 2) & 0x3f);
                    v6 = *(uint8_t *)(a1 + 3);
                }
            } else {
                v5 = v4 | (((uint32_t)v2 & 0xf) << 6);
                v6 = *(uint8_t *)(a1 + 2);
            }
            v7 = v5 << 6;
            v8 = v6 & 0x3f;
        } else {
            v7 = v4;
            v8 = ((uint32_t)v2 & 0x1f) << 6;
        }
        v3 = v7 | v8;
    }
    if (a2 != 2) {
        if ((int32_t)v3 > 133) {
            if ((uint32_t)(v3 - 8232) > 1) {
                return 0;
            }
            *(uint32_u *)a4 = 3;
            return 1;
        }
        if ((uint32_t)v3 == 133) {
            *(uint32_u *)a4 = (uint32_t)(v1 != 0) + 1;
            return 1;
        }
        if ((int32_t)v3 < 10) {
            return 0;
        }
        if ((int32_t)v3 < 13) {
            *(uint32_u *)a4 = 1;
            return 1;
        }
    } else if ((uint32_t)v3 == 10) {
        *(uint32_u *)a4 = 1;
        return 1;
    }
    if ((uint32_t)v3 != 13) {
        return 0;
    }
    if ((uint64_t)a1 < a3 - 1) {
        if (*(uint8_t *)(a1 + 1) == 10) {
            v9 = v3 - 11;
            *(uint32_u *)a4 = v9;
            return 1;
        }
    }
    v9 = 1;
    *(uint32_u *)a4 = v9;
    return 1;
}
