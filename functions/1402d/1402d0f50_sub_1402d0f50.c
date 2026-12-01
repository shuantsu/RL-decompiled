/* sub_1402d0f50 @ 0x1402d0f50
 * 2000 bytes, 41 blocks, 557 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d0fa9 memset (import)
 *   0x1402d1711 __security_check_cookie
 * structure: 22 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402d0f50(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d0f50 sub_1402d0f50 (2000 bytes)
// likely: that there is no result (heuristic)
void sub_1402d0f50(uint64_t a1, void *a2)
{
    uint64_t v1, v8, v9, v12, v15, v17, v19, v21, v23, v25, v27, v29, v31, v35, v37, v39, v41, v43, v45,
        v47, v49, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v77, v85, v86, v90, v92, v94, v96,
        v98, v102, v104, v107, v109, v111, v113, v115, v117, v119, v121;
    uint32_t v2, v51, v71, v72, v73, v75, v80, v82, v87, v99, v108;
    int32_t v3, v5, v6, v7, v10, v11, v13, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v33, v34,
        v36, v38, v40, v42, v44, v46, v48, v50, v53, v55, v57, v59, v61, v63, v65, v67, v69, v74, v88,
        v89, v91, v93, v95, v97, v100, v101, v103, v105, v106, v110, v112, v114, v116, v118, v120;
    bool v4;
    int64_t v76, v78, v79, v81;
    uint8_t v83, v84;
    uint8_t local_78[32];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50;

    v1 = (uint32_t)a1;
    v2 = a1 << 2;
    local_54 = a1;
    v3 = v2 + 17;
    memset(a2, 0, (int64_t)((v3 * v3 + 7) / 8 + 1)) /* likely */;
    *(uint8_t *)a2 = v3;
    v4 = v3 < 1;
    if (!v4) {
        v5 = 0;
        do {
            v6 = v5 + 1;
            v7 = *(uint8_t *)a2 * (uint32_t)v5 + 6;
            v8 = ((int64_t)v7 >> 3) + (uint64_t)a2 + 1;
            *(uint8_t *)v8 = *(uint8_t *)v8 | ((uint32_t)1 << ((uint32_t)v7 & 7));
            v5 = v6;
        } while (v5 < v3);
    }
    if (!v4) {
        v9 = 0;
        do {
            v10 = v9 + (uint64_t)*(uint8_t *)a2 * 6;
            v11 = (uint32_t)v9 + 1;
            v12 = ((int64_t)v10 >> 3) + (uint64_t)a2 + 1;
            *(uint8_t *)v12 = *(uint8_t *)v12 | ((uint32_t)1 << ((uint32_t)v10 & 7));
            v9 = (uint32_t)v11;
        } while (v11 < v3);
    }
    v13 = 0;
    do {
        v14 = *(uint8_t *)a2 * (uint32_t)v13;
        v15 = ((int64_t)v14 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v15 = *(uint8_t *)v15 | ((uint32_t)1 << ((uint32_t)v14 & 7));
        v16 = *(uint8_t *)a2 * (uint32_t)v13 + 1;
        v17 = ((int64_t)v16 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v17 = *(uint8_t *)v17 | ((uint32_t)1 << ((uint32_t)v16 & 7));
        v18 = *(uint8_t *)a2 * (uint32_t)v13 + 2;
        v19 = ((int64_t)v18 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v19 = *(uint8_t *)v19 | ((uint32_t)1 << ((uint32_t)v18 & 7));
        v20 = *(uint8_t *)a2 * (uint32_t)v13 + 3;
        v21 = ((int64_t)v20 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v21 = *(uint8_t *)v21 | ((uint32_t)1 << ((uint32_t)v20 & 7));
        v22 = *(uint8_t *)a2 * (uint32_t)v13 + 4;
        v23 = ((int64_t)v22 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v23 = *(uint8_t *)v23 | ((uint32_t)1 << ((uint32_t)v22 & 7));
        v24 = *(uint8_t *)a2 * (uint32_t)v13 + 5;
        v25 = ((int64_t)v24 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v25 = *(uint8_t *)v25 | ((uint32_t)1 << ((uint32_t)v24 & 7));
        v26 = *(uint8_t *)a2 * (uint32_t)v13 + 6;
        v27 = ((int64_t)v26 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v27 = *(uint8_t *)v27 | ((uint32_t)1 << ((uint32_t)v26 & 7));
        v28 = *(uint8_t *)a2 * (uint32_t)v13 + 7;
        v29 = ((int64_t)v28 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v29 = *(uint8_t *)v29 | ((uint32_t)1 << ((uint32_t)v28 & 7));
        v30 = *(uint8_t *)a2 * (uint32_t)v13 + 8;
        v31 = ((int64_t)v30 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v31 = *(uint8_t *)v31 | ((uint32_t)1 << ((uint32_t)v30 & 7));
        v32 = v13 + 1;
        v13 = v32;
    } while (v13 < 9);
    v33 = 0;
    do {
        v34 = *(uint8_t *)a2 * (uint32_t)v33 - 8 + v3;
        v35 = ((int64_t)v34 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v35 = *(uint8_t *)v35 | ((uint32_t)1 << ((uint32_t)v34 & 7));
        v36 = *(uint8_t *)a2 * (uint32_t)v33 - 7 + v3;
        v37 = ((int64_t)v36 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v37 = *(uint8_t *)v37 | ((uint32_t)1 << ((uint32_t)v36 & 7));
        v38 = *(uint8_t *)a2 * (uint32_t)v33 - 6 + v3;
        v39 = ((int64_t)v38 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v39 = *(uint8_t *)v39 | ((uint32_t)1 << ((uint32_t)v38 & 7));
        v40 = *(uint8_t *)a2 * (uint32_t)v33 - 5 + v3;
        v41 = ((int64_t)v40 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v41 = *(uint8_t *)v41 | ((uint32_t)1 << ((uint32_t)v40 & 7));
        v42 = *(uint8_t *)a2 * (uint32_t)v33 - 4 + v3;
        v43 = ((int64_t)v42 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v43 = *(uint8_t *)v43 | ((uint32_t)1 << ((uint32_t)v42 & 7));
        v44 = *(uint8_t *)a2 * (uint32_t)v33 - 3 + v3;
        v45 = ((int64_t)v44 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v45 = *(uint8_t *)v45 | ((uint32_t)1 << ((uint32_t)v44 & 7));
        v46 = *(uint8_t *)a2 * (uint32_t)v33 - 2 + v3;
        v47 = ((int64_t)v46 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v47 = *(uint8_t *)v47 | ((uint32_t)1 << ((uint32_t)v46 & 7));
        v48 = *(uint8_t *)a2 * (uint32_t)v33 - 1 + v3;
        v49 = ((int64_t)v48 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v49 = *(uint8_t *)v49 | ((uint32_t)1 << ((uint32_t)v48 & 7));
        v50 = v33 + 1;
        v33 = v50;
    } while (v33 < 9);
    v51 = v2 + 9;
    v52 = 8;
    do {
        v53 = *(uint8_t *)a2 * v51;
        v54 = ((int64_t)v53 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v54 = *(uint8_t *)v54 | ((uint32_t)1 << ((uint32_t)v53 & 7));
        v55 = *(uint8_t *)a2 * v51 + 1;
        v56 = ((int64_t)v55 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v56 = *(uint8_t *)v56 | ((uint32_t)1 << ((uint32_t)v55 & 7));
        v57 = *(uint8_t *)a2 * v51 + 2;
        v58 = ((int64_t)v57 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v58 = *(uint8_t *)v58 | ((uint32_t)1 << ((uint32_t)v57 & 7));
        v59 = *(uint8_t *)a2 * v51 + 3;
        v60 = ((int64_t)v59 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v60 = *(uint8_t *)v60 | ((uint32_t)1 << ((uint32_t)v59 & 7));
        v61 = *(uint8_t *)a2 * v51 + 4;
        v62 = ((int64_t)v61 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v62 = *(uint8_t *)v62 | ((uint32_t)1 << ((uint32_t)v61 & 7));
        v63 = *(uint8_t *)a2 * v51 + 5;
        v64 = ((int64_t)v63 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v64 = *(uint8_t *)v64 | ((uint32_t)1 << ((uint32_t)v63 & 7));
        v65 = *(uint8_t *)a2 * v51 + 6;
        v66 = ((int64_t)v65 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v66 = *(uint8_t *)v66 | ((uint32_t)1 << ((uint32_t)v65 & 7));
        v67 = *(uint8_t *)a2 * v51 + 7;
        v68 = ((int64_t)v67 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v68 = *(uint8_t *)v68 | ((uint32_t)1 << ((uint32_t)v67 & 7));
        v69 = *(uint8_t *)a2 * v51 + 8;
        v70 = ((int64_t)v69 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v70 = *(uint8_t *)v70 | ((uint32_t)1 << ((uint32_t)v69 & 7));
        v51 = v51 + 1;
        v52 = v52 - 1;
    } while (v52 != 0);
    if ((uint32_t)a1 != 1) {
        v71 = (int32_t)(mulhi_s32((uint32_t)a1, 0x92492493) + (uint32_t)a1) >> 2;
        v72 = (v71 >> 31) + 2 + v71;
        if ((uint32_t)a1 != 32) {
            v73 = ((int32_t)(((uint64_t)(uint32_t)(v72 + (v1 << 1)) << 1) + 1) / (int32_t)(((uint64_t)v72 << 1) - 2)) << 1;
        } else {
            v73 = 26;
        }
        v74 = v72 - 1;
        if (v74 >= 1) {
            v75 = v2 + 10;
            v76 = v74;
            do {
                *(uint8_t *)(local_78 + v76 + 40) = v75;
                v76 = v76 - 1;
                v75 = v75 - v73;
            } while (v76 > 0);
        }
        local_50 = 6;
        v77 = v72;
    } else {
        v77 = 0;
    }
    v78 = (int32_t)v77;
    local_58 = 0;
    if ((int32_t)v77 >= 1) {
        v79 = 0;
        v80 = 0;
        do {
            v81 = 0;
            v82 = 0;
            do {
                if (v79 == 0) {
                    if (v81 == 0) goto continue_b31;
                    if (v82 == (uint32_t)(v77 - 1)) goto continue_b31;
                }
                if (v80 == (uint32_t)(v77 - 1) && v81 == 0) goto continue_b31;
                v83 = *(uint8_t *)(local_78 + v81 + 40);
                v84 = *(uint8_t *)(local_78 + v79 + 40);
                v85 = v83;
                v86 = 0;
                do {
                    v87 = (uint32_t)(v86 - 2) + v83;
                    v88 = (uint32_t)v86 + 1;
                    v89 = (uint32_t)(v85 - 2) * *(uint8_t *)a2 - 2 + v84;
                    v90 = ((int64_t)v89 >> 3) + (uint64_t)a2 + 1;
                    *(uint8_t *)v90 = *(uint8_t *)v90 | ((uint32_t)1 << ((uint32_t)v89 & 7));
                    v91 = *(uint8_t *)a2 * v87 - 1 + v84;
                    v92 = ((int64_t)v91 >> 3) + (uint64_t)a2 + 1;
                    *(uint8_t *)v92 = *(uint8_t *)v92 | ((uint32_t)1 << ((uint32_t)v91 & 7));
                    v93 = *(uint8_t *)a2 * v87 + v84;
                    v94 = ((int64_t)v93 >> 3) + (uint64_t)a2 + 1;
                    *(uint8_t *)v94 = *(uint8_t *)v94 | ((uint32_t)1 << ((uint32_t)v93 & 7));
                    v95 = *(uint8_t *)a2 * v87 + 1 + v84;
                    v96 = ((int64_t)v95 >> 3) + (uint64_t)a2 + 1;
                    *(uint8_t *)v96 = *(uint8_t *)v96 | ((uint32_t)1 << ((uint32_t)v95 & 7));
                    v97 = *(uint8_t *)a2 * v87 + 2 + v84;
                    v98 = ((int64_t)v97 >> 3) + (uint64_t)a2 + 1;
                    *(uint8_t *)v98 = *(uint8_t *)v98 | ((uint32_t)1 << ((uint32_t)v97 & 7));
                    v85 = (uint32_t)(v85 + 1);
                    v86 = (uint32_t)v88;
                } while (v88 < 5);
                v80 = local_58;
            continue_b31:
                v81 = v81 + 1;
                v82 = v82 + 1;
            } while (v81 < v78);
            v99 = v80 + 1;
            v79 = v79 + 1;
            local_58 = v99;
            v80 = v99;
        } while (v79 < v78);
        v1 = local_54;
    }
    if ((int32_t)v1 < 7) {
        return;
    }
    v100 = 0;
    do {
        v101 = *(uint8_t *)a2 * (uint32_t)v100 - 11 + v3;
        v102 = ((int64_t)v101 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v102 = *(uint8_t *)v102 | ((uint32_t)1 << ((uint32_t)v101 & 7));
        v103 = *(uint8_t *)a2 * (uint32_t)v100 - 10 + v3;
        v104 = ((int64_t)v103 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v104 = *(uint8_t *)v104 | ((uint32_t)1 << ((uint32_t)v103 & 7));
        v105 = v100 + 1;
        v106 = *(uint8_t *)a2 * (uint32_t)v100 - 9 + v3;
        v107 = ((int64_t)v106 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v107 = *(uint8_t *)v107 | ((uint32_t)1 << ((uint32_t)v106 & 7));
        v100 = v105;
    } while (v100 < 6);
    v108 = v2 + 6;
    v109 = 3;
    do {
        v110 = *(uint8_t *)a2 * v108;
        v111 = ((int64_t)v110 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v111 = *(uint8_t *)v111 | ((uint32_t)1 << ((uint32_t)v110 & 7));
        v112 = *(uint8_t *)a2 * v108 + 1;
        v113 = ((int64_t)v112 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v113 = *(uint8_t *)v113 | ((uint32_t)1 << ((uint32_t)v112 & 7));
        v114 = *(uint8_t *)a2 * v108 + 2;
        v115 = ((int64_t)v114 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v115 = *(uint8_t *)v115 | ((uint32_t)1 << ((uint32_t)v114 & 7));
        v116 = *(uint8_t *)a2 * v108 + 3;
        v117 = ((int64_t)v116 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v117 = *(uint8_t *)v117 | ((uint32_t)1 << ((uint32_t)v116 & 7));
        v118 = *(uint8_t *)a2 * v108 + 4;
        v119 = ((int64_t)v118 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v119 = *(uint8_t *)v119 | ((uint32_t)1 << ((uint32_t)v118 & 7));
        v120 = *(uint8_t *)a2 * v108 + 5;
        v121 = ((int64_t)v120 >> 3) + (uint64_t)a2 + 1;
        *(uint8_t *)v121 = *(uint8_t *)v121 | ((uint32_t)1 << ((uint32_t)v120 & 7));
        v108 = v108 + 1;
        v109 = v109 - 1;
    } while (v109 != 0);
    return;
}
