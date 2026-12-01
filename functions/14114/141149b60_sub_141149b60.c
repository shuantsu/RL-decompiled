/* sub_141149b60 @ 0x141149b60
 * 2662 bytes, 114 blocks, 688 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141149c2c sub_14115b640
 *   0x141149ea0 sub_14112e580
 *   0x141149f8a sub_14112e580
 *   0x14114a028 sub_14112e580
 *   0x14114a0c6 sub_14112e580
 *   0x14114a279 sub_141150e60
 *   0x14114a336 sub_14115b7c0
 *   0x14114a46a memcpy (import)
 *   0x14114a58e sub_14115aa80
 * structure: 54 ifs, 0 switches, 11 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141149b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141149b60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141149b60_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141149b60_0) == 40, "");

struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_141149b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141149b60_32) == 24, "");

struct s_141149b60_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141149b60_33) == 10, "");

struct s_141149b60_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* struct s_141149b60_35 * */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* struct s_141149b60_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141149b60_34) == 76, "");

struct s_141149b60_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141149b60_35) == 4, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x141149b60 sub_141149b60 (2662 bytes)
// likely: that there is no result (heuristic)
void sub_141149b60(struct s_141149b60_0 *a1, struct s_14115b640_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v7, v11, v16, v18, v25, v59, v64, v66, v91, v98, v103, v114, v116, v118, v133;
    uint64_t v2, v9, v12, v17, v19, v20, v21, v22, v23, v29, v31, v32, v34, v35, v44, v46, v47, v51, v52,
        v55, v62, v63, v72, v73, v74, v77, v81, v88, v89, v90, v94, v97, v100, v115, v117, v121, v122,
        v123, v124, v126, v127, v129;
    void *v3, *v4, *v13, *v37, *v39, *v104, *v105, *v106, *v108, *v109, *v125;
    bool v5, v50, v107;
    struct s_141149b60_32 *v6;
    uint32_t v8, v10, v14, v15, v26, v30, v38, v40, v45, v48, v53, v54, v58, v61, v65, v67, v68, v71,
        v75, v76, v78, v79, v84, v85, v86, v92, v93, v95, v96, v120, v132;
    struct s_141149b60_33 *v24, *v33, *v41, *v99, *v110, *v128, *v130, *v131;
    struct s_141149b60_34 *v27, *v111;
    uint8_t v28, v42, v69, v119;
    int64_t v36, v56, v57, v80, v83, v101, v102;
    struct s_141149b60_35 *v43, *v70, *v113;
    uint16_t v49, v60, v82, v87, v112;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_d8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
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
    local_128 = a4;
    local_68 = (uint64_t)a2;
    local_50 = v2;
    local_40 = (uint64_t)v4;
    *(uint32_u *)v4 = 0x4e800000;
    if (v1 <= 128) {
        return;
    }
    v5 = a1->f0x0_32 != 11;
    local_188 = a1->f0x20_64;
    sub_14115b640(local_118, a2, (uint32_t)v1, a4, v5);
    v6 = (struct s_141149b60_32 *)a1->f0x10_64;
    v7 = v6->f0x14_32;
    local_190 = (int32_t)v6->f0x4_32 > 4 ? v6->f0x4_32 : 4;
    if (v7 < 1) {
        local_168 = 0x40000000;
    } else {
        local_168 = v7 > 1073741824 ? 1073741824 : v7;
    }
    local_178 = 8;
    v8 = a8 != 0 ? (uint32_t)0 : 8;
    local_14c = v8;
    if (v5) {
        v9 = local_108;
    } else {
        v9 = (uint64_t)v8 + 3 + v2;
        local_110 = v9;
        local_108 = v9;
    }
    v10 = local_78;
    v11 = local_7c;
    v12 = local_98;
    v13 = (void *)local_f8;
    local_170 = v9;
    v14 = 0;
    v15 = v8;
    for (;;) {
        local_164 = v14;
        for (;;) {
            if (v14 != 0) {
                local_74 = *(uint32_u *)local_e8 - local_f0;
                if (v10 == 0) goto break_b113;
                local_80 = v11;
                local_8c = v10;
                local_90 = v11;
                v16 = v10;
                v17 = v11 + v12;
                v18 = v11;
            } else {
                local_80 = v15;
                local_8c = v11;
                local_90 = 0;
                v16 = v11;
                v17 = v12;
                v18 = v15;
            }
            v19 = local_128;
            v20 = (int64_t)(int32_t)local_a0 - 16;
            local_a4 = 0;
            v21 = v20 + v12;
            v22 = v16 + v17;
            local_88 = v17;
            v23 = v21 >= v22 ? v22 : v21;
            v24 = (struct s_141149b60_33 *)(v18 + v19);
            local_140 = v23;
            local_130 = (uint64_t)v24;
            v25 = (uint32_t)v23 - (uint32_t)v19 - 5;
            if (v18 >= v25) {
                v26 = 0;
            } else {
                v27 = (struct s_141149b60_34 *)local_188;
                local_180 = (uint64_t)v24;
                v28 = v27->f0x18_32;
                v29 = v27->f0x8_64;
                v27->f0x28_64 = (uint64_t)v24;
                v30 = rol32((uint32_t)((v24->f0x0_64 * v27->f0x40_64) >> 32), v28 & 0x1f);
                v31 = v27->f0x1c_32 & (uint64_t)v30;
                v27->f0x48_32 = v30;
                v32 = v25 + local_128;
                local_148 = v32;
                v27->f0x30_64 = v29 + (v31 << 1);
                v33 = v24;
                for (;;) {
                    v34 = (int32_t)local_178;
                    local_160 = v34;
                    v35 = v34 - (uint64_t)v33;
                    *(uint64_u *)local_138 = v35;
                    v36 = v32 - (uint64_t)v24;
                    v37 = (void *)v24 - v34;
                    for (;;) {
                        local_158 = v36;
                        if (v36 < 2) {
                            v24 = (struct s_141149b60_33 *)local_130;
                            v16 = local_8c;
                            v17 = local_88;
                            v13 = (void *)local_f8;
                            v26 = local_a4;
                            v11 = local_7c;
                            v12 = local_98;
                            v10 = local_78;
                            goto L_b101;
                        }
                        v38 = v24->f0x0_32;
                        v39 = v37 + 1;
                        v40 = local_190;
                        v41 = v39 + v34;
                        v42 = v27->f0x18_32;
                        v43 = (struct s_141149b60_35 *)v27->f0x30_64;
                        v27->f0x28_64 = (uint64_t)v41;
                        v44 = v41->f0x0_64 * v27->f0x40_64;
                        local_18c = v38;
                        v45 = rol32((uint32_t)(v44 >> 32), v42 & 0x1f);
                        v46 = v27->f0x1c_32 & (uint64_t)v45;
                        v27->f0x48_32 = v45;
                        v47 = v27->f0x8_64 + (v46 << 1);
                        v27->f0x30_64 = v47;
                        v48 = *(uint32_u *)v37;
                        v49 = (uint32_t)(uint64_t)v24 - v27->f0x20_32;
                        v50 = v38 == v48;
                        if (v50) {
                            v51 = sub_14112e580((void *)v24 + 4, v37 + 4, v23);
                            v43->f0x2_16 = v43->f0x0_16;
                            v43->f0x0_16 = v49;
                            v52 = (uint32_t)(v51 + 4);
                            v53 = v40;
                            local_198 = v52;
                        } else {
                            v54 = (uint32_t)(v50 ? v47 : (uint64_t)ctz32(v48 ^ v38)) >> 3;
                            local_198 = v54;
                            if ((int64_t)(v35 + (uint64_t)v37) < 64) {
                                v55 = v40;
                            } else {
                                local_198 = v54 > 2 ? v54 : 0;
                                v55 = v40 + 1;
                            }
                            v56 = (int32_t)local_168;
                            local_194 = 0;
                            v57 = 0;
                            v58 = v38;
                            v52 = (uint32_t)(v55 - 1);
                            v59 = 0;
                            do {
                                v60 = v49 - *(uint16_u *)((void *)v43 + (v57 << 1));
                                if (v60 >= v56) goto continue_b27;
                                v61 = v60 > 8 ? (uint32_t)v60 : 8;
                                v62 = local_180 - v61;
                                if (v58 != *(uint32_u *)v62) goto continue_b27;
                                v63 = sub_14112e580(v37 + (local_160 + 4), v62 + 4, v23);
                                v58 = local_18c;
                                v64 = (uint32_t)v63 + 4;
                                v23 = local_140;
                                if (v64 <= (int32_t)v52) {
                                    v59 = local_194;
                                } else {
                                    local_194 = v61;
                                    v52 = (uint32_t)v64;
                                    v59 = v61;
                                }
                            continue_b27:
                                v57 = v57 + 1;
                            } while (v57 < 2);
                            v43->f0x2_16 = v43->f0x0_16;
                            v43->f0x0_16 = v49;
                            if (v59 != 0) {
                                v65 = local_198;
                                if (v65 >= 2) {
                                    if ((int32_t)(v65 + 1) >= (int32_t)v52 || ((int32_t)(v65 + 4) >= (int32_t)v52 && v59 >= 65536)) {
                                        v52 = local_198;
                                        v24 = (struct s_141149b60_33 *)local_180;
                                        v27 = (struct s_141149b60_34 *)local_188;
                                        v53 = local_190;
                                        local_198 = v52;
                                        local_194 = 0;
                                        v66 = 0;
                                        break;
                                    }
                                }
                                v66 = local_194;
                                v24 = (struct s_141149b60_33 *)local_180;
                                v27 = (struct s_141149b60_34 *)local_188;
                                v53 = local_190;
                                local_198 = v52;
                                break;
                            }
                            v67 = local_198;
                            v24 = (struct s_141149b60_33 *)local_180;
                            v27 = (struct s_141149b60_34 *)local_188;
                            if (v67 <= 1) goto continue_141149ef8;
                            v53 = local_190;
                            v52 = v67;
                        }
                        local_194 = 0;
                        v66 = 0;
                        break;
                    continue_141149ef8:
                        v35 = *(uint64_u *)local_138;
                        v34 = local_160;
                        v36 = local_158 - 1;
                        local_180 = (uint64_t)&v24->f0x1_32;
                        v24 = (void *)v24 + 1;
                        v37 = v39;
                    }
                    v32 = local_148;
                    if ((uint64_t)&v24->f0x1_32 < v32) {
                        for (;;) {
                            v68 = v24->f0x1_32;
                            v69 = v27->f0x18_32;
                            v27->f0x28_64 = (uint64_t)&v24->f0x2_64;
                            v70 = (struct s_141149b60_35 *)v27->f0x30_64;
                            v71 = rol32((uint32_t)((v24->f0x2_64 * v27->f0x40_64) >> 32), v69 & 0x1f);
                            v72 = v27->f0x1c_32 & (uint64_t)v71;
                            v27->f0x48_32 = v71;
                            v73 = v27->f0x8_64;
                            local_150 = v68;
                            v27->f0x30_64 = v73 + (v72 << 1);
                            v74 = (uint64_t)&v24->f0x1_32 - local_160;
                            v75 = (uint32_t)(uint64_t)&v24->f0x1_32 - v27->f0x20_32;
                            local_18c = v75;
                            v76 = *(uint32_u *)v74;
                            if (v68 != v76) {
                                v77 = (uint64_t)&v24->f0x1_32 - local_130;
                                v78 = (uint32_t)(v76 == v68 ? v52 : (uint64_t)ctz32(v76 ^ v68)) >> 3;
                                *(uint32_u *)local_138 = v78;
                                if ((int64_t)v77 < 64) {
                                    v79 = v53;
                                } else {
                                    v79 = local_190 + 1;
                                    *(uint32_u *)local_138 = v78 > 2 ? v78 : 0;
                                }
                                v80 = (int32_t)local_168;
                                v81 = local_140;
                                local_158 = v80;
                                v82 = v75;
                                v83 = 0;
                                v84 = v68;
                                v85 = v79 - 1;
                                v86 = 0;
                                do {
                                    v87 = v82 - *(uint16_u *)((void *)v70 + (v83 << 1));
                                    if (v87 >= v80) goto continue_b54;
                                    v88 = v87 > 8 ? (uint32_t)v87 : 8;
                                    v89 = (uint64_t)&v24->f0x1_32 - v88;
                                    if (v84 != *(uint32_u *)v89) {
                                        v80 = local_158;
                                    } else {
                                        v90 = sub_14112e580((void *)v24 + 5, v89 + 4, v81);
                                        v80 = local_158;
                                        v91 = (uint32_t)v90 + 4;
                                        v84 = local_150;
                                        if (v91 > (int32_t)v85) {
                                            v85 = v91;
                                            v86 = v88;
                                        }
                                    }
                                    v82 = local_18c;
                                continue_b54:
                                    v83 = v83 + 1;
                                } while (v83 < 2);
                                v92 = *(uint32_u *)local_138;
                                v70->f0x2_16 = v70->f0x0_16;
                                v70->f0x0_16 = v82;
                                if (v86 != 0) {
                                    if (v92 >= 2) {
                                        if ((int32_t)(v92 + 1) >= (int32_t)v85) {
                                            v52 = v92;
                                            v86 = 0;
                                            goto L_b58;
                                        }
                                        if ((int32_t)(v92 + 4) >= (int32_t)v85 && (int32_t)v86 > 65535) {
                                            v52 = v92;
                                            v86 = 0;
                                            goto L_b58;
                                        }
                                    }
                                    v52 = v85;
                                    if ((int32_t)v86 >= 1) {
                                        v93 = v86 > 0xffff ? (uint32_t)32 : 16;
                                        v27 = (struct s_141149b60_34 *)local_188;
                                        goto L_b60;
                                    }
                                    v27 = (struct s_141149b60_34 *)local_188;
                                    v93 = 0;
                                    goto L_b60;
                                }
                                if (v92 < 2) {
                                    v66 = local_194;
                                    v24 = (struct s_141149b60_33 *)local_180;
                                    v52 = local_198;
                                    v32 = local_148;
                                    goto L_b74;
                                }
                                v52 = v92;
                                v86 = 0;
                            L_b58:
                                v27 = (struct s_141149b60_34 *)local_188;
                                v93 = 0;
                            } else {
                                v94 = sub_14112e580((void *)v24 + 5, v74 + 4, local_140);
                                v70->f0x2_16 = v70->f0x0_16;
                                v70->f0x0_16 = v75;
                                v52 = (uint32_t)(v94 + 4);
                                v86 = 0;
                                v93 = 0;
                            }
                        L_b60:
                            v95 = local_194;
                            if ((int32_t)v95 < 1) {
                                v96 = 0;
                            } else {
                                v96 = v95 > 0xffff ? (uint32_t)32 : 16;
                            }
                            if ((int32_t)(((uint32_t)v52 - local_198 - 1) * 5 - v93 + v96) >= 1) goto continue_14114a15b;
                            v66 = v95;
                            v24 = (struct s_141149b60_33 *)local_180;
                            v52 = local_198;
                            v32 = local_148;
                            goto L_b74;
                        continue_14114a15b:
                            v53 = local_190;
                            local_194 = v86;
                            v32 = local_148;
                            local_198 = v52;
                            local_180 = (uint64_t)&v24->f0x1_32;
                            if ((uint64_t)&v24->f0x2_64 < v32) {
                                v24 = (void *)v24 + 1;
                            } else {
                                break;
                            }
                        }
                        v66 = v86;
                        v24 = (void *)v24 + 1;
                    }
                L_b74:
                    v97 = local_130;
                    v27 = (struct s_141149b60_34 *)local_188;
                    v98 = v66 < 1 ? local_178 : (uint32_t)v66;
                    local_178 = v98;
                    if ((uint64_t)v24 <= v97) {
                        v99 = v24;
                    } else {
                        v100 = v27->f0x20_64;
                        v101 = (uint64_t)v24 - v100;
                        for (;;) {
                            if (v101 <= v98) {
                                v99 = v24;
                                break;
                            }
                            if (*(uint8_t *)(v100 + v101 - 1) != *(uint8_t *)(v100 - v98 + v101 - 1)) {
                                v99 = v24;
                                break;
                            }
                            v24 = (void *)v24 - 1;
                            v52 = (uint32_t)v52 + 1;
                            if ((uint64_t)v24 <= v97) {
                                v99 = v24;
                                break;
                            }
                            v101 = v101 - 1;
                        }
                    }
                    v102 = v66;
                    v103 = (uint32_t)(uint64_t)v99 - (uint32_t)v97;
                    if ((uint32_t)(v103 - 8) > 55) {
                        if (v103 > 7 || (int32_t)v52 > 15 || v66 > 65535) {
                            sub_14115b7c0(local_118, (uint32_t)v52, (uint32_t)v103, v102, local_160, v97);
                            local_170 = local_108;
                        } else {
                            v104 = (void *)local_170;
                            v105 = (void *)local_f8;
                            *(uint64_u *)v104 = *(uint64_u *)v97;
                            v106 = v104 + v103;
                            local_170 = (uint64_t)v106;
                            local_108 = (uint64_t)v106;
                            if (v105 != NULL) {
                                *(uint64_u *)v105 = v_sub8x16((uint128_t)*(uint64_u *)v97, (uint128_t)*(uint64_u *)(v97 - local_160));
                                local_f8 = (uint64_t)v105 + v103;
                            }
                            v107 = v66 == 0;
                            v108 = *(ptr_u *)local_e8;
                            *(uint64_u *)local_e8 = *(uint64_u *)local_e8 + 1;
                            *(uint8_t *)v108 = (((uint8_t)v52 << 3) + (uint8_t)v103) | (uint8_t)(v107 ? (uint32_t)128 : 0);
                            if (!v107) {
                                v109 = (void *)local_d8;
                                local_d8 = local_d8 + 2;
                                *(uint16_u *)v109 = v66;
                            }
                        }
                    } else {
                        sub_141150e60(local_118, (uint32_t)v52, (uint32_t)v103, v102, local_160, v97);
                        local_170 = local_108;
                    }
                    v24 = (void *)v99 + (int32_t)v52;
                    local_180 = (uint64_t)v24;
                    if ((uint64_t)v24 >= v32) break;
                    v110 = (struct s_141149b60_33 *)v27->f0x28_64;
                    if ((uint64_t)v110 < (uint64_t)v24) {
                        v111 = (struct s_141149b60_34 *)local_188;
                        v112 = v27->f0x20_64;
                        v113 = (struct s_141149b60_35 *)v111->f0x30_64;
                        v113->f0x2_16 = v113->f0x0_16;
                        v113->f0x0_16 = (uint16_t)(uint64_t)v110 - v112;
                        v114 = v111->f0x28_32 - (uint32_t)(uint64_t)v99 + 1;
                        v115 = v114;
                        v116 = v114;
                        while (v116 < (int32_t)v52) {
                            v117 = v111->f0x8_64 + ((rol32((uint32_t)((*(uint64_u *)((void *)v99 + v115) * v111->f0x40_64) >> 32), (uint8_t)v111->f0x18_32 & 0x1f) & (uint64_t)v111->f0x1c_32) << 1);
                            *(uint16_u *)(v117 + 2) = *(uint16_u *)v117;
                            v118 = v116 << 1;
                            *(uint16_u *)v117 = (uint16_t)(uint64_t)v99 - v112 + (uint16_t)v116;
                            v115 = v115 << 1;
                            v116 = v118;
                        }
                        v27 = v111;
                        v32 = local_148;
                    } else if (v110 == v24) goto continue_b98;
                    v119 = v27->f0x18_32;
                    v27->f0x28_64 = (uint64_t)v24;
                    v120 = rol32((uint32_t)((v24->f0x0_64 * v27->f0x40_64) >> 32), v119 & 0x1f);
                    v121 = v27->f0x1c_32 & (uint64_t)v120;
                    v27->f0x48_32 = v120;
                    v27->f0x30_64 = v27->f0x8_64 + (v121 << 1);
                continue_b98:
                    v23 = local_140;
                    local_130 = (uint64_t)v24;
                    v33 = v24;
                }
                v16 = local_8c;
                v17 = local_88;
                v13 = (void *)local_f8;
                v26 = local_a4;
                v11 = local_7c;
                v12 = local_98;
                v10 = local_78;
            }
        L_b101:
            v122 = v16 - (uint64_t)v24 + v17;
            if ((int64_t)v122 >= 1) {
                memcpy(local_170, v24, v122) /* likely */;
                v123 = local_170 + v122;
                local_170 = v123;
                local_108 = v123;
                if (v13 != NULL) {
                    v124 = (int32_t)local_178;
                    if ((int64_t)v122 < 16) {
                        v125 = v13;
                        v126 = v122;
                    } else {
                        v127 = v122 & 0xfffffffffffffff0;
                        v128 = v24;
                        v125 = v13;
                        v129 = v122 >> 4;
                        do {
                            v130 = (void *)v128 + 16;
                            *(uint128_u *)v125 = v_sub8x16(*(uint128_u *)v128, *(uint128_u *)(v125 + (-v124 - (uint64_t)v13 + (uint64_t)v24)));
                            v125 = v125 + 16;
                            v128 = v130;
                            v129 = v129 - 1;
                        } while (v129 != 0);
                        if (v122 == v127) {
                            v13 = v13 + v122;
                            local_f8 = (uint64_t)v13;
                            goto L_b110;
                        }
                        v24 = v130;
                        v126 = v122 - v127;
                    }
                    v131 = v24;
                    do {
                        *(uint8_t *)(v125 - (uint64_t)v24 + (uint64_t)v131) = v131->f0x0_8 - *(uint8_t *)((void *)v131 - v124);
                        v131 = (void *)v131 + 1;
                        v126 = v126 - 1;
                    } while (v126 != 0);
                    v13 = v13 + v122;
                    local_f8 = (uint64_t)v13;
                }
            }
        L_b110:
            v132 = local_164;
            v15 = local_14c;
            if (v132 == 0) break;
            v133 = v132 + 1;
            local_6c = v26;
            local_164 = v133;
            if (v133 >= 2) goto break_b113;
            v14 = v133;
        }
        local_70 = v26;
        v14 = v132 + 1;
    }
break_b113:
    sub_14115aa80(local_40, local_48, 0, local_50, local_58, local_60, local_68, local_118, a8);
    return;
}
