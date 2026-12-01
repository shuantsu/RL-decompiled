/* sub_1411479e0 @ 0x1411479e0
 * 3090 bytes, 135 blocks, 789 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141147ab3 sub_14115b640
 *   0x141147d41 sub_14112e580
 *   0x141147de0 sub_14112e580
 *   0x141147eba sub_14112e580
 *   0x141147f99 sub_14112e580
 *   0x1411480af sub_14112e580
 *   0x14114813a sub_14112e580
 *   0x1411482cd sub_141150e60
 *   0x1411483a0 sub_14115b7c0
 *   0x141148484 memcpy (import)
 *   0x1411485ba sub_14115aa80
 * structure: 63 ifs, 0 switches, 11 loops, 11 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411479e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411479e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1411479e0_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411479e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411479e0_0) == 40, "");

struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_1411479e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64; /* pointer */
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64; /* struct s_1411479e0_34 * */
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411479e0_32) == 88, "");

struct s_1411479e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411479e0_33) == 24, "");

struct s_1411479e0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
            uint8_t _pad_0x5[4];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411479e0_34) == 9, "");

struct s_1411479e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411479e0_35) == 48, "");

struct s_1411479e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411479e0_36) == 48, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x1411479e0 sub_1411479e0 (3090 bytes)
// likely: that there is no result (heuristic)
void sub_1411479e0(struct s_1411479e0_0 *a1, struct s_14115b640_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v8, v12, v16, v18, v24, v50, v60, v61, v62, v67, v68, v83, v96, v97, v98, v102, v110,
        v112, v115, v137;
    uint64_t v2, v10, v13, v17, v19, v20, v21, v22, v26, v29, v30, v36, v38, v40, v42, v45, v47, v56,
        v66, v71, v72, v77, v78, v79, v81, v94, v104, v106, v108, v111, v113, v124, v125, v127, v128,
        v130, v131, v133;
    void *v3, *v4, *v27, *v32, *v35, *v43, *v57, *v58, *v76, *v116, *v117, *v118, *v120, *v121, *v126,
        *v129;
    struct s_1411479e0_32 *v5;
    bool v6, v39, v63, v99, v119;
    struct s_1411479e0_33 *v7;
    uint32_t v9, v11, v14, v15, v25, v33, v34, v37, v41, v44, v48, v49, v51, v53, v54, v55, v69, v70,
        v74, v75, v80, v82, v84, v85, v87, v88, v89, v91, v92, v93, v103, v105, v107, v109, v123, v136;
    struct s_1411479e0_34 *v23, *v28, *v73, *v122, *v132, *v134, *v135;
    int64_t v31, v59, v95, v114;
    uint16_t v46, v52, v64, v65, v86, v100, v101;
    struct s_1411479e0_36 *v90;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint64_t local_e8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a5;
    v2 = a6;
    local_58 = a7;
    v3 = (void *)a9;
    local_60 = (uint64_t)a1;
    v4 = (void *)a10;
    local_48 = (uint64_t)v3;
    *(uint32_u *)v3 = 0xffffffff;
    local_78 = a4;
    local_68 = (uint64_t)a2;
    local_50 = v2;
    local_40 = (uint64_t)v4;
    *(uint32_u *)v4 = 0x4e800000;
    if (v1 <= 128) {
        return;
    }
    v5 = (struct s_1411479e0_32 *)a1->f0x20_64;
    v6 = a1->f0x0_32 != 11;
    local_150 = (uint64_t)v5;
    sub_14115b640(local_128, a2, (uint32_t)v1, a4, v6);
    v7 = (struct s_1411479e0_33 *)a1->f0x10_64;
    v8 = v7->f0x14_32;
    local_188 = (int32_t)v7->f0x4_32 > 4 ? v7->f0x4_32 : 4;
    if (v8 < 1) {
        local_184 = 0x40000000;
    } else {
        local_184 = v8 > 1073741824 ? 1073741824 : v8;
    }
    local_1a0 = 8;
    v9 = a8 != 0 ? (uint32_t)0 : 8;
    local_170 = v9;
    if (v6) {
        v10 = local_118;
    } else {
        v10 = v2 + 3 + v9;
        local_120 = v10;
        local_118 = v10;
    }
    v11 = local_88;
    v12 = local_8c;
    v13 = local_a8;
    local_1a8 = v10;
    v14 = 0;
    v15 = v9;
    for (;;) {
        local_180 = v14;
        for (;;) {
            if (v14 != 0) {
                local_84 = *(uint32_u *)local_f8 - local_100;
                if (v11 == 0) goto break_b134;
                local_90 = v12;
                local_9c = v11;
                local_a0 = v12;
                v16 = v11;
                v17 = v12 + v13;
                v18 = v12;
            } else {
                local_90 = v15;
                local_9c = v12;
                local_a0 = 0;
                v16 = v12;
                v17 = v13;
                v18 = v15;
            }
            local_b4 = 0;
            v19 = v16 + v17;
            v20 = (int64_t)(int32_t)local_b0 - 16 + v13;
            local_98 = v17;
            v21 = v20 >= v19 ? v19 : v20;
            v22 = local_78;
            v23 = (struct s_1411479e0_34 *)(v18 + v22);
            local_198 = v21;
            local_140 = (uint64_t)v23;
            v24 = (uint32_t)v21 - (uint32_t)v22 - 5;
            if (v18 >= v24) {
                v25 = 0;
            } else {
                v26 = v24 + v22;
                v5->f0x40_64 = (uint64_t)v23;
                local_148 = v26;
                v27 = (void *)(v26 - v21);
                local_178 = (uint64_t)v23;
                local_130 = (uint64_t)v27;
                v28 = v23;
                for (;;) {
                    v29 = (int32_t)local_1a0;
                    local_190 = v29;
                    v30 = v29 - (uint64_t)v28;
                    local_138 = v30;
                    v31 = v21 - (uint64_t)v23;
                    v32 = (void *)v23 - v29;
                    for (;;) {
                        *(uint64_u *)local_168 = v31;
                        if ((int64_t)((uint64_t)v27 + v31) < 2) {
                            v23 = (struct s_1411479e0_34 *)local_140;
                            v16 = local_9c;
                            v17 = local_98;
                            v10 = local_1a8;
                            v25 = local_b4;
                            v12 = local_8c;
                            v13 = local_a8;
                            v11 = local_88;
                            goto L_b121;
                        }
                        v33 = local_188;
                        v34 = v23->f0x0_32;
                        v35 = (void *)v5->f0x8_64;
                        v36 = (v23->f0x0_64 * 0xb7a5646300000000) >> ((uint8_t)(64 - v5->f0x54_32) & 0x3f);
                        *(uint64_u *)local_160 = v36;
                        local_1b0 = v33;
                        v37 = *(uint32_u *)v32;
                        v38 = (uint64_t)v23 - v5->f0x38_64;
                        *(uint64_u *)local_158 = v38;
                        v39 = v34 == v37;
                        if (v39) {
                            v40 = sub_14112e580((void *)v23 + 4, v32 + 4, v21);
                            v41 = (uint32_t)(uint64_t)v23 - v5->f0x38_32;
                            v42 = v5->f0x50_32;
                            v43 = (void *)v5->f0x28_64;
                            v44 = v40 + 4;
                            v45 = v36 << 1;
                            v46 = *(uint16_u *)(v5->f0x8_64 + v45);
                            local_1b8 = 0;
                            local_1b4 = v44;
                            *(uint16_u *)(v43 + ((v42 & v41) << 1)) = v46;
                            *(uint16_u *)(v5->f0x8_64 + v45) = v41;
                            v5->f0x40_64 = (uint64_t)&v23->f0x1_32;
                            v47 = v44;
                            v48 = 0;
                            break;
                        }
                        v49 = (uint32_t)(v39 ? (uint64_t)v23 : (uint64_t)ctz32(v37 ^ v34)) >> 3;
                        local_1b4 = v49;
                        if ((int64_t)(v30 + (uint64_t)v32) < 64) {
                            v50 = v33;
                        } else {
                            v51 = v33 + 1;
                            local_1b0 = v51;
                            local_1b4 = v49 > 2 ? v49 : 0;
                            v50 = v51;
                        }
                        v52 = *(uint16_u *)(v35 + (v36 << 1));
                        local_1b8 = 0;
                        if ((uint16_t)v38 == v52) {
                            v53 = 0;
                        } else {
                            v54 = (uint16_t)((uint16_t)v38 - v52);
                            v53 = 0;
                            v55 = 4;
                            v56 = v52;
                            for (;;) {
                                if ((int32_t)v54 >= (int32_t)local_184) break;
                                if (v54 < 9) goto continue_b34;
                                v57 = (void *)local_178;
                                v58 = v57 - v54;
                                if (*(uint32_u *)v58 == v34) {
                                    if ((int32_t)v53 >= 4) {
                                        v59 = (int32_t)v53;
                                        if (v59 >= v31) {
                                            v60 = 0;
                                            goto L_b33;
                                        }
                                        if (*(uint8_t *)(v57 + v59) != *(uint8_t *)(v58 + v59)) {
                                            v60 = 0;
                                            goto L_b33;
                                        }
                                    }
                                    v61 = (uint32_t)sub_14112e580(v32 + (local_190 + 4), v58 + 4, local_198) + 4;
                                    v60 = v61 <= (int32_t)v53 ? 0 : v61;
                                    v50 = local_1b0;
                                    v38 = *(uint64_u *)local_158;
                                    v31 = *(uint64_u *)local_168;
                                } else {
                                    v60 = 0;
                                }
                            L_b33:
                                v62 = v55 - 1;
                                v63 = v60 < v50;
                                local_1b8 = v63 ? local_1b8 : v54;
                                v53 = v63 ? v53 : (uint32_t)v60;
                                if (v62 < 1) break;
                                v55 = v62;
                            continue_b34:
                                v64 = *(uint16_u *)(*(uint64_u *)(local_150 + 40) + (v56 << 1));
                                v65 = (uint16_t)v38 - v64;
                                if (v65 <= v54) break;
                                v54 = v65;
                                v56 = v64;
                            }
                            v36 = *(uint64_u *)local_160;
                        }
                        v66 = local_190;
                        v21 = local_198;
                        if (v34 == *(uint32_u *)(v32 + v66 - 8)) {
                            v67 = (uint32_t)sub_14112e580(v32 + (v66 + 4), v32 + (v66 - 4), v21) + 4;
                            v66 = local_190;
                        } else {
                            v67 = 0;
                        }
                        if (v67 < (int32_t)v53 || v67 < (int32_t)local_1b0) {
                            v68 = local_1b8;
                        } else {
                            local_1b8 = 8;
                            v53 = v67;
                            v68 = 8;
                        }
                        v5 = (struct s_1411479e0_32 *)local_150;
                        v23 = (struct s_1411479e0_34 *)local_178;
                        v69 = local_1b4;
                        v70 = (uint32_t)(uint64_t)v23 - v5->f0x38_32;
                        v71 = v36 << 1;
                        *(uint16_u *)(v5->f0x28_64 + ((v5->f0x50_32 & (uint64_t)v70) << 1)) = *(uint16_u *)(v5->f0x8_64 + v71);
                        *(uint16_u *)(v5->f0x8_64 + v71) = v70;
                        v32 = v32 + 1;
                        v5->f0x40_64 = (uint64_t)v32 + v66;
                        if (v69 >= 2) {
                            if ((int32_t)(v69 + 1) >= (int32_t)v53 || ((int32_t)(v69 + 4) >= (int32_t)v53 && v68 > 65535)) {
                                local_1b8 = 0;
                                v47 = v69;
                                v48 = 0;
                                break;
                            }
                        }
                        if (v53 != 0) {
                            local_1b4 = v53;
                            v47 = v53;
                            v48 = local_1b8;
                            break;
                        }
                        v30 = local_138;
                        v31 = *(uint64_u *)local_168 - 1;
                        v27 = (void *)local_130;
                        local_178 = (uint64_t)&v23->f0x1_32;
                        v23 = (void *)v23 + 1;
                    }
                    v72 = local_148;
                    if ((uint64_t)&v23->f0x1_32 < v72) {
                        for (;;) {
                            v73 = (void *)v23 + 2;
                            v74 = local_188;
                            v75 = v23->f0x1_32;
                            v76 = (void *)v5->f0x8_64;
                            v77 = (v23->f0x1_64 * 0xb7a5646300000000) >> ((uint8_t)(64 - v5->f0x54_32) & 0x3f);
                            local_70 = v77;
                            local_1b0 = v74;
                            *(uint32_u *)local_168 = v75;
                            v78 = (uint64_t)&v23->f0x1_32 - local_190;
                            v79 = (uint64_t)&v23->f0x1_32 - v5->f0x38_64;
                            local_138 = v79;
                            v80 = *(uint32_u *)v78;
                            if (v75 != v80) {
                                v81 = (uint64_t)&v23->f0x1_32 - local_140;
                                v82 = (uint32_t)(v80 == v75 ? v47 : (uint64_t)ctz32(v80 ^ v75)) >> 3;
                                *(uint32_u *)local_158 = v82;
                                if ((int64_t)v81 < 64) {
                                    v83 = v74;
                                    v47 = v82;
                                } else {
                                    v84 = v74 + 1;
                                    local_1b0 = v84;
                                    v85 = v82 > 2 ? v82 : 0;
                                    *(uint32_u *)local_158 = v85;
                                    v83 = v84;
                                    v47 = v85;
                                }
                                v86 = *(uint16_u *)(v76 + (v77 << 1));
                                *(uint32_u *)local_160 = v86;
                                if ((uint16_t)v79 == v86) {
                                    v87 = v75;
                                    v88 = 0;
                                    v89 = 0;
                                } else {
                                    v90 = (struct s_1411479e0_36 *)local_150;
                                    v91 = (uint16_t)((uint16_t)v79 - v86);
                                    v87 = v75;
                                    v88 = 0;
                                    v92 = 4;
                                    v89 = 0;
                                    v93 = v86;
                                    for (;;) {
                                        if ((int32_t)v91 >= (int32_t)local_184) break;
                                        if (v91 < 9) goto continue_b73;
                                        v94 = (uint64_t)&v23->f0x1_32 - v91;
                                        if (*(uint32_u *)v94 == v87) {
                                            if ((int32_t)v88 >= 4) {
                                                v95 = (int32_t)v88;
                                                if (v95 >= (int64_t)(local_198 - (uint64_t)&v23->f0x1_32)) {
                                                    v96 = 0;
                                                    goto L_b72;
                                                }
                                                if (*(uint8_t *)((void *)v23 + 1 + v95) != *(uint8_t *)(v94 + v95)) {
                                                    v96 = 0;
                                                    goto L_b72;
                                                }
                                            }
                                            v97 = (uint32_t)sub_14112e580((void *)v23 + 5, v94 + 4, local_198) + 4;
                                            v96 = v97 <= (int32_t)v88 ? 0 : v97;
                                            v83 = local_1b0;
                                            v93 = *(uint32_u *)local_160;
                                            v79 = local_138;
                                            v87 = *(uint32_u *)local_168;
                                        } else {
                                            v96 = 0;
                                        }
                                    L_b72:
                                        v98 = v92 - 1;
                                        v99 = v96 < v83;
                                        v88 = v99 ? v88 : (uint32_t)v96;
                                        v89 = v99 ? v89 : v91;
                                        if (v98 < 1) break;
                                        v92 = v98;
                                    continue_b73:
                                        v100 = *(uint16_u *)(v90->f0x28_64 + ((uint64_t)v93 << 1));
                                        v101 = (uint16_t)v79 - v100;
                                        *(uint32_u *)local_160 = v100;
                                        if (v101 <= v91) break;
                                        v91 = v101;
                                        v93 = v100;
                                    }
                                    v77 = local_70;
                                    v47 = *(uint32_u *)local_158;
                                }
                                if (v87 == *(uint32_u *)((void *)v23 - 7)) {
                                    v102 = (uint32_t)sub_14112e580((void *)v23 + 5, (void *)v23 - 3, local_198) + 4;
                                } else {
                                    v102 = 0;
                                }
                                if (v102 >= (int32_t)v88 && v102 >= (int32_t)local_1b0) {
                                    v88 = v102;
                                    v89 = 8;
                                }
                                v5 = (struct s_1411479e0_32 *)local_150;
                                v103 = (uint32_t)(uint64_t)&v23->f0x1_32 - v5->f0x38_32;
                                v104 = v77 << 1;
                                *(uint16_u *)(v5->f0x28_64 + ((v103 & (uint64_t)v5->f0x50_32) << 1)) = *(uint16_u *)(v5->f0x8_64 + v104);
                                *(uint16_u *)(v5->f0x8_64 + v104) = v103;
                                v5->f0x40_64 = (uint64_t)v73;
                                if ((uint32_t)v47 >= 2) {
                                    if ((int32_t)(v47 + 1) >= (int32_t)v88 || ((int32_t)(v47 + 4) >= (int32_t)v88 && (int32_t)v89 >= 65536)) {
                                        v89 = 0;
                                        v48 = local_1b8;
                                        v105 = 0;
                                        goto L_b90;
                                    }
                                }
                                if (v88 == 0) {
                                    v23 = (struct s_1411479e0_34 *)local_178;
                                    v47 = local_1b4;
                                    v72 = local_148;
                                    goto L_b99;
                                }
                                v47 = v88;
                                if ((int32_t)v89 < 1) {
                                    v48 = local_1b8;
                                    v105 = 0;
                                } else {
                                    v48 = local_1b8;
                                    v105 = v89 > 0xffff ? (uint32_t)32 : 16;
                                }
                            } else {
                                v106 = sub_14112e580((void *)v23 + 5, v78 + 4, v21);
                                v107 = (uint32_t)(uint64_t)&v23->f0x1_32 - v5->f0x38_32;
                                v108 = v77 << 1;
                                *(uint16_u *)(v5->f0x28_64 + ((v107 & (uint64_t)v5->f0x50_32) << 1)) = *(uint16_u *)(v5->f0x8_64 + v108);
                                *(uint16_u *)(v5->f0x8_64 + v108) = v107;
                                v5->f0x40_64 = (uint64_t)v73;
                                v47 = (uint32_t)(v106 + 4);
                                v89 = 0;
                                v105 = 0;
                            }
                        L_b90:
                            if ((int32_t)v48 < 1) {
                                v109 = 0;
                            } else {
                                v109 = v48 > 0xffff ? (uint32_t)32 : 16;
                            }
                            if ((int32_t)(((uint32_t)v47 - local_1b4 - 1) * 5 - v105 + v109) < 1) {
                                v23 = (struct s_1411479e0_34 *)local_178;
                                v47 = local_1b4;
                                v72 = local_148;
                                goto L_b99;
                            }
                            local_1b8 = v89;
                            local_1b4 = v47;
                            v72 = local_148;
                            v21 = local_198;
                            local_178 = (uint64_t)&v23->f0x1_32;
                            if ((uint64_t)v73 < v72) {
                                v23 = (void *)v23 + 1;
                                v48 = v89;
                            } else {
                                break;
                            }
                        }
                        v23 = (void *)v23 + 1;
                    }
                L_b99:
                    v110 = local_1b8;
                    v111 = local_140;
                    v112 = v110 < 1 ? local_1a0 : (uint32_t)v110;
                    local_1a0 = v112;
                    if ((uint64_t)v23 > v111) {
                        v113 = v5->f0x38_64;
                        v114 = (uint64_t)v23 - v113;
                        while (v114 > v112) {
                            if (*(uint8_t *)(v113 + v114 - 1) != *(uint8_t *)(v113 - v112 + v114 - 1)) break;
                            v23 = (void *)v23 - 1;
                            v47 = (uint32_t)v47 + 1;
                            if ((uint64_t)v23 <= v111) break;
                            v114 = v114 - 1;
                        }
                    }
                    v115 = (uint32_t)(uint64_t)v23 - (uint32_t)v111;
                    if ((uint32_t)(v115 - 8) > 55) {
                        if (v115 > 7 || (int32_t)v47 > 15 || v110 > 65535) {
                            sub_14115b7c0(local_128, (uint32_t)v47, (uint32_t)v115, (int64_t)v110, local_190, v111);
                            local_1a8 = local_118;
                        } else {
                            v116 = (void *)local_1a8;
                            v117 = (void *)local_108;
                            *(uint64_u *)v116 = *(uint64_u *)v111;
                            v118 = v116 + v115;
                            local_1a8 = (uint64_t)v118;
                            local_118 = (uint64_t)v118;
                            if (v117 != NULL) {
                                *(uint64_u *)v117 = v_sub8x16((uint128_t)*(uint64_u *)v111, (uint128_t)*(uint64_u *)(v111 - local_190));
                                local_108 = (uint64_t)v117 + v115;
                            }
                            v119 = v110 == 0;
                            v120 = *(ptr_u *)local_f8;
                            *(uint64_u *)local_f8 = *(uint64_u *)local_f8 + 1;
                            *(uint8_t *)v120 = (((uint8_t)v47 << 3) + (uint8_t)v115) | (uint8_t)(v119 ? (uint32_t)128 : 0);
                            if (!v119) {
                                v121 = (void *)local_e8;
                                local_e8 = local_e8 + 2;
                                *(uint16_u *)v121 = v110;
                            }
                        }
                    } else {
                        sub_141150e60(local_128, (uint32_t)v47, (uint32_t)v115, (int64_t)v110, local_190, v111);
                        local_1a8 = local_118;
                    }
                    v23 = (void *)v23 + (int32_t)v47;
                    local_178 = (uint64_t)v23;
                    if ((uint64_t)v23 >= v72) break;
                    v122 = (struct s_1411479e0_34 *)v5->f0x40_64;
                    if ((uint64_t)v122 >= (uint64_t)v23) goto continue_b118;
                    for (;;) {
                        v123 = (uint32_t)(uint64_t)v122 - v5->f0x38_32;
                        v124 = (v122->f0x0_64 * 0xb7a5646300000000) >> ((uint8_t)(64 - v5->f0x54_32) & 0x3f) << 1;
                        *(uint16_u *)(v5->f0x28_64 + ((v123 & (uint64_t)v5->f0x50_32) << 1)) = *(uint16_u *)(v5->f0x8_64 + v124);
                        *(uint16_u *)(v5->f0x8_64 + v124) = v123;
                        v5->f0x40_64 = (uint64_t)&v122->f0x1_32;
                        if ((uint64_t)&v122->f0x1_32 < (uint64_t)v23) {
                            v122 = (void *)v122 + 1;
                        } else {
                            break;
                        }
                    }
                continue_b118:
                    v21 = local_198;
                    v27 = (void *)local_130;
                    local_140 = (uint64_t)v23;
                    v28 = v23;
                }
                v16 = local_9c;
                v17 = local_98;
                v10 = local_1a8;
                v25 = local_b4;
                v12 = local_8c;
                v13 = local_a8;
                v11 = local_88;
            }
        L_b121:
            v125 = v16 - (uint64_t)v23 + v17;
            if ((int64_t)v125 >= 1) {
                memcpy(v10, v23, v125) /* likely */;
                v126 = (void *)local_108;
                v127 = local_1a8 + v125;
                local_1a8 = v127;
                local_118 = v127;
                if (v126 == NULL) {
                    v10 = local_1a8;
                } else {
                    v128 = (int32_t)local_1a0;
                    if ((int64_t)v125 < 16) {
                        v129 = v126;
                        v130 = v125;
                    } else {
                        v131 = v125 & 0xfffffffffffffff0;
                        v132 = v23;
                        v129 = v126;
                        v133 = v125 >> 4;
                        do {
                            v134 = (void *)v132 + 16;
                            *(uint128_u *)v129 = v_sub8x16(*(uint128_u *)v132, *(uint128_u *)(v129 + (-v128 - (uint64_t)v126 + (uint64_t)v23)));
                            v129 = v129 + 16;
                            v132 = v134;
                            v133 = v133 - 1;
                        } while (v133 != 0);
                        if (v125 == v131) {
                            local_108 = (uint64_t)v126 + v125;
                            v10 = local_1a8;
                            goto L_b131;
                        }
                        v23 = v134;
                        v130 = v125 - v131;
                    }
                    v135 = v23;
                    do {
                        *(uint8_t *)(v129 - (uint64_t)v23 + (uint64_t)v135) = v135->f0x0_8 - *(uint8_t *)((void *)v135 - v128);
                        v135 = (void *)v135 + 1;
                        v130 = v130 - 1;
                    } while (v130 != 0);
                    local_108 = (uint64_t)v126 + v125;
                    v10 = local_1a8;
                }
            }
        L_b131:
            v136 = local_180;
            v15 = local_170;
            if (v136 == 0) break;
            v137 = v136 + 1;
            local_7c = v25;
            local_180 = v137;
            if (v137 >= 2) goto break_b134;
            v14 = v137;
        }
        local_80 = v25;
        v14 = v136 + 1;
    }
break_b134:
    sub_14115aa80(local_40, local_48, 0, local_50, local_58, local_60, local_68, local_128, a8);
    return;
}
