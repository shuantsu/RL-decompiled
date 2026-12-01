/* sub_140090220 @ 0x140090220
 * 1255 bytes, 73 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * structure: 42 ifs, 0 switches, 9 loops, 7 gotos, 4 labels
 * interface:
 *   signature: void sub_140090220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140090220 sub_140090220 (1255 bytes)
// likely: that there is no result (heuristic)
void sub_140090220(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v20, v25, v26, v27, v28, v30, v31, v32, v33, v34, v38,
        v39, v40, v41, v42, v44, v45, v46, v56, v61, v62, v63, v64, v66, v67, v68, v69, v70, v74, v76,
        v77, v91, v92, v93;
    uint32_t v7, v43, v75;
    void *v11, *v12, *v13, *v15, *v17, *v21, *v22, *v23, *v29, *v35, *v36, *v37, *v47, *v48, *v49, *v51,
        *v53, *v57, *v58, *v59, *v65, *v71, *v72, *v73, *v78, *v79, *v80, *v82, *v84, *v87, *v88, *v89,
        *v94, *v95, *v96, *v97, *v98, *v99;
    uint128_t v14, v16, v18, v19, v24, v50, v52, v54, v55, v60, v81, v83, v85, v86, v90;

    if (((uint8_t)(uint64_t)a1 & 3) != 0 || ((uint8_t)(uint64_t)a2 & 3) != 0) {
        if (a3 == 0) {
            return;
        }
        if (a3 < 32) {
            v1 = 0;
            goto L_b7;
        }
    } else {
        if (((uint8_t)((uint32_t)(uint64_t)a2 | (uint32_t)(uint64_t)a1) & 7) == 0) {
            v2 = a3 >> 3;
            if (v2 == 0) {
                if (a3 == 0) {
                    return;
                }
                v3 = 0;
            } else {
                if (a3 < 32) {
                    v4 = 0;
                } else {
                    v5 = a3 & 0xfffffffffffffff8;
                    if ((uint64_t)a2 + v5 <= (uint64_t)a1 || v5 + (uint64_t)a1 <= (uint64_t)a2) {
                        v4 = v2 & 0x1ffffffffffffffc;
                        v6 = (v4 - 4) >> 2;
                        v7 = (uint32_t)(v6 + 1) & 1;
                        if (v4 == 4) {
                            v8 = 0;
                        } else {
                            v8 = 0;
                            v9 = (uint64_t)v7 - 1 - v6;
                            do {
                                v10 = v8 << 3;
                                v11 = a2 + v10;
                                v12 = a1 + v10;
                                v13 = v12 + 16;
                                v14 = *(uint128_u *)v13 ^ *(uint128_u *)(v11 + 16);
                                v15 = v12 + 32;
                                v16 = *(uint128_u *)v15;
                                v17 = v12 + 48;
                                v18 = *(uint128_u *)v17;
                                *(uint128_u *)v12 = *(uint128_u *)v12 ^ *(uint128_u *)v11;
                                *(uint128_u *)v13 = v14;
                                v19 = *(uint128_u *)(v11 + 48) ^ v18;
                                *(uint128_u *)v15 = *(uint128_u *)(v11 + 32) ^ v16;
                                *(uint128_u *)v17 = v19;
                                v8 = v8 + 8;
                                v9 = v9 + 2;
                            } while (v9 != 0);
                        }
                        if (v7 != 0) {
                            v20 = v8 << 3;
                            v21 = a2 + v20;
                            v22 = a1 + v20;
                            v23 = v22 + 16;
                            v24 = *(uint128_u *)v23 ^ *(uint128_u *)(v21 + 16);
                            *(uint128_u *)v22 = *(uint128_u *)v22 ^ *(uint128_u *)v21;
                            *(uint128_u *)v23 = v24;
                        }
                        if (v2 == v4) goto L_b46;
                    } else {
                        v4 = 0;
                    }
                }
                v25 = v2 & 3;
                if (v25 == 0) {
                    v26 = v4;
                } else {
                    v26 = v4;
                    v27 = -v25;
                    do {
                        v28 = v26 << 3;
                        v29 = a1 + v28;
                        *(uint64_u *)v29 = *(uint64_u *)v29 ^ *(uint64_u *)(a2 + v28);
                        v26 = v26 + 1;
                        v27 = v27 + 1;
                    } while (v27 != 0);
                }
                if (v2 - 1 - v4 >= 3) {
                    v30 = v26 << 3;
                    v31 = 0;
                    do {
                        v32 = v31 << 3;
                        v33 = (uint64_t)a2 + v30 + 24 + v32;
                        v34 = (uint64_t)a1 + v30 + 24 + v32;
                        v35 = (void *)(v34 - 24);
                        *(uint64_u *)v35 = *(uint64_u *)v35 ^ *(uint64_u *)(v33 - 24);
                        v36 = (void *)(v34 - 16);
                        *(uint64_u *)v36 = *(uint64_u *)v36 ^ *(uint64_u *)(v33 - 16);
                        v37 = (void *)(v34 - 8);
                        *(uint64_u *)v37 = *(uint64_u *)v37 ^ *(uint64_u *)(v33 - 8);
                        *(uint64_u *)v34 = *(uint64_u *)v34 ^ *(uint64_u *)v33;
                        v31 = v31 + 4;
                    } while (v2 - v26 != v31);
                }
            L_b46:
                v3 = a3 & 0xfffffffffffffff8;
                if (a3 == v3) {
                    return;
                }
                a3 = a3 - v3;
            }
            a2 = a2 + v3;
            a1 = a1 + v3;
        }
        v38 = a3 >> 2;
        if (v38 == 0) {
            if (a3 == 0) {
                return;
            }
            v39 = 0;
        } else {
            if (a3 < 32) {
                v40 = 0;
            } else {
                v41 = a3 & 0xfffffffffffffffc;
                if ((uint64_t)a1 >= (uint64_t)a2 + v41 || (uint64_t)a2 >= v41 + (uint64_t)a1) {
                    v40 = v38 & 0x3ffffffffffffff8;
                    v42 = (v40 - 8) >> 3;
                    v43 = (uint32_t)(v42 + 1) & 1;
                    if (v40 == 8) {
                        v44 = 0;
                    } else {
                        v44 = 0;
                        v45 = (uint64_t)v43 - 1 - v42;
                        do {
                            v46 = v44 << 2;
                            v47 = a2 + v46;
                            v48 = a1 + v46;
                            v49 = v48 + 16;
                            v50 = *(uint128_u *)v49 ^ *(uint128_u *)(v47 + 16);
                            v51 = v48 + 32;
                            v52 = *(uint128_u *)v51;
                            v53 = v48 + 48;
                            v54 = *(uint128_u *)v53;
                            *(uint128_u *)v48 = *(uint128_u *)v48 ^ *(uint128_u *)v47;
                            *(uint128_u *)v49 = v50;
                            v55 = *(uint128_u *)(v47 + 48) ^ v54;
                            *(uint128_u *)v51 = *(uint128_u *)(v47 + 32) ^ v52;
                            *(uint128_u *)v53 = v55;
                            v44 = v44 + 16;
                            v45 = v45 + 2;
                        } while (v45 != 0);
                    }
                    if (v43 != 0) {
                        v56 = v44 << 2;
                        v57 = a2 + v56;
                        v58 = a1 + v56;
                        v59 = v58 + 16;
                        v60 = *(uint128_u *)v59 ^ *(uint128_u *)(v57 + 16);
                        *(uint128_u *)v58 = *(uint128_u *)v58 ^ *(uint128_u *)v57;
                        *(uint128_u *)v59 = v60;
                    }
                    if (v38 == v40) goto L_b70;
                } else {
                    v40 = 0;
                }
            }
            v61 = v38 & 3;
            if (v61 == 0) {
                v62 = v40;
            } else {
                v62 = v40;
                v63 = -v61;
                do {
                    v64 = v62 << 2;
                    v65 = a1 + v64;
                    *(uint32_u *)v65 = *(uint32_u *)v65 ^ *(uint32_u *)(a2 + v64);
                    v62 = v62 + 1;
                    v63 = v63 + 1;
                } while (v63 != 0);
            }
            if (v38 - 1 - v40 >= 3) {
                v66 = v62 << 2;
                v67 = 0;
                do {
                    v68 = v67 << 2;
                    v69 = (uint64_t)a2 + v66 + 12 + v68;
                    v70 = (uint64_t)a1 + v66 + 12 + v68;
                    v71 = (void *)(v70 - 12);
                    *(uint32_u *)v71 = *(uint32_u *)v71 ^ *(uint32_u *)(v69 - 12);
                    v72 = (void *)(v70 - 8);
                    *(uint32_u *)v72 = *(uint32_u *)v72 ^ *(uint32_u *)(v69 - 8);
                    v73 = (void *)(v70 - 4);
                    *(uint32_u *)v73 = *(uint32_u *)v73 ^ *(uint32_u *)(v69 - 4);
                    *(uint32_u *)v70 = *(uint32_u *)v70 ^ *(uint32_u *)v69;
                    v67 = v67 + 4;
                } while (v38 - v62 != v67);
            }
        L_b70:
            v39 = a3 & 0xfffffffffffffffc;
            if (a3 == v39) {
                return;
            }
            a3 = a3 - v39;
        }
        a1 = a1 + v39;
        a2 = a2 + v39;
        if (a3 < 32) {
            v1 = 0;
            goto L_b7;
        }
    }
    if ((uint64_t)a1 < (uint64_t)a2 + a3) {
        if ((uint64_t)a2 < (uint64_t)a1 + a3) {
            v1 = 0;
            goto L_b7;
        }
    }
    v1 = a3 & 0xffffffffffffffe0;
    v74 = (v1 - 32) >> 5;
    v75 = (uint32_t)(v74 + 1) & 1;
    if (v1 == 32) {
        if (v75 == 0) goto L_b19;
        v76 = 0;
    } else {
        v76 = 0;
        v77 = (uint64_t)v75 - 1 - v74;
        do {
            v78 = a2 + v76;
            v79 = a1 + v76;
            v80 = v79 + 16;
            v81 = *(uint128_u *)v80 ^ *(uint128_u *)(v78 + 16);
            v82 = v79 + 32;
            v83 = *(uint128_u *)v82;
            v84 = v79 + 48;
            v85 = *(uint128_u *)v84;
            *(uint128_u *)v79 = *(uint128_u *)v79 ^ *(uint128_u *)v78;
            *(uint128_u *)v80 = v81;
            v86 = *(uint128_u *)(v78 + 48) ^ v85;
            *(uint128_u *)v82 = *(uint128_u *)(v78 + 32) ^ v83;
            *(uint128_u *)v84 = v86;
            v76 = v76 + 64;
            v77 = v77 + 2;
        } while (v77 != 0);
        if (v75 == 0) goto L_b19;
    }
    v87 = a2 + v76;
    v88 = a1 + v76;
    v89 = v88 + 16;
    v90 = *(uint128_u *)v89 ^ *(uint128_u *)(v87 + 16);
    *(uint128_u *)v88 = *(uint128_u *)v88 ^ *(uint128_u *)v87;
    *(uint128_u *)v89 = v90;
L_b19:
    if (a3 == v1) {
        return;
    }
L_b7:
    v91 = a3 & 3;
    if (v91 == 0) {
        v92 = v1;
    } else {
        v92 = v1;
        v93 = -v91;
        do {
            v94 = a1 + v92;
            *(uint8_t *)v94 = *(uint8_t *)v94 ^ *(uint8_t *)(a2 + v92);
            v92 = v92 + 1;
            v93 = v93 + 1;
        } while (v93 != 0);
    }
    if (a3 - 1 - v1 < 3) {
        return;
    }
    do {
        v95 = a2 + v92;
        v96 = a1 + v92;
        *(uint8_t *)v96 = *(uint8_t *)v96 ^ *(uint8_t *)v95;
        v97 = v96 + 1;
        *(uint8_t *)v97 = *(uint8_t *)v97 ^ *(uint8_t *)(v95 + 1);
        v98 = v96 + 2;
        *(uint8_t *)v98 = *(uint8_t *)v98 ^ *(uint8_t *)(v95 + 2);
        v99 = v96 + 3;
        *(uint8_t *)v99 = *(uint8_t *)v99 ^ *(uint8_t *)(v95 + 3);
        v92 = v92 + 4;
    } while (a3 != v92);
    return;
}
