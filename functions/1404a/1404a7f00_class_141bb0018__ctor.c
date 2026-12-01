/* class_141bb0018::class_141bb0018 @ 0x1404a7f00
 * name: class_141bb0018::class_141bb0018 (vtable); C name class_141bb0018__ctor
 * 3438 bytes, 131 blocks, 735 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a7f88 class_141be4af0::class_141be4af0
 *   0x1404a8022 sub_1404a4aa0
 *   0x1404a804d sub_1404b17d0
 *   0x1404a81f9 sub_1402d7bd0
 *   0x1404a821e sub_140324c10
 *   0x1404a82bc sub_1404ad5f0
 *   0x1404a834a sub_1404b1f40
 *   0x1404a835b sub_14094d1d0
 *   0x1404a83c6 sub_1404b6060
 *   0x1404a8469 sub_1402d7bd0
 *   0x1404a848e sub_140324c10
 *   0x1404a84f5 sub_1402d7bd0
 *   0x1404a851a sub_140324c10
 *   0x1404a8578 sub_1402d7bd0
 *   0x1404a859d sub_140324c10
 *   0x1404a85fc sub_1402d7bd0
 *   0x1404a8621 sub_140324c10
 *   0x1404a8681 sub_1402d7bd0
 *   0x1404a86a6 sub_140324c10
 *   0x1404a870b sub_1402d7bd0
 *   0x1404a8730 sub_140324c10
 *   0x1404a878e sub_1402d7bd0
 *   0x1404a87b3 sub_140324c10
 *   0x1404a8812 sub_1402d7bd0
 *   0x1404a8837 sub_140324c10
 *   0x1404a88f4 sub_1404b6060
 *   0x1404a8912 sub_1404b1f40
 *   0x1404a8a49 sub_1402d7bd0
 *   0x1404a8a6e sub_140324c10
 *   0x1404a8b48 sub_1402d7bd0
 *   0x1404a8b6d sub_140324c10
 *   0x1404a8c16 __security_check_cookie
 * structure: 65 ifs, 0 switches, 8 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141bb0018 g_141bb0018 stored
 *   0x1424ffc98 g_1424ffc98 read 8
 * constructor candidate of class_141bb0018 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141bb0018__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bac5f0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct class_141bb0018; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_32, f0x130_64, f0x134_32, f0x138_64, f0x140_64 */

struct s_1404a4aa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404a7f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[3];
    uint32_t f0x2bc_32;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7f00_32) == 712, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404a7f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7f00_33) == 1164, "");

struct s_1404a7f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[144];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7f00_34) == 276, "");

// 0x1404a7f00 class_141bb0018__ctor (3438 bytes)
// likely: the result (heuristic)
struct class_141bb0018 *class_141bb0018__ctor(struct class_141bb0018 *this, struct class_141bac5f0 *a2)
{
    struct s_1404a7f00_32 *v1;
    float v2, v3, v4, v5, v6, v7, v13, v16, v17, v18, v19, v23, v26, v28, v30, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v79, v82, v83, v85, v92, v93,
        v94, v95;
    uint32_t v8, v11, v21, v24, v27, v29, v31, v43, v44, v48, v52, v54, v74, v75, v76, v86, v102, v109,
        v134;
    int32_t v9, v15, v20, v22, v33, v34, v35, v36, v39, v40, v41, v42, v45, v46, v50, v53, v87, v88, v89,
        v96, v97, v98, v99, v103, v104, v105, v106, v110, v111, v112, v113, v116, v117, v118, v119, v122,
        v123, v124, v125, v128, v129, v130, v131, v135, v136, v137, v138, v141, v142, v143, v144, v147,
        v148, v149, v150, v153, v154, v155;
    bool v10;
    uint128_t v12, v25;
    uint64_t v14, v32, v37, v38, v77, v78, v80, v81, v84, v90, v91, v100, v101, v107, v108, v114, v115,
        v120, v121, v126, v127, v132, v133, v139, v140, v145, v146, v151, v152;
    struct s_1404a7f00_33 *v47;
    void *v49;
    struct s_1404a7f00_34 *v51;
    uint8_t v65;
    uint8_t local_1d8[4];
    uint32_t local_1d4;
    uint8_t local_1d0[4];
    uint8_t local_1cc[4];
    uint32_t local_1c8;
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_150;
    uint32_t local_140;
    uint32_t local_130;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[24];
    uint8_t local_f8[24];

