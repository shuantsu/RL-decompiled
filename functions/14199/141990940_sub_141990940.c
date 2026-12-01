/* sub_141990940 @ 0x141990940
 * 3137 bytes, 81 blocks, 706 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141990bc2 sub_141991590
 *   0x141990e34 sub_141966c80
 *   0x141990eed sub_1419645b0
 *   0x141991077 sub_141966650
 *   0x141991157 (indirect)
 *   0x1419912a4 sub_141991790
 *   0x14199149c (indirect)
 *   0x14199152d __security_check_cookie
 * structure: 48 ifs, 0 switches, 3 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141990940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141990940_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990940_3) == 28, "");

struct s_141990940_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990940_2) == 12, "");

struct s_141990940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990940_0) == 12, "");

struct s_141990940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141990940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990940_1) == 16, "");

struct s_141990940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990940_32) == 77, "");

struct s_141990940_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990940_33) == 12, "");

struct s_141990940_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141990940_34) == 12, "");

// 0x141990940 sub_141990940 (3137 bytes)
// likely: the result (heuristic)
int8_t sub_141990940(struct s_141990940_0 *a1, struct s_141990940_1 *a2, struct s_141990940_2 *a3, struct s_141990940_3 *a4, uint64_t a5)
{
    uint64_t v1, v40, v78, v79, v80;
    float v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v45, v46, v52,
        v60, v68, v76, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v139;
    struct s_141990940_32 *v9;
    void *v10, *v138;
    uint128_t v23, v39;
    uint32_t v41, v50, v57, v59, v65, v72, v74, v75, v77, v137, v140, v141, v142;
    int32_t v44, v47, v49, v51, v53, v54, v56, v58, v61, v62, v64, v66, v67, v69, v71, v73;
    bool v48, v55, v63, v70;
    struct s_141990940_34 *v92;
    struct s_141990940_33 *v118;
    uint8_t local_268[64];
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[12];
    uint8_t local_1bc[12];
    uint8_t local_1b0[56];
    uint8_t local_178[8];
    uint8_t local_170[136];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_268;
    v2 = a3->f0x0_f32 - a4->f0x0_f32;
    v3 = a3->f0x4_f32 - a4->f0x4_f32;
    v4 = a3->f0x8_f32 - a4->f0x8_f32;
    v5 = a4->f0x10_f32;
    v6 = a4->f0xc_f32;
    v7 = a4->f0x14_f32;
    v8 = a1->f0x8_f32;
    v9 = (struct s_141990940_32 *)a2->f0x8_64;
    v10 = (void *)a5;
    local_218 = as_u32(v8);
    v11 = v9->f0x40_f32;
    local_21c = as_u32(v8 * 0.1f);
    v12 = v2 * v6 + v3 * v5 + v4 * v7;
    local_228 = as_u32(v6 * v12 * 2.0f);
    v13 = a4->f0x18_f32;
    v14 = (v13 + v13) * v13 - 1.0f;
    v15 = as_f32(local_218);
    v16 = as_f32(local_228) + (v2 * v14 - (v4 * v5 - v3 * v7) * v13 * 2.0f);
    v17 = v5 * v12 * 2.0f + (v3 * v14 - (v2 * v7 - v4 * v6) * v13 * 2.0f);
    local_228 = as_u32(v16);
    local_220 = as_u32(v17);
    local_224 = as_u32(v7 * v12 * 2.0f + (v4 * v14 - (v3 * v6 - v2 * v5) * v13 * 2.0f));
    if (v11 >= 0.0f) {
        if (v11 > 0.0f) {
            if (v17 - v15 > v11) {
                return 0;
            }
        }
    } else if (!(v17 + v15 >= v11)) {
        return 0;
    }
    v18 = v9->f0x18_f32;
    v19 = v9->f0x1c_f32;
    v20 = v18 * v16;
    v21 = v19 * as_f32(local_224);
    if (!(v20 >= 0.0f) || !(v21 >= 0.0f)) {
        v22 = v16;
    } else if (v20 >= (float)(int64_t)(uint64_t)(v9->f0x24_32 - 1)) {
        v22 = v16;
    } else {
        if (!(v21 >= (float)(int64_t)(uint64_t)(v9->f0x28_32 - 1))) {
            v23 = sub_141991590(v9, v20, v21);
            v24 = v9->f0x44_f32;
            v25 = v17 - as_f32((uint32_t)v23) * v9->f0x8_f32;
            v26 = as_f32(local_21c);
            if (!f32_lessgreater(v24, 0.0f)) {
                if (!(v11 > 0.0f)) {
                    if (!(v25 > v26)) goto L_141991068;
                    if (!(v11 > 0.0f)) {
                        v22 = as_f32(local_228);
                        v17 = as_f32(local_220);
                        goto L_b17;
                    }
                }
                if (!(v25 > as_f32((uint32_t)((uint128_t)as_u32(v26) ^ 0x80000000)))) {
                    v22 = as_f32(local_228);
                    v17 = as_f32(local_220);
                    goto L_b17;
                }
            } else {
                if (!(v24 > 0.0f)) {
                    if (!(v25 > v26) && v25 >= v24) goto L_141991068;
                    if (!(v24 > 0.0f)) {
                        v22 = as_f32(local_228);
                        v17 = as_f32(local_220);
                        goto L_b17;
                    }
                }
                if (!(v25 > as_f32((uint32_t)((uint128_t)as_u32(v26) ^ 0x80000000)))) {
                    v22 = as_f32(local_228);
                    v17 = as_f32(local_220);
                    goto L_b17;
                }
                if (v25 >= v24) {
                    v22 = as_f32(local_228);
                    v17 = as_f32(local_220);
                    goto L_b17;
                }
            }
        L_141991068:
            v1 = sub_141966650(v9, local_228, local_224);
            if ((uint32_t)v1 == -1) {
                return 0;
            }
            v27 = v9->f0x40_f32;
            v28 = a4->f0xc_f32;
            v29 = a4->f0x14_f32;
            v30 = a4->f0x18_f32;
            v31 = v29 * v29;
            v32 = v29 * a4->f0x10_f32;
            v33 = v28 * a4->f0x10_f32 - v29 * v30;
            v34 = v30 * v28;
            v35 = v28 * v28;
            v36 = v33 + v33;
            v37 = v34 + v34 + (v32 + v32);
            local_210 = as_u32(v36);
            local_208 = as_u32(v37);
            v38 = 1.0f - (v35 + v35 + (v31 + v31));
            local_20c = as_u32(v38);
            if (!(0.0f >= v27) || !(0.0f >= v9->f0x44_f32)) {
                local_1e8 = as_u32(v36) ^ 0x80000000;
                local_1e4 = as_u32(v38) ^ 0x80000000;
                local_1e0 = as_u32(v37) ^ 0x80000000;
                v39 = (uint128_t)as_u32(v25) ^ 0x80000000;
                v40 = (uint64_t)&local_1e8;
            } else {
                v39 = (uint128_t)as_u32(v25);
                v40 = (uint64_t)&local_210;
            }
            VCALL(v10, 0)(v10, a3, v40, insert128(v39, as_u32(as_f32((uint32_t)v39) - v15), 0, 32), 0, (uint32_t)v1) /* likely */;
            return 1;
        }
        v22 = v16;
    }
