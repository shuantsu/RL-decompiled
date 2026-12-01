/* sub_1416cbc20 @ 0x1416cbc20
 * 630 bytes, 57 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cbc84 sub_1416d5b30
 *   0x1416cbe0d sub_1416d5b30
 * structure: 28 ifs, 1 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cbc20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416cbc20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cbc20_3) == 25, "");

// 0x1416cbc20 sub_1416cbc20 (630 bytes)
// likely: the result (heuristic)
int32_t sub_1416cbc20(void *a1, void *a2, int32_t a3, struct s_1416cbc20_3 *a4)
{
    int64_t v1, v5;
    void *v2, *v4;
    uint32_t v3, v6, v7, v13;
    uint8_t v8, v10, v15;
    bool v9, v14, v16;
    uint64_t v11, v12, v17;

    v1 = a3;
    v2 = a2 + 2;
    v3 = 1;
    v4 = a2 + 4;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = *(uint8_t *)(v2 + 1);
        v9 = v8 != 0;
        if (v9) {
            v10 = *(uint8_t *)v2;
            v11 = sub_1416d5b30(v8, v10);
            v12 = v10;
        } else {
            v12 = *(uint8_t *)v2;
            v11 = *(uint8_t *)(a1 + v12 + 144);
        }
        v13 = (uint32_t)v11 - 3;
        if (v13 <= 26) {
            switch ((int64_t)(int32_t)v13) {
            case 6: case 7:
                if (v3 == 1) {
                    v2 = v2 + 2;
                    v3 = 0;
                    v4 = v4 + 2;
                    continue;
                }
                if (v3 != 2) break;
            case 0:
                if (v5 < v1) {
                    a4->f0x18_8 = 0;
                    v2 = v2 + 2;
                    v4 = v4 + 2;
                    continue;
                }
                break;
            case 1: case 5: case 11: case 12: case 13: case 15: case 16: case 17: case 20: case 22: case 23: case 24: case 25:
                break;
            case 2: case 19: case 21: case 26:
                if (v3 == 0) {
                    if (v5 < v1) {
                        a4->f0x0_64 = (uint64_t)v2;
                        a4->f0x18_8 = 1;
                    }
                    v2 = v2 + 2;
                    v3 = 1;
                    v4 = v4 + 2;
                    continue;
                }
                break;
            case 3:
                if (v3 == 0) {
                    if (v5 < v1) {
                        a4->f0x0_64 = (uint64_t)v2;
                        a4->f0x18_8 = 1;
                    }
                    v3 = 1;
                }
                v2 = v2 + 3;
                v4 = v4 + 3;
                continue;
            case 4:
                if (v3 == 0) {
                    if (v5 < v1) {
                        a4->f0x0_64 = (uint64_t)v2;
                        a4->f0x18_8 = 1;
                    }
                    v3 = 1;
                }
                v2 = v2 + 4;
                v4 = v4 + 4;
                continue;
            case 8: case 14:
                if (v3 != 2) {
                    return v7;
                }
                break;
            case 9:
                if (v3 == 2) {
                    v14 = v6 == 12;
                    goto L_b25;
                }
                if (v5 < v1) {
                    a4->f0x8_64 = (uint64_t)v4;
                }
                v2 = v2 + 2;
                v3 = 2;
                v4 = v4 + 2;
                v6 = 12;
                continue;
            case 10:
                if (v3 == 2) {
                    v14 = v6 == 13;
                    goto L_b25;
                }
                if (v5 < v1) {
                    a4->f0x8_64 = (uint64_t)v4;
                }
                v2 = v2 + 2;
                v3 = 2;
                v4 = v4 + 2;
                v6 = 13;
                continue;
            case 18:
                if (v3 == 1) {
                    v2 = v2 + 2;
                    v3 = 0;
                    v4 = v4 + 2;
                    continue;
                }
                if (v3 == 2 && v5 < v1) {
                    if (a4->f0x18_8 != 0) {
                        if ((uint64_t)v2 == a4->f0x8_64) {
                            a4->f0x18_8 = 0;
                            v2 = v2 + 2;
                            v4 = v4 + 2;
                            continue;
                        }
                        if (v9) {
                            a4->f0x18_8 = 0;
                            v2 = v2 + 2;
                            v4 = v4 + 2;
                            continue;
                        }
                        if ((uint8_t)v12 != 32) {
                            a4->f0x18_8 = 0;
                            v2 = v2 + 2;
                            v4 = v4 + 2;
                            continue;
                        }
                        v15 = *(uint8_t *)(v2 + 3);
                        v16 = v15 != 0;
                        if (v16) {
                            v17 = sub_1416d5b30(v15, *(uint8_t *)v4);
                        } else {
                            if (*(uint8_t *)v4 == (uint8_t)v12) {
                                a4->f0x18_8 = 0;
                                v2 = v2 + 2;
                                v4 = v4 + 2;
                                continue;
                            }
                            if (v16) {
                                v17 = sub_1416d5b30(v15, *(uint8_t *)v4);
                            } else {
                                v17 = *(uint8_t *)(a1 + *(uint8_t *)v4 + 144);
                            }
                        }
                        if ((uint32_t)v17 == v6) {
                            a4->f0x18_8 = 0;
                            v2 = v2 + 2;
                            v4 = v4 + 2;
                            continue;
                        }
                    }
                }
                break;
            default:
                __unreachable();
            }
        }
    L_1416cbe69:
        v2 = v2 + 2;
        v4 = v4 + 2;
        continue;
    L_b25:
        if (!v14) goto L_1416cbe69;
        if (v5 < v1) {
            a4->f0x10_64 = (uint64_t)v2;
        }
        v2 = v2 + 2;
        v3 = 0;
        v4 = v4 + 2;
        v5 = v5 + 1;
        a4 = (void *)a4 + 32;
        v7 = v7 + 1;
    }
}
