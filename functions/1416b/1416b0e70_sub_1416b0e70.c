/* sub_1416b0e70 @ 0x1416b0e70
 * 1093 bytes, 60 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * structure: 33 ifs, 0 switches, 2 loops, 4 gotos, 1 labels
 * globals:
 *   0x142059750 g_142059750 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416b0e70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b0e70 sub_1416b0e70 (1093 bytes)
// likely: the result (heuristic)
int32_t sub_1416b0e70(void *a1, int32_t a2, void *a3)
{
    int32_t v1, v5;
    void *v2, *v3;
    uint8_t v4, v6, v8;
    uint64_t v7;

    if (a2 > -1) {
        v1 = a2;
    } else {
        v2 = a1;
        while (*(uint8_t *)v2 != 0) {
            v2 = v2 + 1;
        }
        v1 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a1;
    }
    if (v1 < 1) {
        return 0;
    }
    v3 = a1;
    for (;;) {
        v4 = *(uint8_t *)v3;
        v5 = v1 - 1;
        if (v4 < 128) {
            v1 = v5;
            goto continue_b46;
        }
        if (v4 < 192) {
            *(uint32_u *)a3 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)a1;
            return 20;
        }
        if (v4 > 253) {
            *(uint32_u *)a3 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)a1;
            return 21;
        }
        v6 = *(uint8_t *)(g_142059750 + ((uint32_t)v4 & 0x3f));
        if (v5 < v6) {
            *(uint32_u *)a3 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)a1;
            return v6 - (uint32_t)v5;
        }
        v7 = (uint64_t)v3 + 1;
        v8 = *(uint8_t *)v7;
        if ((v8 & 0xc0) != 128) {
            *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 1;
            return 6;
        }
        if (v6 == 1) {
            if ((v4 & 0x3e) == 0) {
                *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 1;
                return 15;
            }
        } else {
            if (v6 != 2) {
                if (v6 == 3) {
                    v7 = (uint64_t)v3 + 2;
                    if ((*(uint8_t *)v7 & 0xc0) != 128) break;
                    v7 = (uint64_t)v3 + 3;
                    if ((*(uint8_t *)v7 & 0xc0) != 128) {
                        *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 3;
                        return 8;
                    }
                    if (v4 == 240 && (v8 & 0x30) == 0) {
                        *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 3;
                        return 17;
                    }
                    if (v4 <= 244 && (v4 != 244 || v8 < 144)) goto L_b45;
                    *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 3;
                    return 13;
                }
                if (v6 != 4) {
                    if (v6 != 5) goto L_b45;
                    v7 = (uint64_t)v3 + 2;
                    if ((*(uint8_t *)v7 & 0xc0) != 128) break;
                    v7 = (uint64_t)v3 + 3;
                    if ((*(uint8_t *)v7 & 0xc0) != 128) {
                        *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 3;
                        return 8;
                    }
                    v7 = (uint64_t)v3 + 4;
                    if ((*(uint8_t *)v7 & 0xc0) != 128) {
                        *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 4;
                        return 9;
                    }
                    v7 = (uint64_t)v3 + 5;
                    if ((*(uint8_t *)v7 & 0xc0) != 128) {
                        *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 5;
                        return 10;
                    }
                    if (v4 != 252 || (v8 & 0x3c) != 0) goto L_b45;
                    *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 5;
                    return (uint32_t)v6 + 14;
                }
                v7 = (uint64_t)v3 + 2;
                if ((*(uint8_t *)v7 & 0xc0) != 128) break;
                v7 = (uint64_t)v3 + 3;
                if ((*(uint8_t *)v7 & 0xc0) != 128) {
                    *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 3;
                    return 8;
                }
                v7 = (uint64_t)v3 + 4;
                if ((*(uint8_t *)v7 & 0xc0) == 128) {
                    if (v4 != 248 || (v8 & 0x38) != 0) goto L_b45;
                    *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 4;
                    return 18;
                }
                *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 4;
                return 9;
            }
            v7 = (uint64_t)v3 + 2;
            if ((*(uint8_t *)v7 & 0xc0) != 128) break;
            if (v4 == 224 && (v8 & 0x20) == 0) {
                *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 2;
                return 16;
            }
            if (v4 == 237 && v8 >= 160) {
                *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 2;
                return 14;
            }
        }
    L_b45:
        if (v6 > 3) {
            *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - v6;
            return (uint32_t)(v6 != 4) + 11;
        }
        v3 = (void *)v7;
        v1 = v5 - (uint32_t)v6;
    continue_b46:
        if (v1 <= 0) {
            return 0;
        }
        v3 = v3 + 1;
    }
    *(uint32_u *)a3 = (uint32_t)v7 - (uint32_t)(uint64_t)a1 - 2;
    return 7;
}
