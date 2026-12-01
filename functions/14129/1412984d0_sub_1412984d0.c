/* sub_1412984d0 @ 0x1412984d0
 * 645 bytes, 41 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412984ea __chkstk
 *   0x141298703 memmove (import)
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412984d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412984d0 sub_1412984d0 (645 bytes)
// likely: the result (heuristic)
int32_t sub_1412984d0(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v4, v10, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v27, v30, v31, v33,
        v34;
    uint64_t v2, v3, v6, v7, v14, v26, v28, v29, v35;
    bool v5;
    void *v8, *v9, *v36;
    uint8_t v11, v19;
    uint128_t v32;

    __chkstk();
    v1 = *(uint32_u *)a4;
    if (a2 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v2 = 0;
        do {
            v2 = *(uint8_t *)(a1 + v3) != 45 ? (uint32_t)v2 : v4;
            v3 = v4 + 1;
            v4 = v3;
        } while (v3 < a2);
    }
    v5 = (uint32_t)v2 == 0;
    if (v5) {
        v6 = 0;
        v7 = 0;
    } else {
        if ((uint32_t)v2 > v1) {
            return 0;
        }
        if (v5) {
            v7 = 0;
        } else {
            v8 = a1;
            v9 = a3;
            v7 = 0;
            v10 = 0;
            do {
                v11 = *(uint8_t *)v8;
                if (v11 > 127) {
                    return 0;
                }
                *(uint32_u *)v9 = (int8_t)v11;
                v7 = v7 + 1;
                v12 = v10 + 1;
                v8 = v8 + 1;
                v9 = v9 + 4;
                v10 = v12;
            } while (v10 < (uint32_t)v2);
        }
        v6 = (uint32_t)(v2 + 1);
    }
    if ((uint32_t)v6 >= a2) {
        *(uint32_u *)a4 = v7;
        return 1;
    }
    v13 = 0;
    v14 = 72;
    v15 = 128;
    for (;;) {
        v16 = v13;
        v17 = 1;
        v18 = 36;
        for (;;) {
            if ((uint32_t)v6 >= a2) {
                return 0;
            }
            v19 = *(uint8_t *)(a1 + v6);
            if ((uint8_t)(v19 - 65) > 25) {
                if ((uint8_t)(v19 - 97) > 25) {
                    if ((uint8_t)(v19 - 48) > 9) {
                        v20 = 0xffffffff;
                    } else {
                        v20 = (uint32_t)v19 - 22;
                    }
                } else {
                    v20 = (uint32_t)v19 - 97;
                }
            } else {
                v20 = (uint32_t)v19 - 65;
            }
            v6 = (uint32_t)v6 + 1;
            if ((int32_t)v20 < 0) {
                return 0;
            }
            if (v20 > ~v16 / v17) {
                return 0;
            }
            v21 = v16 + v20 * v17;
            if (v18 > (uint32_t)v14) {
                v22 = v18 >= (uint32_t)(v14 + 26) ? 26 : v18 - (uint32_t)v14;
            } else {
                v22 = 1;
            }
            if (v20 < v22) break;
            v23 = 36 - v22;
            if (v17 > (uint32_t)(0xffffffff / (uint64_t)v23)) {
                return 0;
            }
            v16 = v21;
            v17 = v17 * v23;
            v18 = v18 + 36;
        }
        v24 = v21 - v13;
        if (v13 != 0) {
            v25 = v24 >> 1;
        } else {
            v25 = v24 / 700;
        }
        v26 = v7 + 1;
        v27 = v25 + v25 / (uint32_t)v26;
        if (v27 < 456) {
            v28 = v27;
            v29 = 0;
        } else {
            v29 = 0;
            v30 = v27;
            do {
                v29 = (uint32_t)v29 + 36;
                v31 = v30 / 35;
                v30 = v31;
            } while (v30 > 455);
            v28 = v31;
        }
        v14 = (uint32_t)(v29 + ((uint32_t)(v28 * 9) << 2) / (uint32_t)(v28 + 38));
        v32 = (uint128_t)v21 / (uint128_t)v26;
        if ((uint128_t)(uint64_t)v32 != v32) __trap("de");
        v33 = (uint128_t)v21 % (uint128_t)v26;
        if ((uint64_t)v32 > ~v15) {
            return 0;
        }
        v34 = v15 + (uint32_t)v32;
        if (v7 > v1) {
            return 0;
        }
        v35 = v33;
        v36 = a3 + (v35 << 2);
        memmove(v36 + 4, v36, (v7 - v35) << 2, v29) /* likely */;
        *(uint32_u *)v36 = v34;
        if (v6 < a2) {
            v13 = v33 + 1;
            v7 = v26;
            v15 = v34;
        } else {
            v7 = v26;
            break;
        }
    }
    *(uint32_u *)a4 = v7;
    return 1;
}
