/* sub_14009d8e0 @ 0x14009d8e0
 * 1279 bytes, 44 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009d942 sub_14009bf40
 *   0x14009d9e8 sub_14009c650
 *   0x14009da08 sub_14009c7c0
 *   0x14009dab7 sub_14009bf40
 *   0x14009dbb9 sub_14009bf40
 *   0x14009dbe1 sub_14009bf40
 * structure: 25 ifs, 0 switches, 9 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14009d8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r10, r11, r12, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009d8e0 sub_14009d8e0 (1279 bytes)
// likely: that there is no result (heuristic)
void sub_14009d8e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v6, *v8, *v9, *v14, *v16, *v21, *v25, *v27, *v32, *v34, *v35, *v45, *v48, *v59, *v60,
        *v70, *v72, *v77, *v83, *v88, *v92, *v97, *v103, *v105, *v110, *v117, *v119, *v121;
    uint64_t v3, v4, v5, v7, v11, v12, v13, v15, v17, v18, v19, v20, v22, v23, v26, v28, v29, v30, v31,
        v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v73, v74, v75, v76, v78, v79,
        v82, v84, v86, v89, v93, v95, v98, v100, v101, v102, v104, v106, v107, v108, v109, v111, v112,
        v114, v115, v116, v118, v120, v122, v123, v124, v125, v126;
    bool v10, v24, v80, v113;
    int32_t v81, v90, v99;
    uint32_t v85, v87, v91, v94, v96;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = v3 >> 1;
    v5 = v3 << 3;
    v6 = a3 + v5;
    v7 = v4 << 3;
    v8 = v6 + v7;
    v9 = a2 + v5;
    sub_14009bf40(a2, v9, v2, v8, v4);
    v10 = v3 == 0;
    if (v10) {
        v11 = 0;
    } else {
        v12 = 0;
        v11 = 0;
        do {
            v13 = v12 << 3;
            v14 = a3 + v13;
            v15 = *(uint64_u *)v14;
            v16 = a2 + v13;
            v17 = *(uint64_u *)v16;
            v18 = v15 + v17;
            v19 = add_carry_u64(v18, v11);
            *(uint64_u *)v16 = v18 + v11;
            v20 = *(uint64_u *)(v14 + 8);
            v21 = v16 + 8;
            v22 = *(uint64_u *)v21;
            v23 = v22 + v20;
            v24 = add_carry_u64(v15, v17);
            v11 = adc_carry_u64(v19, v23, v24) + (uint64_t)add_carry_u64(v20, v22);
            *(uint64_u *)v21 = v19 + v23 + v24;
            v12 = v12 + 2;
        } while (v12 < v3);
    }
    v25 = v9 + v7;
    sub_14009c650(v25, v9, a2, v1, v4);
    sub_14009c7c0(v9, a1, a2, v25, a4, v4);
    if (v4 == 0) {
        sub_14009bf40(a2, a1, v25, a4, 0);
        v26 = 0;
    } else {
        v27 = v9 + 8;
        v28 = (uint64_t)a2 + v7 + 8;
        v29 = 0;
        v30 = 0;
        do {
            v31 = v29 << 3;
            v32 = (void *)(v28 + v31);
            v33 = *(uint64_u *)(v32 - 8);
            v34 = v27 + v31;
            v35 = v34 - 8;
            v36 = *(uint64_u *)v35;
            v37 = *(uint64_u *)v34;
            v38 = v33 - v36;
            v39 = (v38 < v30) + (uint64_t)(v33 < v36);
            *(uint64_u *)v35 = v38 - v30;
            v40 = *(uint64_u *)v32;
            v41 = v40 - v37;
            v30 = (v41 < v39) + (uint64_t)(v40 < v37);
            *(uint64_u *)v34 = v41 - v39;
            v29 = v29 + 2;
        } while (v29 < v4);
        sub_14009bf40(a2, a1, v25, a4 + v7, v4);
        v42 = 0;
        v43 = 0;
        do {
            v44 = v42 << 3;
            v45 = v27 + v44;
            v46 = *(uint64_u *)(v45 - 8);
            v47 = (uint64_t)a2 + 8 + v44;
            v48 = (void *)(v47 - 8);
            v49 = *(uint64_u *)v48;
            v50 = *(uint64_u *)v47;
            v51 = v46 - v49;
            v52 = (v51 < v43) + (uint64_t)(v46 < v49);
            *(uint64_u *)v48 = v51 - v43;
            v53 = *(uint64_u *)v45;
            v54 = v53 - v50;
            v43 = (v54 < v52) + (uint64_t)(v53 < v50);
            *(uint64_u *)v47 = v54 - v52;
            v42 = v42 + 2;
        } while (v42 < v4);
        v55 = 0;
        v26 = 0;
        do {
            v56 = v55 << 3;
            v57 = (uint64_t)v6 + 8 + v56;
            v58 = *(uint64_u *)(v57 - 8);
            v59 = (void *)(v28 + v56);
            v60 = v59 - 8;
            v61 = *(uint64_u *)v60;
            v62 = *(uint64_u *)v59;
            v63 = v58 - v61;
            v64 = (v63 < v26) + (uint64_t)(v58 < v61);
            *(uint64_u *)v60 = v63 - v26;
            v65 = *(uint64_u *)v57;
            v66 = v65 - v62;
            v26 = (v66 < v64) + (uint64_t)(v65 < v62);
            *(uint64_u *)v59 = v66 - v64;
            v55 = v55 + 2;
        } while (v55 < v4);
        v11 = (uint32_t)v11 - (uint32_t)v30 - (uint32_t)v43;
    }
    sub_14009bf40(a1, v9, v2 + v7, v8, v4);
    if (v10) {
        v67 = 0;
    } else {
        v68 = 0;
        v67 = 0;
        do {
            v69 = v68 << 3;
            v70 = a2 + v69;
            v71 = *(uint64_u *)v70;
            v72 = a1 + v69;
            v73 = *(uint64_u *)v72;
            v74 = v71 + v73;
            v75 = add_carry_u64(v74, v67);
            *(uint64_u *)v72 = v74 + v67;
            v76 = *(uint64_u *)(v70 + 8);
            v77 = v72 + 8;
            v78 = *(uint64_u *)v77;
            v79 = v76 + v78;
            v80 = add_carry_u64(v71, v73);
            v67 = adc_carry_u64(v75, v79, v80) + (uint64_t)add_carry_u64(v76, v78);
            *(uint64_u *)v77 = v75 + v79 + v80;
            v68 = v68 + 2;
        } while (v68 < v3);
    }
    v81 = (uint32_t)v67 - (uint32_t)v26;
    if ((int32_t)v11 < 1) {
        if ((v11 >> 31) & 1) {
            v82 = (int32_t)-(uint32_t)v11;
            v83 = a1 + v7;
            v84 = *(uint64_u *)v83;
            *(uint64_u *)v83 = v84 - v82;
            if (v84 >= v82) {
                v85 = 0;
            } else if (v3 < 4) {
                v85 = 1;
            } else {
                v86 = 1;
                v87 = 2;
                for (;;) {
                    v88 = v83 + (v86 << 3);
                    v89 = *(uint64_u *)v88;
                    *(uint64_u *)v88 = v89 - 1;
                    if (v89 != 0) {
                        v85 = 0;
                        break;
                    }
                    v86 = v87;
                    if (v4 <= v86) {
                        v85 = 1;
                        break;
                    }
                    v87 = v87 + 1;
                }
            }
            v90 = v81 - v85;
            if (v90 > 0) goto L_b32;
            v91 = v90;
        } else {
            if (v81 >= 1) goto L_b32;
            v91 = v81;
        }
    } else {
        v92 = a1 + v7;
        v93 = *(uint64_u *)v92;
        *(uint64_u *)v92 = v93 + 1;
        if (v93 != -1) {
            v94 = 0;
        } else if (v3 < 4) {
            v94 = 1;
        } else {
            v95 = 1;
            v96 = 2;
            for (;;) {
                v97 = v92 + (v95 << 3);
                v98 = *(uint64_u *)v97;
                *(uint64_u *)v97 = v98 + 1;
                if (v98 != -1) {
                    v94 = 0;
                    break;
                }
                v95 = v96;
                if (v4 <= v95) {
                    v94 = 1;
                    break;
                }
                v96 = v96 + 1;
            }
        }
        v99 = v81 + v94;
        if (v99 > 0) goto L_b32;
        v91 = v99;
    }
    if (v10 || v91 == 0) {
        return;
    }
    v100 = 0;
    v101 = 0;
    do {
        v102 = v100 << 3;
        v103 = a4 + v102;
        v104 = *(uint64_u *)v103;
        v105 = a1 + v102;
        v106 = *(uint64_u *)v105;
        v107 = v104 + v106;
        v108 = add_carry_u64(v107, v101);
        *(uint64_u *)v105 = v107 + v101;
        v109 = *(uint64_u *)(v103 + 8);
        v110 = v105 + 8;
        v111 = *(uint64_u *)v110;
        v112 = v109 + v111;
        v113 = add_carry_u64(v104, v106);
        *(uint64_u *)v110 = v108 + v112 + v113;
        v100 = v100 + 2;
        v101 = adc_carry_u64(v108, v112, v113) + (uint64_t)add_carry_u64(v109, v111);
    } while (v100 < v3);
    return;
L_b32:
    if (v10) {
        return;
    }
    v114 = 0;
    v115 = 0;
    for (;;) {
        v116 = v114 << 3;
        v117 = a4 + v116;
        v118 = *(uint64_u *)v117;
        v119 = a1 + v116;
        v120 = *(uint64_u *)v119;
        v121 = v119 + 8;
        v122 = *(uint64_u *)v121;
        v123 = v120 - v118;
        v124 = (v123 < v115) + (uint64_t)(v120 < v118);
        *(uint64_u *)v119 = v123 - v115;
        v125 = *(uint64_u *)(v117 + 8);
        v126 = v122 - v125;
        *(uint64_u *)v121 = v126 - v124;
        v114 = v114 + 2;
        if (v114 >= v3) {
            return;
        }
        v115 = (v126 < v124) + (uint64_t)(v122 < v125);
    }
}
