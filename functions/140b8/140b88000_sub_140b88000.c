/* sub_140b88000 @ 0x140b88000
 * 3338 bytes, 150 blocks, 789 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b88044 sub_14043c8f0
 *   0x140b880f9 sub_1406c1300
 *   0x140b88427 sub_140b87ec0
 *   0x140b88440 (indirect)
 *   0x140b88698 sub_140b87ec0
 *   0x140b886b9 (indirect)
 *   0x140b88912 sub_140b87ec0
 *   0x140b8892c (indirect)
 *   0x140b88b73 sub_140b87ec0
 *   0x140b88b94 (indirect)
 * structure: 69 ifs, 0 switches, 8 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5df70 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b88000(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x268_64, f0x330_32, f0x334_32, f0x338_32, f0x33c_32 */

struct s_140b88000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b88000_33 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[12];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[432];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[192];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88000_32) == 832, "");

struct s_140b88000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b88000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88000_33) == 136, "");

struct s_140b88000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[192];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88000_34) == 824, "");

struct s_140b88000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[192];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88000_35) == 824, "");

struct s_140b88000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88000_36) == 144, "");

struct s_140b88000_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88000_37) == 1228, "");

// 0x140b88000 sub_140b88000 (3338 bytes)
// likely: that there is no result (heuristic)
void sub_140b88000(struct class_141d5df70 *this)
{
    uint32_t v1, v2, v3, v5, v23, v26, v29, v32, v37, v38, v39, v44, v46, v47, v49, v52, v57, v60, v63,
        v67, v71, v72, v73, v78, v81, v83, v85, v95, v99, v100, v109, v110, v119, v131, v134, v135, v137,
        v144, v145, v147, v153, v155, v156, v158, v160, v162, v164, v172;
    struct s_140b88000_32 *v4;
    int32_t v6, v7, v21, v22, v24, v25, v27, v28, v31, v33, v34, v35, v40, v41, v42, v50, v51, v55, v56,
        v58, v59, v61, v62, v66, v68, v69, v74, v75, v76, v77, v86, v87, v93, v94, v96, v97, v98, v101,
        v102, v104, v105, v106, v107, v111, v112, v115, v123, v124, v129, v130, v132, v133, v136, v139,
        v141, v142, v146, v148, v150, v151, v161, v168, v170, v171, v173;
    bool v8, v36, v43, v70, v108, v113, v143, v152, v174;
    uint64_t v9, v30, v65, v82, v90, v91, v103, v114, v117, v120, v122, v140, v157, v169;
    struct s_140b88000_33 *v10;
    float v11, v12, v13, v14, v15, v16, v17, v19, v20, v53, v54, v92, v126, v128;
    uint128_t v18, v127;
    void *v45, *v79, *v80, *v89, *v116, *v118, *v149, *v154, *v166;
    uint16_t v48, v84, v121, v159;
    struct s_140b88000_34 *v64;
    int64_t v88, v125, v163;
    struct s_140b88000_35 *v138;
    struct s_140b88000_36 *v165;
    struct s_140b88000_37 *v167;
    uint32_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a4[8];
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_a8 = 0xffffffff;
    local_90 = (uint64_t)&shadow_1;
    *(uint64_u *)local_a4 = 0;
    local_9c = 0;
    local_98 = 0;
    local_88 = (uint64_t)&shadow_1;
    sub_14043c8f0(&local_a8);
    v1 = *(uint32_u *)&local_a4[4];
    shadow_3 = v1;
    if (v1 != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1423c1738;
    v3 = *(uint32_u *)local_a4;
    v4 = (struct s_140b88000_32 *)local_98;
    v5 = local_a8;
    local_b0 = (uint64_t)v4;
    shadow_2 = v3;
    shadow_1 = v5;
    v6 = v3;
    v7 = v5;
    do {
        v8 = v4 == NULL;
        if (!v8) {
            v9 = sub_1406c1300();
            if (v9 != 0) {
                v10 = (struct s_140b88000_33 *)v4->f0x50_64;
                if (v10 == NULL) goto L_b130;
                while ((uint64_t)v10 != v9) {
                    v10 = (struct s_140b88000_33 *)v10->f0x80_64;
                    if (v10 == NULL) goto L_b130;
                }
            }
            if (!v8 && (void *)v4 != this) {
                if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v4->f0x98_f32 - this->f0x98_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v11 = this->f0xa8_f32;
                    v12 = v4->f0xa8_f32;
                    v13 = v4->f0xac_f32;
                    v14 = v11 * this->f0xb0_f32;
                    v15 = v12 * v4->f0xb0_f32 - v14;
                    v16 = v13 * v12 - v11 * this->f0xac_f32;
                    v17 = v12 * v4->f0xb4_f32 - v11 * this->f0xb4_f32;
                    if (1e-8f > v15 * v15 + v16 * v16 + v17 * v17) {
                        v18 = v_sitof32x4((uint128_t)v4->f0x338_32);
                        local_b8 = (uint64_t)v4;
                        if (1e-8f > as_f32(as_u32(as_f32((uint32_t)v18) * v12 * v13 + v4->f0x90_f32 - this->f0x90_f32) & 0x7fffffff)) {
                            v19 = v4->f0x94_f32 - this->f0x94_f32;
                            local_b8 = (uint64_t)v4;
                            v20 = v19 / v14;
                            v21 = (int32_t)f32_to_i32_nearest(v20 + v20 + 0.5f) >> 1;
                            local_cc = v21;
                            v22 = -v21;
                            if ((v22 < 0 ? v21 : v22) <= (int32_t)v4->f0x33c_32) {
                                local_b8 = (uint64_t)v4;
                                if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v20 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v21))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v23 = this->f0x334_32;
                                    v24 = v23 - 1;
                                    if (v21 > -1) {
                                        v25 = v21 < v24 ? v21 : v24;
                                    } else {
                                        v25 = 0;
                                    }
                                    v26 = v21 + v4->f0x334_32;
                                    local_d4 = v25;
                                    v27 = v26 - 1;
                                    if (v27 > -1) {
                                        v28 = (v27 < v24 ? v26 : v23) - 1;
                                    } else {
                                        v28 = 0;
                                    }
                                    local_d8 = v28;
                                    local_d0 = 0;
                                    local_b8 = (uint64_t)v4;
                                    if (v25 <= v28) {
                                        v29 = local_cc;
                                        local_b8 = (uint64_t)v4;
                                        v30 = v23;
                                        v31 = v25;
                                        do {
                                            v32 = this->f0x330_32;
                                            v33 = v30 - 1;
                                            v34 = v32 - 1;
                                            v35 = v34 > 0 ? 0 : v34;
                                            v36 = v31 > -1;
                                            if (v36) {
                                                v37 = v31 < v33 ? v31 : v33;
                                            } else {
                                                v37 = 0;
                                            }
                                            v38 = v4->f0x330_32;
                                            local_c8 = this->f0x268_64;
                                            v39 = v4->f0x334_32;
                                            v40 = v38 - 1;
                                            local_c0 = (int32_t)(v37 * v32 + v35);
                                            v41 = v39 - 1;
                                            v42 = v31 - v29;
                                            local_cc = v40 > -1 ? v40 : 0;
                                            v43 = v42 > -1;
                                            if (v43) {
                                                v44 = v42 < v41 ? v42 : v41;
                                            } else {
                                                v44 = 0;
                                            }
                                            v45 = (void *)v4->f0x268_64;
                                            if (*(uint16_u *)(local_c8 + (local_c0 << 1)) == *(uint16_u *)(v45 + ((int64_t)(int32_t)(v38 * v44 + local_cc) << 1))) {
                                                v46 = local_d0;
                                            } else {
                                                if (v43) {
                                                    v47 = v42 < v41 ? v42 : v41;
                                                } else {
                                                    v47 = 0;
                                                }
                                                v48 = *(uint16_u *)(v45 + ((int64_t)(int32_t)((v40 < 0 ? 0 : v40) + v38 * v47) << 1));
                                                if (v36) {
                                                    v49 = v31 < v33 ? v31 : v33;
                                                } else {
                                                    v49 = 0;
                                                }
                                                *(uint16_u *)(local_c8 + ((int64_t)(int32_t)(v35 + v49 * this->f0x330_32) << 1)) = v48;
                                                v30 = this->f0x334_32;
                                                local_d0 = 1;
                                                v46 = 1;
                                            }
                                            v50 = local_d8;
                                            v51 = v31 + 1;
                                            v31 = v51;
                                        } while (v31 <= v50);
                                        v7 = shadow_1;
                                        v6 = shadow_2;
                                        if (v46 != 0) {
                                            v52 = v50 - 1;
                                            sub_140b87ec0(this, 0, local_d4, 0, v52);
                                            this->vt->vf215(this, 0, local_d4, 0, v52) /* likely */;
                                        }
                                    }
                                }
                            }
                        }
                        v53 = this->f0xa8_f32;
                        if (1e-8f > as_f32(as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x338_32)) * v53 * this->f0xac_f32 + this->f0x90_f32 - v4->f0x90_f32) & 0x7fffffff)) {
                            v54 = (v4->f0x94_f32 - this->f0x94_f32) / (v53 * this->f0xb0_f32);
                            v55 = (int32_t)f32_to_i32_nearest(v54 + v54 + 0.5f) >> 1;
                            local_cc = v55;
                            v56 = -v55;
                            if ((v56 < 0 ? v55 : v56) <= (int32_t)v4->f0x33c_32) {
                                if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v54 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v55))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v57 = this->f0x334_32;
                                    v58 = v57 - 1;
                                    if (v55 > -1) {
                                        v59 = v55 < v58 ? v55 : v58;
                                    } else {
                                        v59 = 0;
                                    }
                                    v60 = v55 + v4->f0x334_32;
                                    local_d0 = v59;
                                    v61 = v60 - 1;
                                    if (v61 > -1) {
                                        v62 = (v61 < v58 ? v60 : v57) - 1;
                                    } else {
                                        v62 = 0;
                                    }
                                    local_d8 = v62;
                                    local_d4 = 0;
                                    if (v59 <= v62) {
                                        v63 = local_cc;
                                        v64 = (struct s_140b88000_34 *)local_b8;
                                        v65 = v57;
                                        v66 = v59;
                                        do {
                                            v67 = this->f0x330_32;
                                            v68 = v65 - 1;
                                            v69 = v67 - 1;
                                            v70 = v66 > -1;
                                            if (v70) {
                                                v71 = v66 < v68 ? v66 : v68;
                                            } else {
                                                v71 = 0;
                                            }
                                            local_c8 = this->f0x268_64;
                                            v72 = v64->f0x334_32;
                                            v73 = v64->f0x330_32;
                                            local_c0 = (int32_t)(v71 * v67 + (v69 > -1 ? v69 : 0));
                                            v74 = v73 - 1;
                                            v75 = v74 > 0 ? 0 : v74;
                                            v76 = v72 - 1;
                                            v77 = v66 - v63;
                                            if (v77 < 0) {
                                                v78 = 0;
                                            } else {
                                                v78 = v77 < v76 ? v77 : v76;
                                            }
                                            v79 = (void *)v64->f0x268_64;
                                            v80 = (void *)local_c8;
                                            if (*(uint16_u *)(v80 + (local_c0 << 1)) == *(uint16_u *)(v79 + ((int64_t)(int32_t)(v78 * v73 + v75) << 1))) {
                                                v81 = local_d4;
                                                v82 = v67;
                                            } else {
                                                if (v77 > -1) {
                                                    v83 = v77 < v76 ? v77 : v76;
                                                } else {
                                                    v83 = 0;
                                                }
                                                v84 = *(uint16_u *)(v79 + ((int64_t)(int32_t)(v75 + v83 * v64->f0x330_32) << 1));
                                                if (v70) {
                                                    v85 = v66 < v68 ? v66 : v68;
                                                } else {
                                                    v85 = 0;
                                                }
                                                *(uint16_u *)(v80 + ((int64_t)(int32_t)((v69 < 0 ? 0 : v69) + v85 * v67) << 1)) = v84;
                                                v82 = this->f0x330_32;
                                                v65 = this->f0x334_32;
                                                local_d4 = 1;
                                                v81 = 1;
                                            }
                                            v86 = local_d8;
                                            v87 = v66 + 1;
                                            v66 = v87;
                                        } while (v66 <= v86);
                                        v7 = shadow_1;
                                        v4 = (struct s_140b88000_32 *)local_b0;
                                        v6 = shadow_2;
                                        if (v81 != 0) {
                                            v88 = (uint32_t)(v82 - 1);
                                            sub_140b87ec0(this, v88, local_d0, v88, v86);
                                            v89 = (void *)(uint64_t)this->vt;
                                            v90 = this->f0x330_32 - 1;
                                            v91 = local_d0;
                                            local_e8 = v86;
                                            ((struct class_141d5df70_vtbl *)v89)->vf215(this, v90, v91) /* likely */;
                                        }
                                    }
                                }
                            }
                        }
                        if (1e-8f > as_f32(as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0x33c_32)) * v4->f0xa8_f32 * v4->f0xb0_f32 + v4->f0x94_f32 - this->f0x94_f32) & 0x7fffffff)) {
                            v92 = (v4->f0x90_f32 - this->f0x90_f32) / (this->f0xac_f32 * this->f0xa8_f32);
                            v93 = (int32_t)f32_to_i32_nearest(v92 + v92 + 0.5f) >> 1;
                            v94 = -v93;
                            if ((v94 < 0 ? v93 : v94) <= (int32_t)v4->f0x338_32) {
                                if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v92 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v93))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v95 = this->f0x330_32;
                                    v96 = v95 - 1;
                                    if (v93 > -1) {
                                        v97 = v93 < v96 ? v93 : v96;
                                        local_d0 = v97;
                                        v98 = v97;
                                    } else {
                                        local_d0 = 0;
                                        v98 = 0;
                                    }
                                    v99 = v4->f0x330_32;
                                    v100 = v99 + v93;
                                    v101 = v100 - 1;
                                    if (v101 > -1) {
                                        v102 = (v101 < v96 ? v100 : v95) - 1;
                                    } else {
                                        v102 = 0;
                                    }
                                    local_d8 = v102;
                                    local_d4 = 0;
                                    if (v98 <= v102) {
                                        v103 = v99;
                                        v104 = v98;
                                        do {
                                            v105 = v103 - 1;
                                            v106 = v4->f0x334_32 - 1;
                                            v107 = v104 - v93;
                                            v108 = v107 > -1;
                                            if (v108) {
                                                v109 = v107 < v105 ? v107 : v105;
                                            } else {
                                                v109 = 0;
                                            }
                                            v110 = this->f0x330_32;
                                            v111 = v106 < 0 ? 0 : v106;
                                            v112 = v110 - 1;
                                            local_c0 = (int32_t)(v111 * (uint32_t)v103 + v109);
                                            v113 = v104 > -1;
                                            if (v113) {
                                                v114 = (uint32_t)(v104 < v112 ? v104 : v112);
                                            } else {
                                                v114 = 0;
                                            }
                                            v115 = this->f0x334_32 - 1;
                                            local_c8 = this->f0x268_64;
                                            v116 = (void *)local_c8;
                                            v117 = (v115 > 0 ? 0 : v115) * v110;
                                            v118 = (void *)v4->f0x268_64;
                                            if (*(uint16_u *)(v116 + ((int64_t)(int32_t)(v114 + v117) << 1)) == *(uint16_u *)(v118 + (local_c0 << 1))) {
                                                v119 = local_d4;
                                            } else {
                                                if (v108) {
                                                    v120 = (uint32_t)(v107 < v105 ? v107 : v105);
                                                } else {
                                                    v120 = 0;
                                                }
                                                v121 = *(uint16_u *)(v118 + ((int64_t)(int32_t)(v120 + v111 * v4->f0x330_32) << 1));
                                                if (v113) {
                                                    v122 = (uint32_t)(v104 < v112 ? v104 : v112);
                                                } else {
                                                    v122 = 0;
                                                }
                                                local_d4 = 1;
                                                *(uint16_u *)(v116 + ((int64_t)(int32_t)(v122 + v117) << 1)) = v121;
                                                v103 = v4->f0x330_32;
                                                v119 = 1;
                                            }
                                            v123 = local_d8;
                                            v124 = v104 + 1;
                                            v104 = v124;
                                        } while (v104 <= v123);
                                        v7 = shadow_1;
                                        v6 = shadow_2;
                                        if (v119 != 0) {
                                            v125 = (uint32_t)(v123 - 1);
                                            sub_140b87ec0(this, local_d0, 0, v125, 0);
                                            this->vt->vf215(this, local_d0, 0, v125, 0) /* likely */;
                                        }
                                    }
                                }
                            }
                        }
                        v126 = this->f0xa8_f32;
                        v127 = v_sitof32x4((uint128_t)this->f0x33c_32);
                        if (1e-8f > as_f32((uint32_t)(insert128(v127, as_u32(as_f32((uint32_t)v127) * v126 * this->f0xb0_f32 + this->f0x94_f32 - v4->f0x94_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            v128 = (v4->f0x90_f32 - this->f0x90_f32) / (v126 * this->f0xac_f32);
                            v129 = (int32_t)f32_to_i32_nearest(v128 + v128 + 0.5f) >> 1;
                            v130 = -v129;
                            if ((v130 < 0 ? v129 : v130) <= (int32_t)v4->f0x338_32) {
                                if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v128 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v129))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v131 = this->f0x330_32;
                                    v132 = v131 - 1;
                                    if (v129 > -1) {
                                        v133 = v129 < v132 ? v129 : v132;
                                    } else {
                                        v133 = 0;
                                    }
                                    v134 = v4->f0x330_32;
                                    local_d8 = v133;
                                    v135 = v134 + v129;
                                    v136 = v135 - 1;
                                    if (v136 > -1) {
                                        v137 = (v136 < v132 ? v135 : v131) - 1;
                                    } else {
                                        v137 = 0;
                                    }
                                    local_d4 = 0;
                                    if (v133 <= (int32_t)v137) {
                                        v138 = (struct s_140b88000_35 *)local_b8;
                                        v139 = v133;
                                        v140 = v134;
                                        do {
                                            v141 = v140 - 1;
                                            v142 = v139 - v129;
                                            v143 = v142 > -1;
                                            if (v143) {
                                                v144 = v142 < v141 ? v142 : v141;
                                            } else {
                                                v144 = 0;
                                            }
                                            v145 = this->f0x334_32;
                                            v146 = v138->f0x334_32 - 1;
                                            v147 = this->f0x330_32;
                                            v148 = v146 > 0 ? 0 : v146;
                                            v149 = (void *)v138->f0x268_64;
                                            v150 = v145 - 1;
                                            v151 = v147 - 1;
                                            local_c0 = (int32_t)((uint32_t)v140 * v148 + v144);
                                            v152 = v139 > -1;
                                            if (v152) {
                                                v153 = v139 < v151 ? v139 : v151;
                                            } else {
                                                v153 = 0;
                                            }
                                            v154 = (void *)this->f0x268_64;
                                            v155 = (v150 < 0 ? 0 : v150) * v147;
                                            if (*(uint16_u *)(v154 + ((int64_t)(int32_t)(v155 + v153) << 1)) == *(uint16_u *)(v149 + (local_c0 << 1))) {
                                                v156 = local_d4;
                                                v157 = v145;
                                            } else {
                                                if (v143) {
                                                    v158 = v142 < v141 ? v142 : v141;
                                                } else {
                                                    v158 = 0;
                                                }
                                                v159 = *(uint16_u *)(v149 + ((int64_t)(int32_t)(v158 + v148 * v138->f0x330_32) << 1));
                                                if (v152) {
                                                    v160 = v139 < v151 ? v139 : v151;
                                                } else {
                                                    v160 = 0;
                                                }
                                                *(uint16_u *)(v154 + ((int64_t)(int32_t)(v160 + v155) << 1)) = v159;
                                                v140 = v138->f0x330_32;
                                                v157 = this->f0x334_32;
                                                local_d4 = 1;
                                                v156 = 1;
                                            }
                                            v161 = v139 + 1;
                                            v139 = v161;
                                        } while (v139 <= (int32_t)v137);
                                        v7 = shadow_1;
                                        v6 = shadow_2;
                                        if (v156 != 0) {
                                            v162 = v157 - 1;
                                            v163 = v137;
                                            sub_140b87ec0(this, local_d8, v162, v163, v162);
                                            v164 = this->f0x334_32 - 1;
                                            this->vt->vf215(this, local_d8, v164, v163, v164) /* likely */;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b130:
            v2 = *(uint32_u *)&g_1423c1738;
        }
        v165 = *(ptr_u *)&g_1424ffc98;
        local_b0 = 0;
        shadow_1 = v7;
        v166 = (void *)v165->f0x78_64;
        v167 = *(ptr_u *)(v166 + ((int64_t)v6 << 3));
        v168 = v167->f0x68_32;
        if (shadow_3 != 0) break;
        v169 = v7;
        for (;;) {
            for (;;) {
                if (v167->f0x4c8_32 == 0 || v2 != 0) {
                    v170 = v7 + 1;
                    v169 = v169 + 1;
                    shadow_1 = v170;
                    if (v170 < v168) {
                        v7 = v170;
                        goto L_b141;
                    }
                    v7 = v170;
                }
                v171 = v6 + 1;
                shadow_2 = v171;
                if (v171 >= (int32_t)v165->f0x80_32) {
                    shadow_1 = 0;
                    shadow_3 = 1;
                    shadow_2 = 0;
                    v172 = 1;
                    v4 = NULL;
                    v6 = 0;
                    v7 = 0;
                    goto break_b145;
                }
                v167 = *(ptr_u *)(v166 + ((int64_t)v171 << 3));
                v173 = v167->f0x68_32;
                if (v167->f0x4c8_32 != 0 && v2 == 0) {
                    v168 = v173;
                    v6 = v171;
                    break;
                }
                v174 = (uint64_t)v167 != v165->f0x88_64;
                shadow_1 = v174;
                if (v174 >= v173) {
                    v7 = v174;
                    v169 = v174;
                    v168 = v173;
                    v6 = v171;
                    break;
                }
                v169 = v174;
                v7 = v174;
                v168 = v173;
                v6 = v171;
            L_b141:
                v4 = *(ptr_u *)(v167->f0x60_64 + (v169 << 3));
                local_b0 = (uint64_t)v4;
                if (v4 != NULL) {
                    v172 = shadow_3;
                    goto break_b145;
                }
                local_b0 = 0;
            }
        }
    break_b145:;
    } while (v172 == 0);
    return;
}
