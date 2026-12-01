/* class_142006020::vf16 @ 0x14013fad0
 * name: class_142006020::vf16 (vtable); C name class_142006020__vf16
 * 3927 bytes, 218 blocks, 1058 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140140a90, unwind sub_140140ac0
 * calls:
 *   0x14013fb10 class_142002550::vf16
 *   0x14013fb2f sub_1400c49b0
 *   0x14013fb44 sub_140092130
 *   0x14013fb7f memset (import)
 *   0x14013fbad memcpy (import)
 *   0x14013fbb9 memset (import)
 *   0x14013fbbe _errno (import)
 *   0x14013fbca _invalid_parameter_noinfo (import)
 *   0x14013fc09 memcpy (import)
 *   0x14013fc16 memset (import)
 *   0x14013fc1b _errno (import)
 *   0x14013fc27 _invalid_parameter_noinfo (import)
 *   0x14013fcfb memset (import)
 *   0x14013fd7d memset (import)
 *   0x140140956 memcpy (import)
 *   0x14014095d _errno (import)
 *   0x140140969 _invalid_parameter_noinfo (import)
 *   0x140140973 memset (import)
 *   0x140140978 _errno (import)
 *   0x140140984 _invalid_parameter_noinfo (import)
 *   0x140140a61 free (import)
 * structure: 115 ifs, 0 switches, 24 loops, 17 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142006020 (slot 16, overrides class_142002550::vf16; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 16 of 0x142006020 vtable_142006020 [code]
 *   slot 16 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i64@rax class_142006020__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142002550::vf18 at 0x1400e541f, through class_142002550::vf16
 */
struct s_14013fad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013fad0_1) == 32, "");

struct class_142006020; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0x90_32, f0x98_32, f0x9c_32, f0xb0_64, f0xb8_64 */

