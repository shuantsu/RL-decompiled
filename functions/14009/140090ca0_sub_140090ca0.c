/* sub_140090ca0 @ 0x140090ca0
 * 1097 bytes, 51 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * structure: 29 ifs, 0 switches, 6 loops, 5 gotos, 4 labels
 * interface:
 *   signature: i64@rax sub_140090ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140090ca0 sub_140090ca0 (1097 bytes)
// likely: the result (heuristic)
__regs_t sub_140090ca0(void *a1, void *a2, uint64_t a3)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t rax; // = rax at entry
    uint64_t v1, v3, v4, v5, v6, v8, v11, v12, v15, v18, v19, v20, v22, v24, v26, v27, v30, v35, v36,
        v38, v44;
    uint32_t v2, v7, v23, v39;
    uint128_t v9, v10, v21, v25, v33, v34, v37, v40, v43, v49, v50, v51, v52;
    void *v13, *v14, *v16, *v17, *v28, *v29, *v31, *v32, *v41, *v42, *v45, *v46, *v47, *v48;
    uint8_t v53;

    if (((uint8_t)(uint64_t)a1 & 3) != 0 || ((uint8_t)(uint64_t)a2 & 3) != 0) {
        if (a3 == 0) {
            v1 = 0;
            return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 == 0), /*xmm0*/ xmm0);
        }
        if (a3 > 31) {
            v1 = 0;
            goto L_b39;
        }
        v1 = 0;
    } else {
        if (((uint8_t)((uint32_t)(uint64_t)a2 | (uint32_t)(uint64_t)a1) & 7) != 0) {
            v2 = 0;
        } else {
            v3 = a3 >> 3;
            if (v3 == 0) {
                if (a3 == 0) {
                    rax = 0;
                    return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)(rax == 0), /*xmm0*/ xmm0);
                }
                v4 = 0;
                rax = 0;
            } else {
                if (a3 > 31) {
                    v5 = v3 & 0x1ffffffffffffffc;
                    v6 = (v5 - 4) >> 2;
                    v7 = (uint32_t)(v6 + 1) & 1;
                    if (v5 == 4) {
                        v8 = 0;
                        v9 = 0;
                        v10 = 0;
                    } else {
                        v8 = 0;
                        v9 = 0;
                        v10 = 0;
                        v11 = (uint64_t)v7 - 1 - v6;
                        do {
                            v12 = v8 << 3;
                            v13 = a1 + v12;
                            v14 = a2 + v12;
                            v9 = (*(uint128_u *)(v14 + 32) ^ *(uint128_u *)(v13 + 32)) | ((*(uint128_u *)v14 ^ *(uint128_u *)v13) | v9);
                            v10 = (*(uint128_u *)(v14 + 48) ^ *(uint128_u *)(v13 + 48)) | ((*(uint128_u *)(v14 + 16) ^ *(uint128_u *)(v13 + 16)) | v10);
                            v8 = v8 + 8;
                            v11 = v11 + 2;
                        } while (v11 != 0);
                    }
                    if (v7 != 0) {
                        v15 = v8 << 3;
                        v16 = a2 + v15;
                        v17 = a1 + v15;
                        v9 = v9 | (*(uint128_u *)v17 ^ *(uint128_u *)v16);
                        v10 = v10 | (*(uint128_u *)(v17 + 16) ^ *(uint128_u *)(v16 + 16));
                    }
                    xmm0 = v9 | v10;
                    rax = (uint64_t)v_shuffle32x4(xmm0, xmm0, 2, 3, 0, 1) | (uint64_t)xmm0;
                    if (v3 == v5) goto L_b20;
                } else {
                    v5 = 0;
                    rax = 0;
                }
                do {
                    v18 = v5 << 3;
                    rax = rax | (*(uint64_u *)(a2 + v18) ^ *(uint64_u *)(a1 + v18));
                    v5 = v5 + 1;
                } while (v3 != v5);
            L_b20:
                v4 = a3 & 0xfffffffffffffff8;
                if (a3 == v4) {
                    return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)(rax == 0), /*xmm0*/ xmm0);
                }
                a3 = a3 - v4;
            }
            v2 = (uint32_t)(rax >> 32) | (uint32_t)rax;
            a1 = a1 + v4;
            a2 = a2 + v4;
        }
        v19 = a3 >> 2;
        if (v19 == 0) {
            if (a3 == 0) {
                rax = 0;
                return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)(v2 == 0), /*xmm0*/ xmm0);
            }
            rax = 0;
        } else {
            if (a3 > 31) {
                v20 = v19 & 0x3ffffffffffffff8;
                v21 = v2;
                v22 = (v20 - 8) >> 3;
                v23 = (uint32_t)(v22 + 1) & 1;
                if (v20 == 8) {
                    v24 = 0;
                    v25 = 0;
                } else {
                    v24 = 0;
                    v25 = 0;
                    v26 = (uint64_t)v23 - 1 - v22;
                    do {
                        v27 = v24 << 2;
                        v28 = a1 + v27;
                        v29 = a2 + v27;
                        v21 = (*(uint128_u *)(v29 + 32) ^ *(uint128_u *)(v28 + 32)) | ((*(uint128_u *)v29 ^ *(uint128_u *)v28) | v21);
                        v25 = (*(uint128_u *)(v29 + 48) ^ *(uint128_u *)(v28 + 48)) | ((*(uint128_u *)(v29 + 16) ^ *(uint128_u *)(v28 + 16)) | v25);
                        v24 = v24 + 16;
                        v26 = v26 + 2;
                    } while (v26 != 0);
                }
                if (v23 != 0) {
                    v30 = v24 << 2;
                    v31 = a2 + v30;
                    v32 = a1 + v30;
                    v21 = v21 | (*(uint128_u *)v32 ^ *(uint128_u *)v31);
                    v25 = v25 | (*(uint128_u *)(v32 + 16) ^ *(uint128_u *)(v31 + 16));
                }
                v33 = v21 | v25;
                v34 = v_shuffle32x4(v33, v33, 2, 3, 0, 1) | v33;
                xmm0 = v_shuffle32x4(v34, v34, 1, 1, 2, 3) | v34;
                v2 = xmm0;
                if (v19 == v20) goto L_b37;
            } else {
                v20 = 0;
            }
            do {
                v35 = v20 << 2;
                v2 = v2 | (*(uint32_u *)(a2 + v35) ^ *(uint32_u *)(a1 + v35));
                v20 = v20 + 1;
            } while (v19 != v20);
        L_b37:
            rax = a3 & 0xfffffffffffffffc;
            if (a3 == rax) {
                return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)(v2 == 0), /*xmm0*/ xmm0);
            }
            a3 = a3 - rax;
        }
        a1 = a1 + rax;
        a2 = a2 + rax;
        v1 = (v2 >> 24) | (v2 >> 16) | ((v2 >> 8) | v2);
        if (a3 >= 32) goto L_b39;
    }
    v36 = 0;
    goto L_b45;
