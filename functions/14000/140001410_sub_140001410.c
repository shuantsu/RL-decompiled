/* sub_140001410 @ 0x140001410
 * 4320 bytes, 215 blocks, 1101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14000143f memset (import)
 *   0x1400015e5 memset (import)
 *   0x14000183a memset (import)
 *   0x140001866 memcpy (import)
 *   0x1400018bd sub_140001080
 *   0x1400019e5 memset (import)
 *   0x140001c33 memset (import)
 *   0x140001c64 memcpy (import)
 *   0x140001e03 memset (import)
 *   0x1400020b7 memset (import)
 *   0x1400020eb memcpy (import)
 *   0x140002152 sub_140001080
 *   0x140002278 memset (import)
 *   0x1400022eb sub_140001000
 *   0x140002393 sub_140001080
 *   0x1400023c7 sub_140001080
 *   0x140002497 memset (import)
 *   0x1400024cb memcpy (import)
 * structure: 104 ifs, 0 switches, 27 loops, 12 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140001410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140001410_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[5];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140001410_1) == 9, "");

// 0x140001410 sub_140001410 (4320 bytes)
// likely: the result (heuristic)
int32_t sub_140001410(void *a1, struct s_140001410_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v4, v5;
    uint64_t v3, v8, v9, v15, v18, v19, v26, v27, v31, v34, v35, v36, v37, v41, v42, v43, v48, v49, v52,
        v53, v60, v61, v64, v67, v68, v69, v70, v73, v76, v77, v78, v79, v82, v83, v89, v92, v93, v100,
        v101, v104, v107, v108, v109, v110, v111, v114, v117, v118, v119, v120, v123, v124, v132, v134,
        v135, v142, v143, v146, v149, v150, v151, v152, v153, v156, v159, v160, v161, v162;
    void *v6, *v7, *v10, *v17, *v20, *v23, *v28, *v29, *v30, *v38, *v40, *v44, *v51, *v54, *v57, *v62,
        *v63, *v65, *v66, *v74, *v75, *v80, *v81, *v84, *v91, *v94, *v96, *v102, *v103, *v105, *v106,
        *v115, *v116, *v121, *v122, *v125, *v133, *v136, *v138, *v144, *v145, *v147, *v148, *v157, *v158,
        *v163;
    struct s_140001410_1 *v11, *v13, *v16, *v21, *v45, *v47, *v50, *v55, *v85, *v87, *v90, *v95, *v126,
        *v128, *v131, *v137;
    uint32_t v12, v14, v22, v24, v32, v33, v39, v46, v56, v58, v71, v72, v86, v88, v97, v98, v112, v113,
        v127, v129, v130, v139, v140, v154, v155;
    uint8_t v25, v59, v99, v141;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = a5;
    v2 = a6;
    v3 = (int32_t)a4;
    memset(a1, 0, 0x4020) /* likely */;
    v4 = v2 < 1 ? 1 : v2;
    local_78 = 0;
    if (a4 < 0x7e000001) {
        v5 = (uint32_t)((int32_t)a4 / 255) + v3 + 16;
    } else {
        v5 = 0;
    }
    if (v1 < v5) {
        if ((int32_t)a4 > 65546) {
            v6 = (void *)a2 + v3;
            v7 = v6 - 5;
            v8 = (uint64_t)v6 - 12;
            local_68 = (uint64_t)v6;
            local_60 = (uint64_t)v7;
            local_58 = v8;
            v9 = v1 + (uint64_t)a3;
            local_70 = v9;
            if (a4 > 0x7e000000) {
                return 0;
            }
            if ((int32_t)a4 < 13) {
                v10 = a3;
            } else {
                sub_140001080(a2, a1, 1, a2);
                v11 = (void *)a2 + 1;
                v12 = (uint32_t)((a2->f0x1_64 * 0xcf1bbcdcbb) >> 28) & 0xfff;
                v13 = a2;
                v10 = a3;
                for (;;) {
                    v14 = 1;
                    v15 = (uint32_t)(v4 << 6);
                    for (;;) {
                        v16 = (void *)v11 + v14;
                        v14 = (uint32_t)v15 >> 6;
                        v15 = (uint32_t)v15 + 1;
                        if ((uint64_t)v16 <= v8) goto continue_1400021bc;
                    L_b206:
                        a2 = v13;
                        goto break_b207;
                    continue_1400021bc:
                        v17 = a1 + ((uint64_t)v12 << 2);
                        v18 = v16->f0x0_64 * 0xcf1bbcdcbb;
                        v19 = *(uint32_u *)v17 + (uint64_t)a2;
                        *(uint32_u *)v17 = (uint32_t)(uint64_t)v11 - (uint32_t)(uint64_t)a2;
                        v12 = (uint32_t)(v18 >> 28) & 0xfff;
                        if (v19 + 0xffff < (uint64_t)v11 || *(uint32_u *)v19 != v11->f0x0_32) {
                            v11 = v16;
                        } else {
                            break;
                        }
                    }
                    if ((uint64_t)v11 > (uint64_t)v13) {
                        while (v19 > (uint64_t)a2) {
                            v20 = (void *)(v19 - 1);
                            v21 = (void *)v11 - 1;
                            if (*(uint8_t *)v21 != *(uint8_t *)v20) break;
                            if ((uint64_t)v21 <= (uint64_t)v13) {
                                v11 = v21;
                                v19 = (uint64_t)v20;
                                break;
                            }
                            v19 = (uint64_t)v20;
                            v11 = v21;
                        }
                    }
                    v22 = (uint32_t)(uint64_t)v11 - (uint32_t)(uint64_t)v13;
                    v23 = v10 + 1;
                    if (v22 / 255 + (uint64_t)v22 + (uint64_t)v23 + 8 > v9) {
                        return 0;
                    }
                    if (v22 < 15) {
                        *(uint8_t *)v10 = (uint8_t)v22 << 4;
                    } else {
                        v24 = v22 - 15;
                        *(uint8_t *)v10 = 240;
                        if ((int32_t)v24 < 255) {
                            v25 = v24;
                        } else {
                            v26 = v24 / 255;
                            memset(v23, 255, v26, v15) /* likely */;
                            v25 = v24 % 255;
                            v23 = v23 + v26;
                        }
                        *(uint8_t *)v23 = v25;
                        v23 = v23 + 1;
                    }
                    v27 = v22 + (uint64_t)v23;
                    v28 = v23;
                    do {
                        v29 = v28 + 8;
                        *(uint64_u *)v28 = *(uint64_u *)(v28 + ((uint64_t)v13 - (uint64_t)v23));
                        v28 = v29;
                    } while ((uint64_t)v28 < v27);
                    v13 = v11;
                    for (;;) {
                        v30 = (void *)(v27 + 2);
                        *(uint16_u *)v27 = (uint16_t)(uint64_t)v13 - (uint16_t)v19;
                        v31 = sub_140001000((void *)v13 + 4, v19 + 4, v7);
                        v13 = (void *)v13 + ((uint32_t)v31 + 4);
                        if (((uint64_t)(uint32_t)v31 >> 8) + (uint64_t)v30 + 6 > v9) {
                            return 0;
                        }
                        if ((uint32_t)v31 < 15) {
                            *(uint8_t *)v10 = *(uint8_t *)v10 + (uint8_t)v31;
                            v10 = v30;
                        } else {
                            *(uint8_t *)v10 = *(uint8_t *)v10 + 15;
                            v32 = (uint32_t)v31 - 15;
                            if (v32 < 510) {
                                v33 = v32;
                            } else {
                                v34 = v32 / 510;
                                v33 = v32;
                                do {
                                    *(uint16_u *)v30 = 0xffff;
                                    v30 = v30 + 2;
                                    v33 = v33 - 510;
                                    v34 = v34 - 1;
                                } while (v34 != 0);
                            }
                            if (v33 >= 255) {
                                *(uint8_t *)v30 = 255;
                                v33 = v33 - 255;
                                v30 = v30 + 1;
                            }
                            *(uint8_t *)v30 = v33;
                            v10 = v30 + 1;
                        }
                        if ((uint64_t)v13 > v8) goto L_b206;
                        sub_140001080((void *)v13 - 2, a1, 1, a2);
                        v19 = *(uint32_u *)(a1 + ((uint64_t)((uint32_t)((v13->f0x0_64 * 0xcf1bbcdcbb) >> 28) & 0xfff) << 2)) + (uint64_t)a2;
                        sub_140001080(v13, a1, 1, a2);
                        if (v19 + 0xffff < (uint64_t)v13 || *(uint32_u *)v19 != v13->f0x0_32) break;
                        *(uint8_t *)v10 = 0;
                        v27 = (uint64_t)v10 + 1;
                    }
                    v11 = (void *)v13 + 1;
                    v12 = (uint32_t)((v13->f0x1_64 * 0xcf1bbcdcbb) >> 28) & 0xfff;
                }
            }
        break_b207:
            v35 = (uint64_t)v6 - (uint64_t)a2;
            if ((v35 + 240) / 255 - (uint64_t)a3 + v35 + (uint64_t)v10 + 1 > (uint32_t)v1) {
                return 0;
            }
            if (v35 < 15) {
                *(uint8_t *)v10 = (uint8_t)v35 << 4;
            } else {
                v36 = v35 - 15;
                *(uint8_t *)v10 = 240;
                v10 = v10 + 1;
                if (v36 >= 255) {
                    v37 = v36 / 255;
                    memset(v10, 255, v37) /* likely */;
                    v36 = v36 % 255;
                    v10 = v10 + v37;
                }
                *(uint8_t *)v10 = v36;
            }
            v38 = v10 + 1;
            memcpy(v38, a2, v35) /* likely */;
            v39 = (uint64_t)v38 + ((uint32_t)v35 - (uint32_t)(uint64_t)a3);
        } else {
            v40 = (void *)a2 + v3;
            v41 = v1 + (uint64_t)a3;
            v42 = (uint64_t)v40 - 12;
            v43 = (uint64_t)v40 - 5;
            local_58 = v42;
            local_60 = v43;
            local_68 = (uint64_t)v40;
            local_70 = v41;
            if (a4 > 0x7e000000) {
                return 0;
            }
            if ((int32_t)a4 < 13) {
                v44 = a3;
            } else {
                *(uint16_u *)(a1 + ((uint64_t)((uint32_t)((a2->f0x0_64 * 0xcf1bbcdcbb) >> 27) & 0x1fff) << 1)) = 0;
                v45 = (void *)a2 + 1;
                v46 = (uint32_t)((a2->f0x1_64 * 0xcf1bbcdcbb) >> 27) & 0x1fff;
                v47 = a2;
                v44 = a3;
                for (;;) {
                    v48 = 1;
                    v49 = (uint32_t)(v4 << 6);
                    for (;;) {
                        v50 = (void *)v45 + (uint32_t)v48;
                        v48 = (uint32_t)v49 >> 6;
                        v49 = (uint32_t)v49 + 1;
                        if ((uint64_t)v50 <= v42) goto continue_140001d4c;
                    L_b163:
                        a2 = v47;
                        goto break_b164;
                    continue_140001d4c:
                        v51 = a1 + ((uint64_t)v46 << 1);
                        v52 = v50->f0x0_64 * 0xcf1bbcdcbb;
                        v53 = *(uint16_u *)v51 + (uint64_t)a2;
                        *(uint16_u *)v51 = (uint16_t)(uint64_t)v45 - (uint16_t)(uint64_t)a2;
                        if (*(uint32_u *)v53 != v45->f0x0_32) {
                            v45 = v50;
                            v46 = (uint32_t)(v52 >> 27) & 0x1fff;
                        } else {
                            break;
                        }
                    }
                    if ((uint64_t)v45 > (uint64_t)v47) {
                        while (v53 > (uint64_t)a2) {
                            v54 = (void *)(v53 - 1);
                            v55 = (void *)v45 - 1;
                            if (*(uint8_t *)v55 != *(uint8_t *)v54) break;
                            if ((uint64_t)v55 <= (uint64_t)v47) {
                                v45 = v55;
                                v53 = (uint64_t)v54;
                                break;
                            }
                            v53 = (uint64_t)v54;
                            v45 = v55;
                        }
                    }
                    v56 = (uint32_t)(uint64_t)v45 - (uint32_t)(uint64_t)v47;
                    v57 = v44 + 1;
                    if (v56 / 255 + (uint64_t)v56 + (uint64_t)v57 + 8 > v41) {
                        return 0;
                    }
                    if (v56 < 15) {
                        *(uint8_t *)v44 = (uint8_t)v56 << 4;
                    } else {
                        v58 = v56 - 15;
                        *(uint8_t *)v44 = 240;
                        if ((int32_t)v58 < 255) {
                            v59 = v58;
                        } else {
                            v60 = v58 / 255;
                            memset(v57, 255, v60, v49) /* likely */;
                            v59 = v58 % 255;
                            v57 = v57 + v60;
                            v48 = __clobbered_r8;
                        }
                        *(uint8_t *)v57 = v59;
                        v57 = v57 + 1;
                    }
                    v61 = v56 + (uint64_t)v57;
                    v62 = v57;
                    do {
                        v63 = v62 + 8;
                        *(uint64_u *)v62 = *(uint64_u *)(v62 + ((uint64_t)v47 - (uint64_t)v57));
                        v62 = v63;
                    } while ((uint64_t)v62 < v61);
                    v47 = v45;
                    for (;;) {
                        v64 = (uint64_t)v47 + 4;
                        v65 = (void *)(v61 + 2);
                        v66 = (void *)(v53 + 4);
                        *(uint16_u *)v61 = (uint16_t)(uint64_t)v47 - (uint16_t)v53;
                        v67 = v64;
                        while (v67 < v42) {
                            v68 = *(uint64_u *)v66;
                            v69 = *(uint64_u *)v67;
                            if (v68 != v69) {
                                v70 = ((uint32_t)(v68 == v69 ? v48 : ctz64(v68 ^ v69)) >> 3) - (uint32_t)v64 + (uint32_t)v67;
                                goto L_b147;
                            }
                            v67 = v67 + 8;
                            v66 = v66 + 8;
                        }
                        if (v67 < (uint64_t)v40 - 8 && *(uint32_u *)v66 == *(uint32_u *)v67) {
                            v67 = v67 + 4;
                            v66 = v66 + 4;
                        }
                        if (v67 < (uint64_t)v40 - 6 && *(uint16_u *)v66 == *(uint16_u *)v67) {
                            v67 = v67 + 2;
                            v66 = v66 + 2;
                        }
                        if (v67 < v43 && *(uint8_t *)v66 == *(uint8_t *)v67) {
                            v67 = v67 + 1;
                        }
                        v70 = (uint32_t)v67 - (uint32_t)v64;
                    L_b147:
                        v47 = (void *)v47 + (uint32_t)(v70 + 4);
                        if (((uint64_t)(uint32_t)v70 >> 8) + (uint64_t)v65 + 6 > v41) {
                            return 0;
                        }
                        if ((uint32_t)v70 < 15) {
                            *(uint8_t *)v44 = *(uint8_t *)v44 + (uint8_t)v70;
                            v44 = v65;
                        } else {
                            *(uint8_t *)v44 = *(uint8_t *)v44 + 15;
                            v71 = (uint32_t)v70 - 15;
                            if (v71 < 510) {
                                v72 = v71;
                            } else {
                                v73 = v71 / 510;
                                v72 = v71;
                                do {
                                    *(uint16_u *)v65 = 0xffff;
                                    v65 = v65 + 2;
                                    v72 = v72 - 510;
                                    v73 = v73 - 1;
                                } while (v73 != 0);
                            }
                            if (v72 >= 255) {
                                *(uint8_t *)v65 = 255;
                                v72 = v72 - 255;
                                v65 = v65 + 1;
                            }
                            *(uint8_t *)v65 = v72;
                            v44 = v65 + 1;
                        }
                        if ((uint64_t)v47 > v42) goto L_b163;
                        v74 = (void *)v47 - 2;
                        *(uint16_u *)(a1 + ((uint64_t)((uint32_t)((*(uint64_u *)v74 * 0xcf1bbcdcbb) >> 27) & 0x1fff) << 1)) = (uint16_t)(uint64_t)v74 - (uint16_t)(uint64_t)a2;
                        v75 = a1 + ((uint64_t)((uint32_t)((v47->f0x0_64 * 0xcf1bbcdcbb) >> 27) & 0x1fff) << 1);
                        v76 = *(uint16_u *)v75;
                        *(uint16_u *)v75 = (uint16_t)(uint64_t)v47 - (uint16_t)(uint64_t)a2;
                        v53 = v76 + (uint64_t)a2;
                        if (v53 + 0xffff < (uint64_t)v47 || *(uint32_u *)v53 != v47->f0x0_32) break;
                        *(uint8_t *)v44 = 0;
                        v61 = (uint64_t)v44 + 1;
                        v48 = 0xcf1bbcdcbb;
                    }
                    v45 = (void *)v47 + 1;
                    v46 = (uint32_t)((v47->f0x1_64 * 0xcf1bbcdcbb) >> 27) & 0x1fff;
                }
            }
        break_b164:
            v77 = (uint64_t)v40 - (uint64_t)a2;
            if ((v77 + 240) / 255 - (uint64_t)a3 + v77 + (uint64_t)v44 + 1 > (uint32_t)v1) {
                return 0;
            }
            if (v77 < 15) {
                *(uint8_t *)v44 = (uint8_t)v77 << 4;
            } else {
                v78 = v77 - 15;
                *(uint8_t *)v44 = 240;
                v44 = v44 + 1;
                if (v78 >= 255) {
                    v79 = v78 / 255;
                    memset(v44, 255, v79) /* likely */;
                    v78 = v78 % 255;
                    v44 = v44 + v79;
                }
                *(uint8_t *)v44 = v78;
            }
            v80 = v44 + 1;
            memcpy(v80, a2, v77) /* likely */;
            v39 = (uint64_t)v80 + ((uint32_t)v77 - (uint32_t)(uint64_t)a3);
        }
    } else if ((int32_t)a4 > 65546) {
        v81 = (void *)a2 + v3;
        local_68 = (uint64_t)v81;
        v82 = (uint64_t)v81 - 5;
        v83 = (uint64_t)v81 - 12;
        local_60 = v82;
        if (a4 > 0x7e000000) {
            return 0;
        }
        if ((int32_t)a4 < 13) {
            v84 = a3;
        } else {
            sub_140001080(a2, a1, 1, a2);
            v85 = (void *)a2 + 1;
            v86 = (uint32_t)((a2->f0x1_64 * 0xcf1bbcdcbb) >> 28) & 0xfff;
            v87 = a2;
            v84 = a3;
            for (;;) {
                v88 = 1;
                v89 = (uint32_t)(v4 << 6);
                for (;;) {
                    v90 = (void *)v85 + v88;
                    v88 = (uint32_t)v89 >> 6;
                    v89 = (uint32_t)v89 + 1;
                    if ((uint64_t)v90 > v83) {
                        a2 = v87;
                        goto break_b106;
                    }
                    v91 = a1 + ((uint64_t)v86 << 2);
                    v92 = *(uint32_u *)v91 + (uint64_t)a2;
                    v93 = v90->f0x0_64 * 0xcf1bbcdcbb;
                    *(uint32_u *)v91 = (uint32_t)(uint64_t)v85 - (uint32_t)(uint64_t)a2;
                    v86 = (uint32_t)(v93 >> 28) & 0xfff;
                    if (v92 + 0xffff < (uint64_t)v85 || *(uint32_u *)v92 != v85->f0x0_32) {
                        v85 = v90;
                    } else {
                        if ((uint64_t)v85 > (uint64_t)v87) {
                            while (v92 > (uint64_t)a2) {
                                v94 = (void *)(v92 - 1);
                                v95 = (void *)v85 - 1;
                                if (*(uint8_t *)v95 != *(uint8_t *)v94) break;
                                if ((uint64_t)v95 <= (uint64_t)v87) {
                                    v85 = v95;
                                    v92 = (uint64_t)v94;
                                    break;
                                }
                                v92 = (uint64_t)v94;
                                v85 = v95;
                            }
                        }
                        v96 = v84 + 1;
                        v97 = (uint32_t)(uint64_t)v85 - (uint32_t)(uint64_t)v87;
                        if (v97 < 15) {
                            *(uint8_t *)v84 = (uint8_t)v97 << 4;
                        } else {
                            v98 = v97 - 15;
                            *(uint8_t *)v84 = 240;
                            if ((int32_t)v98 < 255) {
                                v99 = v98;
                            } else {
                                v100 = v98 / 255;
                                memset(v96, 255, v100, v89) /* likely */;
                                v99 = v98 % 255;
                                v96 = v96 + v100;
                            }
                            *(uint8_t *)v96 = v99;
                            v96 = v96 + 1;
                        }
                        v101 = v97 + (uint64_t)v96;
                        v102 = v96;
                        do {
                            v103 = v102 + 8;
                            *(uint64_u *)v102 = *(uint64_u *)(v102 + ((uint64_t)v87 - (uint64_t)v96));
                            v102 = v103;
                        } while ((uint64_t)v102 < v101);
                        v87 = v85;
                        for (;;) {
                            v104 = (uint64_t)v87 + 4;
                            v105 = (void *)(v101 + 2);
                            v106 = (void *)(v92 + 4);
                            *(uint16_u *)v101 = (uint16_t)(uint64_t)v87 - (uint16_t)v92;
                            v107 = v104;
                            while (v107 < v83) {
                                v108 = *(uint64_u *)v106;
                                v109 = *(uint64_u *)v107;
                                v110 = v108 ^ v109;
                                if (v108 != v109) {
                                    v111 = (uint32_t)v107 - (uint32_t)v104 + ((uint32_t)(v108 == v109 ? v110 : ctz64(v110)) >> 3);
                                    goto L_b92;
                                }
                                v107 = v107 + 8;
                                v106 = v106 + 8;
                            }
                            if (v107 < (uint64_t)v81 - 8 && *(uint32_u *)v106 == *(uint32_u *)v107) {
                                v107 = v107 + 4;
                                v106 = v106 + 4;
                            }
                            if (v107 < (uint64_t)v81 - 6 && *(uint16_u *)v106 == *(uint16_u *)v107) {
                                v107 = v107 + 2;
                                v106 = v106 + 2;
                            }
                            if (v107 < v82 && *(uint8_t *)v106 == *(uint8_t *)v107) {
                                v107 = v107 + 1;
                            }
                            v111 = (uint32_t)v107 - (uint32_t)v104;
                        L_b92:
                            v87 = (void *)v87 + (uint32_t)(v111 + 4);
                            if ((uint32_t)v111 < 15) {
                                *(uint8_t *)v84 = *(uint8_t *)v84 + (uint8_t)v111;
                                v84 = v105;
                            } else {
                                *(uint8_t *)v84 = *(uint8_t *)v84 + 15;
                                v112 = (uint32_t)v111 - 15;
                                if (v112 < 510) {
                                    v113 = v112;
                                } else {
                                    v114 = v112 / 510;
                                    v113 = v112;
                                    do {
                                        *(uint16_u *)v105 = 0xffff;
                                        v105 = v105 + 2;
                                        v113 = v113 - 510;
                                        v114 = v114 - 1;
                                    } while (v114 != 0);
                                }
                                if (v113 >= 255) {
                                    *(uint8_t *)v105 = 255;
                                    v113 = v113 - 255;
                                    v105 = v105 + 1;
                                }
                                *(uint8_t *)v105 = v113;
                                v84 = v105 + 1;
                            }
                            if ((uint64_t)v87 > v83) {
                                a2 = v87;
                                goto break_b106;
                            }
                            v115 = (void *)v87 - 2;
                            *(uint32_u *)(a1 + ((uint64_t)((uint32_t)((*(uint64_u *)v115 * 0xcf1bbcdcbb) >> 28) & 0xfff) << 2)) = (uint32_t)(uint64_t)v115 - (uint32_t)(uint64_t)a2;
                            v116 = a1 + ((uint64_t)((uint32_t)((v87->f0x0_64 * 0xcf1bbcdcbb) >> 28) & 0xfff) << 2);
                            v117 = *(uint32_u *)v116;
                            *(uint32_u *)v116 = (uint32_t)(uint64_t)v87 - (uint32_t)(uint64_t)a2;
                            v92 = v117 + (uint64_t)a2;
                            if (v92 + 0xffff < (uint64_t)v87 || *(uint32_u *)v92 != v87->f0x0_32) goto break_140001bd4;
                            *(uint8_t *)v84 = 0;
                            v101 = (uint64_t)v84 + 1;
                        }
                    }
                }
            break_140001bd4:
                v85 = (void *)v87 + 1;
                v86 = (uint32_t)((v87->f0x1_64 * 0xcf1bbcdcbb) >> 28) & 0xfff;
            }
        }
    break_b106:
        v118 = (uint64_t)v81 - (uint64_t)a2;
        local_78 = v118;
        if (v118 < 15) {
            *(uint8_t *)v84 = (uint8_t)v118 << 4;
        } else {
            v119 = v118 - 15;
            *(uint8_t *)v84 = 240;
            v84 = v84 + 1;
            if (v119 >= 255) {
                v120 = v119 / 255;
                memset(v84, 255, v120) /* likely */;
                v119 = v119 % 255;
                v84 = v84 + v120;
            }
            *(uint8_t *)v84 = v119;
        }
        v121 = v84 + 1;
        memcpy(v121, a2, v118) /* likely */;
        v39 = (uint32_t)v118 - (uint32_t)(uint64_t)a3 + (uint32_t)(uint64_t)v121;
    } else {
        v122 = (void *)a2 + v3;
        local_60 = (uint64_t)v122;
        v123 = (uint64_t)v122 - 12;
        v124 = (uint64_t)v122 - 5;
        local_70 = v123;
        local_68 = v124;
        if (a4 > 0x7e000000) {
            return 0;
        }
        if ((int32_t)a4 < 13) {
            v125 = a3;
        } else {
            *(uint16_u *)(a1 + ((uint64_t)((uint32_t)((a2->f0x0_64 * 0xcf1bbcdcbb) >> 27) & 0x1fff) << 1)) = 0;
            v126 = (void *)a2 + 1;
            v127 = (uint32_t)((a2->f0x1_64 * 0xcf1bbcdcbb) >> 27) & 0x1fff;
            v128 = a2;
            v125 = a3;
            for (;;) {
                v129 = 1;
                v130 = v4 << 6;
                for (;;) {
                    v131 = (void *)v126 + v129;
                    v132 = v130 + 1;
                    if ((uint64_t)v131 <= v123) goto continue_14000155c;
                L_b51:
                    a2 = v128;
                    goto break_b52;
                continue_14000155c:
                    v133 = a1 + ((uint64_t)v127 << 1);
                    v134 = v131->f0x0_64 * 0xcf1bbcdcbb;
                    v135 = *(uint16_u *)v133 + (uint64_t)a2;
                    *(uint16_u *)v133 = (uint16_t)(uint64_t)v126 - (uint16_t)(uint64_t)a2;
                    if (*(uint32_u *)v135 != v126->f0x0_32) {
                        v129 = v130 >> 6;
                        v130 = v132;
                        v126 = v131;
                        v127 = (uint32_t)(v134 >> 27) & 0x1fff;
                    } else {
                        break;
                    }
                }
                if ((uint64_t)v126 > (uint64_t)v128) {
                    while (v135 > (uint64_t)a2) {
                        v136 = (void *)(v135 - 1);
                        v137 = (void *)v126 - 1;
                        if (*(uint8_t *)v137 != *(uint8_t *)v136) break;
                        if ((uint64_t)v137 <= (uint64_t)v128) {
                            v126 = v137;
                            v135 = (uint64_t)v136;
                            break;
                        }
                        v135 = (uint64_t)v136;
                        v126 = v137;
                    }
                }
                v138 = v125 + 1;
                v139 = (uint32_t)(uint64_t)v126 - (uint32_t)(uint64_t)v128;
                if (v139 < 15) {
                    *(uint8_t *)v125 = (uint8_t)v139 << 4;
                } else {
                    v140 = v139 - 15;
                    *(uint8_t *)v125 = 240;
                    if ((int32_t)v140 < 255) {
                        v141 = v140;
                    } else {
                        v142 = v140 / 255;
                        memset(v138, 255, v142, v132) /* likely */;
                        v141 = v140 % 255;
                        v138 = v138 + v142;
                    }
                    *(uint8_t *)v138 = v141;
                    v138 = v138 + 1;
                }
                v143 = v139 + (uint64_t)v138;
                v144 = v138;
                do {
                    v145 = v144 + 8;
                    *(uint64_u *)v144 = *(uint64_u *)(v144 + ((uint64_t)v128 - (uint64_t)v138));
                    v144 = v145;
                } while ((uint64_t)v144 < v143);
                v128 = v126;
                for (;;) {
                    v146 = (uint64_t)v128 + 4;
                    v147 = (void *)(v143 + 2);
                    v148 = (void *)(v135 + 4);
                    *(uint16_u *)v143 = (uint16_t)(uint64_t)v128 - (uint16_t)v135;
                    v149 = v146;
                    while (v149 < v123) {
                        v150 = *(uint64_u *)v148;
                        v151 = *(uint64_u *)v149;
                        v152 = v150 ^ v151;
                        if (v150 != v151) {
                            v153 = (uint32_t)v149 - (uint32_t)v146 + ((uint32_t)(v150 == v151 ? v152 : ctz64(v152)) >> 3);
                            goto L_b37;
                        }
                        v149 = v149 + 8;
                        v148 = v148 + 8;
                    }
                    if (v149 < (uint64_t)v122 - 8 && *(uint32_u *)v148 == *(uint32_u *)v149) {
                        v149 = v149 + 4;
                        v148 = v148 + 4;
                    }
                    if (v149 < (uint64_t)v122 - 6 && *(uint16_u *)v148 == *(uint16_u *)v149) {
                        v149 = v149 + 2;
                        v148 = v148 + 2;
                    }
                    if (v149 < v124 && *(uint8_t *)v148 == *(uint8_t *)v149) {
                        v149 = v149 + 1;
                    }
                    v153 = (uint32_t)v149 - (uint32_t)v146;
                L_b37:
                    v128 = (void *)v128 + (uint32_t)(v153 + 4);
                    if ((uint32_t)v153 < 15) {
                        *(uint8_t *)v125 = *(uint8_t *)v125 + (uint8_t)v153;
                        v125 = v147;
                    } else {
                        *(uint8_t *)v125 = *(uint8_t *)v125 + 15;
                        v154 = (uint32_t)v153 - 15;
                        if (v154 < 510) {
                            v155 = v154;
                        } else {
                            v156 = v154 / 510;
                            v155 = v154;
                            do {
                                *(uint16_u *)v147 = 0xffff;
                                v147 = v147 + 2;
                                v155 = v155 - 510;
                                v156 = v156 - 1;
                            } while (v156 != 0);
                        }
                        if (v155 >= 255) {
                            *(uint8_t *)v147 = 255;
                            v155 = v155 - 255;
                            v147 = v147 + 1;
                        }
                        *(uint8_t *)v147 = v155;
                        v125 = v147 + 1;
                    }
                    if ((uint64_t)v128 > v123) goto L_b51;
                    v157 = (void *)v128 - 2;
                    *(uint16_u *)(a1 + ((uint64_t)((uint32_t)((*(uint64_u *)v157 * 0xcf1bbcdcbb) >> 27) & 0x1fff) << 1)) = (uint16_t)(uint64_t)v157 - (uint16_t)(uint64_t)a2;
                    v158 = a1 + ((uint64_t)((uint32_t)((v128->f0x0_64 * 0xcf1bbcdcbb) >> 27) & 0x1fff) << 1);
                    v159 = *(uint16_u *)v158;
                    *(uint16_u *)v158 = (uint16_t)(uint64_t)v128 - (uint16_t)(uint64_t)a2;
                    v135 = v159 + (uint64_t)a2;
                    if (v135 + 0xffff < (uint64_t)v128 || *(uint32_u *)v135 != v128->f0x0_32) break;
                    *(uint8_t *)v125 = 0;
                    v143 = (uint64_t)v125 + 1;
                }
                v126 = (void *)v128 + 1;
                v127 = (uint32_t)((v128->f0x1_64 * 0xcf1bbcdcbb) >> 27) & 0x1fff;
            }
        }
    break_b52:
        v160 = (uint64_t)v122 - (uint64_t)a2;
        if (v160 < 15) {
            *(uint8_t *)v125 = (uint8_t)v160 << 4;
        } else {
            v161 = v160 - 15;
            *(uint8_t *)v125 = 240;
            v125 = v125 + 1;
            if (v161 >= 255) {
                v162 = v161 / 255;
                memset(v125, 255, v162) /* likely */;
                v161 = v161 % 255;
                v125 = v125 + v162;
            }
            *(uint8_t *)v125 = v161;
        }
        v163 = v125 + 1;
        memcpy(v163, a2, v160) /* likely */;
        v39 = (uint32_t)(uint64_t)v163 - (uint32_t)(uint64_t)a3 + (uint32_t)v160;
    }
    return v39;
}
