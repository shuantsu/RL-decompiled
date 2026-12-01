/* sub_1410d7200 @ 0x1410d7200
 * 3028 bytes, 159 blocks, 757 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d7db0 fmodf (import)
 * structure: 78 ifs, 1 switches, 17 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 23 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410d7200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d7200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d7200_0) == 16, "");

// 0x1410d7200 sub_1410d7200 (3028 bytes)
// likely: that there is no result (heuristic)
void sub_1410d7200(struct s_1410d7200_0 *a1, void *a2, int32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    int64_t v1;
    float v2, v6, v8, v10, v12, v13, v21, v22, v23, v24, v32, v33, v34, v35, v36, v44, v45, v46, v47,
        v48, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v74, v75, v76, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v100, v101, v102, v103, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v128, v130, v131, v132, v133, v134, v135, v136, v137, v145, v146, v147, v148,
        v149, v150, v152, v153, v154, v162, v163, v164, v165;
    uint64_t v3, v19, v20, v30, v31, v42, v43, v54, v55, v72, v73, v82, v83, v98, v99, v109, v110, v126,
        v127, v143, v144, v151, v160, v161;
    void *v4;
    uint128_t v5, v11, v14, v16, v25, v27, v37, v39, v49, v51, v67, v69, v77, v79, v104, v106, v121, v123,
        v129, v138, v140, v155, v157, v166, v167, v168, v169;
    uint8_t v7;
    uint32_t v9;
    int32_t v15, v17, v18, v26, v28, v29, v38, v40, v41, v50, v52, v53, v68, v70, v71, v78, v80, v81,
        v94, v96, v97, v105, v107, v108, v122, v124, v125, v139, v141, v142, v156, v158, v159;
    bool v95;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = (uint32_t)a3;
    v2 = as_f32(a5);
    *(uint128_u *)local_c8 = *(uint128_u *)a1;
    v3 = (uint64_t)a2 + (v1 << 2);
    v4 = (void *)a1 + 16;
    v5 = *(uint128_u *)v4;
    *(uint128_u *)local_b8 = v5;
    v6 = (a4 - v2) / (float)v1;
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f)) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    v8 = f32_max_x86(as_f32((uint32_t)v5), 1e-8f);
    v9 = *(uint32_u *)&local_b8[4];
    *(float_u *)local_b8 = v8;
    if (v9 <= 5) {
        switch ((int64_t)(int32_t)v9) {
        case 0:
            if ((uint64_t)a2 < v3) {
                v10 = 1.0f / v8;
                v11 = *(uint32_u *)&local_c8[12];
                v12 = v2;
                do {
                    v13 = (1.5707964f - as_f32((uint32_t)v11)) * v10;
                    v14 = insert128(0x3fc90fdb, as_u32(v13), 0, 32);
                    v15 = f32_to_i32_trunc(v13);
                    if (v15 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v15)), v13)) {
                            v16 = v_shuffle32x4(v14, v14, 0, 4, 1, 5);
                            v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v15 + (((uint32_t)(((uint8_t)((int128_t)v16 < 0) << 3) | (((uint8_t)((v16 >> 95) & 1) << 2) | (((uint8_t)((v16 >> 63) & 1) << 1) | ((v16 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v17 = f32_to_i32_trunc(v13);
                    if (v17 > -1) {
                        v18 = v17 > a3 ? a3 : v17;
                    } else {
                        v18 = 0xffffffff;
                    }
                    v19 = (uint64_t)a2 + ((int64_t)v18 << 2);
                    v20 = v19 < v3 ? v19 : v3;
                    while ((uint64_t)a2 < v20) {
                        v21 = as_f32((uint32_t)v11) + v8;
                        v11 = insert128(v11, as_u32(v21), 0, 32);
                        v22 = v12 + v6;
                        v12 = v22;
                        *(float_u *)&local_c8[12] = v21;
                        v23 = v21 * v21;
                        *(float_u *)a2 = (((0.008306325f - v23 * 0.00018363654f) * v23 - 0.16664828f) * v23 + 0.9999966f) * v21 * v22;
                        a2 = a2 + 4;
                    }
                    v24 = (3.1415927f - as_f32((uint32_t)v11)) * v10;
                    v25 = insert128(0x40490fdb, as_u32(v24), 0, 32);
                    v26 = f32_to_i32_trunc(v24);
                    if (v26 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v26)), v24)) {
                            v27 = v_shuffle32x4(v25, v25, 0, 4, 1, 5);
                            v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v26 + (((uint32_t)(((uint8_t)((int128_t)v27 < 0) << 3) | (((uint8_t)((v27 >> 95) & 1) << 2) | (((uint8_t)((v27 >> 63) & 1) << 1) | ((v27 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v28 = f32_to_i32_trunc(v24);
                    if (v28 > -1) {
                        v29 = v28 > a3 ? a3 : v28;
                    } else {
                        v29 = 0xffffffff;
                    }
                    v30 = (uint64_t)a2 + ((int64_t)v29 << 2);
                    v31 = v30 < v3 ? v30 : v3;
                    while ((uint64_t)a2 < v31) {
                        v32 = as_f32((uint32_t)v11) + v8;
                        v11 = insert128(v11, as_u32(v32), 0, 32);
                        v33 = v12 + v6;
                        v12 = v33;
                        v34 = 3.1415927f - v32;
                        *(float_u *)&local_c8[12] = v32;
                        v35 = v34 * v34;
                        *(float_u *)a2 = (((0.008306325f - v35 * 0.00018363654f) * v35 - 0.16664828f) * v35 + 0.9999966f) * v34 * v33;
                        a2 = a2 + 4;
                    }
                    v36 = (4.712389f - as_f32((uint32_t)v11)) * v10;
                    v37 = insert128(0x4096cbe4, as_u32(v36), 0, 32);
                    v38 = f32_to_i32_trunc(v36);
                    if (v38 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v38)), v36)) {
                            v39 = v_shuffle32x4(v37, v37, 0, 4, 1, 5);
                            v36 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v38 + (((uint32_t)(((uint8_t)((int128_t)v39 < 0) << 3) | (((uint8_t)((v39 >> 95) & 1) << 2) | (((uint8_t)((v39 >> 63) & 1) << 1) | ((v39 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v40 = f32_to_i32_trunc(v36);
                    if (v40 > -1) {
                        v41 = v40 > a3 ? a3 : v40;
                    } else {
                        v41 = 0xffffffff;
                    }
                    v42 = (uint64_t)a2 + ((int64_t)v41 << 2);
                    v43 = v42 < v3 ? v42 : v3;
                    while ((uint64_t)a2 < v43) {
                        v44 = as_f32((uint32_t)v11) + v8;
                        v11 = insert128(v11, as_u32(v44), 0, 32);
                        v45 = v12 + v6;
                        v12 = v45;
                        *(float_u *)&local_c8[12] = v44;
                        v46 = v44 - 3.1415927f;
                        v47 = v46 * v46;
                        *(float_u *)a2 = ((0.16664828f - (0.008306325f - v47 * 0.00018363654f) * v47) * v47 - 0.9999966f) * v46 * v45;
                        a2 = a2 + 4;
                    }
                    v48 = (6.2831855f - as_f32((uint32_t)v11)) * v10;
                    v49 = insert128(0x40c90fdb, as_u32(v48), 0, 32);
                    v50 = f32_to_i32_trunc(v48);
                    if (v50 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v50)), v48)) {
                            v51 = v_shuffle32x4(v49, v49, 0, 4, 1, 5);
                            v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v50 + (((uint32_t)(((uint8_t)((int128_t)v51 < 0) << 3) | (((uint8_t)((v51 >> 95) & 1) << 2) | (((uint8_t)((v51 >> 63) & 1) << 1) | ((v51 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v52 = f32_to_i32_trunc(v48);
                    if (v52 > -1) {
                        v53 = v52 > a3 ? a3 : v52;
                    } else {
                        v53 = 0xffffffff;
                    }
                    v54 = (uint64_t)a2 + ((int64_t)v53 << 2);
                    v55 = v54 < v3 ? v54 : v3;
                    while ((uint64_t)a2 < v55) {
                        v56 = as_f32((uint32_t)v11) + v8;
                        v11 = insert128(v11, as_u32(v56), 0, 32);
                        v57 = v12 + v6;
                        v12 = v57;
                        v58 = 6.2831855f - v56;
                        *(float_u *)&local_c8[12] = v56;
                        v59 = v58 * v58;
                        *(float_u *)a2 = (((0.008306325f - v59 * 0.00018363654f) * v59 - 0.16664828f) * v59 + 0.9999966f) * (v56 - 6.2831855f) * v57;
                        a2 = a2 + 4;
                    }
                    if (as_f32((uint32_t)v11) >= 6.2831855f) {
                        v60 = as_f32((uint32_t)v11) + -6.2831855f;
                        *(float_u *)&local_c8[12] = v60;
                        v11 = insert128(v11, as_u32(v60), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b149;
            }
            break;
        case 1:
            if ((uint64_t)a2 < v3) {
                v61 = *(float_u *)&local_c8[8];
                v62 = *(float_u *)&local_c8[4];
                v63 = 1.0f / v8;
                v11 = *(uint32_u *)&local_c8[12];
                v64 = *(float_u *)local_c8;
                v65 = v2;
                do {
                    v66 = (0.5f - as_f32((uint32_t)v11)) * v63;
                    v67 = insert128(0x3f000000, as_u32(v66), 0, 32);
                    v68 = f32_to_i32_trunc(v66);
                    if (v68 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v68)), v66)) {
                            v69 = v_shuffle32x4(v67, v67, 0, 4, 1, 5);
                            v66 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v68 + (((uint32_t)(((uint8_t)((int128_t)v69 < 0) << 3) | (((uint8_t)((v69 >> 95) & 1) << 2) | (((uint8_t)((v69 >> 63) & 1) << 1) | ((v69 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v70 = f32_to_i32_trunc(v66);
                    if (v70 > -1) {
                        v71 = v70 > a3 ? a3 : v70;
                    } else {
                        v71 = 0xffffffff;
                    }
                    v72 = (uint64_t)a2 + ((int64_t)v71 << 2);
                    v73 = v72 < v3 ? v72 : v3;
                    if ((uint64_t)a2 < v73) {
                        do {
                            v74 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v74), 0, 32);
                            v75 = v65 + v6;
                            v65 = v75;
                            *(float_u *)&local_c8[12] = v74;
                            v64 = (v74 * 4.0f - 1.0f) * v62 - v64 * v61;
                            *(float_u *)a2 = v64 * v75;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v73);
                        *(float_u *)local_c8 = v64;
                    }
                    v76 = (1.0f - as_f32((uint32_t)v11)) * v63;
                    v77 = insert128(0x3f800000, as_u32(v76), 0, 32);
                    v78 = f32_to_i32_trunc(v76);
                    if (v78 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v78)), v76)) {
                            v79 = v_shuffle32x4(v77, v77, 0, 4, 1, 5);
                            v76 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v78 + (((uint32_t)(((uint8_t)((int128_t)v79 < 0) << 3) | (((uint8_t)((v79 >> 95) & 1) << 2) | (((uint8_t)((v79 >> 63) & 1) << 1) | ((v79 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v80 = f32_to_i32_trunc(v76);
                    if (v80 > -1) {
                        v81 = v80 > a3 ? a3 : v80;
                    } else {
                        v81 = 0xffffffff;
                    }
                    v82 = (uint64_t)a2 + ((int64_t)v81 << 2);
                    v83 = v82 < v3 ? v82 : v3;
                    if ((uint64_t)a2 < v83) {
                        do {
                            v84 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v84), 0, 32);
                            v85 = v65 + v6;
                            v65 = v85;
                            *(float_u *)&local_c8[12] = v84;
                            v64 = ((1.0f - v84) * 4.0f - 1.0f) * v62 - v64 * v61;
                            *(float_u *)a2 = v64 * v85;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v83);
                        *(float_u *)local_c8 = v64;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v86 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_c8[12] = v86;
                        v11 = insert128(v11, as_u32(v86), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b149;
            }
            break;
        case 2:
            if ((uint64_t)a2 < v3) {
                v87 = as_f32(a6);
                v88 = *(float_u *)&local_c8[8];
                v89 = *(float_u *)&local_c8[4];
                v90 = 1.0f / v8;
                v11 = *(uint32_u *)&local_c8[12];
                v91 = *(float_u *)local_c8;
                v92 = v2;
                do {
                    v93 = (v87 - as_f32((uint32_t)v11)) * v90;
                    v94 = f32_to_i32_trunc(v93);
                    if (v94 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v94)), v93)) {
                            v95 = (int32_t)as_u32(v93) < 0;
                            v93 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v94 + (((uint32_t)(((uint8_t)v95 << 1) | v95) & 1) ^ 1))));
                        }
                    }
                    v96 = f32_to_i32_trunc(v93);
                    if (v96 > -1) {
                        v97 = v96 > a3 ? a3 : v96;
                    } else {
                        v97 = 0xffffffff;
                    }
                    v98 = (uint64_t)a2 + ((int64_t)v97 << 2);
                    v99 = v98 < v3 ? v98 : v3;
                    if ((uint64_t)a2 < v99) {
                        do {
                            v100 = v92 + v6;
                            v92 = v100;
                            v101 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v101), 0, 32);
                            *(float_u *)&local_c8[12] = v101;
                            v102 = v89 * v100 - v91 * v88;
                            *(float_u *)a2 = v102;
                            a2 = a2 + 4;
                            v91 = v102;
                        } while ((uint64_t)a2 < v99);
                        *(float_u *)local_c8 = v102;
                        v91 = v102;
                    }
                    v103 = (1.0f - as_f32((uint32_t)v11)) * v90;
                    v104 = insert128(0x3f800000, as_u32(v103), 0, 32);
                    v105 = f32_to_i32_trunc(v103);
                    if (v105 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v105)), v103)) {
                            v106 = v_shuffle32x4(v104, v104, 0, 4, 1, 5);
                            v103 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v105 + (((uint32_t)(((uint8_t)((int128_t)v106 < 0) << 3) | (((uint8_t)((v106 >> 95) & 1) << 2) | (((uint8_t)((v106 >> 63) & 1) << 1) | ((v106 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v107 = f32_to_i32_trunc(v103);
                    if (v107 > -1) {
                        v108 = v107 > a3 ? a3 : v107;
                    } else {
                        v108 = 0xffffffff;
                    }
                    v109 = (uint64_t)a2 + ((int64_t)v108 << 2);
                    v110 = v109 < v3 ? v109 : v3;
                    if ((uint64_t)a2 < v110) {
                        do {
                            v111 = v92 + v6;
                            v92 = v111;
                            v112 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v112), 0, 32);
                            *(float_u *)&local_c8[12] = v112;
                            v113 = as_f32((uint32_t)((uint128_t)as_u32(v89 * v111) ^ 0x80000000));
                            v114 = v113 - v91 * v88;
                            v91 = v114;
                            *(float_u *)a2 = v114;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v110);
                        *(float_u *)local_c8 = v114;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v115 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_c8[12] = v115;
                        v11 = insert128(v11, as_u32(v115), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b149;
            }
            break;
        case 3:
            if ((uint64_t)a2 < v3) {
                v116 = *(float_u *)&local_c8[8];
                v117 = *(float_u *)&local_c8[4];
                v11 = *(uint32_u *)&local_c8[12];
                v118 = *(float_u *)local_c8;
                v119 = v2;
                do {
                    v120 = (1.0f - as_f32((uint32_t)v11)) * (1.0f / v8);
                    v121 = insert128(0x3f800000, as_u32(v120), 0, 32);
                    v122 = f32_to_i32_trunc(v120);
                    if (v122 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v122)), v120)) {
                            v123 = v_shuffle32x4(v121, v121, 0, 4, 1, 5);
                            v120 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v122 + (((uint32_t)(((uint8_t)((int128_t)v123 < 0) << 3) | (((uint8_t)((v123 >> 95) & 1) << 2) | (((uint8_t)((v123 >> 63) & 1) << 1) | ((v123 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v124 = f32_to_i32_trunc(v120);
                    if (v124 > -1) {
                        v125 = v124 > a3 ? a3 : v124;
                    } else {
                        v125 = 0xffffffff;
                    }
                    v126 = (uint64_t)a2 + ((int64_t)v125 << 2);
                    v127 = v126 < v3 ? v126 : v3;
                    if ((uint64_t)a2 < v127) {
                        do {
                            v128 = as_f32((uint32_t)v11) + v8;
                            v129 = insert128(v11, as_u32(v128), 0, 32);
                            v130 = v119 + v6;
                            v119 = v130;
                            *(float_u *)&local_c8[12] = v128;
                            v131 = (v128 + v128 - 1.0f) * v130 * v117 - v118 * v116;
                            v118 = v131;
                            *(float_u *)a2 = v131;
                            a2 = a2 + 4;
                            v11 = v129;
                        } while ((uint64_t)a2 < v127);
                        *(float_u *)local_c8 = v131;
                        v11 = v129;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v132 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_c8[12] = v132;
                        v11 = insert128(v11, as_u32(v132), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b149;
            }
            break;
        case 4:
            if ((uint64_t)a2 < v3) {
                v133 = *(float_u *)&local_c8[8];
                v134 = *(float_u *)&local_c8[4];
                v11 = *(uint32_u *)&local_c8[12];
                v135 = v2;
                v136 = *(float_u *)local_c8;
                do {
                    v137 = (1.0f - as_f32((uint32_t)v11)) * (1.0f / v8);
                    v138 = insert128(0x3f800000, as_u32(v137), 0, 32);
                    v139 = f32_to_i32_trunc(v137);
                    if (v139 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v139)), v137)) {
                            v140 = v_shuffle32x4(v138, v138, 0, 4, 1, 5);
                            v137 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v139 + (((uint32_t)(((uint8_t)((int128_t)v140 < 0) << 3) | (((uint8_t)((v140 >> 95) & 1) << 2) | (((uint8_t)((v140 >> 63) & 1) << 1) | ((v140 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v141 = f32_to_i32_trunc(v137);
                    if (v141 > -1) {
                        v142 = v141 > a3 ? a3 : v141;
                    } else {
                        v142 = 0xffffffff;
                    }
                    v143 = (uint64_t)a2 + ((int64_t)v142 << 2);
                    v144 = v143 < v3 ? v143 : v3;
                    if ((uint64_t)a2 < v144) {
                        do {
                            v145 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v145), 0, 32);
                            v146 = v135 + v6;
                            v135 = v146;
                            *(float_u *)&local_c8[12] = v145;
                            v147 = (1.0f - (v145 + v145)) * v146 * v134 - v136 * v133;
                            v136 = v147;
                            *(float_u *)a2 = v147;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v144);
                        *(float_u *)local_c8 = v147;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v148 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_c8[12] = v148;
                        v11 = insert128(v11, as_u32(v148), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b149;
            }
            break;
        case 5:
            if ((uint64_t)a2 < v3) {
                v149 = *(float_u *)&local_c8[8];
                v150 = *(float_u *)&local_c8[4];
                v11 = *(uint32_u *)&local_c8[12];
                v151 = *(uint64_u *)&local_b8[8];
                v152 = *(float_u *)local_c8;
                v153 = v2;
                do {
                    v154 = (1.0f - as_f32((uint32_t)v11)) * (1.0f / v8);
                    v155 = insert128(0x3f800000, as_u32(v154), 0, 32);
                    v156 = f32_to_i32_trunc(v154);
                    if (v156 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v156)), v154)) {
                            v157 = v_shuffle32x4(v155, v155, 0, 4, 1, 5);
                            v154 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v156 + (((uint32_t)(((uint8_t)((int128_t)v157 < 0) << 3) | (((uint8_t)((v157 >> 95) & 1) << 2) | (((uint8_t)((v157 >> 63) & 1) << 1) | ((v157 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v158 = f32_to_i32_trunc(v154);
                    if (v158 > -1) {
                        v159 = v158 > a3 ? a3 : v158;
                    } else {
                        v159 = 0xffffffff;
                    }
                    v160 = (uint64_t)a2 + ((int64_t)v159 << 2);
                    v161 = v160 < v3 ? v160 : v3;
                    if ((uint64_t)a2 < v161) {
                        do {
                            v162 = v153 + v6;
                            v153 = v162;
                            v163 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v163), 0, 32);
                            *(float_u *)&local_c8[12] = v163;
                            v164 = (float)(int64_t)(v151 >> 33) * 4.656613e-10f * v162 * v150 - v152 * v149;
                            *(float_u *)a2 = v164;
                            a2 = a2 + 4;
                            v152 = v164;
                        } while ((uint64_t)a2 < v161);
                        *(float_u *)local_c8 = v164;
                        v152 = v164;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v165 = as_f32((uint32_t)v11) + -1.0f;
                        v151 = v151 * 0x5851f42d4c957f2d + 1;
                        *(float_u *)&local_c8[12] = v165;
                        *(uint64_u *)&local_b8[8] = v151;
                        v11 = insert128(v11, as_u32(v165), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b149;
            }
            break;
        default:
            __unreachable();
        }
    }
    v166 = *(uint128_u *)local_c8;
    v11 = v_shuffle32x4(v166, v166, 3, 3, 7, 7);
L_b149:
    if (v7 != 0) {
        return;
    }
    v167 = *(uint128_u *)local_c8;
    v168 = *(uint128_u *)local_b8;
    *(uint128_u *)a1 = v167;
    *(uint128_u *)v4 = v168;
    if (v9 != 0) {
        if (v9 == 5) {
            return;
        }
        v169 = 0x3f800000;
    } else {
        v169 = 0x40c90fdb;
    }
    a1->f0xc_32 = (uint32_t)fmodf(v11, v169, v167, v168) /* likely */;
    return;
}
