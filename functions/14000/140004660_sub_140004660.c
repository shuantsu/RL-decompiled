/* sub_140004660 @ 0x140004660
 * 6605 bytes, 363 blocks, 1675 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14000478f sub_140008610
 *   0x1400047b1 sub_140008610
 *   0x14000487f sub_1400062a0
 *   0x14000496b sub_140008610
 *   0x1400049f8 sub_140008610
 *   0x140004a7a sub_140008610
 *   0x140004af8 sub_140008610
 *   0x140004b67 memcpy (import)
 *   0x140004b7e sub_140008610
 *   0x140004c0a sub_140008610
 *   0x140004caa sub_140008610
 *   0x140004d6a sub_140008610
 *   0x140004e08 sub_1400062a0
 *   0x140004ed5 sub_140004520
 *   0x140004f99 memcpy (import)
 *   0x140005130 sub_140008b30
 *   0x140005438 sub_140008b30
 *   0x1400054e2 sub_140008b30
 *   0x14000555f sub_140008640
 *   0x140005ada sub_140008610
 *   0x140005aee sub_1400062a0
 *   0x140005f4b sub_140004550
 *   0x140005fa0 sub_140008610
 *   0x140005fb7 sub_1400062a0
 * structure: 183 ifs, 1 switches, 32 loops, 85 gotos, 22 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f43018 "incorrect length check"
 *   0x141f43030 "incorrect data check"
 *   0x141f43048 "invalid distance too far back"
 *   0x141f43068 "invalid distance code"
 *   0x141f43080 "invalid literal/length code"
 *   0x141f430a0 "invalid distances set"
 *   0x141f430b8 "invalid bit length repeat"
 *   0x141f430d8 "invalid literal/lengths set"
 *   0x141f430f8 "too many length or distance symbols"
 *   0x141f43120 "invalid code lengths set"
 *   0x141f43140 "invalid stored block lengths"
 *   0x141f43160 "invalid block type"
 *   0x141f43178 "header crc mismatch"
 *   0x141f43190 "unknown header flags set"
 *   0x141f431b0 "incorrect header check"
 *   0x141f431c8 "invalid window size"
 *   (1 more)
 * globals:
 *   0x141f42ff0 g_141f42ff0 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_140004660(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140004660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140004660_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_140004660_32 * */
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004660_0) == 80, "");

struct s_140004660_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* struct s_140004660_34 * */
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64; /* pointer */
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[44];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004660_32) == 136, "");

struct s_140004660_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004660_33) == 1, "");

struct s_140004660_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004660_34) == 68, "");

