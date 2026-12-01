/* sub_140090710 @ 0x140090710
 * 1424 bytes, 72 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * structure: 41 ifs, 0 switches, 9 loops, 7 gotos, 5 labels
 * interface:
 *   signature: void sub_140090710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140090710 sub_140090710 (1424 bytes)
// likely: that there is no result (heuristic)
void sub_140090710(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v16, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v38, v39, v40, v46, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v65, v66, v76, v77, v78;
    uint32_t v7, v37, v64;
    void *v11, *v12, *v14, *v17, *v18, *v20, *v41, *v42, *v44, *v47, *v48, *v50, *v67, *v68, *v70, *v72,
        *v73, *v75, *v79, *v80, *v81;
    uint128_t v13, v15, v19, v43, v45, v49, v69, v71, v74;

    if (((uint8_t)(uint64_t)a1 & 3) != 0 || ((uint8_t)(uint64_t)a2 & 3) != 0 || ((uint8_t)(uint64_t)a3 & 3) != 0) {
        if (a4 == 0) {
            return;
        }
        if (a4 > 31) goto L_b61;
    } else {
        if (((uint8_t)((uint32_t)(uint64_t)a3 | ((uint32_t)(uint64_t)a2 | (uint32_t)(uint64_t)a1)) & 7) == 0) {
            v1 = a4 >> 3;
            if (v1 == 0) {
                if (a4 == 0) {
                    return;
                }
                v2 = 0;
            } else {
                if (a4 > 31) {
                    v3 = a4 & 0xfffffffffffffff8;
                    v4 = (uint64_t)a1 + v3;
                    if ((((uint64_t)a2 + v3 > (uint64_t)a1) & (v4 > (uint64_t)a2)) != 0 || ((v3 + (uint64_t)a3 > (uint64_t)a1) & (v4 > (uint64_t)a3)) != 0) {
                        v5 = 0;
                    } else {
                        v5 = v1 & 0x1ffffffffffffffc;
                        v6 = (v5 - 4) >> 2;
                        v7 = (uint32_t)(v6 + 1) & 1;
                        if (v5 == 4) {
                            v8 = 0;
                        } else {
                            v8 = 0;
                            v9 = (uint64_t)v7 - 1 - v6;
                            do {
                                v10 = v8 << 3;
                                v11 = a2 + v10;
                                v12 = a3 + v10;
                                v13 = *(uint128_u *)(v12 + 16) ^ *(uint128_u *)(v11 + 16);
                                v14 = a1 + v10;
                                *(uint128_u *)v14 = *(uint128_u *)v12 ^ *(uint128_u *)v11;
                                *(uint128_u *)(v14 + 16) = v13;
                                v15 = *(uint128_u *)(v12 + 48) ^ *(uint128_u *)(v11 + 48);
                                *(uint128_u *)(v14 + 32) = *(uint128_u *)(v12 + 32) ^ *(uint128_u *)(v11 + 32);
                                *(uint128_u *)(v14 + 48) = v15;
                                v8 = v8 + 8;
                                v9 = v9 + 2;
                            } while (v9 != 0);
                        }
                        if (v7 != 0) {
                            v16 = v8 << 3;
                            v17 = a2 + v16;
                            v18 = a3 + v16;
                            v19 = *(uint128_u *)(v18 + 16) ^ *(uint128_u *)(v17 + 16);
                            v20 = a1 + v16;
                            *(uint128_u *)v20 = *(uint128_u *)v18 ^ *(uint128_u *)v17;
                            *(uint128_u *)(v20 + 16) = v19;
                        }
                        if (v1 == v5) goto L_b36;
                    }
                } else {
                    v5 = 0;
                }
                v21 = v1 & 3;
                if (v21 == 0) {
                    v22 = v5;
                } else {
                    v22 = v5;
                    v23 = -v21;
                    do {
                        v24 = v22 << 3;
                        *(uint64_u *)(a1 + v24) = *(uint64_u *)(a3 + v24) ^ *(uint64_u *)(a2 + v24);
                        v22 = v22 + 1;
                        v23 = v23 + 1;
                    } while (v23 != 0);
                }
                if (v1 - 1 - v5 >= 3) {
                    v25 = v22 << 3;
                    v26 = 0;
                    do {
                        v27 = v26 << 3;
                        v28 = (uint64_t)a3 + v25 + 24 + v27;
                        v29 = (uint64_t)a2 + v25 + 24 + v27;
                        v30 = (uint64_t)a1 + v25 + 24 + v27;
                        *(uint64_u *)(v30 - 24) = *(uint64_u *)(v28 - 24) ^ *(uint64_u *)(v29 - 24);
                        *(uint64_u *)(v30 - 16) = *(uint64_u *)(v28 - 16) ^ *(uint64_u *)(v29 - 16);
                        *(uint64_u *)(v30 - 8) = *(uint64_u *)(v28 - 8) ^ *(uint64_u *)(v29 - 8);
                        *(uint64_u *)v30 = *(uint64_u *)v28 ^ *(uint64_u *)v29;
                        v26 = v26 + 4;
                    } while (v1 - v22 != v26);
                }
            L_b36:
                v2 = a4 & 0xfffffffffffffff8;
                if (a4 == v2) {
                    return;
                }
                a4 = a4 - v2;
            }
            a1 = a1 + v2;
            a2 = a2 + v2;
            a3 = a3 + v2;
        }
        v31 = a4 >> 2;
        if (v31 == 0) {
            if (a4 == 0) {
                return;
            }
            v32 = 0;
        } else {
            if (a4 > 31) {
                v33 = a4 & 0xfffffffffffffffc;
                v34 = (uint64_t)a1 + v33;
                if ((((uint64_t)a1 < (uint64_t)a2 + v33) & ((uint64_t)a2 < v34)) != 0 || (((uint64_t)a1 < v33 + (uint64_t)a3) & ((uint64_t)a3 < v34)) != 0) {
                    v35 = 0;
                } else {
                    v35 = v31 & 0x3ffffffffffffff8;
                    v36 = (v35 - 8) >> 3;
                    v37 = (uint32_t)(v36 + 1) & 1;
                    if (v35 == 8) {
                        v38 = 0;
                    } else {
                        v38 = 0;
                        v39 = (uint64_t)v37 - 1 - v36;
                        do {
                            v40 = v38 << 2;
                            v41 = a2 + v40;
                            v42 = a3 + v40;
                            v43 = *(uint128_u *)(v42 + 16) ^ *(uint128_u *)(v41 + 16);
                            v44 = a1 + v40;
                            *(uint128_u *)v44 = *(uint128_u *)v42 ^ *(uint128_u *)v41;
                            *(uint128_u *)(v44 + 16) = v43;
                            v45 = *(uint128_u *)(v42 + 48) ^ *(uint128_u *)(v41 + 48);
                            *(uint128_u *)(v44 + 32) = *(uint128_u *)(v42 + 32) ^ *(uint128_u *)(v41 + 32);
                            *(uint128_u *)(v44 + 48) = v45;
                            v38 = v38 + 16;
                            v39 = v39 + 2;
                        } while (v39 != 0);
                    }
                    if (v37 != 0) {
                        v46 = v38 << 2;
                        v47 = a2 + v46;
                        v48 = a3 + v46;
                        v49 = *(uint128_u *)(v48 + 16) ^ *(uint128_u *)(v47 + 16);
                        v50 = a1 + v46;
                        *(uint128_u *)v50 = *(uint128_u *)v48 ^ *(uint128_u *)v47;
                        *(uint128_u *)(v50 + 16) = v49;
                    }
                    if (v31 == v35) goto L_b59;
                }
            } else {
                v35 = 0;
            }
            v51 = v31 & 3;
            if (v51 == 0) {
                v52 = v35;
            } else {
                v52 = v35;
                v53 = -v51;
                do {
                    v54 = v52 << 2;
                    *(uint32_u *)(a1 + v54) = *(uint32_u *)(a3 + v54) ^ *(uint32_u *)(a2 + v54);
                    v52 = v52 + 1;
                    v53 = v53 + 1;
                } while (v53 != 0);
            }
            if (v31 - 1 - v35 >= 3) {
                v55 = v52 << 2;
                v56 = 0;
                do {
                    v57 = v56 << 2;
                    v58 = (uint64_t)a3 + v55 + 12 + v57;
                    v59 = (uint64_t)a2 + v55 + 12 + v57;
                    v60 = (uint64_t)a1 + v55 + 12 + v57;
                    *(uint32_u *)(v60 - 12) = *(uint32_u *)(v58 - 12) ^ *(uint32_u *)(v59 - 12);
                    *(uint32_u *)(v60 - 8) = *(uint32_u *)(v58 - 8) ^ *(uint32_u *)(v59 - 8);
                    *(uint32_u *)(v60 - 4) = *(uint32_u *)(v58 - 4) ^ *(uint32_u *)(v59 - 4);
                    *(uint32_u *)v60 = *(uint32_u *)v58 ^ *(uint32_u *)v59;
                    v56 = v56 + 4;
                } while (v31 - v52 != v56);
            }
        L_b59:
            v32 = a4 & 0xfffffffffffffffc;
            if (a4 == v32) {
                return;
            }
            a4 = a4 - v32;
        }
        a1 = a1 + v32;
        a2 = a2 + v32;
        a3 = a3 + v32;
        if (a4 >= 32) goto L_b61;
    }
    v61 = 0;
    goto L_b6;
L_b61:
    v62 = (uint64_t)a1 + a4;
    if ((((uint64_t)a1 < (uint64_t)a2 + a4) & ((uint64_t)a2 < v62)) != 0 || (((uint64_t)a1 < (uint64_t)a3 + a4) & ((uint64_t)a3 < v62)) != 0) {
        v61 = 0;
    } else {
        v61 = a4 & 0xffffffffffffffe0;
        v63 = (v61 - 32) >> 5;
        v64 = (uint32_t)(v63 + 1) & 1;
        if (v61 == 32) {
            if (v64 == 0) goto L_b68;
            v65 = 0;
        } else {
            v65 = 0;
            v66 = (uint64_t)v64 - 1 - v63;
            do {
                v67 = a2 + v65;
                v68 = a3 + v65;
                v69 = *(uint128_u *)(v68 + 16) ^ *(uint128_u *)(v67 + 16);
                v70 = a1 + v65;
                *(uint128_u *)v70 = *(uint128_u *)v68 ^ *(uint128_u *)v67;
                *(uint128_u *)(v70 + 16) = v69;
                v71 = *(uint128_u *)(v68 + 48) ^ *(uint128_u *)(v67 + 48);
                *(uint128_u *)(v70 + 32) = *(uint128_u *)(v68 + 32) ^ *(uint128_u *)(v67 + 32);
                *(uint128_u *)(v70 + 48) = v71;
                v65 = v65 + 64;
                v66 = v66 + 2;
            } while (v66 != 0);
            if (v64 == 0) goto L_b68;
        }
        v72 = a2 + v65;
        v73 = a3 + v65;
        v74 = *(uint128_u *)(v73 + 16) ^ *(uint128_u *)(v72 + 16);
        v75 = a1 + v65;
        *(uint128_u *)v75 = *(uint128_u *)v73 ^ *(uint128_u *)v72;
        *(uint128_u *)(v75 + 16) = v74;
    L_b68:
        if (a4 == v61) {
            return;
        }
    }
L_b6:
    v76 = a4 & 3;
    if (v76 == 0) {
        v77 = v61;
    } else {
        v77 = v61;
        v78 = -v76;
        do {
            *(uint8_t *)(a1 + v77) = *(uint8_t *)(a3 + v77) ^ *(uint8_t *)(a2 + v77);
            v77 = v77 + 1;
            v78 = v78 + 1;
        } while (v78 != 0);
    }
    if (a4 - 1 - v61 < 3) {
        return;
    }
    do {
        v79 = a3 + v77;
        v80 = a2 + v77;
        v81 = a1 + v77;
        *(uint8_t *)v81 = *(uint8_t *)v79 ^ *(uint8_t *)v80;
        *(uint8_t *)(v81 + 1) = *(uint8_t *)(v79 + 1) ^ *(uint8_t *)(v80 + 1);
        *(uint8_t *)(v81 + 2) = *(uint8_t *)(v79 + 2) ^ *(uint8_t *)(v80 + 2);
        *(uint8_t *)(v81 + 3) = *(uint8_t *)(v79 + 3) ^ *(uint8_t *)(v80 + 3);
        v77 = v77 + 4;
    } while (a4 != v77);
    return;
}