// 0x14013fad0 class_142006020__vf16 (3927 bytes)
// likely: the result (heuristic)
uint64_t class_142006020__vf16(struct class_142006020 *this, struct s_14013fad0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v8, v11, v13, v16, v17, v18, v21, v23, v24, v26, v27, v28, v29, v30, v33,
        v36, v37, v46, v47, v48, v52, v53, v56, v58, v59, v61, v62, v63, v64, v73, v74, v77, v78, v79,
        v80, v82, v84, v89, v90, v91, v93, v96, v99, v100, v101, v102, v107, v108, v109, v110, v112, v114,
        v115, v125, v126, v127, v129, v130, v131, v134, v135, v138, v140, v141, v143, v144, v146, v148,
        v150, v151, v153, v154, v157, v160, v162, v165, v167, v170, v173, v174, v175, v176, v180, v181,
        v183, v184, v185, v195, v200, v201, v202, v203, v205, v211, v212, v213, v215, v216, v217, v227,
        v232, v233, v234, v235, v237, v243;
    void *v3, *v6, *v7, *v9, *v10, *v12, *v14, *v19, *v22, *v25, *v50, *v51, *v65, *v67, *v69, *v71, *v75,
        *v76, *v85, *v86, *v94, *v95, *v98, *v104, *v117, *v122, *v123, *v124, *v128, *v132, *v136, *v137,
        *v139, *v145, *v147, *v149, *v155, *v156, *v159, *v166, *v169, *v172, *v178, *v179, *v186, *v187,
        *v188, *v190, *v192, *v196, *v197, *v198, *v204, *v206, *v207, *v208, *v209, *v210, *v218, *v219,
        *v220, *v222, *v224, *v228, *v229, *v230, *v236, *v238, *v239, *v240, *v241, *v242;
    uint32_t v15, v20, v31, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v54, v55, v60, v72, v81,
        v83, v87, v92, v103, v105, v106, v111, v113, v116, v118, v119, v120, v121, v133, v142, v152, v164,
        v182, v214;
    uint8_t v32, v49, v57, v88, v97, v158, v161, v163, v168, v171;
    uint128_t v66, v68, v70, v189, v191, v193, v194, v199, v221, v223, v225, v226, v231;
    bool v177;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_49;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (this->f0x98_32 - this->f0x9c_32 > 63) {
        v1 = this->f0x80_64;
        v2 = v1 << 2;
        sub_1400c49b0(v2);
        local_88 = v2;
        if (v2 == 0) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_140092130(v1 << 5) /* likely */;
        }
        local_60 = (uint64_t)this;
        v4 = this->f0x80_64;
        v5 = v4 << 4;
        v6 = v3 + v5;
        if (v4 * 3 != 0) {
            memset(v3, 0, (v4 << 3) + v5) /* likely */;
        }
        local_78 = (uint64_t)v3;
        *(uint64_u *)v3 = 1;
        v7 = (void *)a2->f0x18_64;
        if (v6 != v7) {
            v8 = a2->f0x10_64 << 3;
            if (v8 != 0) {
                if (v7 == NULL) {
                    memset(v6, 0, v8) /* likely */;
                    *(uint32_u *)_errno() /* likely */ = 22;
                    _invalid_parameter_noinfo() /* likely */;
                } else {
                    memcpy(v6, v7, v8) /* likely */;
                }
            }
        }
        v9 = v3 + v4 * 24;
        v10 = (void *)this->f0x88_64;
        local_68 = (uint64_t)v9;
        if (v9 != v10) {
            v11 = this->f0x80_64 << 3;
            if (v11 != 0) {
                if (v10 == NULL) {
                    memset(v9, 0, v11) /* likely */;
                    *(uint32_u *)_errno() /* likely */ = 22;
                    _invalid_parameter_noinfo() /* likely */;
                } else {
                    memcpy(v9, v10, v11) /* likely */;
                }
            }
        }
        v12 = v3;
        v13 = 1;
        v14 = v3 + (v4 << 3);
        v15 = 0;
        for (;;) {
            local_58 = (uint64_t)v12;
            v16 = *(uint64_u *)v6;
            if (v16 == 0) {
                v17 = v4 != 0;
                v18 = v17 << 3;
                v19 = v6 + (v4 << 3) - v18;
                local_70 = (uint64_t)v19;
                local_90 = v18;
                local_80 = v4;
                v20 = v15;
                for (;;) {
                    if (v4 != 0) {
                        if (v4 != 1) {
                            v21 = 1;
                            v22 = v6;
                            v23 = 0;
                            v24 = v17;
                            do {
                                *(uint64_u *)v22 = *(uint64_u *)(v6 + (v21 << 3));
                                v24 = v24 + 1;
                                v21 = v23 + v17 + 1;
                                v22 = v22 + 8;
                                v23 = v23 + 1;
                            } while (v24 < v4);
                        }
                        memset(v19, 0, v18) /* likely */;
                    }
                    v25 = v14 + (v13 << 3);
                    v26 = *(uint64_u *)(v25 - 8) != 0;
                    v27 = v13 + v26;
                    if (v27 == 0) goto continue_b31;
                    v28 = v27 != 0;
                    if (v27 - 1 >= v28) {
                        v29 = v26 - 1;
                        for (;;) {
                            v30 = v29 << 3;
                            *(uint64_u *)(v25 + v30) = *(uint64_u *)(v14 + ((v13 - v28) << 3) + v30);
                            if (v13 + v29 - 1 >= v28) {
                                v29 = v29 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                    memset(v14, 0, v28 << 3) /* likely */;
                    v20 = v20;
                continue_b31:
                    v20 = v20 + 64;
                    v16 = *(uint64_u *)v6;
                    if (v16 == 0) {
                        v13 = v27;
                    } else {
                        v13 = v27;
                        break;
                    }
                }
            } else {
                v20 = v15;
            }
            if (((uint8_t)v16 & 1) != 0) {
                v31 = 0;
            } else {
                v31 = 0;
                v32 = v16;
                for (;;) {
                    v16 = v16 >> 1;
                    v31 = v31 + 1;
                    if ((v32 & 2) == 0) {
                        v32 = v16;
                    } else {
                        break;
                    }
                }
            }
            v15 = v20 + v31;
            local_50 = v15;
            if (v16 == 1) {
                v33 = v4;
                while (v33 != 0) {
                    if (*(uint64_u *)(v6 + (v33 << 3) - 8) != 0) {
                        if (v33 != 1) break;
                        if (v15 < 64) {
                            v34 = v15;
                        } else {
                            v35 = this->f0x98_32;
                            v36 = (uint64_t)this->f0x90_32 + 63;
                            v37 = v36 >> 6;
                            v38 = this->f0x9c_32;
                            v39 = v38 & 0x3f;
                            v40 = v38 >> 6;
                            v41 = 64 - v38;
                            v42 = v35 & 0x3f;
                            v43 = 64 - v39;
                            local_e8 = v43;
                            v44 = v35 >> 6;
                            v45 = 64 - v42;
                            local_68 = v45;
                            v46 = v37 > 2 ? v37 : 2;
                            v47 = v46 - 2;
                            v48 = (v46 - 5) >> 2;
                            v49 = v47 >> 32 != 0;
                            v50 = v12 + ((uint64_t)(v44 - 1) << 3);
                            local_80 = (uint64_t)v50;
                            v51 = v12 + ((uint64_t)v44 << 3);
                            local_e0 = (uint64_t)v51;
                            v52 = v46 - 1;
                            local_70 = v52;
                            v53 = v52 & 0xfffffffffffffffc;
                            v54 = (uint32_t)(v48 + 1) & 1;
                            v55 = v41 & 1;
                            local_b0 = v54;
                            local_c0 = v48;
                            v56 = (uint64_t)v54 - 1 - v48;
                            local_a0 = v56;
                            local_c8 = v55;
                            v57 = (((uint32_t)v47 > 0xfffffffd) | v49 | (((uint32_t)v47 == -1) | v49) | v49) ^ 1;
                            local_49 = v57;
                            local_90 = v40;
                            v58 = v40 - 1;
                            local_d8 = v58;
                            v59 = v53 + 1;
                            local_a8 = v59;
                            local_b8 = v53;
                            local_94 = v59;
                            local_d0 = v42;
                            v60 = v15;
                            do {
                                v61 = *(uint64_u *)v12;
                                if (v36 >= 128) {
                                    if ((v57 & (v52 > 3)) != 0) {
                                        if (v48 == 0) {
                                            if (v54 == 0) goto L_b135;
                                            v62 = 0;
                                        } else {
                                            v62 = 0;
                                            v63 = v56;
                                            do {
                                                v64 = v62 << 3;
                                                v65 = v12 + v64;
                                                v66 = *(uint128_u *)(v65 + 24);
                                                v67 = v12 + (v64 & 0x7ffffffc0);
                                                *(uint128_u *)v67 = *(uint128_u *)(v65 + 8);
                                                *(uint128_u *)(v67 + 16) = v66;
                                                v68 = *(uint128_u *)(v65 + 56);
                                                *(uint128_u *)(v67 + 32) = *(uint128_u *)(v65 + 40);
                                                *(uint128_u *)(v67 + 48) = v68;
                                                v62 = v62 + 8;
                                                v63 = v63 + 2;
                                            } while (v63 != 0);
                                            if (v54 == 0) goto L_b135;
                                        }
                                        v69 = v12 + ((v62 << 3) | 8);
                                        v70 = *(uint128_u *)(v69 + 16);
                                        v71 = v12 + ((uint64_t)((uint32_t)v62 & 0xfffffffc) << 3);
                                        *(uint128_u *)v71 = *(uint128_u *)v69;
                                        *(uint128_u *)(v71 + 16) = v70;
                                    L_b135:
                                        if (v52 == v53) goto L_b138;
                                        v72 = v53;
                                        v73 = v59;
                                        v74 = (uint32_t)v59;
                                    } else {
                                        v72 = 0;
                                        v73 = 1;
                                        v74 = 1;
                                    }
                                    do {
                                        *(uint64_u *)(v12 + ((uint64_t)v72 << 3)) = *(uint64_u *)(v12 + (v73 << 3));
                                        v73 = (uint32_t)(v74 + 1);
                                        v72 = v74;
                                        v74 = v73;
                                    } while (v37 > v74);
                                }
                            L_b138:
                                *(uint64_u *)(v12 + (v37 << 3) - 8) = 0;
                                if (v38 > 63) {
                                    v75 = v12 + (v58 << 3);
                                    *(uint64_u *)v75 = *(uint64_u *)v75 ^ shl64(v61, (uint8_t)v39);
                                    if (v39 != 0) {
                                        v76 = v12 + ((uint64_t)v40 << 3);
                                        *(uint64_u *)v76 = *(uint64_u *)v76 ^ (v61 >> ((uint8_t)v43 & 0x3f));
                                    }
                                } else {
                                    if (v38 != 64) {
                                        if (v41 != 1) {
                                            v77 = v38;
                                            v78 = 0;
                                            do {
                                                if ((uint32_t)v77 > 63) {
                                                    v79 = 0;
                                                } else {
                                                    v79 = (uint64_t)((uint32_t)(v61 >> ((uint8_t)v78 & 0x3f)) & 1) << ((uint8_t)v77 & 0x3f);
                                                }
                                                v80 = v79 ^ v61;
                                                v81 = v77 + 1;
                                                if (v81 > 63) {
                                                    v82 = 0;
                                                } else {
                                                    v82 = (uint64_t)((uint32_t)(v80 >> ((uint8_t)(v78 + 1) & 0x3f)) & 1) << ((uint8_t)v81 & 0x3f);
                                                }
                                                v61 = v82 ^ v80;
                                                v78 = v78 + 2;
                                                v77 = (uint32_t)v77 + 2;
                                            } while (v41 - (uint64_t)v55 != v78);
                                        } else {
                                            v78 = 0;
                                        }
                                        if (v55 != 0) {
                                            v83 = v38 + v78;
                                            if (v83 > 63) {
                                                v84 = 0;
                                            } else {
                                                v84 = (uint64_t)((uint32_t)(v61 >> ((uint8_t)v78 & 0x3f)) & 1) << ((uint8_t)v83 & 0x3f);
                                            }
                                            v61 = v61 ^ v84;
                                        }
                                    }
                                    if (v39 != 0) {
                                        v85 = v12 + ((uint64_t)v40 << 3);
                                        *(uint64_u *)v85 = *(uint64_u *)v85 ^ (v61 >> ((uint8_t)v43 & 0x3f));
                                    }
                                }
                                if (v42 == 0) {
                                    v86 = v50;
                                } else {
                                    *(uint64_u *)v50 = *(uint64_u *)v50 ^ shl64(v61, (uint8_t)v42);
                                    v86 = v51;
                                    v61 = v61 >> ((uint8_t)v45 & 0x3f);
                                }
                                *(uint64_u *)v86 = *(uint64_u *)v86 ^ v61;
                                v87 = v60 - 64;
                                v60 = v87;
                            } while (v60 > 63);
                            v34 = v15 & 0x3f;
                        }
                        if (v34 != 0) {
                            v88 = (uint8_t)(64 - v34) & 0x3f;
                            v89 = shl64(*(uint64_u *)v12, v88);
                            v90 = (uint64_t)this->f0x90_32 + 63;
                            v91 = v90 >> 6;
                            if (v91 != 0) {
                                v92 = (uint32_t)(v90 >> 6) & 1;
                                if (v91 != 1) {
                                    v93 = 0;
                                    do {
                                        v94 = v12 + (v91 << 3);
                                        v95 = v94 - 8;
                                        v96 = *(uint64_u *)v95;
                                        v97 = (uint8_t)v34 & 0x3f;
                                        v98 = v94 - 16;
                                        v99 = *(uint64_u *)v98;
                                        *(uint64_u *)v95 = lshr64(v96, v97) | v93;
                                        *(uint64_u *)v98 = lshr64(v99, v97) | shl64(v96, v88);
                                        v91 = v91 - 2;
                                        v93 = shl64(v99, v88);
                                    } while (v92 != v91);
                                    if (v92 != 0) {
                                        v100 = (uint64_t)v12 + (v91 << 3) - 8;
                                        *(uint64_u *)v100 = (*(uint64_u *)v100 >> ((uint8_t)v34 & 0x3f)) | v93;
                                    }
                                } else if (v92 != 0) {
                                    v101 = 0;
                                    v102 = (uint64_t)v12 + (v91 << 3) - 8;
                                    *(uint64_u *)v102 = (*(uint64_u *)v102 >> ((uint8_t)v34 & 0x3f)) | v101;
                                }
                            }
                            v103 = this->f0x9c_32;
                            if (v103 > 63) {
                                v104 = v12 + ((uint64_t)((v103 >> 6) - 1) << 3);
                                *(uint64_u *)v104 = *(uint64_u *)v104 ^ (v89 << ((uint8_t)v103 & 0x3f));
                            } else {
                                v105 = 64 - v103;
                                if (v103 != 64) {
                                    v106 = v105 & 1;
                                    if (v105 != 1) {
                                        v107 = v103;
                                        v108 = 0;
                                        do {
                                            if ((uint32_t)v107 > 63) {
                                                v109 = 0;
                                            } else {
                                                v109 = (uint64_t)((uint32_t)(v89 >> ((uint8_t)v108 & 0x3f)) & 1) << ((uint8_t)v107 & 0x3f);
                                            }
                                            v110 = v109 ^ v89;
                                            v111 = v107 + 1;
                                            if (v111 > 63) {
                                                v112 = 0;
                                            } else {
                                                v112 = (uint64_t)((uint32_t)(v110 >> ((uint8_t)(v108 + 1) & 0x3f)) & 1) << ((uint8_t)v111 & 0x3f);
                                            }
                                            v89 = v112 ^ v110;
                                            v108 = v108 + 2;
                                            v107 = (uint32_t)v107 + 2;
                                        } while (v105 - (uint64_t)v106 != v108);
                                        if (v106 == 0) goto L_b194;
                                    } else {
                                        if (v106 == 0) goto L_b194;
                                        v108 = 0;
                                    }
                                    v113 = v103 + v108;
                                    if (v113 > 63) {
                                        v114 = 0;
                                        v89 = v89 ^ v114;
                                    } else {
                                        v115 = (uint64_t)((uint32_t)(v89 >> ((uint8_t)v108 & 0x3f)) & 1) << ((uint8_t)v113 & 0x3f);
                                        v89 = v89 ^ v115;
                                    }
                                }
                            }
                        L_b194:
                            v116 = v103 & 0x3f;
                            if (v116 != 0) {
                                v117 = v12 + ((uint64_t)(v103 >> 6) << 3);
                                *(uint64_u *)v117 = *(uint64_u *)v117 ^ (v89 >> ((uint8_t)(64 - v116) & 0x3f));
                            }
                            v118 = this->f0x98_32;
                            v119 = v118 & 0x3f;
                            if (v119 == 0) {
                                v120 = (v118 >> 6) - 1;
                            } else {
                                v121 = v118 >> 6;
                                v122 = v12 + ((uint64_t)(v121 - 1) << 3);
                                *(uint64_u *)v122 = *(uint64_u *)v122 ^ shl64(v89, (uint8_t)v119);
                                v120 = v121;
                                v89 = v89 >> ((uint8_t)(64 - v119) & 0x3f);
                            }
                            v123 = v12 + ((uint64_t)v120 << 3);
                            *(uint64_u *)v123 = *(uint64_u *)v123 ^ v89;
                        }
                        v124 = (void *)this->f0xb8_64;
                        if (v124 != v12) {
                            v125 = this->f0xb0_64 << 3;
                            if (v125 != 0) {
                                if (v124 == NULL) {
                                    *(uint32_u *)_errno(v124, v12, v125) /* likely */ = 22;
                                    _invalid_parameter_noinfo() /* likely */;
                                } else if (v12 == NULL) {
                                    memset(v124, 0, v125) /* likely */;
                                    *(uint32_u *)_errno() /* likely */ = 22;
                                    _invalid_parameter_noinfo() /* likely */;
                                } else {
                                    memcpy(v124, v12, v125) /* likely */;
                                }
                            }
                        }
                        v126 = v2 < 0x1fffffffffffffff ? v2 : 0x1fffffffffffffff;
                        if (v126 == 0) {
                            free(v3) /* likely */;
                            return (uint64_t)this + 160;
                        }
                        v127 = ~v2;
                        v128 = v3 + (v126 << 3);
                        v129 = v126 & 7;
                        if (v129 != 0) {
                            v130 = 0;
                            do {
                                v128 = v128 - 8;
                                *(uint64_u *)v128 = 0;
                                v130 = v130 + 1;
                            } while (v129 != v130);
                            v126 = v126 - v130;
                        }
                        if (0xfffffffffffffffe - (v127 < 0xe000000000000001 ? 0xe000000000000000 : v127) >= 7) {
                            v131 = 0;
                            do {
                                v132 = v128 + (v131 << 3);
                                *(uint64_u *)(v132 - 8) = 0;
                                *(uint64_u *)(v132 - 16) = 0;
                                *(uint64_u *)(v132 - 24) = 0;
                                *(uint64_u *)(v132 - 32) = 0;
                                *(uint64_u *)(v132 - 40) = 0;
                                *(uint64_u *)(v132 - 48) = 0;
                                *(uint64_u *)(v132 - 56) = 0;
                                *(uint64_u *)(v132 - 64) = 0;
                                v131 = v131 - 8;
                            } while (-v126 != v131);
                        }
                        free(v3) /* likely */;
                        return (uint64_t)this + 160;
                    }
                    v33 = v33 - 1;
                }
            }
            if (v31 == 1) {
                if (v4 != 0) {
                    v133 = (uint32_t)v4 & 1;
                    if (v4 != 1) {
                        v134 = v4;
                        v135 = 0;
                        do {
                            v136 = v6 + (v134 << 3);
                            v137 = v136 - 16;
                            v138 = *(uint64_u *)v137;
                            v139 = v136 - 8;
                            v140 = *(uint64_u *)v139;
                            *(uint64_u *)v139 = (v140 >> 1) | v135;
                            *(uint64_u *)v137 = (uint64_t)((((uint128_t)v140 << 64) | v138) >> 1);
                            v134 = v134 - 2;
                            v135 = v138 << 63;
                        } while (v133 != v134);
                    } else {
                        v134 = v4;
                        v135 = 0;
                    }
                    if (v133 != 0) {
                        v141 = (uint64_t)v6 + (v134 << 3) - 8;
                        *(uint64_u *)v141 = (*(uint64_u *)v141 >> 1) | v135;
                    }
                }
                if (v13 == 0) goto L_b80;
                v142 = (uint32_t)v13 & 1;
                if (v13 != 1) {
                    v143 = 0;
                    v144 = 0;
                    do {
                        v145 = v14 + (v143 << 3);
                        v146 = *(uint64_u *)v145;
                        v147 = v145 + 8;
                        v148 = *(uint64_u *)v147;
                        *(uint64_u *)v145 = (v146 << 1) | v144;
                        *(uint64_u *)v147 = (uint64_t)((((uint128_t)v148 << 64) | v146) >> 63);
                        v144 = v148 >> 63;
                        v143 = v143 + 2;
                    } while (v13 - v142 != v143);
                    if (v142 == 0) goto L_b77;
                } else {
                    if (v142 == 0) {
                        v144 = 0;
                        goto L_b77;
                    }
                    v143 = 0;
                    v144 = 0;
                }
                v149 = v14 + (v143 << 3);
                v150 = *(uint64_u *)v149;
                *(uint64_u *)v149 = v144 + (v150 << 1);
                v151 = v150 >> 63;
                if (v151 != 0) {
                    *(uint64_u *)(v14 + (v13 << 3)) = v151;
                    v13 = v13 + 1;
                    goto L_b80;
                }
                goto L_b80;
            }
            if (v4 != 0 && v31 != 0) {
                local_70 = v13;
                v152 = (uint32_t)v4 & 1;
                if (v4 != 1) {
                    v153 = v4;
                    v154 = 0;
                    do {
                        v155 = v6 + (v153 << 3);
                        v156 = v155 - 8;
                        v157 = *(uint64_u *)v156;
                        v158 = (uint8_t)v31 & 0x3f;
                        v159 = v155 - 16;
                        v160 = *(uint64_u *)v159;
                        v161 = (uint8_t)(64 - v31) & 0x3f;
                        *(uint64_u *)v156 = lshr64(v157, v158) | v154;
                        *(uint64_u *)v159 = lshr64(v160, v158) | shl64(v157, v161);
                        v153 = v153 - 2;
                        v154 = shl64(v160, v161);
                    } while (v152 != v153);
                } else {
                    v153 = v4;
                    v154 = 0;
                }
                if (v152 != 0) {
                    v162 = (uint64_t)v6 + (v153 << 3) - 8;
                    *(uint64_u *)v162 = (*(uint64_u *)v162 >> ((uint8_t)v31 & 0x3f)) | v154;
                }
            }
            if (v13 == 0) goto L_b80;
            if (v31 == 0) goto L_b80;
            v163 = 64 - v31;
            v164 = (uint32_t)v13 & 1;
            if (v13 != 1) {
                v165 = 0;
                v144 = 0;
                do {
                    v166 = v14 + (v165 << 3);
                    v167 = *(uint64_u *)v166;
                    v168 = (uint8_t)v31 & 0x3f;
                    v169 = v166 + 8;
                    v170 = *(uint64_u *)v169;
                    v171 = v163 & 0x3f;
                    *(uint64_u *)v166 = shl64(v167, v168) | v144;
                    v144 = lshr64(v170, v171);
                    *(uint64_u *)v169 = shl64(v170, v168) | lshr64(v167, v171);
                    v165 = v165 + 2;
                } while (v13 - v164 != v165);
            } else {
                v165 = 0;
                v144 = 0;
            }
            if (v164 != 0) {
                v172 = v14 + (v165 << 3);
                v173 = *(uint64_u *)v172;
                *(uint64_u *)v172 = (v173 << ((uint8_t)v31 & 0x3f)) | v144;
                v144 = v173 >> (v163 & 0x3f);
            }
        L_b77:
            if (v144 != 0) {
                *(uint64_u *)(v14 + (v13 << 3)) = v144;
                v13 = v13 + 1;
            }
        L_b80:
            v174 = v4 - 1;
            v175 = v4 << 3;
            if (*(uint64_u *)(v6 + v175 - 8) == 0) {
                v4 = *(uint64_u *)(v9 + v175 - 8) == 0 ? v174 : v4;
                v174 = v4 - 1;
            }
            v176 = v4 << 3;
            v177 = *(uint64_u *)(v6 + v176 - 8) < *(uint64_u *)(v9 + (v174 << 3));
            v178 = v177 ? v14 : v12;
            v14 = v177 ? v12 : v14;
            v179 = v177 ? v9 : v6;
            v9 = v177 ? v6 : v9;
            if (v4 != 0) {
                if (v4 < 4 || ((uint64_t)v179 < (uint64_t)v9 + v176 && (uint64_t)v9 < (uint64_t)v179 + v176)) {
                    v180 = 0;
                } else {
                    v180 = v4 & 0xfffffffffffffffc;
                    v181 = (v180 - 4) >> 2;
                    v182 = (uint32_t)(v181 + 1) & 1;
                    if (v180 == 4) {
                        if (v182 == 0) goto L_b100;
                        v183 = 0;
                    } else {
                        v183 = 0;
                        v184 = (uint64_t)v182 - 1 - v181;
                        do {
                            v185 = v183 << 3;
                            v186 = v9 + v185;
                            v187 = v179 + v185;
                            v188 = v187 + 16;
                            v189 = *(uint128_u *)v188 ^ *(uint128_u *)(v186 + 16);
                            v190 = v187 + 32;
                            v191 = *(uint128_u *)v190;
                            v192 = v187 + 48;
                            v193 = *(uint128_u *)v192;
                            *(uint128_u *)v187 = *(uint128_u *)v187 ^ *(uint128_u *)v186;
                            *(uint128_u *)v188 = v189;
                            v194 = *(uint128_u *)(v186 + 48) ^ v193;
                            *(uint128_u *)v190 = *(uint128_u *)(v186 + 32) ^ v191;
                            *(uint128_u *)v192 = v194;
                            v183 = v183 + 8;
                            v184 = v184 + 2;
                        } while (v184 != 0);
                        if (v182 == 0) goto L_b100;
                    }
                    v195 = v183 << 3;
                    v196 = v9 + v195;
                    v197 = v179 + v195;
                    v198 = v197 + 16;
                    v199 = *(uint128_u *)v198 ^ *(uint128_u *)(v196 + 16);
                    *(uint128_u *)v197 = *(uint128_u *)v197 ^ *(uint128_u *)v196;
                    *(uint128_u *)v198 = v199;
                L_b100:
                    if (v4 == v180) goto L_b102;
                }
                v200 = v4 & 3;
                if (v200 == 0) {
                    v201 = v180;
                } else {
                    v201 = v180;
                    v202 = -v200;
                    do {
                        v203 = v201 << 3;
                        v204 = v179 + v203;
                        *(uint64_u *)v204 = *(uint64_u *)v204 ^ *(uint64_u *)(v9 + v203);
                        v201 = v201 + 1;
                        v202 = v202 + 1;
                    } while (v202 != 0);
                }
                if (v4 - 1 - v180 >= 3) {
                    do {
                        v205 = v201 << 3;
                        v206 = v9 + v205;
                        v207 = v179 + v205;
                        *(uint64_u *)v207 = *(uint64_u *)v207 ^ *(uint64_u *)v206;
                        v208 = v207 + 8;
                        *(uint64_u *)v208 = *(uint64_u *)v208 ^ *(uint64_u *)(v206 + 8);
                        v209 = v207 + 16;
                        *(uint64_u *)v209 = *(uint64_u *)v209 ^ *(uint64_u *)(v206 + 16);
                        v210 = v207 + 24;
                        *(uint64_u *)v210 = *(uint64_u *)v210 ^ *(uint64_u *)(v206 + 24);
                        v201 = v201 + 4;
                    } while (v4 != v201);
                }
            }
        L_b102:
            local_68 = (uint64_t)v9;
            if (v13 == 0) {
                v12 = v178;
                v6 = v179;
                continue;
            }
            if (v13 < 4) {
                v211 = 0;
            } else {
                v212 = v13 << 3;
                if ((uint64_t)v178 >= (uint64_t)v14 + v212 || (uint64_t)v14 >= (uint64_t)v178 + v212) {
                    v211 = v13 & 0xfffffffffffffffc;
                    v213 = (v211 - 4) >> 2;
                    v214 = (uint32_t)(v213 + 1) & 1;
                    if (v211 == 4) {
                        if (v214 == 0) goto L_b119;
                        v215 = 0;
                    } else {
                        v215 = 0;
                        v216 = (uint64_t)v214 - 1 - v213;
                        do {
                            v217 = v215 << 3;
                            v218 = v14 + v217;
                            v219 = v178 + v217;
                            v220 = v219 + 16;
                            v221 = *(uint128_u *)v220 ^ *(uint128_u *)(v218 + 16);
                            v222 = v219 + 32;
                            v223 = *(uint128_u *)v222;
                            v224 = v219 + 48;
                            v225 = *(uint128_u *)v224;
                            *(uint128_u *)v219 = *(uint128_u *)v219 ^ *(uint128_u *)v218;
                            *(uint128_u *)v220 = v221;
                            v226 = *(uint128_u *)(v218 + 48) ^ v225;
                            *(uint128_u *)v222 = *(uint128_u *)(v218 + 32) ^ v223;
                            *(uint128_u *)v224 = v226;
                            v215 = v215 + 8;
                            v216 = v216 + 2;
                        } while (v216 != 0);
                        if (v214 == 0) goto L_b119;
                    }
                    v227 = v215 << 3;
                    v228 = v14 + v227;
                    v229 = v178 + v227;
                    v230 = v229 + 16;
                    v231 = *(uint128_u *)v230 ^ *(uint128_u *)(v228 + 16);
                    *(uint128_u *)v229 = *(uint128_u *)v229 ^ *(uint128_u *)v228;
                    *(uint128_u *)v230 = v231;
                L_b119:
                    if (v13 == v211) {
                        v12 = v178;
                        v6 = v179;
                        continue;
                    }
                } else {
                    v211 = 0;
                }
            }
            v232 = v13 & 3;
            if (v232 == 0) {
                v233 = v211;
            } else {
                v233 = v211;
                v234 = -v232;
                do {
                    v235 = v233 << 3;
                    v236 = v178 + v235;
                    *(uint64_u *)v236 = *(uint64_u *)v236 ^ *(uint64_u *)(v14 + v235);
                    v233 = v233 + 1;
                    v234 = v234 + 1;
                } while (v234 != 0);
            }
            if (v13 - 1 - v211 < 3) {
                v12 = v178;
                v6 = v179;
                continue;
            }
            do {
                v237 = v233 << 3;
                v238 = v14 + v237;
                v239 = v178 + v237;
                *(uint64_u *)v239 = *(uint64_u *)v239 ^ *(uint64_u *)v238;
                v240 = v239 + 8;
                *(uint64_u *)v240 = *(uint64_u *)v240 ^ *(uint64_u *)(v238 + 8);
                v241 = v239 + 16;
                *(uint64_u *)v241 = *(uint64_u *)v241 ^ *(uint64_u *)(v238 + 16);
                v242 = v239 + 24;
                *(uint64_u *)v242 = *(uint64_u *)v242 ^ *(uint64_u *)(v238 + 24);
                v233 = v233 + 4;
            } while (v13 != v233);
            v12 = v178;
            v6 = v179;
        }
    } else {
        v243 = class_142002550__vf16((struct class_142002550 *)this, a2);
    }
    return v243;
}