// 0x140004660 sub_140004660 (6605 bytes)
// likely: the result (heuristic)
int32_t sub_140004660(struct s_140004660_0 *a1, uint32_t a2)
{
    struct s_140004660_32 *v1;
    uint32_t v2, v3, v5, v8, v10, v11, v12, v13, v15, v16, v17, v18, v22, v23, v24, v26, v29, v31, v32,
        v33, v34, v36, v37, v39, v40, v41, v44, v45, v47, v49, v50, v51, v53, v57, v58, v59, v60, v61,
        v64, v65, v67, v71, v72, v74, v76, v77, v79, v80, v81, v83, v85, v88, v89, v91, v92, v94, v95,
        v97, v98, v99, v101, v104, v105, v106, v108, v109, v110, v114, v115, v117, v118, v119, v121, v124,
        v125, v126, v128, v129, v130, v133, v134, v135, v136, v138, v139, v140, v141, v142, v143, v144,
        v146, v147, v148, v149, v150, v151, v153, v154, v156, v157, v160, v163, v167, v168, v171, v172,
        v173, v175, v178, v180, v183, v186, v188, v190, v194, v196, v197, v198, v199, v200;
    void *v4, *v43, *v56, *v86, *v87, *v93, *v100, *v113, *v120, *v137, *v145, *v179, *v187;
    struct s_140004660_33 *v6, *v19, *v27, *v30, *v35, *v38, *v46, *v52, *v54, *v66, *v73, *v78, *v84,
        *v111, *v131, *v155, *v158, *v161, *v164, *v174, *v182, *v191;
    uint64_t v7, v14, v20, v25, v42, v48, v68, v90, v96, v107, v116, v127, v152, v170, v193, v195, v201;
    int32_t v9;
    struct s_140004660_34 *v21, *v28, *v159, *v162, *v165, *v166, *v169, *v176, *v181, *v184, *v189, *v192;
    uint16_t v55, v62, v69, v103, v123;
    uint8_t v63, v70, v75, v82, v102, v112, v122, v132, v177, v185;
    uint8_t local_68;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint8_t local_64[4];
    uint32_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    if (a1 == NULL) {
        return 0xfffffffe;
    }
    v1 = (struct s_140004660_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    if (a1->f0x10_64 == 0 || (a1->f0x0_64 == 0 && a1->f0x8_32 != 0)) {
        return 0xfffffffe;
    }
    if (v1->f0x0_32 == 11) {
        v1->f0x0_32 = 12;
    }
    v2 = a1->f0x18_32;
    v3 = v1->f0x0_32;
    v4 = (void *)a1->f0x10_64;
    v5 = a1->f0x8_32;
    v6 = (struct s_140004660_33 *)a1->f0x0_64;
    v7 = v1->f0x40_32;
    v8 = v1->f0x44_32;
    local_58 = (uint64_t)v4;
    shadow_3 = v2;
    local_60 = v5;
    shadow_0 = v2;
    shadow_2 = 0;
    if (v3 > 28) {
        return 0xfffffffe;
    }
    v9 = v3;
    v10 = v5;
    v11 = v2;
    v12 = v2;
    v13 = a2;
    for (;;) {
        v14 = v9;
        switch (v14) {
        case 0:
            v15 = v1->f0x8_32;
            if (v15 == 0) {
                v1->f0x0_32 = 12;
                goto L_b302;
            }
            if (v8 <= 15) {
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v18 = v8 + 8;
                    v10 = v10 - 1;
                    v19 = (void *)v6 + 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    if (v18 < 16) {
                        v6 = v19;
                        v8 = v18;
                    } else {
                        v8 = v18;
                        v6 = v19;
                        break;
                    }
                }
            }
            if (((uint8_t)v15 & 2) != 0 && (uint32_t)v7 == 0x8b1f) {
                v1->f0x18_32 = (uint32_t)sub_140008610(0, 0, 0);
                local_68 = 31;
                local_67 = 139;
                v20 = sub_140008610(v1->f0x18_32, &local_68, 2);
                v4 = (void *)local_58;
                v12 = shadow_3;
                v1->f0x18_32 = v20;
                v1->f0x0_32 = 1;
                v8 = 0;
                v7 = 0;
                goto L_b302;
            }
            v21 = (struct s_140004660_34 *)v1->f0x20_64;
            v1->f0x10_32 = 0;
            if (v21 != NULL) {
                v21->f0x40_32 = 0xffffffff;
            }
            if ((v1->f0x8_8 & 1) != 0) {
                v22 = ((uint32_t)(uint8_t)v7 << 8) + ((uint32_t)v7 >> 8);
                if (v22 == v22 / 31 * 31) {
                    if (((uint8_t)v7 & 0xf) != 8) {
                        a1->f0x20_64 = (uint64_t)"unknown compression method";
                        v1->f0x0_32 = 27;
                        goto L_b302;
                    }
                    v23 = (uint32_t)v7 >> 4;
                    v24 = (v23 & 0xf) + 8;
                    if (v24 <= v1->f0x28_32) {
                        v1->f0x14_32 = shl32(1, (uint8_t)v24);
                        v25 = sub_1400062a0(0, 0, 0);
                        v4 = (void *)local_58;
                        v12 = shadow_3;
                        v1->f0x18_32 = v25;
                        a1->f0x4c_32 = v25;
                        v1->f0x0_32 = (~((uint32_t)v7 >> 12) & 2) | 9;
                        v8 = 0;
                        v7 = 0;
                        goto L_b302;
                    }
                    a1->f0x20_64 = (uint64_t)"invalid window size";
                    v1->f0x0_32 = 27;
                    v8 = v8 - 4;
                    v7 = v23;
                    goto L_b302;
                }
            }
            a1->f0x20_64 = (uint64_t)"incorrect header check";
            v1->f0x0_32 = 27;
            goto L_b302;
        case 1:
            if (v8 <= 15) {
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v26 = v8 + 8;
                    v10 = v10 - 1;
                    v27 = (void *)v6 + 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    if (v26 < 16) {
                        v6 = v27;
                        v8 = v26;
                    } else {
                        v6 = v27;
                        v8 = v26;
                        break;
                    }
                }
            }
            v1->f0x10_32 = v7;
            if ((uint8_t)v7 != 8) {
                a1->f0x20_64 = (uint64_t)"unknown compression method";
                v1->f0x0_32 = 27;
                goto L_b302;
            }
            if (((uint32_t)v7 & 0xe000) != 0) {
                a1->f0x20_64 = (uint64_t)"unknown header flags set";
                v1->f0x0_32 = 27;
                goto L_b302;
            }
            v28 = (struct s_140004660_34 *)v1->f0x20_64;
            if (v28 != NULL) {
                v28->f0x0_32 = ((uint32_t)v7 >> 8) & 1;
            }
            if ((v1->f0x10_32 >> 9) & 1) {
                local_68 = v7;
                local_67 = (uint8_t)(v7 >> 8);
                v1->f0x18_32 = (uint32_t)sub_140008610(v1->f0x18_32, &local_68, 2);
            }
            v1->f0x0_32 = 2;
            v8 = 0;
            v7 = 0;
            goto L_b42;
        case 2:
            if (v8 > 31) goto L_b44;
            goto L_b42;
        case 3:
            if (v8 > 15) goto L_b52;
            goto L_b50;
        case 4:
            goto L_b57;
        case 5:
            goto L_b70;
        case 6:
            goto L_b83;
        case 7:
            goto L_b99;
        case 8:
            goto L_b115;
        case 9:
            if (v8 <= 31) {
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v29 = v8 + 8;
                    v10 = v10 - 1;
                    v30 = (void *)v6 + 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    if (v29 < 32) {
                        v6 = v30;
                        v8 = v29;
                    } else {
                        v6 = v30;
                        break;
                    }
                }
            }
            v31 = (((uint32_t)v7 >> 8) & 0xff00) + ((((uint32_t)v7 & 0xff00) + ((uint32_t)v7 << 16)) << 8) + ((uint32_t)v7 >> 24);
            v1->f0x18_32 = v31;
            a1->f0x4c_32 = v31;
            v1->f0x0_32 = 10;
            v8 = 0;
            v7 = 0;
            goto L_b129;
        case 10:
            goto L_b129;
        case 11:
            goto L_b131;
        case 12:
            goto L_b132;
        case 13:
            v32 = v8 & 7;
            v33 = v8 - v32;
            v7 = lshr32((uint32_t)v7, (uint8_t)v32);
            if (v33 > 31) {
                v8 = v33;
            } else {
                v8 = v33;
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v34 = v8 + 8;
                    v10 = v10 - 1;
                    v35 = (void *)v6 + 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    if (v34 < 32) {
                        v6 = v35;
                        v8 = v34;
                    } else {
                        v6 = v35;
                        v8 = v34;
                        break;
                    }
                }
            }
            v36 = (uint16_t)v7;
            if (v36 == ~(uint32_t)v7 >> 16) {
                v1->f0x48_32 = v36;
                v1->f0x0_32 = 14;
                v7 = 0;
                v8 = 0;
                goto L_b152;
            }
            a1->f0x20_64 = (uint64_t)"invalid stored block lengths";
            v1->f0x0_32 = 27;
            goto L_b302;
        case 14:
            goto L_b152;
        case 15:
            if (v8 <= 13) {
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v37 = v8 + 8;
                    v10 = v10 - 1;
                    v38 = (void *)v6 + 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    if (v37 < 14) {
                        v6 = v38;
                        v8 = v37;
                    } else {
                        v8 = v37;
                        v6 = v38;
                        break;
                    }
                }
            }
            v8 = v8 - 14;
            v39 = ((uint32_t)v7 & 0x1f) + 257;
            v40 = (((uint32_t)v7 >> 5) & 0x1f) + 1;
            v41 = (uint32_t)v7 >> 14;
            v1->f0x74_32 = v39;
            v1->f0x70_32 = (((uint32_t)v7 >> 10) & 0xf) + 4;
            v1->f0x78_32 = v40;
            if (v39 > 286 || v40 > 30) {
                a1->f0x20_64 = (uint64_t)"too many length or distance symbols";
                v1->f0x0_32 = 27;
                v7 = v41;
                goto L_b302;
            }
            v1->f0x7c_32 = 0;
            v1->f0x0_32 = 16;
            v7 = v41;
            v42 = v39;
            goto L_b163;
        case 16:
            v42 = (uint64_t)*(uint32_u *)((v14 << 2) + 0x140006030) + 0x140000000;
            goto L_b163;
        case 17:
            goto L_b175;
        case 18:
            goto L_b215;
        case 19:
            goto L_b235;
        case 20:
            goto L_b242;
        case 21:
            goto L_b255;
        case 22:
            goto L_b263;
        case 23:
            if (v12 == 0) {
                v16 = shadow_0;
                v17 = shadow_2;
                goto break_b343;
            }
            v43 = v4 + 1;
            v44 = v12 - 1;
            *(uint8_t *)v4 = v1->f0x48_8;
            shadow_3 = v44;
            local_58 = (uint64_t)v43;
            v1->f0x0_32 = 18;
            v12 = v44;
            v4 = v43;
            goto L_b302;
        case 24:
            if (v1->f0x8_32 == 0) {
                v16 = shadow_0;
                v1->f0x0_32 = 25;
            } else {
                if (v8 <= 31) {
                    for (;;) {
                        if (v10 == 0) {
                            v16 = shadow_0;
                            v17 = shadow_2;
                            goto break_b343;
                        }
                        v45 = v8 + 8;
                        v10 = v10 - 1;
                        v46 = (void *)v6 + 1;
                        v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                        if (v45 < 32) {
                            v6 = v46;
                            v8 = v45;
                        } else {
                            v6 = v46;
                            v8 = v45;
                            break;
                        }
                    }
                }
                v47 = v11 - v12;
                a1->f0x1c_32 = a1->f0x1c_32 + v47;
                v1->f0x1c_32 = v1->f0x1c_32 + v47;
                if (v11 != v12) {
                    if (v1->f0x10_32 == 0) {
                        v48 = sub_1400062a0(v1->f0x18_32, v4 - v47, v47);
                    } else {
                        v48 = sub_140008610(v1->f0x18_32, v4 - v47, v47);
                    }
                    v4 = (void *)local_58;
                    v12 = shadow_3;
                    v1->f0x18_32 = v48;
                    a1->f0x4c_32 = v48;
                }
                v49 = v1->f0x10_32;
                shadow_0 = v12;
                if (v49 == 0) {
                    v50 = ((((uint32_t)v7 & 0xff00) + ((uint32_t)v7 << 16)) << 8) + (((uint32_t)v7 >> 8) & 0xff00) + ((uint32_t)v7 >> 24);
                } else {
                    v50 = v7;
                }
                if (v50 != v1->f0x18_32) {
                    a1->f0x20_64 = (uint64_t)"incorrect data check";
                    v1->f0x0_32 = 27;
                    goto L_b302;
                }
                v1->f0x0_32 = 25;
                v8 = 0;
                v7 = 0;
                v16 = v12;
            }
            break;
        case 25:
            v16 = shadow_0;
            break;
        case 26:
            v16 = shadow_0;
            v17 = 1;
            goto break_b343;
        case 27:
            v16 = shadow_0;
            v17 = 0xfffffffd;
            goto break_b343;
        case 28:
            return 0xfffffffc;
        default:
            __unreachable();
        }
        if (v1->f0x8_32 != 0 && v1->f0x10_32 != 0) {
            if (v8 <= 31) {
                for (;;) {
                    if (v10 == 0) {
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v51 = v8 + 8;
                    v10 = v10 - 1;
                    v52 = (void *)v6 + 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    if (v51 < 32) {
                        v6 = v52;
                        v8 = v51;
                    } else {
                        v6 = v52;
                        v8 = v51;
                        break;
                    }
                }
            }
            if ((uint32_t)v7 != v1->f0x1c_32) {
                a1->f0x20_64 = (uint64_t)"incorrect length check";
                v1->f0x0_32 = 27;
                goto L_b302;
            }
            v7 = 0;
            v8 = 0;
        }
        v1->f0x0_32 = 26;
        v17 = 1;
        break;
    L_b163:
        while (v1->f0x7c_32 < v1->f0x70_32) {
            if (v8 > 2) goto continue_b168;
            for (;;) {
                if (v10 == 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    goto break_b343;
                }
                v53 = v8 + 8;
                v10 = v10 - 1;
                v54 = (void *)v6 + 1;
                v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                if (v53 < 3) {
                    v6 = v54;
                    v8 = v53;
                } else {
                    v42 = v8;
                    v8 = v53;
                    v6 = v54;
                    break;
                }
            }
        continue_b168:
            v8 = v8 - 3;
            v55 = (uint16_t)((v42 & 0xffffffffffffff00) | (uint8_t)v7) & 7;
            v7 = (uint32_t)v7 >> 3;
            *(uint16_u *)((void *)v1 + ((uint64_t)*(uint16_u *)(g_141f42ff0 + ((uint64_t)v1->f0x7c_32 << 1)) << 1) + 136) = v55;
            v1->f0x7c_32 = v1->f0x7c_32 + 1;
            v42 = (v42 & 0xffffffffffff0000) | v55;
        }
        if (v1->f0x7c_32 <= 18) {
            do {
                *(uint16_u *)((void *)v1 + ((uint64_t)*(uint16_u *)(g_141f42ff0 + ((uint64_t)v1->f0x7c_32 << 1)) << 1) + 136) = 0;
                v1->f0x7c_32 = v1->f0x7c_32 + 1;
            } while (v1->f0x7c_32 < 19);
        }
        v56 = (void *)v1 + 1352;
        v1->f0x80_64 = (uint64_t)v56;
        v1->f0x58_64 = (uint64_t)v56;
        v1->f0x68_32 = 7;
        v57 = (uint32_t)sub_140008b30(0, (void *)v1 + 136, 19, (void *)v1 + 128, (void *)v1 + 104, (void *)v1 + 776);
        shadow_2 = v57;
        if (v57 != 0) {
            v4 = (void *)local_58;
            v12 = shadow_3;
            a1->f0x20_64 = (uint64_t)"invalid code lengths set";
            v1->f0x0_32 = 27;
            goto L_b302;
        }
        v12 = shadow_3;
        v1->f0x7c_32 = 0;
        v1->f0x0_32 = 17;
    L_b175:
        while (v1->f0x7c_32 < v1->f0x78_32 + v1->f0x74_32) {
            v58 = *(uint32_u *)(v1->f0x58_64 + (((((uint32_t)1 << ((uint8_t)v1->f0x68_32 & 0x1f)) - 1) & (uint64_t)(uint32_t)v7) << 2));
            *(uint32_u *)local_64 = v58;
            if ((uint8_t)(v58 >> 8) <= v8) {
                v59 = v58;
            } else {
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v60 = v8 + 8;
                    v10 = v10 - 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    v6 = (void *)v6 + 1;
                    v61 = *(uint32_u *)(v1->f0x58_64 + (((((uint32_t)1 << ((uint8_t)v1->f0x68_32 & 0x1f)) - 1) & v7) << 2));
                    *(uint32_u *)local_64 = v61;
                    if ((uint8_t)(v61 >> 8) > v60) {
                        v8 = v60;
                    } else {
                        v59 = v61;
                        v8 = v60;
                        break;
                    }
                }
            }
            if ((uint16_t)(v59 >> 16) > 15) {
                v62 = *(uint16_u *)&local_64[2];
                if (v62 != 16) {
                    if (v62 != 17) {
                        v63 = *(uint8_t *)&local_64[1];
                        v64 = (uint64_t)v63 + 7;
                        if (v8 < v64) {
                            for (;;) {
                                if (v10 == 0) {
                                    v16 = shadow_0;
                                    v17 = shadow_2;
                                    goto break_b343;
                                }
                                v65 = v8 + 8;
                                v10 = v10 - 1;
                                v66 = (void *)v6 + 1;
                                v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                                if (v65 < v64) {
                                    v6 = v66;
                                    v8 = v65;
                                } else {
                                    v8 = v65;
                                    v6 = v66;
                                    break;
                                }
                            }
                        }
                        v67 = (uint32_t)v7 >> (v63 & 0x1f);
                        v68 = (v67 & 0x7f) + 11;
                        v69 = 0;
                        v7 = v67 >> 7;
                        v8 = v8 + (0xfffffff9 - (uint32_t)v63);
                    } else {
                        v70 = *(uint8_t *)&local_64[1];
                        v71 = (uint64_t)v70 + 3;
                        if (v8 < v71) {
                            for (;;) {
                                if (v10 == 0) {
                                    v16 = shadow_0;
                                    v17 = shadow_2;
                                    goto break_b343;
                                }
                                v72 = v8 + 8;
                                v10 = v10 - 1;
                                v73 = (void *)v6 + 1;
                                v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                                if (v72 < v71) {
                                    v6 = v73;
                                    v8 = v72;
                                } else {
                                    v8 = v72;
                                    v6 = v73;
                                    break;
                                }
                            }
                        }
                        v74 = (uint32_t)v7 >> (v70 & 0x1f);
                        v68 = (v74 & 7) + 3;
                        v69 = 0;
                        v7 = v74 >> 3;
                        v8 = v8 + (0xfffffffd - (uint32_t)v70);
                    }
                } else {
                    v75 = *(uint8_t *)&local_64[1];
                    v76 = (uint64_t)v75 + 2;
                    if (v8 < v76) {
                        for (;;) {
                            if (v10 == 0) {
                                v16 = shadow_0;
                                v17 = shadow_2;
                                goto break_b343;
                            }
                            v77 = v8 + 8;
                            v10 = v10 - 1;
                            v78 = (void *)v6 + 1;
                            v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                            if (v77 < v76) {
                                v6 = v78;
                                v8 = v77;
                            } else {
                                v8 = v77;
                                v6 = v78;
                                break;
                            }
                        }
                    }
                    v79 = v1->f0x7c_32;
                    v80 = v8 - v75;
                    v81 = (uint32_t)v7 >> (v75 & 0x1f);
                    if (v79 == 0) {
                        v4 = (void *)local_58;
                        a1->f0x20_64 = (uint64_t)"invalid bit length repeat";
                        v1->f0x0_32 = 27;
                        v8 = v80;
                        v7 = v81;
                        goto L_b302;
                    }
                    v68 = (v81 & 3) + 3;
                    v69 = *(uint16_u *)((void *)v1 + ((uint64_t)(v79 - 1) << 1) + 136);
                    v7 = v81 >> 2;
                    v8 = v80 - 2;
                }
                if ((uint32_t)(v68 + v1->f0x7c_32) > v1->f0x78_32 + v1->f0x74_32) {
                    v4 = (void *)local_58;
                    a1->f0x20_64 = (uint64_t)"invalid bit length repeat";
                    v1->f0x0_32 = 27;
                    goto L_b302;
                }
                if ((uint32_t)v68 == 0) continue;
                for (;;) {
                    *(uint16_u *)((void *)v1 + ((uint64_t)v1->f0x7c_32 << 1) + 136) = v69;
                    v1->f0x7c_32 = v1->f0x7c_32 + 1;
                    if ((uint32_t)v68 != 1) {
                        v68 = (uint32_t)v68 - 1;
                    } else {
                        break;
                    }
                }
            } else {
                v82 = *(uint8_t *)&local_64[1];
                if (v8 < (uint8_t)(v59 >> 8)) {
                    for (;;) {
                        if (v10 == 0) {
                            v16 = shadow_0;
                            v17 = shadow_2;
                            goto break_b343;
                        }
                        v83 = v8 + 8;
                        v10 = v10 - 1;
                        v84 = (void *)v6 + 1;
                        v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                        if (v83 < v82) {
                            v6 = v84;
                            v8 = v83;
                        } else {
                            v8 = v83;
                            v6 = v84;
                            break;
                        }
                    }
                }
                *(uint16_u *)((void *)v1 + ((uint64_t)v1->f0x7c_32 << 1) + 136) = *(uint16_u *)&local_64[2];
                v1->f0x7c_32 = v1->f0x7c_32 + 1;
                v7 = (uint32_t)v7 >> (v82 & 0x1f);
                v8 = v8 - v82;
            }
        }
        if (v1->f0x0_32 == 27) {
            v4 = (void *)local_58;
            goto L_b302;
        }
        v85 = v1->f0x74_32;
        v86 = (void *)v1 + 1352;
        v87 = (void *)v1 + 776;
        v1->f0x80_64 = (uint64_t)v86;
        v1->f0x58_64 = (uint64_t)v86;
        v1->f0x68_32 = 9;
        v88 = (uint32_t)sub_140008b30(1, (void *)v1 + 136, v85, (void *)v1 + 128, (void *)v1 + 104, v87);
        shadow_2 = v88;
        if (v88 != 0) {
            v4 = (void *)local_58;
            v12 = shadow_3;
            a1->f0x20_64 = (uint64_t)"invalid literal/lengths set";
            v1->f0x0_32 = 27;
            goto L_b302;
        }
        v89 = v1->f0x78_32;
        v1->f0x60_64 = v1->f0x80_64;
        v90 = v1->f0x74_32;
        v1->f0x6c_32 = 6;
        v91 = (uint32_t)sub_140008b30(2, (void *)v1 + (v90 << 1) + 136, v89, (void *)v1 + 128, (void *)v1 + 108, v87);
        shadow_2 = v91;
        if (v91 != 0) {
            v4 = (void *)local_58;
            v12 = shadow_3;
            a1->f0x20_64 = (uint64_t)"invalid distances set";
            v1->f0x0_32 = 27;
            goto L_b302;
        }
        v4 = (void *)local_58;
        v11 = shadow_0;
        v12 = shadow_3;
        v1->f0x0_32 = 18;
    L_b215:
        if (v10 >= 6) {
            if (v12 >= 258) {
                a1->f0x10_64 = (uint64_t)v4;
                a1->f0x18_32 = v12;
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v10;
                v1->f0x40_32 = v7;
                v1->f0x44_32 = v8;
                sub_140008640(a1, v11);
                v4 = (void *)a1->f0x10_64;
                v92 = a1->f0x18_32;
                v6 = (struct s_140004660_33 *)a1->f0x0_64;
                v10 = a1->f0x8_32;
                v7 = v1->f0x40_32;
                v8 = v1->f0x44_32;
                local_58 = (uint64_t)v4;
                shadow_3 = v92;
                v12 = v92;
                goto L_b302;
            }
        }
        v93 = (void *)v1->f0x58_64;
        v94 = *(uint32_u *)(v93 + (((((uint32_t)1 << ((uint8_t)v1->f0x68_32 & 0x1f)) - 1) & (uint64_t)(uint32_t)v7) << 2));
        if ((uint8_t)(v94 >> 8) <= v8) {
            v95 = v94;
            v96 = (uint8_t)(v94 >> 8);
        } else {
            for (;;) {
                if (v10 == 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    goto break_b343;
                }
                v97 = v8 + 8;
                v10 = v10 - 1;
                v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                v6 = (void *)v6 + 1;
                v98 = *(uint32_u *)(v1->f0x58_64 + (((((uint32_t)1 << ((uint8_t)v1->f0x68_32 & 0x1f)) - 1) & v7) << 2));
                if ((uint8_t)(v98 >> 8) > v97) {
                    v8 = v97;
                } else {
                    v95 = v98;
                    v96 = (uint8_t)(v98 >> 8);
                    v8 = v97;
                    break;
                }
            }
        }
        if ((uint8_t)v95 != 0 && ((uint8_t)v95 & 0xf0) == 0) {
            *(uint32_u *)local_64 = v95;
            v99 = (uint8_t)(v95 >> 8);
            v100 = v93 + ((uint64_t)((((((uint32_t)1 << ((uint8_t)((uint32_t)((v96 & 0xffffffffffffff00) | (uint8_t)v95) + v99) & 0x1f)) - 1) & (uint32_t)v7) >> ((uint8_t)(v95 >> 8) & 0x1f)) + (v95 >> 16)) << 2);
            v101 = *(uint32_u *)v100;
            v102 = *(uint8_t *)&local_64[1];
            if ((uint8_t)(v101 >> 8) + v99 <= v8) {
                v95 = v101;
            } else {
                v103 = *(uint16_u *)&local_64[2];
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v104 = (uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f);
                    v105 = v8 + 8;
                    v106 = (uint32_t)v7 + v104;
                    v10 = v10 - 1;
                    v6 = (void *)v6 + 1;
                    v107 = v1->f0x58_64 + ((uint64_t)((((((uint32_t)1 << ((uint8_t)(v102 + (((uint64_t)v104 & 0xffffffffffffff00) | (uint8_t)v95)) & 0x1f)) - 1) & v106) >> (v102 & 0x1f)) + v103) << 2);
                    v108 = *(uint32_u *)v107;
                    if ((uint8_t)(v108 >> 8) + (uint32_t)v102 > v105) {
                        v8 = v105;
                        v7 = v106;
                    } else {
                        v7 = v106;
                        v8 = v105;
                        v95 = v108;
                        break;
                    }
                }
            }
            v7 = (uint32_t)v7 >> (v102 & 0x1f);
            v8 = v8 - v102;
        }
        v7 = (uint32_t)v7 >> ((uint8_t)(v95 >> 8) & 0x1f);
        v8 = v8 - (uint8_t)(v95 >> 8);
        v1->f0x48_32 = v95 >> 16;
        if ((uint8_t)v95 == 0) {
            v4 = (void *)local_58;
            v12 = shadow_3;
            v1->f0x0_32 = 23;
            goto L_b302;
        }
        if (((uint8_t)v95 & 0x20) != 0) {
            v4 = (void *)local_58;
            v12 = shadow_3;
            v1->f0x0_32 = 11;
            goto L_b302;
        }
        if (((uint8_t)v95 & 0x40) != 0) {
            v4 = (void *)local_58;
            v12 = shadow_3;
            a1->f0x20_64 = (uint64_t)"invalid literal/length code";
            v1->f0x0_32 = 27;
            goto L_b302;
        }
        v1->f0x0_32 = 19;
        v1->f0x50_32 = v95 & 0xf;
    L_b235:
        v109 = v1->f0x50_32;
        if (v109 != 0) {
            if (v8 < v109) {
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v110 = v8 + 8;
                    v10 = v10 - 1;
                    v111 = (void *)v6 + 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    if (v110 < v1->f0x50_32) {
                        v6 = v111;
                        v8 = v110;
                    } else {
                        v8 = v110;
                        v6 = v111;
                        break;
                    }
                }
            }
            v112 = (uint8_t)v109 & 0x1f;
            v1->f0x48_32 = v1->f0x48_32 + ((shl32(1, v112) - 1) & (uint32_t)v7);
            v7 = lshr32((uint32_t)v7, v112);
            v8 = v8 - v109;
        }
        v1->f0x0_32 = 20;
    L_b242:
        v113 = (void *)v1->f0x60_64;
        v114 = *(uint32_u *)(v113 + (((((uint32_t)1 << ((uint8_t)v1->f0x6c_32 & 0x1f)) - 1) & (uint64_t)(uint32_t)v7) << 2));
        if ((uint8_t)(v114 >> 8) <= v8) {
            v115 = v114;
            v116 = (uint8_t)(v114 >> 8);
        } else {
            for (;;) {
                if (v10 == 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    goto break_b343;
                }
                v117 = v8 + 8;
                v10 = v10 - 1;
                v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                v6 = (void *)v6 + 1;
                v118 = *(uint32_u *)(v1->f0x60_64 + (((((uint32_t)1 << ((uint8_t)v1->f0x6c_32 & 0x1f)) - 1) & v7) << 2));
                if ((uint8_t)(v118 >> 8) > v117) {
                    v8 = v117;
                } else {
                    v115 = v118;
                    v116 = (uint8_t)(v118 >> 8);
                    v8 = v117;
                    break;
                }
            }
        }
        if (((uint8_t)v115 & 0xf0) == 0) {
            *(uint32_u *)local_64 = v115;
            v119 = (uint8_t)(v115 >> 8);
            v120 = v113 + ((uint64_t)((((((uint32_t)1 << ((uint8_t)((uint32_t)((v116 & 0xffffffffffffff00) | (uint8_t)v115) + v119) & 0x1f)) - 1) & (uint32_t)v7) >> ((uint8_t)(v115 >> 8) & 0x1f)) + (v115 >> 16)) << 2);
            v121 = *(uint32_u *)v120;
            v122 = *(uint8_t *)&local_64[1];
            if ((uint8_t)(v121 >> 8) + v119 <= v8) {
                v115 = v121;
            } else {
                v123 = *(uint16_u *)&local_64[2];
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v124 = (uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f);
                    v125 = v8 + 8;
                    v126 = (uint32_t)v7 + v124;
                    v10 = v10 - 1;
                    v6 = (void *)v6 + 1;
                    v127 = v1->f0x60_64 + ((uint64_t)((((((uint32_t)1 << ((uint8_t)(v122 + (((uint64_t)v124 & 0xffffffffffffff00) | (uint8_t)v115)) & 0x1f)) - 1) & v126) >> (v122 & 0x1f)) + v123) << 2);
                    v128 = *(uint32_u *)v127;
                    if ((uint8_t)(v128 >> 8) + (uint32_t)v122 > v125) {
                        v8 = v125;
                        v7 = v126;
                    } else {
                        v7 = v126;
                        v8 = v125;
                        v115 = v128;
                        break;
                    }
                }
            }
            v7 = (uint32_t)v7 >> (v122 & 0x1f);
            v8 = v8 - v122;
        }
        v7 = (uint32_t)v7 >> ((uint8_t)(v115 >> 8) & 0x1f);
        v8 = v8 - (uint8_t)(v115 >> 8);
        if (((uint8_t)v115 & 0x40) != 0) {
            v4 = (void *)local_58;
            v12 = shadow_3;
            a1->f0x20_64 = (uint64_t)"invalid distance code";
            v1->f0x0_32 = 27;
            goto L_b302;
        }
        v4 = (void *)local_58;
        v11 = shadow_0;
        v12 = shadow_3;
        v1->f0x0_32 = 21;
        v1->f0x50_32 = v115 & 0xf;
        v1->f0x4c_32 = v115 >> 16;
    L_b255:
        v129 = v1->f0x50_32;
        if (v129 != 0) {
            if (v8 < v129) {
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v130 = v8 + 8;
                    v10 = v10 - 1;
                    v131 = (void *)v6 + 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    if (v130 < v1->f0x50_32) {
                        v6 = v131;
                        v8 = v130;
                    } else {
                        v8 = v130;
                        v6 = v131;
                        break;
                    }
                }
            }
            v132 = (uint8_t)v129 & 0x1f;
            v1->f0x4c_32 = v1->f0x4c_32 + ((shl32(1, v132) - 1) & (uint32_t)v7);
            v7 = lshr32((uint32_t)v7, v132);
            v8 = v8 - v129;
        }
        if (v1->f0x4c_32 > v1->f0x30_32 - v12 + v11) {
            a1->f0x20_64 = (uint64_t)"invalid distance too far back";
            v1->f0x0_32 = 27;
            goto L_b302;
        }
        v1->f0x0_32 = 22;
    L_b263:
        if (v12 == 0) {
            v16 = shadow_0;
            v17 = shadow_2;
            break;
        }
        v133 = v1->f0x4c_32;
        v134 = v11 - v12;
        if (v133 <= v134) {
            v135 = v1->f0x48_32;
            v136 = v135;
            v137 = v4 - v133;
        } else {
            v138 = v133 - v134;
            v139 = v1->f0x34_32;
            if (v138 <= v139) {
                v135 = v138;
                v137 = (void *)(v139 - v138 + v1->f0x38_64);
            } else {
                v140 = v138 - v139;
                v135 = v140;
                v137 = (void *)(v1->f0x2c_32 - v140 + v1->f0x38_64);
            }
            v141 = v1->f0x48_32;
            if (v135 <= v141) {
                v136 = v141;
            } else {
                v135 = v141;
                v136 = v141;
            }
        }
        v142 = v135 > v12 ? v12 : v135;
        v143 = v12 - v142;
        v1->f0x48_32 = v136 - v142;
        shadow_3 = v143;
        v144 = v142;
        for (;;) {
            v145 = v4 + 1;
            v146 = v144 - 1;
            *(uint8_t *)v4 = *(uint8_t *)v137;
            if (v144 != 1) {
                v137 = v137 + 1;
                v4 = v145;
                v144 = v146;
            } else {
                break;
            }
        }
        v147 = v1->f0x48_32;
        local_58 = (uint64_t)v145;
        if (v147 != v146) {
            v12 = v143;
            v4 = v145;
        } else {
            v1->f0x0_32 = 18;
            v12 = v143;
            v4 = v145;
            goto L_b302;
        L_b152:
            v148 = v1->f0x48_32;
            if (v148 == 0) {
                v1->f0x0_32 = 11;
                goto L_b302;
            }
            v149 = v148 > v10 ? v10 : v148;
            v150 = v149 > v12 ? v12 : v149;
            if (v150 == 0) {
                v16 = shadow_0;
                v17 = shadow_2;
                break;
            }
            memcpy(v4, v6, v150) /* likely */;
            v151 = shadow_3 - v150;
            v4 = (void *)(local_58 + v150);
            v1->f0x48_32 = v1->f0x48_32 - v150;
            shadow_3 = v151;
            local_58 = (uint64_t)v4;
            v10 = v10 - v150;
            v6 = (void *)v6 + v150;
            v12 = v151;
            goto L_b302;
        L_b129:
            if (v1->f0xc_32 == 0) {
                a1->f0x10_64 = (uint64_t)v4;
                a1->f0x18_32 = v12;
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v10;
                v1->f0x40_32 = v7;
                v1->f0x44_32 = v8;
                return 2;
            }
            v152 = sub_1400062a0(0, 0, 0);
            v4 = (void *)local_58;
            v12 = shadow_3;
            v1->f0x18_32 = v152;
            a1->f0x4c_32 = v152;
            v1->f0x0_32 = 11;
        L_b131:
            if (v13 == 5) {
                v16 = shadow_0;
                v17 = shadow_2;
                break;
            }
        L_b132:
            if (v1->f0x4_32 != 0) {
                v1->f0x0_32 = 24;
                v153 = v8 & 7;
                v8 = v8 - v153;
                v7 = lshr32((uint32_t)v7, (uint8_t)v153);
                goto L_b302;
            }
            if (v8 <= 2) {
                for (;;) {
                    if (v10 == 0) {
                        v16 = shadow_0;
                        v17 = shadow_2;
                        goto break_b343;
                    }
                    v154 = v8 + 8;
                    v10 = v10 - 1;
                    v155 = (void *)v6 + 1;
                    v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                    if (v154 < 3) {
                        v6 = v155;
                        v8 = v154;
                    } else {
                        v8 = v154;
                        v6 = v155;
                        break;
                    }
                }
            }
            v1->f0x4_32 = (uint32_t)v7 & 1;
            v156 = ((uint32_t)v7 >> 1) & 3;
            if (v156 == 0) {
                v1->f0x0_32 = 13;
            } else {
                if (v156 == 1) {
                    sub_140004520(v1);
                    v1->f0x0_32 = 18;
                    v8 = v8 - 3;
                    v7 = (uint32_t)v7 >> 3;
                    goto L_b302;
                }
                if (v156 == 2) {
                    v1->f0x0_32 = 15;
                    v8 = v8 - 3;
                    v7 = (uint32_t)v7 >> 3;
                    goto L_b302;
                }
                if (v156 == 3) {
                    a1->f0x20_64 = (uint64_t)"invalid block type";
                    v1->f0x0_32 = 27;
                    v8 = v8 - 3;
                    v7 = (uint32_t)v7 >> 3;
                    goto L_b302;
                }
            }
            v8 = v8 - 3;
            v7 = (uint32_t)v7 >> 3;
            goto L_b302;
            for (;;) {
            L_b42:
                if (v10 == 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    goto break_b343;
                }
                v157 = v8 + 8;
                v10 = v10 - 1;
                v158 = (void *)v6 + 1;
                v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                if (v157 < 32) {
                    v6 = v158;
                    v8 = v157;
                } else {
                    v6 = v158;
                    break;
                }
            }
        L_b44:
            v159 = (struct s_140004660_34 *)v1->f0x20_64;
            if (v159 != NULL) {
                v159->f0x4_32 = v7;
            }
            if ((v1->f0x10_32 >> 9) & 1) {
                local_68 = v7;
                local_67 = (uint8_t)(v7 >> 8);
                local_65 = (uint8_t)(v7 >> 24);
                local_66 = (uint8_t)(v7 >> 16);
                v1->f0x18_32 = (uint32_t)sub_140008610(v1->f0x18_32, &local_68, 4);
            }
            v1->f0x0_32 = 3;
            v8 = 0;
            v7 = 0;
            for (;;) {
            L_b50:
                if (v10 == 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    goto break_b343;
                }
                v160 = v8 + 8;
                v10 = v10 - 1;
                v161 = (void *)v6 + 1;
                v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                if (v160 < 16) {
                    v6 = v161;
                    v8 = v160;
                } else {
                    v6 = v161;
                    break;
                }
            }
        L_b52:
            v162 = (struct s_140004660_34 *)v1->f0x20_64;
            if (v162 != NULL) {
                v162->f0x8_32 = (uint8_t)v7;
                *(uint32_u *)(v1->f0x20_64 + 12) = (uint32_t)v7 >> 8;
            }
            if ((v1->f0x10_32 >> 9) & 1) {
                local_68 = v7;
                local_67 = (uint8_t)(v7 >> 8);
                v1->f0x18_32 = (uint32_t)sub_140008610(v1->f0x18_32, &local_68, 2);
            }
            v1->f0x0_32 = 4;
            v8 = 0;
            v7 = 0;
        L_b57:
            if ((v1->f0x10_32 >> 10) & 1) {
                if (v8 <= 15) {
                    for (;;) {
                        if (v10 == 0) {
                            v16 = shadow_0;
                            v17 = shadow_2;
                            goto break_b343;
                        }
                        v163 = v8 + 8;
                        v10 = v10 - 1;
                        v164 = (void *)v6 + 1;
                        v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                        if (v163 < 16) {
                            v6 = v164;
                            v8 = v163;
                        } else {
                            v6 = v164;
                            break;
                        }
                    }
                }
                v165 = (struct s_140004660_34 *)v1->f0x20_64;
                v1->f0x48_32 = v7;
                if (v165 != NULL) {
                    v165->f0x18_32 = v7;
                }
                if ((v1->f0x10_32 >> 9) & 1) {
                    local_68 = v7;
                    local_67 = (uint8_t)(v7 >> 8);
                    v1->f0x18_32 = (uint32_t)sub_140008610(v1->f0x18_32, &local_68, 2);
                }
                v8 = 0;
                v7 = 0;
            } else {
                v166 = (struct s_140004660_34 *)v1->f0x20_64;
                if (v166 != NULL) {
                    v166->f0x10_64 = 0;
                }
            }
            v1->f0x0_32 = 5;
        L_b70:
            if ((v1->f0x10_32 >> 10) & 1) {
                v167 = v1->f0x48_32;
                v168 = v167 > v10 ? v10 : v167;
                if (v168 != 0) {
                    v169 = (struct s_140004660_34 *)v1->f0x20_64;
                    if (v169 != NULL) {
                        v170 = v169->f0x10_64;
                        if (v170 != 0) {
                            v171 = v169->f0x18_32 - v167;
                            v172 = v169->f0x1c_32;
                            if (v168 + v171 <= v172) {
                                v173 = v168;
                            } else {
                                v173 = v172 - v171;
                            }
                            memcpy(v171 + v170, v6, v173, v170) /* likely */;
                        }
                    }
                    if ((v1->f0x10_32 >> 9) & 1) {
                        v1->f0x18_32 = (uint32_t)sub_140008610(v1->f0x18_32, v6, v168);
                    }
                    v1->f0x48_32 = v1->f0x48_32 - v168;
                    v10 = v10 - v168;
                    v6 = (void *)v6 + v168;
                }
                if (v1->f0x48_32 != 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    break;
                }
            }
            v1->f0x48_32 = 0;
            v1->f0x0_32 = 6;
        L_b83:
            if ((v1->f0x10_32 >> 11) & 1) {
                if (v10 == 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    break;
                }
                v174 = v6;
                v175 = 0;
                do {
                    v176 = (struct s_140004660_34 *)v1->f0x20_64;
                    v177 = v174->f0x0_8;
                    v178 = v175 + 1;
                    if (v176 == NULL) goto continue_140004bf1;
                    v179 = (void *)v176->f0x20_64;
                    if (v179 == NULL) goto continue_140004bf1;
                    v180 = v1->f0x48_32;
                    if (v180 < v176->f0x28_32) {
                        *(uint8_t *)(v179 + v180) = v177;
                        v1->f0x48_32 = v1->f0x48_32 + 1;
                    }
                continue_140004bf1:
                    v174 = (void *)v174 + 1;
                    v175 = v178;
                } while (v177 != 0 && v175 < v10);
                if ((v1->f0x10_32 >> 9) & 1) {
                    v1->f0x18_32 = (uint32_t)sub_140008610(v1->f0x18_32, v6, v178);
                }
                v10 = v10 - v178;
                v6 = (void *)v6 + v178;
                if (v177 != 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    break;
                }
            } else {
                v181 = (struct s_140004660_34 *)v1->f0x20_64;
                if (v181 != NULL) {
                    v181->f0x20_64 = 0;
                }
            }
            v1->f0x48_32 = 0;
            v1->f0x0_32 = 7;
        L_b99:
            if ((v1->f0x10_32 >> 12) & 1) {
                if (v10 == 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    break;
                }
                v182 = v6;
                v183 = 0;
                do {
                    v184 = (struct s_140004660_34 *)v1->f0x20_64;
                    v185 = v182->f0x0_8;
                    v186 = v183 + 1;
                    if (v184 == NULL) goto continue_140004c91;
                    v187 = (void *)v184->f0x30_64;
                    if (v187 == NULL) goto continue_140004c91;
                    v188 = v1->f0x48_32;
                    if (v188 < v184->f0x38_32) {
                        *(uint8_t *)(v187 + v188) = v185;
                        v1->f0x48_32 = v1->f0x48_32 + 1;
                    }
                continue_140004c91:
                    v182 = (void *)v182 + 1;
                    v183 = v186;
                } while (v185 != 0 && v183 < v10);
                if ((v1->f0x10_32 >> 9) & 1) {
                    v1->f0x18_32 = (uint32_t)sub_140008610(v1->f0x18_32, v6, v186);
                }
                v10 = v10 - v186;
                v6 = (void *)v6 + v186;
                if (v185 != 0) {
                    v16 = shadow_0;
                    v17 = shadow_2;
                    break;
                }
            } else {
                v189 = (struct s_140004660_34 *)v1->f0x20_64;
                if (v189 != NULL) {
                    v189->f0x30_64 = 0;
                }
            }
            v4 = (void *)local_58;
            v12 = shadow_3;
            v1->f0x0_32 = 8;
        L_b115:
            if ((v1->f0x10_32 >> 9) & 1) {
                if (v8 <= 15) {
                    for (;;) {
                        if (v10 == 0) {
                            v16 = shadow_0;
                            v17 = shadow_2;
                            goto break_b343;
                        }
                        v190 = v8 + 8;
                        v10 = v10 - 1;
                        v191 = (void *)v6 + 1;
                        v7 = (uint32_t)v7 + ((uint32_t)v6->f0x0_8 << ((uint8_t)v8 & 0x1f));
                        if (v190 < 16) {
                            v6 = v191;
                            v8 = v190;
                        } else {
                            v8 = v190;
                            v6 = v191;
                            break;
                        }
                    }
                }
                if ((uint32_t)v7 != v1->f0x18_16) {
                    a1->f0x20_64 = (uint64_t)"header crc mismatch";
                    v1->f0x0_32 = 27;
                    goto L_b302;
                }
                v8 = 0;
                v7 = 0;
            }
            v192 = (struct s_140004660_34 *)v1->f0x20_64;
            if (v192 != NULL) {
                v192->f0x3c_32 = (uint32_t)((int32_t)v1->f0x10_32 >> 9) & 1;
                *(uint32_u *)(v1->f0x20_64 + 64) = 1;
            }
            v193 = sub_140008610(0, 0, 0);
            v4 = (void *)local_58;
            v12 = shadow_3;
            v1->f0x18_32 = v193;
            a1->f0x4c_32 = v193;
            v1->f0x0_32 = 11;
        }
    L_b302:
        v194 = v1->f0x0_32;
        if (v194 > 28) {
            return 0xfffffffe;
        }
        v9 = v194;
        v11 = shadow_0;
        v13 = shadow_1;
    }
