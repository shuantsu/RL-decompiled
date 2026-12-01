/* sub_1416b0c10 @ 0x1416b0c10
 * 482 bytes, 32 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416b0c10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b0c10 sub_1416b0c10 (482 bytes)
// likely: the result (heuristic)
int32_t sub_1416b0c10(void *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5, v6;
    void *v2;
    int32_t v3;
    uint8_t v4;

    v1 = a5;
    v2 = a1 - 1;
    if (v1 == 0) {
        v3 = *(uint8_t *)v2;
    } else {
        while ((*(uint8_t *)v2 & 0xc0) == 128) {
            v2 = v2 - 1;
        }
        v4 = *(uint8_t *)v2;
        if (v4 < 192) {
            v3 = v4;
        } else {
            v5 = (uint32_t)*(uint8_t *)(v2 + 1) & 0x3f;
            if ((v4 & 0x20) != 0) {
                if ((v4 & 0x10) != 0) {
                    if ((v4 & 8) != 0) {
                        if ((v4 & 4) != 0) {
                            v3 = ((((((((v5 | (((uint32_t)v4 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 5) & 0x3f);
                        } else {
                            v3 = ((((((v5 | (((uint32_t)v4 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 4) & 0x3f);
                        }
                    } else {
                        v3 = ((((v5 | (((uint32_t)v4 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 3) & 0x3f);
                    }
                } else {
                    v3 = ((v5 | (((uint32_t)v4 & 0xf) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v2 + 2) & 0x3f);
                }
            } else {
                v3 = v5 | (((uint32_t)v4 & 0x1f) << 6);
            }
        }
    }
    if (a2 != 2) {
        if (v3 > 133) {
            if ((uint32_t)(v3 - 8232) > 1) {
                return 0;
            }
            *(uint32_u *)a4 = 3;
            return 1;
        }
        if (v3 == 133) {
            *(uint32_u *)a4 = (uint32_t)(v1 != 0) + 1;
            return 1;
        }
        if (v3 != 10) {
            if ((uint32_t)(v3 - 11) > 2) {
                return 0;
            }
            *(uint32_u *)a4 = 1;
            return 1;
        }
    } else if (v3 != 10) {
        if (v3 != 13) {
            return 0;
        }
        *(uint32_u *)a4 = 1;
        return a2 - 1;
    }
    if ((uint64_t)v2 > a3) {
        if (*(uint8_t *)(v2 - 1) == 13) {
            v6 = 2;
            *(uint32_u *)a4 = v6;
            return 1;
        }
    }
    v6 = 1;
    *(uint32_u *)a4 = v6;
    return 1;
}
