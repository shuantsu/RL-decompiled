/* sub_141162600 @ 0x141162600
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\lzb_fast_normal.inl:513
 * contains code of (likely; no name: none is this function's alone): oo2::Encode_LZB_OneChunk_Normal_New_Sub (v:\devel\projects\oodle2\core\lzb_fast_normal.inl:513)
 * 2476 bytes, 162 blocks, 684 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa640
 * calls:
 *   0x14116264e (indirect)
 *   0x141162f40 sub_141123040
 *   0x141162f67 sub_141163840
 *   0x141162f95 (indirect)
 * structure: 71 ifs, 0 switches, 14 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f49480 "cur_lrl > 0"
 *   0x141f49680 "v:\\devel\\projects\\oodle2\\core\\lzb_fast_normal.inl"
 *   0x141f496b8 "oo2::Encode_LZB_OneChunk_Normal_New_Sub"
 * globals:
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax sub_141162600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141162600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141162600_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[6];
            uint64_t f0x9_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141162600_2) == 17, "");

struct s_141162600_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint32_t f0x1_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141162600_0) == 16, "");

struct s_141162600_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141162600_3) == 72, "");

struct s_141162600_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint16_t f0x1_16;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141162600_32) == 5, "");

// 0x141162600 sub_141162600 (2476 bytes)
// likely: the result (heuristic)
uint64_t sub_141162600(struct s_141162600_0 *a1, uint64_t a2, struct s_141162600_2 *a3, struct s_141162600_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v8, v9, v12, v13, v22, v32, v33, v34, v39, v40, v41, v47, v48, v49, v55, v56,
        v57, v74, v75, v76, v81, v82, v83, v89, v90, v91, v97, v98, v99, v101, v111, v122;
    void *v4, *v10, *v31, *v38, *v46, *v54, *v73, *v80, *v88, *v96, *v109, *v112, *v116;
    struct s_141162600_0 *v5, *v6, *v7, *v14, *v18, *v29, *v30, *v37, *v42, *v45, *v50, *v53, *v58, *v62,
        *v70, *v72, *v79, *v84, *v87, *v92, *v95, *v100, *v102;
    uint32_t v11, v16, v19, v20, v23, v25, v60, v61, v63, v64, v65, v66, v71, v103, v106, v110, v113,
        v114, v115, v118, v119, v121;
    struct s_141162600_2 *v15, *v17;
    int32_t v21, v24, v59, v104, v105, v107, v108;
    uint16_t v26, v27, v28, v35, v36, v43, v44, v51, v52, v67, v68, v69, v77, v78, v85, v86, v93, v94,
        v120;
    struct s_141162600_32 *v117;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)&g_142519dd8;
    if (v1 == 0) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = ((fn_t)v1)("oo2::Encode_LZB_OneChunk_Normal_New_Sub", 0) /* likely */;
    }
    local_50 = v2;
    local_78 = (uint64_t)a3;
    v3 = a2 + (uint64_t)a3;
    local_68 = v3;
    v4 = (void *)a1 + a2;
    local_58 = (uint64_t)v4;
    v5 = v4 - 1;
    v6 = (struct s_141162600_0 *)a5;
    v7 = (uint64_t)v5 < (uint64_t)v6 ? v5 : v6;
    local_90 = (uint64_t)v7;
    v8 = (uint64_t)v7 - 4;
    if (v8 <= (uint64_t)a1) {
        v9 = a2 + 1;
    } else {
        v10 = (void *)a4->f0x0_64;
        local_88 = (uint64_t)v10;
        v11 = ((uint32_t)1 << ((uint8_t)(a4->f0x8_32 - 2) & 0x1f)) - 1;
        local_80 = v11;
        v12 = a4->f0x10_64;
        local_60 = v12;
        v13 = a4->f0x40_64;
        local_70 = v13;
        v14 = (uint64_t)a1 != v13 ? a1 : (void *)a1 + 1;
        v15 = a3;
        v16 = 0;
        v17 = a3;
        v18 = a1;
        for (;;) {
            *(uint32_u *)&a5 = 0;
            v19 = v14->f0x0_32;
            v20 = v19 * 0x9e3779b1;
            v21 = 131;
            v22 = (v20 ^ (v20 >> 13)) & v11;
            v23 = v19;
            v24 = 0;
            for (;;) {
                v25 = v22 << 2;
                v26 = (uint64_t)v14 - v13;
                v27 = *(uint16_u *)(v10 + ((uint64_t)v25 << 1));
                v28 = v26 - v27;
                if (v28 > 0xfff7 || v23 != *(uint32_u *)((void *)v14 - v28) || v26 == v27) {
                    v29 = NULL;
                } else {
                    v30 = (void *)v14 + 4;
                    if ((uint64_t)v30 < v8) {
                        v31 = (void *)v30 - v28;
                        for (;;) {
                            v32 = v30->f0x0_64;
                            v33 = *(uint64_u *)v31;
                            if (v32 != v33) {
                                v34 = v33 ^ v32;
                                v30 = (void *)v30 + ((v33 == v32 ? v34 : ctz64(v34)) >> 3);
                                break;
                            }
                            if ((uint64_t)&v30->f0x8_64 >= v8) {
                                v30 = (void *)v30 + 8;
                                break;
                            }
                            v30 = (void *)v30 + 8;
                            v31 = v31 + 8;
                        }
                        v24 = a5;
                    }
                    v29 = (uint64_t)v30 < (uint64_t)v7 ? v30 : v7;
                    if (v29 != NULL) {
                        *(uint32_u *)&a5 = v28;
                        v24 = v28;
                    }
                }
                v35 = *(uint16_u *)(v10 + ((uint64_t)(v25 + 1) << 1));
                v36 = v26 - v35;
                if (v36 <= 0xfff7 && v23 == *(uint32_u *)((void *)v14 - v36) && v26 != v35) {
                    v37 = (void *)v14 + 4;
                    if ((uint64_t)v37 < v8) {
                        v38 = (void *)v37 - v36;
                        for (;;) {
                            v39 = v37->f0x0_64;
                            v40 = *(uint64_u *)v38;
                            if (v39 != v40) {
                                v41 = v40 ^ v39;
                                v37 = (void *)v37 + ((v40 == v39 ? v41 : ctz64(v41)) >> 3);
                                break;
                            }
                            if ((uint64_t)&v37->f0x8_64 >= v8) {
                                v37 = (void *)v37 + 8;
                                break;
                            }
                            v37 = (void *)v37 + 8;
                            v38 = v38 + 8;
                        }
                        v24 = a5;
                    }
                    v42 = (uint64_t)v37 < (uint64_t)v7 ? v37 : v7;
                    if ((uint64_t)v42 > (uint64_t)v29) {
                        *(uint32_u *)&a5 = v36;
                        v29 = v42;
                        v24 = v36;
                    }
                }
                v43 = *(uint16_u *)(v10 + ((uint64_t)(v25 + 2) << 1));
                v44 = v26 - v43;
                if (v44 <= 0xfff7 && v23 == *(uint32_u *)((void *)v14 - v44) && v26 != v43) {
                    v45 = (void *)v14 + 4;
                    if ((uint64_t)v45 < v8) {
                        v46 = (void *)v45 - v44;
                        for (;;) {
                            v47 = v45->f0x0_64;
                            v48 = *(uint64_u *)v46;
                            if (v47 != v48) {
                                v49 = v48 ^ v47;
                                v45 = (void *)v45 + ((v48 == v47 ? v49 : ctz64(v49)) >> 3);
                                break;
                            }
                            if ((uint64_t)&v45->f0x8_64 >= v8) {
                                v45 = (void *)v45 + 8;
                                break;
                            }
                            v45 = (void *)v45 + 8;
                            v46 = v46 + 8;
                        }
                        v24 = a5;
                    }
                    v50 = (uint64_t)v45 < (uint64_t)v7 ? v45 : v7;
                    if ((uint64_t)v50 > (uint64_t)v29) {
                        *(uint32_u *)&a5 = v44;
                        v29 = v50;
                        v24 = v44;
                    }
                }
                v51 = *(uint16_u *)(v10 + ((uint64_t)(v25 + 3) << 1));
                v52 = v26 - v51;
                if (v52 <= 0xfff7 && v23 == *(uint32_u *)((void *)v14 - v52) && v26 != v51) {
                    v53 = (void *)v14 + 4;
                    if ((uint64_t)v53 < v8) {
                        v54 = (void *)v53 - v52;
                        for (;;) {
                            v55 = v53->f0x0_64;
                            v56 = *(uint64_u *)v54;
                            if (v55 != v56) {
                                v57 = v56 ^ v55;
                                v53 = (void *)v53 + ((v56 == v55 ? v57 : ctz64(v57)) >> 3);
                                break;
                            }
                            if ((uint64_t)&v53->f0x8_64 >= v8) {
                                v53 = (void *)v53 + 8;
                                break;
                            }
                            v53 = (void *)v53 + 8;
                            v54 = v54 + 8;
                        }
                        v24 = a5;
                    }
                    v58 = (uint64_t)v53 < (uint64_t)v7 ? v53 : v7;
                    if ((uint64_t)v58 > (uint64_t)v29) {
                        *(uint32_u *)&a5 = v52;
                        v29 = v58;
                        v24 = v52;
                    }
                }
                *(uint16_u *)(v10 + ((uint64_t)(v25 + v16) << 1)) = v26;
                v16 = (v16 + 1) & 3;
                local_98 = v16;
                if (v29 != NULL) break;
                v14 = (void *)v14 + (v21 >> 7);
                if ((uint64_t)v14 < v8) goto continue_1411629ad;
                v14 = a1;
            L_b152:
                v59 = (uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)v14;
                if (v59 > 0) {
                    if (v59 + (uint64_t)v15 >= v3) {
                        v9 = a2 + 1;
                        goto L_b159;
                    }
                    v15 = (struct s_141162600_2 *)sub_141163840(v15, (uint32_t)v59, v14) /* likely */;
                } else if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
                v9 = (uint64_t)v15 - (uint64_t)a3;
                goto L_b159;
            continue_1411629ad:
                v60 = v14->f0x0_32;
                v61 = v60 * 0x9e3779b1;
                v21 = v21 + 1;
                v22 = ((v61 >> 13) ^ v61) & v11;
                v23 = v60;
            }
            local_98 = v16;
            if ((uint64_t)v29 >= v8) {
                v62 = v14;
                v18 = a1;
                v14 = v29;
                v17 = v15;
                v63 = v16;
            } else {
                v64 = v14->f0x1_32;
                v65 = v64 * 0x9e3779b1;
                v66 = ((v65 ^ (v65 >> 13)) & v11) << 2;
                v67 = (uint64_t)&v14->f0x1_32 - v13;
                v68 = *(uint16_u *)(v10 + ((uint64_t)v66 << 1));
                v69 = v67 - v68;
                if (v69 > 0xfff7 || v64 != *(uint32_u *)((void *)v14 + 1 - v69) || v67 == v68) {
                    v70 = NULL;
                    v71 = 0;
                } else {
                    v72 = (void *)v14 + 5;
                    if ((uint64_t)v72 < v8) {
                        v73 = (void *)v72 - v69;
                        for (;;) {
                            v74 = v72->f0x0_64;
                            v75 = *(uint64_u *)v73;
                            if (v74 != v75) break;
                            if ((uint64_t)&v72->f0x8_64 >= v8) {
                                v72 = (void *)v72 + 8;
                                goto L_b68;
                            }
                            v72 = (void *)v72 + 8;
                            v73 = v73 + 8;
                        }
                        v76 = v75 ^ v74;
                        v72 = (void *)v72 + ((v75 == v74 ? v76 : ctz64(v76)) >> 3);
                    }
                L_b68:
                    v70 = (uint64_t)v72 < (uint64_t)v7 ? v72 : v7;
                    if (v70 == NULL) {
                        v71 = 0;
                    } else {
                        v71 = v69;
                    }
                }
                v77 = *(uint16_u *)(v10 + ((uint64_t)(v66 + 1) << 1));
                v78 = v67 - v77;
                if (v78 <= 0xfff7 && v64 == *(uint32_u *)((void *)v14 + 1 - v78) && v67 != v77) {
                    v79 = (void *)v14 + 5;
                    if ((uint64_t)v79 < v8) {
                        v80 = (void *)v79 - v78;
                        for (;;) {
                            v81 = v79->f0x0_64;
                            v82 = *(uint64_u *)v80;
                            if (v81 != v82) {
                                v83 = v82 ^ v81;
                                v79 = (void *)v79 + ((v82 == v81 ? v83 : ctz64(v83)) >> 3);
                                break;
                            }
                            if ((uint64_t)&v79->f0x8_64 >= v8) {
                                v79 = (void *)v79 + 8;
                                break;
                            }
                            v79 = (void *)v79 + 8;
                            v80 = v80 + 8;
                        }
                    }
                    v84 = (uint64_t)v79 < (uint64_t)v7 ? v79 : v7;
                    if ((uint64_t)v84 > (uint64_t)v70) {
                        v70 = v84;
                        v71 = v78;
                    }
                }
                v85 = *(uint16_u *)(v10 + ((uint64_t)(v66 + 2) << 1));
                v86 = v67 - v85;
                if (v86 <= 0xfff7 && v64 == *(uint32_u *)((void *)v14 + 1 - v86) && v67 != v85) {
                    v87 = (void *)v14 + 5;
                    if ((uint64_t)v87 < v8) {
                        v88 = (void *)v87 - v86;
                        for (;;) {
                            v89 = v87->f0x0_64;
                            v90 = *(uint64_u *)v88;
                            if (v89 != v90) {
                                v91 = v90 ^ v89;
                                v87 = (void *)v87 + ((v90 == v89 ? v91 : ctz64(v91)) >> 3);
                                break;
                            }
                            if ((uint64_t)&v87->f0x8_64 >= v8) {
                                v87 = (void *)v87 + 8;
                                break;
                            }
                            v87 = (void *)v87 + 8;
                            v88 = v88 + 8;
                        }
                    }
                    v92 = (uint64_t)v87 < (uint64_t)v7 ? v87 : v7;
                    if ((uint64_t)v92 > (uint64_t)v70) {
                        v70 = v92;
                        v71 = v86;
                    }
                }
                v93 = *(uint16_u *)(v10 + ((uint64_t)(v66 + 3) << 1));
                v94 = v67 - v93;
                if (v94 <= 0xfff7 && v64 == *(uint32_u *)((void *)v14 + 1 - v94) && v67 != v93) {
                    v95 = (void *)v14 + 5;
                    if ((uint64_t)v95 < v8) {
                        v96 = (void *)v95 - v94;
                        for (;;) {
                            v97 = v95->f0x0_64;
                            v98 = *(uint64_u *)v96;
                            if (v97 != v98) {
                                v99 = v98 ^ v97;
                                v95 = (void *)v95 + ((v98 == v97 ? v99 : ctz64(v99)) >> 3);
                                break;
                            }
                            if ((uint64_t)&v95->f0x8_64 >= v8) {
                                v95 = (void *)v95 + 8;
                                break;
                            }
                            v95 = (void *)v95 + 8;
                            v96 = v96 + 8;
                        }
                    }
                    v100 = (uint64_t)v95 < (uint64_t)v7 ? v95 : v7;
                    if ((uint64_t)v100 > (uint64_t)v70) {
                        v70 = v100;
                        v71 = v94;
                    }
                }
                if ((uint64_t)v70 < (uint64_t)v29 + 3) {
                    v62 = v14;
                    v24 = a5;
                    v14 = v29;
                    v63 = v16;
                } else {
                    *(uint16_u *)(v10 + ((uint64_t)(v66 + v16) << 1)) = v67;
                    v16 = (v16 + 1) & 3;
                    local_98 = v16;
                    *(uint32_u *)&a5 = v71;
                    v62 = (void *)v14 + 1;
                    v24 = v71;
                    v14 = v70;
                    v63 = v16;
                }
            }
            if ((uint64_t)v62 > (uint64_t)v18) {
                v101 = (uint64_t)v62 - v24;
                if (v101 > v12) {
                    for (;;) {
                        v102 = (void *)v62 - 1;
                        v101 = v101 - 1;
                        if (*(uint8_t *)v102 != *(uint8_t *)v101) break;
                        if (v102 == v18 || v101 <= v12) {
                            v62 = v102;
                            break;
                        }
                        v62 = v102;
                    }
                }
            }
            v103 = (uint32_t)(uint64_t)v14 - (uint32_t)(uint64_t)v62;
            v104 = (uint32_t)(uint64_t)v62 - (uint32_t)(uint64_t)v18;
            if (v104 + (uint64_t)v17 >= v3) break;
            v105 = v103 - 4;
            v106 = v105 < 15 ? v105 : 15;
            v107 = a5;
            if (v107 < 8) {
                v108 = v104 < 15 ? v104 : 15;
                v17->f0x0_8 = (uint32_t)v108 | 0xf0;
                if (v108 != 15) {
                    v109 = (void *)v17 + 1;
                } else {
                    v110 = v104 - 15;
                    if (v110 > 191) {
                        v17->f0x1_8 = (uint8_t)(v110 >> 8) - 64;
                        v17->f0x2_8 = v110;
                        v109 = (void *)v17 + 3;
                    } else {
                        v17->f0x1_8 = v110;
                        v109 = (void *)v17 + 2;
                    }
                }
                v111 = v104 + (uint64_t)v109;
                v112 = v109;
                do {
                    *(uint64_u *)v112 = *(uint64_u *)((void *)v18 - (uint64_t)v109 + (uint64_t)v112);
                    v112 = v112 + 8;
                } while ((uint64_t)v112 < v111);
                *(uint8_t *)v111 = ((uint8_t)v106 << 3) - 128 + (uint8_t)v107;
                v15 = (struct s_141162600_2 *)(v111 + 1);
                local_78 = (uint64_t)v15;
                if (v106 != 15) {
                    v17 = v15;
                } else {
                    v113 = v103 - 19;
                    v17 = (struct s_141162600_2 *)(v111 + 2);
                    if (v113 > 191) {
                        v15->f0x0_8 = (uint8_t)(v113 >> 8) - 64;
                        v17->f0x0_8 = v113;
                        v15 = (struct s_141162600_2 *)(v111 + 3);
                        local_78 = (uint64_t)v15;
                        v17 = v15;
                    } else {
                        v15->f0x0_8 = v113;
                        local_78 = (uint64_t)v17;
                        v15 = v17;
                    }
                }
            } else {
                v114 = v106 << 4;
                if (v104 > 14) {
                    v17->f0x0_8 = v114 | 0xf;
                    v115 = v104 - 15;
                    if (v115 > 191) {
                        v17->f0x1_8 = (uint8_t)(v115 >> 8) - 64;
                        v17->f0x2_8 = v115;
                        v116 = (void *)v17 + 3;
                    } else {
                        v17->f0x1_8 = v115;
                        v116 = (void *)v17 + 2;
                    }
                    v117 = v116 + v104;
                    do {
                        *(uint64_u *)v116 = v18->f0x0_64;
                        v116 = v116 + 8;
                        v18 = (void *)v18 + 8;
                    } while ((uint64_t)v116 < (uint64_t)v117);
                } else {
                    v17->f0x0_8 = v114 | v104;
                    v17->f0x1_64 = v18->f0x0_64;
                    if (v104 >= 9) {
                        v17->f0x9_64 = v18->f0x8_64;
                    }
                    v117 = (void *)v17 + 1 + v104;
                }
                if (v106 > 14) {
                    v118 = v103 - 19;
                    if (v118 > 126) {
                        v117->f0x0_8 = 127;
                        v117->f0x1_16 = v107;
                        v119 = v103 - 146;
                        local_78 = (uint64_t)&v117->f0x4_8;
                        if (v119 > 191) {
                            v117->f0x3_8 = (uint8_t)(v119 >> 8) - 64;
                            v117->f0x4_8 = v119;
                            v15 = (void *)v117 + 5;
                            local_78 = (uint64_t)v15;
                            v17 = v15;
                        } else {
                            v117->f0x3_8 = v119;
                            v15 = (void *)v117 + 4;
                            v17 = (void *)v117 + 4;
                        }
                    } else {
                        v117->f0x0_8 = v118;
                        v117->f0x1_16 = v107;
                        v15 = (void *)v117 + 3;
                        local_78 = (uint64_t)v15;
                        v17 = v15;
                    }
                } else {
                    v117->f0x0_16 = v107;
                    v15 = (void *)v117 + 2;
                    local_78 = (uint64_t)v15;
                    v17 = v15;
                }
            }
            if ((uint64_t)v14 >= v8) goto L_b152;
            if ((uint64_t)v62 >= (uint64_t)v14) goto continue_1411626eb;
            v120 = (uint16_t)(uint64_t)v62 - (uint16_t)v13;
            for (;;) {
                v121 = v62->f0x0_32;
                *(uint16_u *)(v10 + ((uint64_t)((((((v121 * 0x9e3779b1) >> 11) & 0x1ffffc) ^ (v121 * 0x78dde6c4)) & (v11 << 2)) + v63) << 1)) = v120;
                if ((uint64_t)&v62->f0x1_32 < (uint64_t)v14) {
                    v62 = (void *)v62 + 1;
                    v120 = v120 + 1;
                } else {
                    break;
                }
            }
        continue_1411626eb:
            a1 = v14;
            v18 = v14;
        }
        v9 = a2 + 1;
    }
L_b159:
    v122 = *(uint64_u *)&g_142519de0;
    if (v122 != 0) {
        ((fn_t)v122)(v2) /* likely */;
    }
    return v9;
}