L_b17:
    v41 = v9->f0x24_32;
    v42 = as_f32(as_u32(v18) & 0x7fffffff) * v15;
    v43 = v15 * v15;
    v44 = v41 - 2;
    local_200 = v44;
    v45 = v20 - v42;
    v46 = as_f32(as_u32(v19) & 0x7fffffff) * v15;
    local_1d8 = as_u32(v43);
    v47 = f32_to_i32_trunc(v45);
    if (v47 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v47)), v45)) {
            v48 = (int32_t)as_u32(v45) < 0;
            v45 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v47 - ((uint32_t)(((uint8_t)v48 << 1) | v48) & 1))));
        }
    }
    v49 = f32_to_i32_trunc(v45);
    if (v44 < v49) {
        v50 = v44;
    } else {
        v51 = v49 < 0 ? 0 : v49;
        local_200 = v51;
        v50 = v51;
    }
    v52 = v20 + v42;
    v53 = v41 - 1;
    local_1ec = v53;
    v54 = f32_to_i32_trunc(v52);
    if (v54 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v54)), v52)) {
            v55 = (int32_t)as_u32(v52) < 0;
            v52 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v54 + (((uint32_t)(((uint8_t)v55 << 1) | v55) & 1) ^ 1))));
        }
    }
    v56 = f32_to_i32_trunc(v52);
    if (v53 < v56) {
        v57 = v53;
    } else {
        v58 = v56 < 0 ? 0 : v56;
        local_1ec = v58;
        v57 = v58;
    }
    v59 = v9->f0x28_32;
    v60 = v21 - v46;
    v61 = v59 - 2;
    local_1f0 = v61;
    v62 = f32_to_i32_trunc(v60);
    if (v62 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v62)), v60)) {
            v63 = (int32_t)as_u32(v60) < 0;
            v60 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v62 - ((uint32_t)(((uint8_t)v63 << 1) | v63) & 1))));
        }
    }
    v64 = f32_to_i32_trunc(v60);
    if (v61 < v64) {
        v65 = v61;
    } else {
        v66 = v64 < 0 ? 0 : v64;
        local_1f0 = v66;
        v65 = v66;
    }
    v67 = v59 - 1;
    v68 = v21 + v46;
    local_1f4 = v67;
    v69 = f32_to_i32_trunc(v68);
    if (v69 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v69)), v68)) {
            v70 = (int32_t)as_u32(v68) < 0;
            v68 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v69 + (((uint32_t)(((uint8_t)v70 << 1) | v70) & 1) ^ 1))));
        }
    }
    v71 = f32_to_i32_trunc(v68);
    if (v67 < v71) {
        v72 = v67;
    } else {
        v73 = v71 < 0 ? 0 : v71;
        local_1f4 = v73;
        v72 = v73;
    }
    local_1fc = 0;
    if (v50 >= v57) {
        v74 = 0;
        return v74 != 0;
    }
    do {
        local_1f8 = v65;
        if (v65 >= v72) goto continue_b76;
        v75 = v65;
        v76 = as_f32(local_224);
        do {
            local_1e8 = as_u32(v22);
            local_1e4 = as_u32(v17);
            local_1e0 = as_u32(v76);
            v77 = (uint32_t)sub_141966c80(v9, v50, v75, &local_1e8, local_178, local_1b0, 1);
            if (v77 == 0) goto continue_b74;
            v78 = (uint64_t)local_1b0;
            v79 = (uint64_t)local_170;
            v80 = v77;
            do {
                if (*(uint32_u *)v78 == -1) goto continue_b72;
                v81 = v9->f0x44_f32;
                v82 = *(float_u *)(v79 - 8);
                v83 = *(float_u *)v79;
                v84 = v22 - v82;
                v85 = v17 - *(float_u *)(v79 - 4);
                v86 = v76 - v83;
                if (f32_lessgreater(v81, 0.0f)) {
                    v87 = v81;
                } else {
                    v87 = v9->f0x40_f32;
                }
                if (!(v87 > 0.0f)) {
                    if (v85 > 0.0f) goto L_141990eaa;
                    if (!(v87 > 0.0f)) {
                        v22 = as_f32(local_228);
                        v76 = as_f32(local_224);
                        goto continue_b72;
                    }
                }
                if (v85 >= 0.0f) {
                    v22 = as_f32(local_228);
                    v76 = as_f32(local_224);
                    goto continue_b72;
                }
            L_141990eaa:
                v88 = v85 * v85 + v84 * v84 + v86 * v86;
                if (v88 > v43) {
                    v22 = as_f32(local_228);
                    v76 = as_f32(local_224);
                } else {
                    v89 = f32_sqrt(v88);
                    if ((v9->f0x4c_8 & 2) == 0) {
                        if (!(v89 > as_f32(local_21c))) {
                            v90 = v9->f0x1c_f32;
                            v91 = v9->f0x18_f32;
                            v92 = (struct s_141990940_34 *)sub_141991790(v9, local_1bc, v91 * v82, v90 * v83);
                            v93 = a4->f0x14_f32;
                            v94 = a4->f0x10_f32;
                            v95 = v91 * v92->f0x0_f32;
                            v96 = v90 * v92->f0x8_f32;
                            v97 = a4->f0xc_f32;
                            v98 = v92->f0x4_f32 * v9->f0x20_f32;
                            v99 = v97 * v95 + v94 * v98 + v96 * v93;
                            v100 = a4->f0x18_f32;
                            v101 = (v100 + v100) * v100 - 1.0f;
                            v102 = v98 * v101 + (v95 * v93 - v97 * v96) * v100 * 2.0f + v94 * v99 * 2.0f;
                            v103 = v96 * v101 + (v97 * v98 - v94 * v95) * v100 * 2.0f + v99 * v93 * 2.0f;
                            v104 = v95 * v101 + (v94 * v96 - v98 * v93) * v100 * 2.0f + v97 * v99 * 2.0f;
                            v105 = v102 * v102 + v104 * v104 + v103 * v103;
                            if (!(v105 > 0.0f)) {
                                v106 = 0.0f;
                                v107 = 0.0f;
                                v108 = 0.0f;
                            } else {
                                v109 = v105;
                                v110 = 1.0f / f32_sqrt(v109);
                                v106 = v104 * v110;
                                v107 = v102 * v110;
                                v108 = v103 * v110;
                            }
                        } else {
                            v111 = a4->f0x10_f32;
                            v112 = a4->f0xc_f32;
                            v113 = a4->f0x14_f32;
                            v114 = v112 * v84 + v111 * v85 + v113 * v86;
                            v115 = a4->f0x18_f32;
                            v116 = (v115 + v115) * v115 - 1.0f;
                            v117 = 1.0f / v89;
                            v106 = (v112 * v114 * 2.0f + ((v111 * v86 - v113 * v85) * v115 * 2.0f + v84 * v116)) * v117;
                            v107 = (v111 * v114 * 2.0f + ((v113 * v84 - v112 * v86) * v115 * 2.0f + v116 * v85)) * v117;
                            v108 = (v113 * v114 * 2.0f + ((v112 * v85 - v111 * v84) * v115 * 2.0f + v86 * v116)) * v117;
                        }
                    } else {
                        v118 = (struct s_141990940_33 *)sub_1419645b0(v9, local_1c8, v82, v83);
                        v119 = a4->f0x14_f32;
                        v120 = a4->f0x10_f32;
                        v121 = a4->f0xc_f32;
                        v122 = v118->f0x4_f32;
                        v123 = v118->f0x0_f32;
                        v124 = v118->f0x8_f32;
                        v125 = v123 * v121 + v122 * v120 + v124 * v119;
                        v126 = a4->f0x18_f32;
                        v127 = (v126 + v126) * v126 - 1.0f;
                        v128 = v121 * v125 * 2.0f + ((v124 * v120 - v122 * v119) * v126 * 2.0f + v123 * v127);
                        v129 = v120 * v125 * 2.0f + ((v123 * v119 - v124 * v121) * v126 * 2.0f + v122 * v127);
                        v130 = v119 * v125 * 2.0f + ((v122 * v121 - v123 * v120) * v126 * 2.0f + v124 * v127);
                        v131 = v129 * v129 + v128 * v128 + v130 * v130;
                        if (!(v131 > 0.0f)) {
                            v106 = 0.0f;
                            v107 = 0.0f;
                            v108 = 0.0f;
                        } else {
                            v132 = v131;
                            v133 = 1.0f / f32_sqrt(v132);
                            v106 = v128 * v133;
                            v107 = v129 * v133;
                            v108 = v130 * v133;
                        }
                    }
                    v134 = as_f32(local_218);
                    v135 = a3->f0x0_f32;
                    v136 = a3->f0x4_f32;
                    v137 = *(uint32_u *)v78;
                    v138 = *(ptr_u *)v10;
                    local_210 = as_u32(v106);
                    local_20c = as_u32(v107);
                    local_208 = as_u32(v108);
                    local_1d4 = as_u32(v135 - v106 * v134);
                    v139 = a3->f0x8_f32 - v108 * v134;
                    local_1d0 = as_u32(v136 - v107 * v134);
                    local_1cc = as_u32(v139);
                    VTCALL(v138, 0)(v10, &local_1d4, &local_210, v138, 0, v137) /* likely */;
                    local_1fc = local_1fc + 1;
                    v17 = as_f32(local_220);
                    v43 = as_f32(local_1d8);
                    v22 = as_f32(local_228);
                    v76 = as_f32(local_224);
                }
            continue_b72:
                v78 = v78 + 4;
                v79 = v79 + 12;
                v80 = v80 - 1;
            } while (v80 != 0);
            v50 = local_200;
        continue_b74:
            v140 = local_1f4;
            v141 = local_1f8 + 1;
            local_1f8 = v141;
            v75 = v141;
        } while (v75 < v140);
        v57 = local_1ec;
        v65 = local_1f0;
        v72 = v140;
    continue_b76:
        v142 = v50 + 1;
        local_200 = v142;
        v50 = v142;
    } while (v50 < v57);
    v74 = local_1fc;
    return v74 != 0;
}
