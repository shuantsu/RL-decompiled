/* sub_141017220 @ 0x141017220
 * 3016 bytes, 157 blocks, 749 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141017dc3 fmodf (import)
 * structure: 78 ifs, 1 switches, 17 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 22 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141017220(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141017220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141017220_0) == 16, "");

// 0x141017220 sub_141017220 (3016 bytes)
// likely: the result (heuristic)
uint64_t sub_141017220(struct s_141017220_0 *a1, void *a2, int32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    int64_t v1, v55;
    float v2, v6, v8, v10, v12, v13, v21, v22, v23, v24, v32, v33, v34, v35, v36, v44, v45, v46, v47,
        v48, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v74, v75, v76, v83, v84, v85, v86,
        v87, v88, v89, v90, v92, v93, v100, v101, v102, v103, v110, v111, v112, v113, v114, v115, v116,
        v123, v125, v126, v127, v128, v129, v130, v131, v132, v139, v140, v141, v142, v143, v144, v146,
        v147, v148, v156, v157, v158, v159;
    uint64_t v3, v19, v20, v30, v31, v42, v43, v54, v72, v73, v82, v98, v99, v109, v122, v138, v145, v154,
        v155;
    void *v4;
    uint128_t v5, v11, v14, v16, v25, v27, v37, v39, v49, v51, v67, v69, v77, v79, v91, v104, v106, v117,
        v119, v124, v133, v135, v149, v151, v160, v161, v162, v163, v164;
    uint8_t v7;
    uint32_t v9;
    int32_t v15, v17, v18, v26, v28, v29, v38, v40, v41, v50, v52, v53, v68, v70, v71, v78, v80, v81,
        v94, v96, v97, v105, v107, v108, v118, v120, v121, v134, v136, v137, v150, v152, v153;
    bool v95;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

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
                        *(float_u *)a2 = ((((0.0041531627f - v23 * 9.181827e-5f) * v23 - 0.08332414f) * v23 + 0.4999983f) * v21 + 0.5f) * v22;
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
                        *(float_u *)a2 = ((((0.0041531627f - v35 * 9.181827e-5f) * v35 - 0.08332414f) * v35 + 0.4999983f) * v34 + 0.5f) * v33;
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
                        *(float_u *)a2 = (((0.08332414f - (0.0041531627f - v47 * 9.181827e-5f) * v47) * v47 - 0.4999983f) * v46 + 0.5f) * v45;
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
                    while ((uint64_t)a2 < (uint64_t)v55) {
                        v56 = as_f32((uint32_t)v11) + v8;
                        v11 = insert128(v11, as_u32(v56), 0, 32);
                        v57 = v12 + v6;
                        v12 = v57;
                        v58 = 6.2831855f - v56;
                        *(float_u *)&local_c8[12] = v56;
                        v59 = v58 * v58;
                        *(float_u *)a2 = (0.5f - (((0.0041531627f - v59 * 9.181827e-5f) * v59 - 0.08332414f) * v59 + 0.4999983f) * v58) * v57;
                        a2 = a2 + 4;
                    }
                    if (as_f32((uint32_t)v11) >= 6.2831855f) {
                        v60 = as_f32((uint32_t)v11) + -6.2831855f;
                        *(float_u *)&local_c8[12] = v60;
                        v11 = insert128(v11, as_u32(v60), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b147;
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
                            v64 = (v74 + v74) * v62 - v64 * v61;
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
                    v55 = v82 < v3 ? v82 : v3;
                    if ((uint64_t)a2 < (uint64_t)v55) {
                        do {
                            v83 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v83), 0, 32);
                            v84 = v65 + v6;
                            v65 = v84;
                            v85 = 1.0f - v83;
                            *(float_u *)&local_c8[12] = v83;
                            v64 = (v85 + v85) * v62 - v64 * v61;
                            *(float_u *)a2 = v64 * v84;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < (uint64_t)v55);
                        *(float_u *)local_c8 = v64;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v86 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_c8[12] = v86;
                        v11 = insert128(v11, as_u32(v86), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b147;
            }
            break;
        case 2:
            if ((uint64_t)a2 < v3) {
                v87 = as_f32(a6);
                v88 = *(float_u *)&local_c8[8];
                v89 = *(float_u *)&local_c8[4];
                v90 = 1.0f / v8;
                v11 = *(uint32_u *)&local_c8[12];
                v91 = *(uint32_u *)local_c8;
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
                            v102 = v89 * v100 - as_f32((uint32_t)v91) * v88;
                            *(float_u *)a2 = v102;
                            a2 = a2 + 4;
                            v91 = (uint128_t)as_u32(v102);
                        } while ((uint64_t)a2 < v99);
                        *(float_u *)local_c8 = v102;
                        v91 = (uint128_t)as_u32(v102);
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
                    v55 = v109 < v3 ? v109 : v3;
                    if ((uint64_t)a2 < (uint64_t)v55) {
                        do {
                            v110 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v110), 0, 32);
                            v92 = v92 + v6;
                            v91 = insert128(v91, as_u32(as_f32((uint32_t)v91) * v88), 0, 32) ^ 0x80000000;
                            *(uint32_u *)a2 = v91;
                            a2 = a2 + 4;
                            *(float_u *)&local_c8[12] = v110;
                        } while ((uint64_t)a2 < (uint64_t)v55);
                        *(uint32_u *)local_c8 = v91;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v111 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_c8[12] = v111;
                        v11 = insert128(v11, as_u32(v111), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b147;
            }
            break;
        case 3:
            if ((uint64_t)a2 < v3) {
                v112 = *(float_u *)&local_c8[8];
                v113 = *(float_u *)&local_c8[4];
                v11 = *(uint32_u *)&local_c8[12];
                v114 = *(float_u *)local_c8;
                v115 = v2;
                do {
                    v116 = (1.0f - as_f32((uint32_t)v11)) * (1.0f / v8);
                    v117 = insert128(0x3f800000, as_u32(v116), 0, 32);
                    v118 = f32_to_i32_trunc(v116);
                    if (v118 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v118)), v116)) {
                            v119 = v_shuffle32x4(v117, v117, 0, 4, 1, 5);
                            v116 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v118 + (((uint32_t)(((uint8_t)((int128_t)v119 < 0) << 3) | (((uint8_t)((v119 >> 95) & 1) << 2) | (((uint8_t)((v119 >> 63) & 1) << 1) | ((v119 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v120 = f32_to_i32_trunc(v116);
                    if (v120 > -1) {
                        v121 = v120 > a3 ? a3 : v120;
                    } else {
                        v121 = 0xffffffff;
                    }
                    v122 = (uint64_t)a2 + ((int64_t)v121 << 2);
                    v55 = v122 < v3 ? v122 : v3;
                    if ((uint64_t)a2 < (uint64_t)v55) {
                        do {
                            v123 = as_f32((uint32_t)v11) + v8;
                            v124 = insert128(v11, as_u32(v123), 0, 32);
                            v125 = v115 + v6;
                            v115 = v125;
                            *(float_u *)&local_c8[12] = v123;
                            v126 = v123 * v125 * v113 - v114 * v112;
                            v114 = v126;
                            *(float_u *)a2 = v126;
                            a2 = a2 + 4;
                            v11 = v124;
                        } while ((uint64_t)a2 < (uint64_t)v55);
                        *(float_u *)local_c8 = v126;
                        v11 = v124;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v127 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_c8[12] = v127;
                        v11 = insert128(v11, as_u32(v127), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b147;
            }
            break;
        case 4:
            if ((uint64_t)a2 < v3) {
                v128 = *(float_u *)&local_c8[8];
                v129 = *(float_u *)&local_c8[4];
                v11 = *(uint32_u *)&local_c8[12];
                v130 = *(float_u *)local_c8;
                v131 = v2;
                do {
                    v132 = (1.0f - as_f32((uint32_t)v11)) * (1.0f / v8);
                    v133 = insert128(0x3f800000, as_u32(v132), 0, 32);
                    v134 = f32_to_i32_trunc(v132);
                    if (v134 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v134)), v132)) {
                            v135 = v_shuffle32x4(v133, v133, 0, 4, 1, 5);
                            v132 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v134 + (((uint32_t)(((uint8_t)((int128_t)v135 < 0) << 3) | (((uint8_t)((v135 >> 95) & 1) << 2) | (((uint8_t)((v135 >> 63) & 1) << 1) | ((v135 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v136 = f32_to_i32_trunc(v132);
                    if (v136 > -1) {
                        v137 = v136 > a3 ? a3 : v136;
                    } else {
                        v137 = 0xffffffff;
                    }
                    v138 = (uint64_t)a2 + ((int64_t)v137 << 2);
                    v55 = v138 < v3 ? v138 : v3;
                    if ((uint64_t)a2 < (uint64_t)v55) {
                        do {
                            v139 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v139), 0, 32);
                            v140 = v131 + v6;
                            v131 = v140;
                            *(float_u *)&local_c8[12] = v139;
                            v141 = (1.0f - v139) * v140 * v129 - v130 * v128;
                            v130 = v141;
                            *(float_u *)a2 = v141;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < (uint64_t)v55);
                        *(float_u *)local_c8 = v141;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v142 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_c8[12] = v142;
                        v11 = insert128(v11, as_u32(v142), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b147;
            }
            break;
        case 5:
            if ((uint64_t)a2 < v3) {
                v143 = *(float_u *)&local_c8[8];
                v144 = *(float_u *)&local_c8[4];
                v11 = *(uint32_u *)&local_c8[12];
                v145 = *(uint64_u *)&local_b8[8];
                v146 = *(float_u *)local_c8;
                v147 = v2;
                do {
                    v148 = (1.0f - as_f32((uint32_t)v11)) * (1.0f / v8);
                    v149 = insert128(0x3f800000, as_u32(v148), 0, 32);
                    v150 = f32_to_i32_trunc(v148);
                    if (v150 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v150)), v148)) {
                            v151 = v_shuffle32x4(v149, v149, 0, 4, 1, 5);
                            v148 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v150 + (((uint32_t)(((uint8_t)((int128_t)v151 < 0) << 3) | (((uint8_t)((v151 >> 95) & 1) << 2) | (((uint8_t)((v151 >> 63) & 1) << 1) | ((v151 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v152 = f32_to_i32_trunc(v148);
                    if (v152 > -1) {
                        v153 = v152 > a3 ? a3 : v152;
                    } else {
                        v153 = 0xffffffff;
                    }
                    v55 = v153;
                    v154 = (uint64_t)a2 + (v55 << 2);
                    v155 = v154 < v3 ? v154 : v3;
                    if ((uint64_t)a2 < v155) {
                        v55 = v145 >> 33;
                        do {
                            v156 = v147 + v6;
                            v147 = v156;
                            v157 = as_f32((uint32_t)v11) + v8;
                            v11 = insert128(v11, as_u32(v157), 0, 32);
                            *(float_u *)&local_c8[12] = v157;
                            v158 = (float)v55 * 4.656613e-10f * v156 * v144 - v146 * v143;
                            *(float_u *)a2 = v158;
                            a2 = a2 + 4;
                            v146 = v158;
                        } while ((uint64_t)a2 < v155);
                        *(float_u *)local_c8 = v158;
                        v146 = v158;
                    }
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v159 = as_f32((uint32_t)v11) + -1.0f;
                        v145 = v145 * 0x5851f42d4c957f2d + 1;
                        *(float_u *)&local_c8[12] = v159;
                        *(uint64_u *)&local_b8[8] = v145;
                        v11 = insert128(v11, as_u32(v159), 0, 32);
                    }
                } while ((uint64_t)a2 < v3);
                goto L_b147;
            }
            break;
        default:
            __unreachable();
        }
    }
    v160 = *(uint128_u *)local_c8;
    v11 = v_shuffle32x4(v160, v160, 3, 3, 7, 7);
    v55 = (uint64_t)ret_addr;
L_b147:
    if (v7 != 0) {
        return v55;
    }
    v161 = *(uint128_u *)local_c8;
    v162 = *(uint128_u *)local_b8;
    *(uint128_u *)a1 = v161;
    *(uint128_u *)v4 = v162;
    if (v9 != 0) {
        if (v9 == 5) {
            return v55;
        }
        v163 = 0x3f800000;
    } else {
        v163 = 0x40c90fdb;
    }
    v55 = fmodf(v11, v163, v161, v162, /*out xmm0*/ &v164) /* likely */;
    a1->f0xc_32 = v164;
    return v55;
}
