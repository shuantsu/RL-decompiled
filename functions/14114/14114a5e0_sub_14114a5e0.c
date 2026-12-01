/* sub_14114a5e0 @ 0x14114a5e0
 * 2338 bytes, 99 blocks, 632 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14114a6ac sub_14115b640
 *   0x14114a8fa sub_14112e580
 *   0x14114a973 sub_14112e580
 *   0x14114aa15 sub_14112e580
 *   0x14114aaa0 sub_14112e580
 *   0x14114abe5 sub_141150e60
 *   0x14114ac92 sub_14115b7c0
 *   0x14114adaa memcpy (import)
 *   0x14114aeca sub_14115aa80
 * structure: 48 ifs, 0 switches, 9 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14114a5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14114a5e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14114a5e0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114a5e0_0) == 40, "");

struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_14114a5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114a5e0_32) == 24, "");

struct s_14114a5e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
            uint8_t _pad_0x5[5];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[2];
            uint64_t f0x2_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114a5e0_33) == 10, "");

struct s_14114a5e0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[4];
            uint64_t f0x28_64; /* struct s_14114a5e0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114a5e0_34) == 76, "");

struct s_14114a5e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114a5e0_35) == 76, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x14114a5e0 sub_14114a5e0 (2338 bytes)
// likely: that there is no result (heuristic)
void sub_14114a5e0(struct s_14114a5e0_0 *a1, struct s_14115b640_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v7, v16, v18, v25, v52, v59, v74, v79, v87, v92, v100, v102, v103, v118;
    uint64_t v2, v9, v11, v12, v17, v19, v20, v21, v22, v23, v30, v31, v32, v34, v35, v37, v40, v45, v58,
        v66, v68, v69, v76, v78, v82, v85, v89, v101, v106, v107, v108, v109, v111, v112, v114;
    void *v3, *v4, *v13, *v42, *v51, *v57, *v63, *v93, *v94, *v95, *v96, *v97, *v110;
    bool v5, v48, v80, v86;
    struct s_14114a5e0_32 *v6;
    uint32_t v8, v10, v14, v15, v26, v29, v38, v41, v44, v46, v49, v50, v54, v55, v56, v60, v62, v64,
        v67, v71, v72, v73, v77, v81, v83, v84, v105, v117;
    struct s_14114a5e0_33 *v24, *v33, *v43, *v88, *v98, *v113, *v115, *v116;
    struct s_14114a5e0_34 *v27;
    uint8_t v28, v39, v65, v104;
    int64_t v36, v90, v91;
    uint16_t v47, v53, v70, v75, v99;
    struct s_14114a5e0_35 *v61;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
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
    v5 = a1->f0x0_32 != 11;
    local_180 = a1->f0x20_64;
    sub_14115b640(local_128, a2, (uint32_t)v1, a4, v5);
    v6 = (struct s_14114a5e0_32 *)a1->f0x10_64;
    v7 = v6->f0x14_32;
    local_170 = (int32_t)v6->f0x4_32 > 4 ? v6->f0x4_32 : 4;
    if (v7 < 1) {
        local_16c = 0x40000000;
    } else {
        local_16c = v7 > 1073741824 ? 1073741824 : v7;
    }
    local_184 = 8;
    v8 = a8 != 0 ? (uint32_t)0 : 8;
    local_150 = v8;
    if (v5) {
        v9 = local_118;
    } else {
        v9 = (uint64_t)v8 + 3 + v2;
        local_120 = v9;
        local_118 = v9;
    }
    v10 = local_88;
    v11 = local_8c;
    v12 = local_a8;
    v13 = (void *)local_108;
    local_178 = v9;
    v14 = 0;
    v15 = v8;
    for (;;) {
        local_168 = v14;
        for (;;) {
            if (v14 != 0) {
                local_84 = *(uint32_u *)local_f8 - local_100;
                if (v10 == 0) goto break_b97;
                local_90 = v11;
                local_9c = v10;
                local_a0 = v11;
                v16 = v10;
                v17 = (int32_t)v11 + v12;
                v18 = v11;
            } else {
                local_90 = v15;
                local_9c = v11;
                local_a0 = 0;
                v16 = v11;
                v17 = v12;
                v18 = v15;
            }
            v19 = local_78;
            v20 = (int64_t)(int32_t)local_b0 - 16;
            local_b4 = 0;
            v21 = v20 + v12;
            v22 = v16 + v17;
            local_98 = v17;
            v23 = v21 >= v22 ? v22 : v21;
            v24 = (struct s_14114a5e0_33 *)(v18 + v19);
            local_140 = v23;
            local_130 = (uint64_t)v24;
            v25 = (uint32_t)v23 - (uint32_t)v19 - 5;
            if (v18 >= v25) {
                v26 = 0;
            } else {
                v27 = (struct s_14114a5e0_34 *)local_180;
                local_148 = (uint64_t)v24;
                v28 = v27->f0x18_32;
                v27->f0x28_64 = (uint64_t)v24;
                v29 = rol32((uint32_t)((v24->f0x0_64 * v27->f0x40_64) >> 32), v28 & 0x1f);
                v30 = v27->f0x1c_32;
                v27->f0x48_32 = v29;
                v31 = v27->f0x8_64;
                v32 = v25 + v19;
                local_138 = v32;
                v27->f0x30_64 = v31 + ((v29 & v30) << 1);
                v33 = v24;
                for (;;) {
                    v34 = (int32_t)local_184;
                    local_160 = v34;
                    v35 = v34 - (uint64_t)v33;
                    local_70 = v35;
                    v36 = v32 - (uint64_t)v24;
                    v37 = (uint64_t)v24 - v34;
                    for (;;) {
                        if (v36 < 2) {
                            v24 = (struct s_14114a5e0_33 *)local_130;
                            v16 = local_9c;
                            v17 = local_98;
                            v13 = (void *)local_108;
                            v26 = local_b4;
                            v11 = local_8c;
                            v12 = local_a8;
                            v10 = local_88;
                            goto L_b85;
                        }
                        v38 = v24->f0x0_32;
                        v39 = v27->f0x18_32;
                        v40 = v27->f0x40_64;
                        v41 = local_170;
                        local_158 = v27->f0x30_64;
                        v42 = (void *)(v37 + 1);
                        v43 = v42 + v34;
                        v27->f0x28_64 = (uint64_t)v43;
                        v44 = rol32((uint32_t)((v40 * v43->f0x0_64) >> 32), v39 & 0x1f);
                        v45 = v27->f0x1c_32 & (uint64_t)v44;
                        v27->f0x48_32 = v44;
                        v27->f0x30_64 = v27->f0x8_64 + (v45 << 1);
                        v46 = *(uint32_u *)v37;
                        v47 = (uint32_t)(uint64_t)v24 - v27->f0x20_32;
                        v48 = v38 == v46;
                        if (v48) {
                            v11 = (uint32_t)(sub_14112e580((void *)v24 + 4, v37 + 4, v23) + 4);
                            *(uint16_u *)local_158 = v47;
                        } else {
                            v49 = (uint32_t)(v48 ? v11 : (uint64_t)ctz32(v46 ^ v38)) >> 3;
                            if ((int64_t)(v35 + v37) < 64) {
                                v50 = v41;
                                v11 = v49;
                            } else {
                                v50 = v41 + 1;
                                v11 = v49 > 2 ? v49 : 0;
                            }
                            v51 = (void *)local_158;
                            v52 = v50 - 1;
                            local_188 = 0;
                            v53 = v47 - *(uint16_u *)v51;
                            if (v53 >= (int64_t)(int32_t)local_16c) {
                                v54 = 0;
                                v55 = v52;
                            } else {
                                v56 = v53 > 8 ? (uint32_t)v53 : 8;
                                v57 = (void *)v24 - v56;
                                if (v38 != *(uint32_u *)v57) {
                                    v54 = 0;
                                    v55 = v52;
                                } else {
                                    v58 = sub_14112e580(v34 + 4 + v37, v57 + 4, v23);
                                    v34 = local_160;
                                    v59 = (uint32_t)v58 + 4;
                                    v23 = local_140;
                                    if (v59 <= v52) {
                                        v54 = local_188;
                                        v55 = v52;
                                    } else {
                                        local_188 = v56;
                                        v54 = v56;
                                        v55 = v59;
                                    }
                                }
                                v27 = (struct s_14114a5e0_34 *)local_180;
                            }
                            *(uint16_u *)local_158 = v47;
                            if (v54 != 0) {
                                if ((uint32_t)v11 < 2 || (int32_t)(v11 + 1) < (int32_t)v55) {
                                    v11 = v55;
                                    v60 = local_188;
                                    break;
                                }
                            } else if ((uint32_t)v11 <= 1) goto continue_14114a938;
                        }
                        local_188 = 0;
                        v60 = 0;
                        break;
                    continue_14114a938:
                        v35 = local_70;
                        local_148 = (uint64_t)&v24->f0x1_32;
                        v36 = v36 - 1;
                        v24 = (void *)v24 + 1;
                        v37 = (uint64_t)v42;
                    }
                    v32 = local_138;
                    if ((uint64_t)&v24->f0x1_32 < v32) {
                        for (;;) {
                            v61 = (struct s_14114a5e0_35 *)local_180;
                            v62 = v24->f0x1_32;
                            v63 = (void *)v27->f0x30_64;
                            v64 = local_170;
                            v65 = v61->f0x18_32;
                            v61->f0x28_64 = (uint64_t)&v24->f0x2_64;
                            v66 = v24->f0x2_64 * v61->f0x40_64;
                            local_158 = (uint64_t)v63;
                            v67 = rol32((uint32_t)(v66 >> 32), v65 & 0x1f);
                            v68 = v61->f0x1c_32 & (uint64_t)v67;
                            v61->f0x48_32 = v67;
                            v61->f0x30_64 = v61->f0x8_64 + (v68 << 1);
                            v69 = (uint64_t)&v24->f0x1_32 - local_160;
                            v70 = (uint32_t)(uint64_t)&v24->f0x1_32 - v61->f0x20_32;
                            v71 = *(uint32_u *)v69;
                            if (v62 != v71) {
                                v72 = (uint32_t)(v71 == v62 ? v37 : (uint64_t)ctz32(v71 ^ v62)) >> 3;
                                if ((int64_t)((uint64_t)&v24->f0x1_32 - local_130) < 64) {
                                    v73 = v64;
                                    v37 = v72;
                                } else {
                                    v73 = v64 + 1;
                                    v37 = v72 > 2 ? v72 : 0;
                                }
                                v74 = v73 - 1;
                                v75 = v70 - *(uint16_u *)local_158;
                                if (v75 >= (int64_t)(int32_t)local_16c) {
                                    v76 = 0;
                                    v77 = v74;
                                } else {
                                    v76 = v75 > 8 ? (uint32_t)v75 : 8;
                                    v78 = (uint64_t)&v24->f0x1_32 - v76;
                                    if (v62 != *(uint32_u *)v78) {
                                        v76 = 0;
                                        v77 = v74;
                                    } else {
                                        v79 = (uint32_t)sub_14112e580((void *)v24 + 5, v78 + 4, local_140) + 4;
                                        if (v79 <= v74) {
                                            v76 = 0;
                                            v77 = v74;
                                        } else {
                                            v77 = v79;
                                        }
                                    }
                                    v32 = local_138;
                                }
                                *(uint16_u *)local_158 = v70;
                                v80 = (uint32_t)v76 != 0;
                                if (v80) {
                                    if ((uint32_t)v37 < 2 || (int32_t)(v37 + 1) < (int32_t)v77) {
                                        v37 = v77;
                                        v81 = v80 ? (uint32_t)16 : 0;
                                    } else {
                                        v81 = 0;
                                        v76 = 0;
                                    }
                                } else {
                                    if ((uint32_t)v37 < 2) {
                                        v60 = local_188;
                                        v24 = (struct s_14114a5e0_33 *)local_148;
                                        goto L_b61;
                                    }
                                    v81 = 0;
                                    v76 = 0;
                                }
                            } else {
                                v82 = sub_14112e580((void *)v24 + 5, v69 + 4, local_140);
                                *(uint16_u *)v63 = v70;
                                v37 = (uint32_t)(v82 + 4);
                                v81 = 0;
                                v76 = 0;
                            }
                            v83 = local_188;
                            if (v83 == 0) {
                                v84 = 0;
                            } else {
                                v84 = v83 > 0xffff ? (uint32_t)32 : 16;
                            }
                            if ((int32_t)(((uint32_t)v37 - (uint32_t)v11 - 1) * 5 - v81 + v84) >= 1) goto continue_14114ab3e;
                            v60 = v83;
                            v24 = (struct s_14114a5e0_33 *)local_148;
                            goto L_b61;
                        continue_14114ab3e:
                            local_188 = v76;
                            local_148 = (uint64_t)&v24->f0x1_32;
                            v11 = (uint32_t)v37;
                            if ((uint64_t)&v24->f0x2_64 < v32) {
                                v24 = (void *)v24 + 1;
                                v27 = (struct s_14114a5e0_34 *)local_180;
                            } else {
                                break;
                            }
                        }
                        v60 = v76;
                        v24 = (void *)v24 + 1;
                    }
                L_b61:
                    v85 = local_130;
                    v27 = (struct s_14114a5e0_34 *)local_180;
                    v86 = v60 == 0;
                    v87 = v86 ? local_184 : v60;
                    local_184 = v87;
                    if ((uint64_t)v24 <= v85) {
                        v88 = v24;
                    } else {
                        v89 = v27->f0x20_64;
                        v90 = (uint64_t)v24 - v89;
                        for (;;) {
                            if (v90 <= v87) {
                                v88 = v24;
                                break;
                            }
                            if (*(uint8_t *)(v89 + v90 - 1) != *(uint8_t *)(v89 - v87 + v90 - 1)) {
                                v88 = v24;
                                break;
                            }
                            v24 = (void *)v24 - 1;
                            v11 = (uint32_t)v11 + 1;
                            if ((uint64_t)v24 <= v85) {
                                v88 = v24;
                                break;
                            }
                            v90 = v90 - 1;
                        }
                    }
                    v91 = v60;
                    v92 = (uint32_t)(uint64_t)v88 - (uint32_t)v85;
                    if ((uint32_t)(v92 - 8) > 55) {
                        if (v92 > 7 || (int32_t)v11 > 15) {
                            sub_14115b7c0(local_128, (uint32_t)v11, (uint32_t)v92, v91, local_160, v85);
                            local_178 = local_118;
                        } else {
                            v93 = (void *)local_178;
                            v94 = (void *)local_108;
                            *(uint64_u *)v93 = *(uint64_u *)v85;
                            v95 = v93 + v92;
                            local_178 = (uint64_t)v95;
                            local_118 = (uint64_t)v95;
                            if (v94 != NULL) {
                                *(uint64_u *)v94 = v_sub8x16((uint128_t)*(uint64_u *)v85, (uint128_t)*(uint64_u *)(v85 - local_160));
                                local_108 = (uint64_t)v94 + v92;
                            }
                            v96 = *(ptr_u *)local_f8;
                            *(uint64_u *)local_f8 = *(uint64_u *)local_f8 + 1;
                            *(uint8_t *)v96 = (((uint8_t)v11 << 3) + (uint8_t)v92) | (uint8_t)(v86 ? (uint32_t)128 : 0);
                            if (!v86) {
                                v97 = (void *)local_e8;
                                local_e8 = local_e8 + 2;
                                *(uint16_u *)v97 = v60;
                            }
                        }
                    } else {
                        sub_141150e60(local_128, (uint32_t)v11, (uint32_t)v92, v91, local_160, v85);
                        local_178 = local_118;
                    }
                    v24 = (void *)v88 + (int32_t)v11;
                    local_148 = (uint64_t)v24;
                    if ((uint64_t)v24 >= v32) break;
                    v98 = (struct s_14114a5e0_33 *)v27->f0x28_64;
                    if ((uint64_t)v98 < (uint64_t)v24) {
                        v99 = v27->f0x20_16;
                        *(uint16_u *)v27->f0x30_64 = (uint16_t)(uint64_t)v98 - v99;
                        v100 = v27->f0x28_32 - (uint32_t)(uint64_t)v88 + 1;
                        v101 = v100;
                        v102 = v100;
                        while (v102 < (int32_t)v11) {
                            v103 = v102 << 1;
                            *(uint16_u *)(v27->f0x8_64 + ((rol32((uint32_t)((*(uint64_u *)((void *)v88 + v101) * v27->f0x40_64) >> 32), (uint8_t)v27->f0x18_32 & 0x1f) & (uint64_t)v27->f0x1c_32) << 1)) = (uint16_t)(uint64_t)v88 - v99 + (uint16_t)v102;
                            v101 = v101 << 1;
                            v102 = v103;
                        }
                    } else if (v98 == v24) goto continue_14114ad62;
                    v104 = v27->f0x18_32;
                    v27->f0x28_64 = (uint64_t)v24;
                    v105 = rol32((uint32_t)((v24->f0x0_64 * v27->f0x40_64) >> 32), v104 & 0x1f);
                    v106 = v27->f0x1c_32 & (uint64_t)v105;
                    v27->f0x48_32 = v105;
                    v27->f0x30_64 = v27->f0x8_64 + (v106 << 1);
                continue_14114ad62:
                    v23 = local_140;
                    local_130 = (uint64_t)v24;
                    v33 = v24;
                }
                v16 = local_9c;
                v17 = local_98;
                v13 = (void *)local_108;
                v26 = local_b4;
                v11 = local_8c;
                v12 = local_a8;
                v10 = local_88;
            }
        L_b85:
            v107 = v16 - (uint64_t)v24 + v17;
            if ((int64_t)v107 >= 1) {
                memcpy(local_178, v24, v107) /* likely */;
                v108 = local_178 + v107;
                local_178 = v108;
                local_118 = v108;
                if (v13 != NULL) {
                    v109 = (int32_t)local_184;
                    if ((int64_t)v107 < 16) {
                        v110 = v13;
                        v111 = v107;
                    } else {
                        v112 = v107 & 0xfffffffffffffff0;
                        v113 = v24;
                        v110 = v13;
                        v114 = v107 >> 4;
                        do {
                            v115 = (void *)v113 + 16;
                            *(uint128_u *)v110 = v_sub8x16(*(uint128_u *)v113, *(uint128_u *)(v110 + (-v109 - (uint64_t)v13 + (uint64_t)v24)));
                            v110 = v110 + 16;
                            v113 = v115;
                            v114 = v114 - 1;
                        } while (v114 != 0);
                        if (v107 == v112) {
                            v13 = v13 + v107;
                            local_108 = (uint64_t)v13;
                            goto L_b94;
                        }
                        v24 = v115;
                        v111 = v107 - v112;
                    }
                    v116 = v24;
                    do {
                        *(uint8_t *)((void *)v116 + ((uint64_t)v110 - (uint64_t)v24)) = v116->f0x0_8 - *(uint8_t *)((void *)v116 - v109);
                        v116 = (void *)v116 + 1;
                        v111 = v111 - 1;
                    } while (v111 != 0);
                    v13 = v13 + v107;
                    local_108 = (uint64_t)v13;
                }
            }
        L_b94:
            v117 = local_168;
            v15 = local_150;
            if (v117 == 0) break;
            v118 = v117 + 1;
            local_7c = v26;
            local_168 = v118;
            if (v118 >= 2) goto break_b97;
            v14 = v118;
        }
        local_80 = v26;
        v14 = v117 + 1;
    }
break_b97:
    sub_14115aa80(local_40, local_48, 0, local_50, local_58, local_60, local_68, local_128, a8);
    return;
}
