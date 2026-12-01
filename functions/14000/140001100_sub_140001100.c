/* sub_140001100 @ 0x140001100
 * 769 bytes, 43 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400013bd memcpy (import)
 *   0x1400013ec __security_check_cookie
 * structure: 22 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140001100(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140001100 sub_140001100 (769 bytes)
// likely: the result (heuristic)
int32_t sub_140001100(void *a1, void *a2, int32_t a3, int32_t a4)
{
    uint64_t v1, v2, v6, v8, v9, v10, v16, v18, v20, v24, v25;
    void *v3, *v4, *v11, *v12, *v14, *v19, *v21, *v22, *v23, *v26, *v27;
    uint8_t v5, v7, v17;
    uint16_t v13;
    uint32_t v15, v28;
    uint8_t local_e8[160];

    v1 = a3 + (uint64_t)a1;
    v2 = a4 + (uint64_t)a2;
    if (a4 != 0) {
        v3 = a1;
        v4 = a2;
        for (;;) {
            v5 = *(uint8_t *)v3;
            v3 = v3 + 1;
            v6 = (uint64_t)v5 >> 4;
            if (v6 == 15) {
                do {
                    v7 = *(uint8_t *)v3;
                    v3 = v3 + 1;
                    v6 = v6 + v7;
                } while ((uint64_t)v3 < v1 - 15 && v7 == 255);
                if (v6 + (uint64_t)v4 < (uint64_t)v4 || v6 + (uint64_t)v3 < (uint64_t)v3) {
                    return (uint32_t)(uint64_t)a1 - (uint32_t)(uint64_t)v3 - 1;
                }
            }
            v8 = v6 + (uint64_t)v4;
            v9 = v2 - 12;
            if (v8 <= v9) {
                v10 = v6 + (uint64_t)v3;
                if (v10 <= v1 - 8) {
                    v11 = v4;
                    do {
                        v12 = v11 + 8;
                        *(uint64_u *)v11 = *(uint64_u *)(v3 - (uint64_t)v4 + (uint64_t)v11);
                        v11 = v12;
                    } while ((uint64_t)v11 < v8);
                    v13 = *(uint16_u *)v10;
                    v3 = (void *)(v10 + 2);
                    v14 = (void *)(v8 - v13);
                    if ((uint64_t)v14 < (uint64_t)a2) {
                        return (uint32_t)(uint64_t)a1 - (uint32_t)(uint64_t)v3 - 1;
                    }
                    v15 = (uint32_t)v5 & 0xf;
                    if (v15 != 15) {
                        v16 = v15;
                    } else {
                        v16 = v15;
                        do {
                            if ((uint64_t)v3 > v1 - 5) {
                                return (uint32_t)(uint64_t)a1 - (uint32_t)(uint64_t)v3 - 1;
                            }
                            v17 = *(uint8_t *)v3;
                            v3 = v3 + 1;
                            v16 = v16 + v17;
                        } while (v17 == 255);
                        if (v8 + v16 < v8) {
                            return (uint32_t)(uint64_t)a1 - (uint32_t)(uint64_t)v3 - 1;
                        }
                    }
                    v4 = (void *)(v8 + v16 + 4);
                    if (v13 > 7) {
                        *(uint64_u *)v8 = *(uint64_u *)v14;
                        v18 = v8 + 8;
                        v19 = v14 + 8;
                    } else {
                        *(uint8_t *)v8 = *(uint8_t *)v14;
                        *(uint8_t *)(v8 + 1) = *(uint8_t *)(v14 + 1);
                        *(uint8_t *)(v8 + 2) = *(uint8_t *)(v14 + 2);
                        v20 = (uint64_t)local_e8 + ((uint64_t)v13 << 3);
                        v21 = v14 + *(uint64_u *)(v20 + 32);
                        *(uint8_t *)(v8 + 3) = *(uint8_t *)(v14 + 3);
                        v19 = v21 - *(uint64_u *)(v20 + 96);
                        *(uint32_u *)(v8 + 4) = *(uint32_u *)v21;
                        v18 = v8 + 8;
                    }
                    if ((uint64_t)v4 <= v9) {
                        v22 = (void *)v18;
                        do {
                            v23 = v22 + 8;
                            *(uint64_u *)v22 = *(uint64_u *)(v19 - v18 + (uint64_t)v22);
                            v22 = v23;
                        } while ((uint64_t)v22 < (uint64_t)v4);
                        continue;
                    }
                    if ((uint64_t)v4 > v2 - 5) {
                        return (uint32_t)(uint64_t)a1 - (uint32_t)(uint64_t)v3 - 1;
                    }
                    v24 = v2 - 8;
                    if (v18 < v24) {
                        v25 = (uint64_t)v19 - v18;
                        do {
                            v26 = (void *)(v18 + 8);
                            *(uint64_u *)v18 = *(uint64_u *)(v25 + v18);
                            v18 = (uint64_t)v26;
                        } while (v18 < v24);
                        v18 = v24;
                        v19 = (void *)(v25 + v2 - 8);
                    }
                    if (v18 >= (uint64_t)v4) continue;
                    do {
                        v27 = (void *)(v18 + 1);
                        *(uint8_t *)v18 = *(uint8_t *)v19;
                        v19 = v19 + 1;
                        v18 = (uint64_t)v27;
                    } while (v18 < (uint64_t)v4);
                    continue;
                }
            }
            if (v6 + (uint64_t)v3 != v1 || v8 > v2) {
                return (uint32_t)(uint64_t)a1 - (uint32_t)(uint64_t)v3 - 1;
            }
            memcpy(v4, v3, v6, v5, 4, 1, 2, 1, 4, 4, 4, 4, 0, 0, 0, 0xffffffffffffffff, 0, 1, 2, 3) /* likely */;
            v28 = (uint64_t)v4 + ((uint32_t)v6 - (uint32_t)(uint64_t)a2);
            break;
        }
    } else if (a3 != 1 || *(uint8_t *)a1 != 0) {
        v28 = 0xffffffff;
    } else {
        v28 = 0;
    }
    return v28;
}