break_b343:
    v195 = local_58;
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0x8_32 = v10;
    a1->f0x10_64 = v195;
    a1->f0x18_32 = shadow_3;
    v196 = v1->f0x2c_32;
    v1->f0x40_32 = v7;
    v1->f0x44_32 = v8;
    if (v196 != 0 || ((int32_t)v1->f0x0_32 <= 23 && v16 != a1->f0x18_32)) {
        if ((uint32_t)sub_140004550(a1, v16) != 0) {
            v1->f0x0_32 = 28;
            return 0xfffffffc;
        }
    }
    v197 = a1->f0x18_32;
    v198 = v16 - v197;
    v199 = local_60;
    v200 = a1->f0x8_32;
    a1->f0x1c_32 = a1->f0x1c_32 + v198;
    a1->f0xc_32 = a1->f0xc_32 + (v199 - v200);
    v1->f0x1c_32 = v1->f0x1c_32 + v198;
    if (v1->f0x8_32 != 0 && v16 != v197) {
        if (v1->f0x10_32 == 0) {
            v201 = sub_1400062a0(v1->f0x18_32, a1->f0x10_64 - v198, v198);
        } else {
            v201 = sub_140008610(v1->f0x18_32, a1->f0x10_64 - v198, v198);
        }
        v1->f0x18_32 = v201;
        a1->f0x4c_32 = v201;
    }
    a1->f0x48_32 = ((uint32_t)-(int32_t)(v1->f0x4_32 != 0) & 0x40) + (v1->f0x0_32 == 11 ? (uint32_t)128 : 0) + v1->f0x44_32;
    if ((v199 == v200 && v16 == v197) || shadow_1 == 4) {
        v17 = v17 == 0 ? 0xfffffffb : v17;
    }
    return v17;
}