    local_118 = (uint64_t)this;
    *(uint64_u *)local_1c0 = 0;
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, *(uint64_u *)local_1c0);
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->vt = (void *)&g_141bb0018;
    v1 = (struct s_1404a7f00_32 *)sub_1404a4aa0(a2->f0x90_64);
    local_180 = (uint64_t)v1;
    if (v1 == NULL) {
        return this;
    }
    if (v1->f0x2b8_8 == 0) {
        sub_1404b17d0(v1, &local_1a0);
        *(uint16_u *)&local_1d8[1] = 0x2828;
        *(uint8_t *)local_1d8 = 40;
        *(uint8_t *)&local_1d8[3] = 255;
        v2 = as_f32(local_18c);
        v3 = as_f32(local_190);
        v4 = as_f32(local_194);
        v5 = as_f32(local_198);
        v6 = as_f32(local_19c);
        v7 = as_f32(local_1a0);
        v8 = *(uint32_u *)local_1d8;
        v9 = 0;
        do {
            v10 = v9 == 0;
            v11 = *(uint32_u *)((void *)v1 + (v10 ? (uint64_t)704 : 700));
            v12 = v_sitof32x4((uint128_t)v11);
            if (v10) {
                v13 = (v3 - v6) / as_f32((uint32_t)v12);
                v14 = v1->f0x2c4_32;
                v15 = v11 + 1;
                v16 = v13;
                v17 = v2;
                v18 = v5;
            } else {
                v13 = (v4 - v7) / as_f32((uint32_t)v12);
                v15 = v11 + 1;
                v14 = *(uint32_u *)((void *)v1 + (v9 == 2 ? (uint64_t)704 : 708));
                if (v9 != 2) {
                    v16 = v13;
                    v17 = v2;
                    v18 = v5;
                } else {
                    v17 = v3;
                    v18 = v6;
                    v16 = v13;
                }
            }
            v19 = (v17 - v18) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14));
            local_1c8 = as_u32(v19);
            v20 = v14 + 1;
            local_1d4 = v20;
            if (v20 < 1) goto continue_b33;
            v21 = 0;
            v22 = v20;
            do {
                if (v15 < 1) goto continue_b31;
                v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)v21)) * v19;
                v24 = 0;
                do {
                    v25 = v_sitof32x4((uint128_t)v24);
                    if (v10) {
                        v26 = as_f32((uint32_t)v25) * v16 + v6;
                        v27 = as_u32(v26);
                    } else {
                        v26 = as_f32((uint32_t)v25) * v13 + v7;
                        v27 = as_u32(v26);
                        if (v9 == 2) {
                            v28 = v6 + v23;
                            v29 = as_u32(v28);
                            goto L_b17;
                        }
                    }
                    v28 = v5 + v23;
                    if (v10) {
                        *(uint32_u *)&local_1b0[4] = v27;
                        v29 = as_u32(v28);
                        goto L_b99;
                    }
                    v29 = as_u32(v28);
                L_b17:
                    *(float_u *)local_1b0 = v26;
                    if (v9 == 2) {
                        *(float_u *)&local_1b0[4] = v28;
                        v30 = v5;
                        goto L_b20;
                    }
                L_b99:
                    if (v9 == 0) {
                        *(float_u *)local_1b0 = v7;
                        *(uint32_u *)&local_1c0[4] = v27;
                        v30 = as_f32(v29);
                        goto L_b101;
                    }
                    if (v9 != 1) {
                        v30 = v5;
                    } else {
                        *(float_u *)&local_1b0[4] = v6;
                        v30 = as_f32(v29);
                    }
                L_b20:
                    *(float_u *)local_1c0 = v26;
                    if (v9 == 2) {
                        *(float_u *)&local_1c0[4] = v28;
                        v31 = as_u32(v2);
                        v32 = (uint64_t)&local_1b8;
                        goto L_b23;
                    }
                L_b101:
                    local_1b8 = v29;
                    if (v9 != 0) {
                        if (v9 != 1) {
                            v31 = as_u32(v2);
                            v32 = (uint64_t)&local_1b8;
                        } else {
                            v31 = as_u32(v3);
                            v32 = (uint64_t)&local_1c0[4];
                        }
                    } else {
                        v31 = as_u32(v4);
                        v32 = (uint64_t)local_1c0;
                    }
                L_b23:
                    *(uint32_u *)v32 = v31;
                    v33 = this->f0x130_32;
                    v34 = v33 + 1;
                    this->f0x130_32 = v34;
                    v35 = this->f0x134_32;
                    if (v34 > v35) {
                        v36 = (uint32_t)sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 28);
                        this->f0x134_32 = v36;
                        v37 = this->f0x128_64;
                        if (v37 != 0 || v36 >= 1) {
                            this->f0x128_64 = sub_140324c10(v37, (uint32_t)(v36 * 28), 8) /* likely */;
                        }
                    }
                    v38 = (int64_t)v33 * 28 + this->f0x128_64;
                    if (v38 != 0) {
                        *(uint64_u *)v38 = *(uint64_u *)local_1b0;
                        *(float_u *)(v38 + 8) = v30;
                        *(uint64_u *)(v38 + 12) = *(uint64_u *)local_1c0;
                        *(uint32_u *)(v38 + 20) = local_1b8;
                        *(uint32_u *)(v38 + 24) = v8;
                    }
                    v39 = v24 + 1;
                    v24 = v39;
                } while ((int32_t)v24 < v15);
                v22 = local_1d4;
                v19 = as_f32(local_1c8);
            continue_b31:
                v40 = v21 + 1;
                v21 = v40;
            } while ((int32_t)v21 < v22);
            v1 = (struct s_1404a7f00_32 *)local_180;
        continue_b33:
            v41 = v9 + 1;
            v9 = v41;
        } while (v9 < 3);
    }
    *(uint16_u *)&local_1d0[1] = 0x7f7f;
    *(uint8_t *)local_1d0 = 127;
    *(uint8_t *)&local_1d0[3] = 255;
    *(uint16_u *)&local_1cc[1] = 0x28c8;
    *(uint8_t *)local_1cc = 40;
    *(uint8_t *)&local_1cc[3] = 255;
    sub_1404ad5f0(v1, local_110);
    local_1d4 = 0;
    if ((int32_t)v1->f0x2bc_32 < 1) {
        return this;
    }
    v42 = 0;
    v43 = *(uint32_u *)local_1d0;
    v44 = *(uint32_u *)local_1cc;
    do {
        *(uint32_u *)local_1d8 = 0;
        if ((int32_t)v1->f0x2c0_32 < 1) goto continue_b128;
        v45 = 0;
        do {
            local_1c8 = 0;
            if ((int32_t)v1->f0x2c4_32 < 1) goto continue_b127;
            v46 = 0;
            do {
                *(uint32_u *)local_1b0 = v42;
                *(uint32_u *)&local_1b0[4] = v45;
                local_1a8 = v46;
                sub_1404b1f40(v1, &local_1a0, local_1b0);
                v47 = (struct s_1404a7f00_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                if ((int32_t)v47->f0x488_32 >= 1) {
                    v48 = local_1d4;
                    v49 = (void *)v47->f0x480_64;
                    v50 = 0;
                    do {
                        v51 = *(ptr_u *)v49;
                        if (v51 == NULL || v51->f0x100_64 != (uint64_t)v1 || v51->f0x108_32 != v48 || v51->f0x10c_32 != (uint32_t)v45 || v51->f0x110_32 != (uint32_t)v46) goto continue_1404a83af;
                        if (v51->f0x68_64 == 0) break;
                        sub_1404b6060(v1, local_1b0);
                        v52 = 1;
                        goto L_b49;
                    continue_1404a83af:
                        v53 = v50 + 1;
                        v49 = v49 + 8;
                        v50 = v53;
                    } while (v50 < (int32_t)v47->f0x488_32);
                }
                if ((uint32_t)sub_1404b6060(v1, local_1b0) == 0) goto continue_b126;
                v52 = 0;
            L_b49:
                v54 = v52 != 0 ? v44 : v43;
                v55 = as_f32(local_194);
                v56 = (v55 - as_f32(local_1a0)) * 0.5f;
                v57 = as_f32(local_190);
                v58 = (v57 - as_f32(local_19c)) * 0.5f;
                v59 = (v56 + v56) * 0.015f;
                v60 = (v58 + v58) * 0.015f;
                v61 = v59 + as_f32(local_1a0);
                v62 = v60 + as_f32(local_19c);
                v63 = v55 - v59;
                v64 = v57 - v60;
                v65 = v1->f0x2b8_8;
                if (v65 != 0) {
                    if (v65 == 1) {
                        sub_1404b1f40(v1, &local_178, local_1b0);
                        v66 = (as_f32(local_174) + as_f32(local_168)) * 0.5f;
                        v67 = (as_f32(local_178) + as_f32(local_16c)) * 0.5f;
                        v68 = as_f32(local_198);
                        v69 = v68 + 0.0f;
                        v70 = (v68 - v69) * 0.015f + v69;
                        local_130 = as_u32(v70);
                        local_120 = as_u32(v70);
                        v71 = as_f32(local_18c);
                        v72 = v71 + 0.0f;
                        v73 = (v71 - v72) * 0.015f + v72;
                        local_150 = as_u32(v73);
                        local_140 = as_u32(v73);
                        v74 = local_150;
                        v75 = local_140;
                        v76 = 0;
                        v77 = (uint64_t)local_110;
                        do {
                            v78 = v77 + 4;
                            v79 = v66 + *(float_u *)v78;
                            v80 = (uint64_t)local_f8 + (((uint64_t)((int64_t)(int32_t)v76 + 1) % 6) << 3);
                            v81 = v80 - 20;
                            v82 = v66 + *(float_u *)v81;
                            v83 = v67 + *(float_u *)v77;
                            v84 = v80 - 24;
                            v85 = v67 + *(float_u *)v84;
                            v86 = this->f0x130_32;
                            *(uint32_u *)local_1c0 = v86;
                            v87 = v86 + 1;
                            this->f0x130_32 = v87;
                            v88 = this->f0x134_32;
                            if (v87 > v88) {
                                v89 = (uint32_t)sub_1402d7bd0((uint32_t)v87, (uint32_t)v88, 28);
                                this->f0x134_32 = v89;
                                v90 = this->f0x128_64;
                                if (v90 != 0 || v89 >= 1) {
                                    this->f0x128_64 = sub_140324c10(v90, (uint32_t)(v89 * 28), 8) /* likely */;
                                }
                            }
                            v91 = (int64_t)*(int32_u *)local_1c0 * 28 + this->f0x128_64;
                            if (v91 != 0) {
                                *(float_u *)v91 = (v67 - v83) * 0.015f + v83;
                                *(float_u *)((void *)v91 + 4) = (v66 - v79) * 0.015f + v79;
                                *(uint32_u *)(v91 + 8) = local_130;
                                *(float_u *)(v91 + 12) = (v67 - v85) * 0.015f + v85;
                                *(float_u *)((void *)(v91 + 12) + 4) = (v66 - v82) * 0.015f + v82;
                                *(uint32_u *)(v91 + 20) = local_120;
                                *(uint32_u *)(v91 + 24) = v54;
                            }
                            v92 = v66 + *(float_u *)v78;
                            v93 = v66 + *(float_u *)v81;
                            v94 = v67 + *(float_u *)v77;
                            v95 = v67 + *(float_u *)v84;
                            v96 = this->f0x130_32;
                            v97 = v96 + 1;
                            this->f0x130_32 = v97;
                            v98 = this->f0x134_32;
                            if (v97 > v98) {
                                v99 = (uint32_t)sub_1402d7bd0((uint32_t)v97, (uint32_t)v98, 28);
                                this->f0x134_32 = v99;
                                v100 = this->f0x128_64;
                                if (v100 != 0 || v99 >= 1) {
                                    this->f0x128_64 = sub_140324c10(v100, (uint32_t)(v99 * 28), 8) /* likely */;
                                }
                            }
                            v101 = (int64_t)v96 * 28 + this->f0x128_64;
                            if (v101 != 0) {
                                *(float_u *)v101 = (v67 - v94) * 0.015f + v94;
                                *(float_u *)((void *)v101 + 4) = (v66 - v92) * 0.015f + v92;
                                *(uint32_u *)(v101 + 8) = v74;
                                *(float_u *)(v101 + 12) = (v67 - v95) * 0.015f + v95;
                                *(float_u *)((void *)(v101 + 12) + 4) = (v66 - v93) * 0.015f + v93;
                                *(uint32_u *)(v101 + 20) = v75;
                                *(uint32_u *)(v101 + 24) = v54;
                            }
                            v102 = v76 + 1;
                            v76 = v102;
                            v77 = v77 + 8;
                        } while (v76 < 6);
                        v46 = local_1c8;
                        v1 = (struct s_1404a7f00_32 *)local_180;
                        v43 = *(uint32_u *)local_1d0;
                        v44 = *(uint32_u *)local_1cc;
                    }
                } else {
                    v103 = this->f0x130_32;
                    v104 = v103 + 1;
                    this->f0x130_32 = v104;
                    v105 = this->f0x134_32;
                    if (v104 > v105) {
                        v106 = (uint32_t)sub_1402d7bd0((uint32_t)v104, (uint32_t)v105, 28);
                        this->f0x134_32 = v106;
                        v107 = this->f0x128_64;
                        if (v107 != 0 || v106 >= 1) {
                            this->f0x128_64 = sub_140324c10(v107, (uint32_t)(v106 * 28), 8) /* likely */;
                        }
                    }
                    v108 = (int64_t)v103 * 28 + this->f0x128_64;
                    v109 = local_198;
                    if (v108 != 0) {
                        *(float_u *)v108 = v61;
                        *(float_u *)((void *)v108 + 4) = v62;
                        *(uint32_u *)(v108 + 8) = v109;
                        *(float_u *)(v108 + 12) = v61;
                        *(float_u *)((void *)(v108 + 12) + 4) = v64;
                        *(uint32_u *)(v108 + 20) = v109;
                        *(uint32_u *)(v108 + 24) = v54;
                    }
                    v110 = this->f0x130_32;
                    v111 = v110 + 1;
                    this->f0x130_32 = v111;
                    v112 = this->f0x134_32;
                    if (v111 > v112) {
                        v113 = (uint32_t)sub_1402d7bd0((uint32_t)v111, (uint32_t)v112, 28);
                        this->f0x134_32 = v113;
                        v114 = this->f0x128_64;
                        if (v114 != 0 || v113 >= 1) {
                            this->f0x128_64 = sub_140324c10(v114, (uint32_t)(v113 * 28), 8) /* likely */;
                        }
                    }
                    v115 = (int64_t)v110 * 28 + this->f0x128_64;
                    if (v115 != 0) {
                        *(float_u *)v115 = v61;
                        *(float_u *)(v115 + 4) = v64;
                        *(uint32_u *)(v115 + 8) = v109;
                        *(float_u *)(v115 + 12) = v63;
                        *(float_u *)(v115 + 16) = v64;
                        *(uint32_u *)(v115 + 20) = v109;
                        *(uint32_u *)(v115 + 24) = v54;
                    }
                    v116 = this->f0x130_32;
                    v117 = v116 + 1;
                    this->f0x130_32 = v117;
                    v118 = this->f0x134_32;
                    if (v117 > v118) {
                        v119 = (uint32_t)sub_1402d7bd0((uint32_t)v117, (uint32_t)v118, 28);
                        this->f0x134_32 = v119;
                        v120 = this->f0x128_64;
                        if (v120 != 0 || v119 >= 1) {
                            this->f0x128_64 = sub_140324c10(v120, (uint32_t)(v119 * 28), 8) /* likely */;
                        }
                    }
                    v121 = (int64_t)v116 * 28 + this->f0x128_64;
                    if (v121 != 0) {
                        *(float_u *)v121 = v63;
                        *(float_u *)(v121 + 4) = v64;
                        *(uint32_u *)(v121 + 8) = v109;
                        *(float_u *)(v121 + 12) = v63;
                        *(float_u *)(v121 + 16) = v62;
                        *(uint32_u *)(v121 + 20) = v109;
                        *(uint32_u *)(v121 + 24) = v54;
                    }
                    v122 = this->f0x130_32;
                    v123 = v122 + 1;
                    this->f0x130_32 = v123;
                    v124 = this->f0x134_32;
                    if (v123 > v124) {
                        v125 = (uint32_t)sub_1402d7bd0((uint32_t)v123, (uint32_t)v124, 28);
                        this->f0x134_32 = v125;
                        v126 = this->f0x128_64;
                        if (v126 != 0 || v125 >= 1) {
                            this->f0x128_64 = sub_140324c10(v126, (uint32_t)(v125 * 28), 8) /* likely */;
                        }
                    }
                    v127 = (int64_t)v122 * 28 + this->f0x128_64;
                    if (v127 != 0) {
                        *(float_u *)v127 = v63;
                        *(float_u *)(v127 + 4) = v62;
                        *(uint32_u *)(v127 + 8) = v109;
                        *(float_u *)(v127 + 12) = v61;
                        *(float_u *)(v127 + 16) = v62;
                        *(uint32_u *)(v127 + 20) = v109;
                        *(uint32_u *)(v127 + 24) = v54;
                    }
                    v128 = this->f0x130_32;
                    v129 = v128 + 1;
                    this->f0x130_32 = v129;
                    v130 = this->f0x134_32;
                    if (v129 > v130) {
                        v131 = (uint32_t)sub_1402d7bd0((uint32_t)v129, (uint32_t)v130, 28);
                        this->f0x134_32 = v131;
                        v132 = this->f0x128_64;
                        if (v132 != 0 || v131 >= 1) {
                            this->f0x128_64 = sub_140324c10(v132, (uint32_t)(v131 * 28), 8) /* likely */;
                        }
                    }
                    v133 = (int64_t)v128 * 28 + this->f0x128_64;
                    v134 = local_18c;
                    if (v133 != 0) {
                        *(float_u *)v133 = v61;
                        *(float_u *)(v133 + 4) = v62;
                        *(uint32_u *)(v133 + 8) = v134;
                        *(float_u *)(v133 + 12) = v61;
                        *(float_u *)(v133 + 16) = v64;
                        *(uint32_u *)(v133 + 20) = v134;
                        *(uint32_u *)(v133 + 24) = v54;
                    }
                    v135 = this->f0x130_32;
                    v136 = v135 + 1;
                    this->f0x130_32 = v136;
                    v137 = this->f0x134_32;
                    if (v136 > v137) {
                        v138 = (uint32_t)sub_1402d7bd0((uint32_t)v136, (uint32_t)v137, 28);
                        this->f0x134_32 = v138;
                        v139 = this->f0x128_64;
                        if (v139 != 0 || v138 >= 1) {
                            this->f0x128_64 = sub_140324c10(v139, (uint32_t)(v138 * 28), 8) /* likely */;
                        }
                    }
                    v140 = (int64_t)v135 * 28 + this->f0x128_64;
                    if (v140 != 0) {
                        *(float_u *)v140 = v61;
                        *(float_u *)(v140 + 4) = v64;
                        *(uint32_u *)(v140 + 8) = v134;
                        *(float_u *)(v140 + 12) = v63;
                        *(float_u *)(v140 + 16) = v64;
                        *(uint32_u *)(v140 + 20) = v134;
                        *(uint32_u *)(v140 + 24) = v54;
                    }
                    v141 = this->f0x130_32;
                    v142 = v141 + 1;
                    this->f0x130_32 = v142;
                    v143 = this->f0x134_32;
                    if (v142 > v143) {
                        v144 = (uint32_t)sub_1402d7bd0((uint32_t)v142, (uint32_t)v143, 28);
                        this->f0x134_32 = v144;
                        v145 = this->f0x128_64;
                        if (v145 != 0 || v144 >= 1) {
                            this->f0x128_64 = sub_140324c10(v145, (uint32_t)(v144 * 28), 8) /* likely */;
                        }
                    }
                    v146 = (int64_t)v141 * 28 + this->f0x128_64;
                    if (v146 != 0) {
                        *(float_u *)v146 = v63;
                        *(float_u *)(v146 + 4) = v64;
                        *(uint32_u *)(v146 + 8) = v134;
                        *(float_u *)(v146 + 12) = v63;
                        *(float_u *)(v146 + 16) = v62;
                        *(uint32_u *)(v146 + 20) = v134;
                        *(uint32_u *)(v146 + 24) = v54;
                    }
                    v147 = this->f0x130_32;
                    v148 = v147 + 1;
                    this->f0x130_32 = v148;
                    v149 = this->f0x134_32;
                    if (v148 > v149) {
                        v150 = (uint32_t)sub_1402d7bd0((uint32_t)v148, (uint32_t)v149, 28);
                        this->f0x134_32 = v150;
                        v151 = this->f0x128_64;
                        if (v151 != 0 || v150 >= 1) {
                            this->f0x128_64 = sub_140324c10(v151, (uint32_t)(v150 * 28), 8) /* likely */;
                        }
                    }
                    v152 = (int64_t)v147 * 28 + this->f0x128_64;
                    if (v152 != 0) {
                        *(float_u *)v152 = v63;
                        *(float_u *)(v152 + 4) = v62;
                        *(uint32_u *)(v152 + 8) = v134;
                        *(float_u *)(v152 + 12) = v61;
                        *(float_u *)(v152 + 16) = v62;
                        *(uint32_u *)(v152 + 20) = v134;
                        *(uint32_u *)(v152 + 24) = v54;
                    }
                }
                v45 = *(uint32_u *)local_1d8;
            continue_b126:
                v153 = v46 + 1;
                local_1c8 = v153;
                v42 = local_1d4;
                v46 = v153;
            } while (v46 < (int32_t)v1->f0x2c4_32);
        continue_b127:
            v154 = v45 + 1;
            *(uint32_u *)local_1d8 = v154;
            v45 = v154;
        } while (v45 < (int32_t)v1->f0x2c0_32);
    continue_b128:
        v155 = v42 + 1;
        local_1d4 = v155;
        v42 = v155;
    } while (v42 < (int32_t)v1->f0x2bc_32);
    return this;
}
