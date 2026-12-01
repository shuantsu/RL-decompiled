/* sub_1402d03a0 @ 0x1402d03a0
 * 1377 bytes, 74 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d08f0 __security_check_cookie
 * structure: 33 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402d03a0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d03a0 sub_1402d03a0 (1377 bytes)
// likely: that there is no result (heuristic)
void sub_1402d03a0(void *a1, int32_t a2)
{
    uint8_t v1, v18, v21, v26, v47, v54, v56, v67, v70, v73, v75, v78, v81, v84, v86, v89, v92, v95, v97;
    uint64_t v2, v4, v6, v9, v10, v14, v20, v25, v29, v37, v39, v46, v48, v51, v53, v59, v60, v61, v66,
        v72, v77, v83, v88, v94;
    int32_t v3, v5, v7, v8, v11, v12, v13, v15, v16, v17, v19, v22, v23, v24, v27, v28, v30, v34, v50,
        v52, v57, v58, v63, v64, v65, v71, v76, v82, v87, v93, v98;
    uint32_t v31, v32, v33, v35, v40, v42, v44, v49, v55, v62, v69, v74, v80, v85, v91, v96;
    int64_t v36, v38, v41, v43;
    bool v45, v68, v79, v90;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48;

    v1 = *(uint8_t *)a1;
    v2 = (uint32_t)a2;
    local_58 = a2;
    v3 = (uint64_t)v1 - 7;
    local_54 = v1;
    if (v3 >= 8) {
        v4 = 7;
        do {
            v5 = *(uint8_t *)a1 * (uint32_t)v4 + 6;
            v6 = ((int64_t)v5 >> 3) + (uint64_t)a1 + 1;
            *(uint8_t *)v6 = *(uint8_t *)v6 & (uint8_t)(((uint32_t)1 << ((uint32_t)v5 & 7)) ^ 0xff);
            v7 = v4 + (uint64_t)*(uint8_t *)a1 * 6;
            v8 = (uint32_t)v4 + 2;
            v9 = ((int64_t)v7 >> 3) + (uint64_t)a1 + 1;
            *(uint8_t *)v9 = *(uint8_t *)v9 & (uint8_t)(((uint32_t)1 << ((uint32_t)v7 & 7)) ^ 0xff);
            v4 = (uint32_t)v8;
        } while (v8 < v3);
    }
    v10 = 0xffffffff;
    for (;;) {
        v11 = v10 - 3;
        v12 = -v11;
        v13 = v12 < 0 ? v11 : v12;
        v14 = 0xfffffffc;
        v15 = 0xffffffff;
        do {
            v16 = -(uint32_t)v14;
            v17 = v16 < 0 ? (uint32_t)v14 : (uint32_t)v16;
            if (((uint32_t)((v13 > v17 ? v13 : v17) - 2) & 0xfffffffd) != 0) goto continue_1402d053c;
            v18 = *(uint8_t *)a1;
            if (v15 >= 0) {
                if ((int32_t)(v14 + 3) < v18) {
                    if ((int32_t)v10 >= 0 && (int32_t)v10 < v18) {
                        v19 = (uint32_t)v10 * v18 + 3 + (uint32_t)v14;
                        v20 = ((int64_t)v19 >> 3) + (uint64_t)a1 + 1;
                        *(uint8_t *)v20 = *(uint8_t *)v20 & (uint8_t)(((uint32_t)1 << ((uint32_t)v19 & 7)) ^ 0xff);
                    }
                }
            }
            v21 = *(uint8_t *)a1;
            v22 = v14 + 3;
            v23 = v22 + v3;
            if (v23 >= 0) {
                if (v23 < v21) {
                    if ((int32_t)v10 >= 0 && (int32_t)v10 < v21) {
                        v24 = (uint32_t)v10 * v21 - 4 + (uint32_t)v14 + v1;
                        v25 = ((int64_t)v24 >> 3) + (uint64_t)a1 + 1;
                        *(uint8_t *)v25 = *(uint8_t *)v25 & (uint8_t)(((uint32_t)1 << ((uint32_t)v24 & 7)) ^ 0xff);
                    }
                }
            }
            v26 = *(uint8_t *)a1;
            if (v22 < 0) goto continue_1402d053c;
            if (v22 >= v26) goto continue_1402d053c;
            v27 = (uint32_t)v3 + v10;
            if (v27 >= 0 && v27 < v26) {
                v28 = v27 * (uint32_t)v26 + 3 + (uint32_t)v14;
                v29 = ((int64_t)v28 >> 3) + (uint64_t)a1 + 1;
                *(uint8_t *)v29 = *(uint8_t *)v29 & (uint8_t)(((uint32_t)1 << ((uint32_t)v28 & 7)) ^ 0xff);
            }
        continue_1402d053c:
            v30 = (uint32_t)v14 + 1;
            v14 = (uint32_t)v30;
            v15 = v15 + 1;
        } while (v30 < 5);
        if ((int32_t)((uint32_t)v10 - 2) < 5) {
            v10 = (uint32_t)v10 + 1;
        } else {
            break;
        }
    }
    if (a2 != 1) {
        v31 = (int32_t)(mulhi_s32((uint32_t)a2, 0x92492493) + a2) >> 2;
        v32 = (v31 >> 31) + 2 + v31;
        if (a2 != 32) {
            v33 = ((int32_t)(((uint64_t)(uint32_t)(v32 + (v2 << 1)) << 1) + 1) / (int32_t)(((uint64_t)v32 << 1) - 2)) << 1;
        } else {
            v33 = 26;
        }
        v34 = v32 - 1;
        if (v34 >= 1) {
            v35 = (v2 << 2) + 10;
            v36 = v34;
            do {
                *(uint8_t *)((void *)&local_58 + v36 + 16) = v35;
                v36 = v36 - 1;
                v35 = v35 - v33;
            } while (v36 > 0);
        }
        local_48 = 6;
        v37 = v32;
    } else {
        v37 = 0;
    }
    v38 = (int32_t)v37;
    local_50 = v38;
    if ((int32_t)v37 < 1) {
        v39 = v1;
    } else {
        v40 = v37 - 1;
        v41 = 0;
        v42 = 0;
        do {
            v43 = 0;
            v44 = 0;
            do {
                v45 = v41 != 0;
                if ((!v45 && (v43 == 0 || (!v45 && v44 == v40))) || (v42 == v40 && v43 == 0)) goto continue_b46;
                v46 = *(uint8_t *)((void *)&local_58 + v43 + 16);
                v47 = *(uint8_t *)((void *)&local_58 + v41 + 16);
                v48 = 0xffffffff;
                do {
                    v49 = v46 + v48;
                    v50 = *(uint8_t *)a1 * v49 - 1 + v47;
                    v51 = ((int64_t)v50 >> 3) + (uint64_t)a1 + 1;
                    *(uint8_t *)v51 = *(uint8_t *)v51 & (uint8_t)(((uint32_t)1 << ((uint32_t)v50 & 7)) ^ 0xff);
                    v52 = *(uint8_t *)a1 * v49 + v47;
                    v53 = ((int64_t)v52 >> 3) + (uint64_t)a1 + 1;
                    v54 = *(uint8_t *)v53;
                    if ((uint32_t)v48 != 0) {
                        v55 = ((uint32_t)1 << ((uint32_t)v52 & 7)) ^ 0xff;
                        v56 = (uint8_t)v55 & v54;
                    } else {
                        v56 = v54 | ((uint32_t)1 << ((uint32_t)v52 & 7));
                    }
                    *(uint8_t *)v53 = v56;
                    v57 = (uint32_t)v48 + 1;
                    v58 = *(uint8_t *)a1 * v49 + 1 + v47;
                    v59 = ((int64_t)v58 >> 3) + (uint64_t)a1 + 1;
                    *(uint8_t *)v59 = *(uint8_t *)v59 & (uint8_t)(((uint32_t)1 << ((uint32_t)v58 & 7)) ^ 0xff);
                    v48 = (uint32_t)v57;
                } while (v57 < 2);
                v38 = local_50;
            continue_b46:
                v43 = v43 + 1;
                v44 = v44 + 1;
            } while (v43 < v38);
            v41 = v41 + 1;
            v42 = v42 + 1;
        } while (v41 < v38);
        v2 = local_58;
        v39 = local_54;
    }
    if ((int32_t)v2 < 7) {
        return;
    }
    v60 = (uint32_t)v2;
    v61 = 12;
    do {
        v62 = (((int32_t)v60 >> 11) * 7973) ^ (uint32_t)(v60 << 1);
        v60 = v62;
        v61 = v61 - 1;
    } while (v61 != 0);
    v63 = ((uint32_t)v2 << 12) | v62;
    v64 = 0;
    do {
        v65 = *(uint8_t *)a1 * (uint32_t)v64 - 11 + (uint32_t)v39;
        v66 = ((int64_t)v65 >> 3) + (uint64_t)a1 + 1;
        v67 = *(uint8_t *)v66;
        v68 = ((uint32_t)v63 & 1) == 0;
        if (v68) {
            v69 = ((uint32_t)1 << ((uint32_t)v65 & 7)) ^ 0xff;
            v70 = (uint8_t)v69 & v67;
        } else {
            v70 = v67 | ((uint32_t)1 << ((uint32_t)v65 & 7));
        }
        *(uint8_t *)v66 = v70;
        v71 = *(uint8_t *)a1 * (uint32_t)(v39 - 11) + v64;
        v72 = ((int64_t)v71 >> 3) + (uint64_t)a1 + 1;
        v73 = *(uint8_t *)v72;
        if (v68) {
            v74 = ((uint32_t)1 << ((uint32_t)v71 & 7)) ^ 0xff;
            v75 = (uint8_t)v74 & v73;
        } else {
            v75 = v73 | ((uint32_t)1 << ((uint32_t)v71 & 7));
        }
        *(uint8_t *)v72 = v75;
        v76 = *(uint8_t *)a1 * (uint32_t)v64 - 10 + (uint32_t)v39;
        v77 = ((int64_t)v76 >> 3) + (uint64_t)a1 + 1;
        v78 = *(uint8_t *)v77;
        v79 = ((uint32_t)(v63 >> 1) & 1) == 0;
        if (v79) {
            v80 = ((uint32_t)1 << ((uint32_t)v76 & 7)) ^ 0xff;
            v81 = (uint8_t)v80 & v78;
        } else {
            v81 = v78 | ((uint32_t)1 << ((uint32_t)v76 & 7));
        }
        *(uint8_t *)v77 = v81;
        v82 = *(uint8_t *)a1 * (uint32_t)(v39 - 10) + v64;
        v83 = ((int64_t)v82 >> 3) + (uint64_t)a1 + 1;
        v84 = *(uint8_t *)v83;
        if (v79) {
            v85 = ((uint32_t)1 << ((uint32_t)v82 & 7)) ^ 0xff;
            v86 = (uint8_t)v85 & v84;
        } else {
            v86 = v84 | ((uint32_t)1 << ((uint32_t)v82 & 7));
        }
        *(uint8_t *)v83 = v86;
        v87 = *(uint8_t *)a1 * (uint32_t)v64 - 9 + (uint32_t)v39;
        v88 = ((int64_t)v87 >> 3) + (uint64_t)a1 + 1;
        v89 = *(uint8_t *)v88;
        v90 = ((uint32_t)(v63 >> 2) & 1) == 0;
        if (v90) {
            v91 = ((uint32_t)1 << ((uint32_t)v87 & 7)) ^ 0xff;
            v92 = (uint8_t)v91 & v89;
        } else {
            v92 = v89 | ((uint32_t)1 << ((uint32_t)v87 & 7));
        }
        *(uint8_t *)v88 = v92;
        v93 = *(uint8_t *)a1 * (uint32_t)(v39 - 9) + v64;
        v94 = ((int64_t)v93 >> 3) + (uint64_t)a1 + 1;
        v95 = *(uint8_t *)v94;
        if (v90) {
            v96 = ((uint32_t)1 << ((uint32_t)v93 & 7)) ^ 0xff;
            v97 = (uint8_t)v96 & v95;
        } else {
            v97 = v95 | ((uint32_t)1 << ((uint32_t)v93 & 7));
        }
        v98 = v64 + 1;
        *(uint8_t *)v94 = v97;
        v63 = v63 >> 3;
        v64 = v98;
    } while (v64 < 6);
    return;
}
