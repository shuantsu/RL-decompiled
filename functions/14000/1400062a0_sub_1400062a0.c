/* sub_1400062a0 @ 0x1400062a0
 * 779 bytes, 30 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1400062a0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400062a0 sub_1400062a0 (779 bytes)
// likely: the result (heuristic)
int32_t sub_1400062a0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48;
    uint64_t v3, v6, v27;
    void *v7, *v28;

    v1 = (uint16_t)a1;
    v2 = a1 >> 16;
    if ((uint32_t)a3 != 1) {
        if (a2 == NULL) {
            return (uint64_t)a2 + 1;
        }
        if ((uint32_t)a3 <= 15) {
            if ((uint32_t)a3 == 0) {
                v3 = v2;
            } else {
                v3 = v2;
                for (;;) {
                    v4 = v1 + *(uint8_t *)a2;
                    v3 = (uint32_t)v3 + v4;
                    if ((uint32_t)a3 != 1) {
                        a2 = a2 + 1;
                        v1 = v4;
                        a3 = (uint32_t)a3 - 1;
                    } else {
                        v1 = v4;
                        break;
                    }
                }
            }
            if (v1 >= 0xfff1) {
                v1 = v1 - 0xfff1;
            }
            return ((uint32_t)(v3 + (uint32_t)v3 / 0xfff1 * 15) << 16) | v1;
        }
        if ((uint32_t)a3 < 5552) {
            v5 = v2;
        } else {
            v6 = (uint32_t)a3 / 5552;
            v5 = v2;
            do {
                a3 = (uint32_t)a3 - 5552;
                v7 = a2;
                v8 = 347;
                do {
                    a2 = v7 + 16;
                    v9 = v1 + *(uint8_t *)v7;
                    v10 = v9 + *(uint8_t *)(v7 + 1);
                    v11 = v10 + *(uint8_t *)(v7 + 2);
                    v12 = v11 + *(uint8_t *)(v7 + 3);
                    v13 = v12 + *(uint8_t *)(v7 + 4);
                    v14 = v13 + *(uint8_t *)(v7 + 5);
                    v15 = v14 + *(uint8_t *)(v7 + 6);
                    v16 = v15 + *(uint8_t *)(v7 + 7);
                    v17 = v16 + *(uint8_t *)(v7 + 8);
                    v18 = v17 + *(uint8_t *)(v7 + 9);
                    v19 = v18 + *(uint8_t *)(v7 + 10);
                    v20 = v19 + *(uint8_t *)(v7 + 11);
                    v21 = v5 + v9 + v10 + v11 + v12 + v13 + v14 + v15 + v16 + v17 + v18 + v19 + v20;
                    v22 = v20 + *(uint8_t *)(v7 + 12);
                    v23 = v22 + *(uint8_t *)(v7 + 13);
                    v24 = v23 + *(uint8_t *)(v7 + 14);
                    v25 = v24 + *(uint8_t *)(v7 + 15);
                    v26 = v21 + v22 + v23 + v24 + v25;
                    v7 = a2;
                    v1 = v25;
                    v5 = v26;
                    v8 = v8 - 1;
                } while (v8 != 0);
                v1 = v25 % 0xfff1;
                v5 = v26 % 0xfff1;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        if ((uint32_t)a3 == 0) {
            return (v5 << 16) | v1;
        }
        if ((uint32_t)a3 >= 16) {
            v27 = (uint64_t)(uint32_t)a3 >> 4;
            for (;;) {
                a3 = (uint32_t)a3 - 16;
                v28 = a2 + 16;
                v29 = v1 + *(uint8_t *)a2;
                v30 = v29 + *(uint8_t *)(a2 + 1);
                v31 = v30 + *(uint8_t *)(a2 + 2);
                v32 = v31 + *(uint8_t *)(a2 + 3);
                v33 = v32 + *(uint8_t *)(a2 + 4);
                v34 = v33 + *(uint8_t *)(a2 + 5);
                v35 = v34 + *(uint8_t *)(a2 + 6);
                v36 = v35 + *(uint8_t *)(a2 + 7);
                v37 = v36 + *(uint8_t *)(a2 + 8);
                v38 = v37 + *(uint8_t *)(a2 + 9);
                v39 = v38 + *(uint8_t *)(a2 + 10);
                v40 = v39 + *(uint8_t *)(a2 + 11);
                v41 = v5 + v29 + v30 + v31 + v32 + v33 + v34 + v35 + v36 + v37 + v38 + v39 + v40;
                v42 = v40 + *(uint8_t *)(a2 + 12);
                v43 = v42 + *(uint8_t *)(a2 + 13);
                v44 = v43 + *(uint8_t *)(a2 + 14);
                v45 = v44 + *(uint8_t *)(a2 + 15);
                v5 = v41 + v42 + v43 + v44 + v45;
                if (v27 != 1) {
                    a2 = v28;
                    v1 = v45;
                    v27 = v27 - 1;
                } else {
                    a2 = v28;
                    v1 = v45;
                    break;
                }
            }
        }
        if ((uint32_t)a3 != 0) {
            for (;;) {
                v46 = v1 + *(uint8_t *)a2;
                v5 = v5 + v46;
                if ((uint32_t)a3 != 1) {
                    a2 = a2 + 1;
                    v1 = v46;
                    a3 = (uint32_t)a3 - 1;
                } else {
                    v1 = v46;
                    break;
                }
            }
        }
        v1 = v1 % 0xfff1;
        v5 = v5 % 0xfff1;
    } else {
        v47 = (uint16_t)a1 + (uint32_t)*(uint8_t *)a2;
        if (v47 < 0xfff1) {
            v1 = v47;
        } else {
            v1 = v47 - 0xfff1;
        }
        v48 = v2 + v1;
        if (v48 >= 0xfff1) {
            return ((v48 - 0xfff1) << 16) | v1;
        }
        v5 = v48;
    }
    return (v5 << 16) | v1;
}
