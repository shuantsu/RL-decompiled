/* sub_1416708c0 @ 0x1416708c0
 * 981 bytes, 51 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141670c85 __security_check_cookie
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1416708c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141675a20_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1416708c0 sub_1416708c0 (981 bytes)
// likely: the result (heuristic)
int8_t sub_1416708c0(void *a1, int64_t a2, int64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v7, v8, v10, v11, v17, v20, v21, v22, v28, v30, v37, v38, v48, v49, v50, v54, v56,
        v61, v64, v66, v67, v69, v74;
    int64_t v3, v5, v6, v60, v62, v73;
    void *v4, *v9, *v12, *v13, *v16, *v23, *v24, *v26, *v29, *v31, *v32, *v34, *v36, *v39, *v41, *v42,
        *v45, *v46, *v51, *v53, *v55, *v57, *v59, *v63, *v68, *v70, *v72;
    uint32_t v14, v25, v33, v40, v52, v58, v71;
    uint8_t v15, v19;
    bool v18, v27, v35, v43, v44, v47, v65;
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
                v5 = a2 + 1;
                v6 = a3 - 1;
                v7 = v6 << 4;
                v8 = a2 << 4;
                v9 = v4 + v8;
                v10 = *(uint64_u *)v9;
                v11 = ((((v3 - (v3 >> 63)) >> 1) + a2) << 4) + (uint64_t)v4;
                *(uint64_u *)v9 = *(uint64_u *)v11;
                *(uint64_u *)v11 = v10;
                v12 = (void *)(v11 + 8);
                v13 = v9 + 8;
                v14 = *(uint32_u *)v13;
                *(uint32_u *)v13 = *(uint32_u *)v12;
                *(uint32_u *)v12 = v14;
                v15 = shadow_3;
                v16 = *(ptr_u *)a1;
                v17 = v5 << 4;
                if (v15 == 0) {
                    v18 = !(*(double_u *)(v16 + v17) > *(double_u *)(v16 + v7));
                } else {
                    v18 = !(*(double_u *)(v16 + v7) > *(double_u *)(v16 + v17));
                }
                if (v18) {
                    v19 = v15;
                } else {
                    v20 = v17 + (uint64_t)v16;
                    v21 = v7 + (uint64_t)v16;
                    v22 = *(uint64_u *)v21;
                    *(uint64_u *)v21 = *(uint64_u *)v20;
                    *(uint64_u *)v20 = v22;
                    v23 = (void *)(v20 + 8);
                    v24 = (void *)(v21 + 8);
                    v25 = *(uint32_u *)v24;
                    *(uint32_u *)v24 = *(uint32_u *)v23;
                    *(uint32_u *)v23 = v25;
                    v19 = shadow_3;
                }
                v26 = *(ptr_u *)a1;
                if (v19 == 0) {
                    v27 = !(*(double_u *)(v26 + v17) > *(double_u *)(v26 + v8));
                } else {
                    v27 = !(*(double_u *)(v26 + v8) > *(double_u *)(v26 + v17));
                }
                if (!v27) {
                    v28 = v17 + (uint64_t)v26;
                    v29 = v26 + v8;
                    v30 = *(uint64_u *)v29;
                    *(uint64_u *)v29 = *(uint64_u *)v28;
                    *(uint64_u *)v28 = v30;
                    v31 = (void *)(v28 + 8);
                    v32 = v29 + 8;
                    v33 = *(uint32_u *)v32;
                    *(uint32_u *)v32 = *(uint32_u *)v31;
                    *(uint32_u *)v31 = v33;
                    v19 = shadow_3;
                }
                v34 = *(ptr_u *)a1;
                if (v19 == 0) {
                    v35 = !(*(double_u *)(v34 + v8) > *(double_u *)(v34 + v7));
                } else {
                    v35 = !(*(double_u *)(v34 + v7) > *(double_u *)(v34 + v8));
                }
                if (!v35) {
                    v36 = v34 + v8;
                    v37 = v7 + (uint64_t)v34;
                    v38 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = *(uint64_u *)v36;
                    *(uint64_u *)v36 = v38;
                    v39 = (void *)(v37 + 8);
                    v40 = *(uint32_u *)v39;
                    v41 = v36 + 8;
                    *(uint32_u *)v39 = *(uint32_u *)v41;
                    *(uint32_u *)v41 = v40;
                    v19 = shadow_3;
                }
                for (;;) {
                    v5 = v5 + 1;
                    v17 = v17 + 16;
                    if (v5 >= a3) {
                        return 0;
                    }
                    v42 = *(ptr_u *)a1;
                    v43 = v19 == 0;
                    if (v43) {
                        v44 = !(*(double_u *)(v42 + v8) > *(double_u *)(v42 + v17));
                    } else {
                        v44 = !(*(double_u *)(v42 + v17) > *(double_u *)(v42 + v8));
                    }
                    if (!v44) continue;
                    v45 = *(ptr_u *)a1;
                    v46 = v45 + v7;
                    do {
                        v6 = v6 - 1;
                        v46 = v46 - 16;
                        if (v6 < 0) {
                            return 0;
                        }
                        if (v43) {
                            v47 = !(*(double_u *)v46 > *(double_u *)(v45 + v8));
                        } else {
                            v47 = !(*(double_u *)(v45 + v8) > *(double_u *)v46);
                        }
                    } while (!v47);
                    if (v5 > v6) break;
                    v7 = v6 << 4;
                    v17 = v5 << 4;
                    v48 = v7 + (uint64_t)v45;
                    v49 = v17 + (uint64_t)v45;
                    v50 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = v50;
                    v51 = (void *)(v49 + 8);
                    v52 = *(uint32_u *)v51;
                    v53 = (void *)(v48 + 8);
                    *(uint32_u *)v51 = *(uint32_u *)v53;
                    *(uint32_u *)v53 = v52;
                    v19 = shadow_3;
                }
                v54 = (v6 << 4) + (uint64_t)v45;
                v55 = v45 + v8;
                v56 = *(uint64_u *)v55;
                *(uint64_u *)v55 = *(uint64_u *)v54;
                *(uint64_u *)v54 = v56;
                v57 = v55 + 8;
                v58 = *(uint32_u *)v57;
                v59 = (void *)(v54 + 8);
                *(uint32_u *)v57 = *(uint32_u *)v59;
                *(uint32_u *)v59 = v58;
                if (v6 - a2 <= a3 - v5) {
                    *(uint64_u *)(v2 + 8) = a3;
                    *(uint64_u *)v2 = v5;
                    a3 = v6;
                    v2 = v2 + 16;
                    continue;
                }
                *(uint64_u *)v2 = a2;
                *(uint64_u *)(v2 + 8) = v6;
                a2 = v5;
                v2 = v2 + 16;
                continue;
            }
            v60 = a2 + 1;
            if (v60 < a3) {
                v61 = a2 << 4;
                v62 = a2;
                for (;;) {
                    v63 = *(ptr_u *)a1;
                    if (shadow_3 == 0) {
                        v64 = v61 + (uint64_t)v63;
                        v65 = !(*(double_u *)v64 > *(double_u *)(v64 + 16));
                    } else {
                        v66 = v61 + (uint64_t)v63;
                        v65 = !(*(double_u *)(v66 + 16) > *(double_u *)v66);
                    }
                    if (!v65) {
                        v67 = v61 + (uint64_t)v63;
                        v68 = (void *)(v67 + 16);
                        v69 = *(uint64_u *)v68;
                        *(uint64_u *)v68 = *(uint64_u *)v67;
                        *(uint64_u *)v67 = v69;
                        v70 = (void *)(v67 + 24);
                        v71 = *(uint32_u *)v70;
                        v72 = (void *)(v67 + 8);
                        *(uint32_u *)v70 = *(uint32_u *)v72;
                        *(uint32_u *)v72 = v71;
                        if (v62 != a2) {
                            v61 = v61 - 16;
                            v62 = v62 - 1;
                            continue;
                        }
                    }
                    v73 = v60 + 1;
                    if (v73 >= a3) break;
                    v61 = v60 << 4;
                    v62 = v60;
                    v60 = v73;
                }
            }
            if (v2 > (uint64_t)local_2b8) {
                v74 = v2 - 16;
                a3 = *(uint64_u *)(v2 - 8);
                a2 = *(uint64_u *)v74;
                v2 = v74;
                continue;
            }
            return 1;
        }
    }
    return 1;
}
