/* sub_1415490e0 @ 0x1415490e0
 * 1029 bytes, 51 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415494d5 __security_check_cookie
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1415490e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415490e0 sub_1415490e0 (1029 bytes)
// likely: the result (heuristic)
int8_t sub_1415490e0(void *a1, int64_t a2, int64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v6, v10, v15, v16, v20, v21, v24, v28, v32, v37, v40, v48, v49, v52, v58, v61, v63,
        v70, v75;
    int64_t v3, v5, v13, v60, v62, v74;
    void *v4, *v7, *v9, *v11, *v12, *v14, *v23, *v25, *v26, *v29, *v31, *v33, *v34, *v36, *v39, *v41,
        *v42, *v45, *v46, *v51, *v53, *v54, *v55, *v57, *v59, *v64, *v65, *v67, *v68, *v69, *v71, *v73;
    uint128_t v8, v22, v30, v38, v50, v56, v72;
    uint8_t v17, v19;
    bool v18, v27, v35, v43, v44, v47, v66;
    uint8_t local_2b8[640];
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a3 - a2;
    if (v1 > 1) {
        v2 = (uint64_t)local_2b8;
        for (;;) {
            v3 = a3 - a2;
            if (v3 >= 10) {
                v4 = *(ptr_u *)a1;
                v5 = a3 - 1;
                v6 = a2 * 24;
                v7 = v4 + v6;
                v8 = *(uint128_u *)v7;
                v9 = v7 + 16;
                v10 = *(uint64_u *)v9;
                v11 = v4 + (((v3 - (v3 >> 63)) >> 1) + a2) * 24;
                *(uint128_u *)v7 = *(uint128_u *)v11;
                v12 = v11 + 16;
                *(uint64_u *)v9 = *(uint64_u *)v12;
                *(uint128_u *)v11 = v8;
                *(uint64_u *)v12 = v10;
                v13 = a2 + 1;
                v14 = *(ptr_u *)a1;
                v15 = v13 * 24;
                v16 = v5 * 24;
                v17 = shadow_3;
                if (v17 == 0) {
                    v18 = !(*(double_u *)(v14 + v15) > *(double_u *)(v14 + v16));
                } else {
                    v18 = !(*(double_u *)(v14 + v16) > *(double_u *)(v14 + v15));
                }
                if (v18) {
                    v19 = v17;
                } else {
                    v20 = v15 + (uint64_t)v14;
                    v21 = v16 + (uint64_t)v14;
                    v22 = *(uint128_u *)v21;
                    v23 = (void *)(v21 + 16);
                    v24 = *(uint64_u *)v23;
                    *(uint128_u *)v21 = *(uint128_u *)v20;
                    v25 = (void *)(v20 + 16);
                    *(uint64_u *)v23 = *(uint64_u *)v25;
                    *(uint128_u *)v20 = v22;
                    *(uint64_u *)v25 = v24;
                    v19 = shadow_3;
                }
                v26 = *(ptr_u *)a1;
                if (v19 == 0) {
                    v27 = !(*(double_u *)(v26 + v15) > *(double_u *)(v26 + v6));
                } else {
                    v27 = !(*(double_u *)(v26 + v6) > *(double_u *)(v26 + v15));
                }
                if (!v27) {
                    v28 = v15 + (uint64_t)v26;
                    v29 = v26 + v6;
                    v30 = *(uint128_u *)v29;
                    v31 = v29 + 16;
                    v32 = *(uint64_u *)v31;
                    *(uint128_u *)v29 = *(uint128_u *)v28;
                    v33 = (void *)(v28 + 16);
                    *(uint64_u *)v31 = *(uint64_u *)v33;
                    *(uint128_u *)v28 = v30;
                    *(uint64_u *)v33 = v32;
                    v19 = shadow_3;
                }
                v34 = *(ptr_u *)a1;
                if (v19 == 0) {
                    v35 = !(*(double_u *)(v34 + v6) > *(double_u *)(v34 + v16));
                } else {
                    v35 = !(*(double_u *)(v34 + v16) > *(double_u *)(v34 + v6));
                }
                if (!v35) {
                    v36 = v34 + v6;
                    v37 = v16 + (uint64_t)v34;
                    v38 = *(uint128_u *)v37;
                    v39 = (void *)(v37 + 16);
                    v40 = *(uint64_u *)v39;
                    *(uint128_u *)v37 = *(uint128_u *)v36;
                    v41 = v36 + 16;
                    *(uint64_u *)v39 = *(uint64_u *)v41;
                    *(uint128_u *)v36 = v38;
                    *(uint64_u *)v41 = v40;
                    v19 = shadow_3;
                }
                for (;;) {
                    v13 = v13 + 1;
                    v15 = v15 + 24;
                    if (v13 >= a3) {
                        return 0;
                    }
                    v42 = *(ptr_u *)a1;
                    v43 = v19 == 0;
                    if (v43) {
                        v44 = !(*(double_u *)(v42 + v6) > *(double_u *)(v42 + v15));
                    } else {
                        v44 = !(*(double_u *)(v42 + v15) > *(double_u *)(v42 + v6));
                    }
                    if (!v44) continue;
                    v45 = *(ptr_u *)a1;
                    v46 = v45 + v16;
                    do {
                        v5 = v5 - 1;
                        v46 = v46 - 24;
                        if (v5 < 0) {
                            return 0;
                        }
                        if (v43) {
                            v47 = !(*(double_u *)v46 > *(double_u *)(v45 + v6));
                        } else {
                            v47 = !(*(double_u *)(v45 + v6) > *(double_u *)v46);
                        }
                    } while (!v47);
                    if (v13 > v5) break;
                    v16 = v5 * 24;
                    v48 = v16 + (uint64_t)v45;
                    v15 = v13 * 24;
                    v49 = v15 + (uint64_t)v45;
                    v50 = *(uint128_u *)v49;
                    v51 = (void *)(v49 + 16);
                    v52 = *(uint64_u *)v51;
                    *(uint128_u *)v49 = *(uint128_u *)v48;
                    v53 = (void *)(v48 + 16);
                    *(uint64_u *)v51 = *(uint64_u *)v53;
                    *(uint128_u *)v48 = v50;
                    *(uint64_u *)v53 = v52;
                    v19 = shadow_3;
                }
                v54 = v45 + v5 * 24;
                v55 = v45 + v6;
                v56 = *(uint128_u *)v55;
                v57 = v55 + 16;
                v58 = *(uint64_u *)v57;
                *(uint128_u *)v55 = *(uint128_u *)v54;
                v59 = v54 + 16;
                *(uint64_u *)v57 = *(uint64_u *)v59;
                *(uint128_u *)v54 = v56;
                *(uint64_u *)v59 = v58;
                if (v5 - a2 <= a3 - v13) {
                    *(uint64_u *)(v2 + 8) = a3;
                    *(uint64_u *)v2 = v13;
                    a3 = v5;
                    v2 = v2 + 16;
                    continue;
                }
                *(uint64_u *)v2 = a2;
                *(uint64_u *)(v2 + 8) = v5;
                a2 = v13;
                v2 = v2 + 16;
                continue;
            }
            v60 = a2 + 1;
            if (v60 < a3) {
                v61 = a2 * 24;
                v62 = a2;
                v63 = v60 * 24;
                for (;;) {
                    v64 = *(ptr_u *)a1;
                    if (shadow_3 == 0) {
                        v65 = v64 + v61;
                        v66 = !(*(double_u *)v65 > *(double_u *)(v65 + 24));
                    } else {
                        v67 = v64 + v61;
                        v66 = !(*(double_u *)(v67 + 24) > *(double_u *)v67);
                    }
                    if (!v66) {
                        v68 = v64 + v61;
                        v69 = v68 + 40;
                        v70 = *(uint64_u *)v69;
                        v71 = v68 + 24;
                        v72 = *(uint128_u *)v71;
                        *(uint128_u *)v71 = *(uint128_u *)v68;
                        v73 = v68 + 16;
                        *(uint64_u *)v69 = *(uint64_u *)v73;
                        *(uint128_u *)v68 = v72;
                        *(uint64_u *)v73 = v70;
                        if (v62 != a2) {
                            v61 = v61 - 24;
                            v62 = v62 - 1;
                            continue;
                        }
                    }
                    v74 = v60 + 1;
                    if (v74 >= a3) break;
                    v61 = v63;
                    v62 = v60;
                    v60 = v74;
                    v63 = v63 + 24;
                }
            }
            if (v2 > (uint64_t)local_2b8) {
                v75 = v2 - 16;
                a3 = *(uint64_u *)(v2 - 8);
                a2 = *(uint64_u *)v75;
                v2 = v75;
                continue;
            }
            return 1;
        }
    }
    return 1;
}