L_b39:
    v36 = a3 & 0xffffffffffffffe0;
    v37 = (uint8_t)v1;
    v38 = (v36 - 32) >> 5;
    v39 = (uint32_t)(v38 + 1) & 1;
    if (v36 == 32) {
        if (v39 != 0) {
            rax = 0;
            v40 = 0;
            v41 = a2 + rax;
            v42 = a1 + rax;
            v37 = v37 | (*(uint128_u *)v42 ^ *(uint128_u *)v41);
            v43 = v40 | (*(uint128_u *)(v42 + 16) ^ *(uint128_u *)(v41 + 16));
        } else {
            v43 = 0;
            rax = 0;
        }
    } else {
        rax = 0;
        v43 = 0;
        v44 = (uint64_t)v39 - 1 - v38;
        do {
            v45 = a1 + rax;
            v46 = a2 + rax;
            v37 = (*(uint128_u *)(v46 + 32) ^ *(uint128_u *)(v45 + 32)) | ((*(uint128_u *)v46 ^ *(uint128_u *)v45) | v37);
            v43 = (*(uint128_u *)(v46 + 48) ^ *(uint128_u *)(v45 + 48)) | ((*(uint128_u *)(v46 + 16) ^ *(uint128_u *)(v45 + 16)) | v43);
            rax = rax + 64;
            v44 = v44 + 2;
        } while (v44 != 0);
        if (v39 != 0) {
            v47 = a2 + rax;
            v48 = a1 + rax;
            v37 = v37 | (*(uint128_u *)v48 ^ *(uint128_u *)v47);
            v43 = v43 | (*(uint128_u *)(v48 + 16) ^ *(uint128_u *)(v47 + 16));
        }
    }
    v49 = v37 | v43;
    v50 = v_shuffle32x4(v49, v49, 2, 3, 0, 1) | v49;
    v51 = v_shuffle32x4(v50, v50, 1, 1, 2, 3) | v50;
    v52 = v_lshr32x4(v51, 16) | v51;
    xmm0 = v_lshr16x8(v52, 8) | v52;
    v1 = (uint32_t)xmm0;
    if (a3 == v36) {
        return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 == 0), /*xmm0*/ xmm0);
    }
L_b45:
    v1 = (uint32_t)v1;
    for (;;) {
        v53 = *(uint8_t *)(a2 + v36) ^ *(uint8_t *)(a1 + v36);
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v53);
        v36 = v36 + 1;
        if (a3 == v36) {
            rax = v53;
            return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 == 0), /*xmm0*/ xmm0);
        }
    }
}
