/* sub_1410fe210 @ 0x1410fe210
 * 1836 bytes, 172 blocks, 577 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fe248 (indirect)
 *   0x1410fe269 memset (import)
 * structure: 124 ifs, 0 switches, 45 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f406c0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * class: class_141f40670 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410fe210(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x118_64 */

// 0x1410fe210 sub_1410fe210 (1836 bytes)
// likely: the result (heuristic)
int32_t sub_1410fe210(struct class_141f40670 *this, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v13, v17, v21, v25, v29, v33, v37, v41, v46, v50, v55, v59, v64, v70, v74, v79, v83,
        v88, v93, v97, v101, v105, v109, v114, v118, v123, v127, v131, v135, v139, v144, v148, v153, v157,
        v162, v166, v170, v174, v179, v183, v187, v193, v196, v199;
    void *v2;
    uint32_t v4, v7, v8, v9, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26, v27, v28, v30,
        v31, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v45, v47, v48, v49, v51, v52, v54, v56,
        v57, v58, v60, v61, v63, v65, v66, v67, v68, v69, v71, v72, v73, v75, v76, v78, v80, v81, v82,
        v84, v85, v87, v89, v90, v91, v92, v94, v95, v96, v98, v99, v100, v102, v103, v104, v106, v107,
        v108, v110, v111, v113, v115, v116, v117, v119, v120, v122, v124, v125, v126, v128, v129, v130,
        v132, v133, v134, v136, v137, v138, v140, v141, v143, v145, v146, v147, v149, v150, v152, v154,
        v155, v156, v158, v159, v161, v163, v164, v165, v167, v168, v169, v171, v172, v173, v175, v176,
        v178, v180, v181, v182, v184, v185, v186, v188, v189, v190, v191, v192, v194, v195, v197, v198,
        v200, v201;
    uint8_t v5, v6, v53, v62, v77, v86, v112, v121, v142, v151, v160, v177;
    uint16_t v10;

    v1 = (uint8_t)a2;
    v2 = (void *)this->f0x118_64;
    v3 = VCALL(v2, 1)(v2, v1, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 267) /* likely */;
    this->f0xc0_64 = v3;
    if (v3 != 0) {
        memset(v3, 0, v1) /* likely */;
        if ((uint8_t)a3 < 2) {
            return 1;
        }
        if ((a2 & 0xf00) != 256) {
            if ((uint8_t)a2 != 0) {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = v5 + 1;
                    *(uint8_t *)(v5 + this->f0xc0_64) = v4 % (uint8_t)a3;
                    v4 = v6;
                    v5 = v6;
                } while (v5 < (uint8_t)a2);
            }
        } else {
            *(uint8_t *)this->f0xc0_64 = 0;
            if ((uint8_t)a2 >= 2) {
                *(uint8_t *)(this->f0xc0_64 + 1) = 1;
            }
            v7 = a2 >> 12;
            if ((((uint8_t)(a2 >> 21) ^ (uint8_t)(a2 >> 16)) & 1) == 0) {
                v8 = v7;
            } else {
                v8 = (v7 & 0xffffffcf) | 0x600;
            }
            v9 = a3 >> 12;
            v10 = v9 & v8;
            if (((uint8_t)v10 & 4) != 0) {
                v11 = v9 & 3;
                if (v11 == 0) {
                    v12 = 0;
                } else {
                    v12 = 0;
                    v13 = v11;
                    do {
                        v12 = v12 + 1;
                        v14 = (uint32_t)v13 & (uint32_t)(v13 - 1);
                        v13 = v14;
                    } while (v14 != 0);
                }
                v15 = v8 & 3;
                if (v15 == 0) {
                    v16 = 0;
                } else {
                    v16 = 0;
                    v17 = v15;
                    do {
                        v16 = v16 + 1;
                        v18 = (uint32_t)v17 & (uint32_t)(v17 - 1);
                        v17 = v18;
                    } while (v18 != 0);
                }
                *(uint8_t *)((uint8_t)v16 + this->f0xc0_64) = v12;
            }
            if ((v8 >> 10) & 1) {
                if ((v9 & 0x210) == 0) {
                    v19 = v8 & 0x3f7;
                    if (v19 == 0) {
                        v20 = 0;
                    } else {
                        v20 = 0;
                        v21 = v19;
                        do {
                            v20 = v20 + 1;
                            v22 = (uint32_t)v21 & (uint32_t)(v21 - 1);
                            v21 = v22;
                        } while (v22 != 0);
                    }
                    *(uint8_t *)((uint8_t)v20 + this->f0xc0_64) = 1;
                } else {
                    v23 = v9 & 0x3f7;
                    if (v23 == 0) {
                        v24 = 0;
                    } else {
                        v24 = 0;
                        v25 = v23;
                        do {
                            v24 = v24 + 1;
                            v26 = (uint32_t)v25 & (uint32_t)(v25 - 1);
                            v25 = v26;
                        } while (v26 != 0);
                    }
                    v27 = v8 & 0x3f7;
                    if (v27 == 0) {
                        v28 = 0;
                    } else {
                        v28 = 0;
                        v29 = v27;
                        do {
                            v28 = v28 + 1;
                            v30 = (uint32_t)v29 & (uint32_t)(v29 - 1);
                            v29 = v30;
                        } while (v30 != 0);
                    }
                    *(uint8_t *)((uint8_t)v28 + this->f0xc0_64) = v24;
                }
            }
            if ((v8 >> 9) & 1) {
                if ((v9 & 0x210) == 0) {
                    v31 = v8 & 0x1f7;
                    if (v31 == 0) {
                        v32 = 0;
                    } else {
                        v32 = 0;
                        v33 = v31;
                        do {
                            v32 = v32 + 1;
                            v34 = (uint32_t)v33 & (uint32_t)(v33 - 1);
                            v33 = v34;
                        } while (v34 != 0);
                    }
                    *(uint8_t *)((uint8_t)v32 + this->f0xc0_64) = 0;
                } else {
                    v35 = v9 & 0x1f7;
                    if (v35 == 0) {
                        v36 = 0;
                    } else {
                        v36 = 0;
                        v37 = v35;
                        do {
                            v36 = v36 + 1;
                            v38 = (uint32_t)v37 & (uint32_t)(v37 - 1);
                            v37 = v38;
                        } while (v38 != 0);
                    }
                    v39 = v8 & 0x1f7;
                    if (v39 == 0) {
                        v40 = 0;
                    } else {
                        v40 = 0;
                        v41 = v39;
                        do {
                            v40 = v40 + 1;
                            v42 = (uint32_t)v41 & (uint32_t)(v41 - 1);
                            v41 = v42;
                        } while (v42 != 0);
                    }
                    *(uint8_t *)((uint8_t)v40 + this->f0xc0_64) = v36;
                }
            }
            if (((uint8_t)v8 & 0x20) != 0) {
                v43 = v9 & 0x210;
                if (v43 != 528) {
                    if (v43 == 0) {
                        v44 = v8 & 0x17;
                        if (v44 == 0) {
                            v45 = 0;
                        } else {
                            v45 = 0;
                            v46 = v44;
                            do {
                                v45 = v45 + 1;
                                v47 = (uint32_t)v46 & (uint32_t)(v46 - 1);
                                v46 = v47;
                            } while (v47 != 0);
                        }
                        *(uint8_t *)((uint8_t)v45 + this->f0xc0_64) = 1;
                    } else {
                        v48 = v9 & 0x3f7;
                        if (v48 == 0) {
                            v49 = 0;
                        } else {
                            v49 = 0;
                            v50 = v48;
                            do {
                                v49 = v49 + 1;
                                v51 = (uint32_t)v50 & (uint32_t)(v50 - 1);
                                v50 = v51;
                            } while (v51 != 0);
                        }
                        v52 = v8 & 0x17;
                        if (v52 == 0) {
                            v53 = 0;
                            *(uint8_t *)(v53 + this->f0xc0_64) = v49;
                        } else {
                            v54 = 0;
                            v55 = v52;
                            do {
                                v54 = v54 + 1;
                                v56 = (uint32_t)v55 & (uint32_t)(v55 - 1);
                                v55 = v56;
                            } while (v56 != 0);
                            *(uint8_t *)((uint8_t)v54 + this->f0xc0_64) = v49;
                        }
                    }
                } else {
                    v57 = v9 & 0x17;
                    if (v57 == 0) {
                        v58 = 0;
                    } else {
                        v58 = 0;
                        v59 = v57;
                        do {
                            v58 = v58 + 1;
                            v60 = (uint32_t)v59 & (uint32_t)(v59 - 1);
                            v59 = v60;
                        } while (v60 != 0);
                    }
                    v61 = v8 & 0x17;
                    if (v61 == 0) {
                        v62 = 0;
                        *(uint8_t *)(v62 + this->f0xc0_64) = v58;
                    } else {
                        v63 = 0;
                        v64 = v61;
                        do {
                            v65 = v63 + 1;
                            v66 = (uint32_t)v64 & (uint32_t)(v64 - 1);
                            v63 = v65;
                            v64 = v66;
                        } while (v66 != 0);
                        *(uint8_t *)((uint8_t)v65 + this->f0xc0_64) = v58;
                    }
                }
            }
            if (((uint8_t)v8 & 0x10) != 0) {
                v67 = v9 & 0x210;
                if (v67 != 528) {
                    if (v67 == 0) {
                        v68 = v8 & 7;
                        if (v68 == 0) {
                            v69 = 0;
                        } else {
                            v69 = 0;
                            v70 = v68;
                            do {
                                v69 = v69 + 1;
                                v71 = (uint32_t)v70 & (uint32_t)(v70 - 1);
                                v70 = v71;
                            } while (v71 != 0);
                        }
                        *(uint8_t *)((uint8_t)v69 + this->f0xc0_64) = 0;
                    } else {
                        v72 = v9 & 0x1f7;
                        if (v72 == 0) {
                            v73 = 0;
                        } else {
                            v73 = 0;
                            v74 = v72;
                            do {
                                v73 = v73 + 1;
                                v75 = (uint32_t)v74 & (uint32_t)(v74 - 1);
                                v74 = v75;
                            } while (v75 != 0);
                        }
                        v76 = v8 & 7;
                        if (v76 == 0) {
                            v77 = 0;
                            *(uint8_t *)(v77 + this->f0xc0_64) = v73;
                        } else {
                            v78 = 0;
                            v79 = v76;
                            do {
                                v78 = v78 + 1;
                                v80 = (uint32_t)v79 & (uint32_t)(v79 - 1);
                                v79 = v80;
                            } while (v80 != 0);
                            *(uint8_t *)((uint8_t)v78 + this->f0xc0_64) = v73;
                        }
                    }
                } else {
                    v81 = v8 & 7;
                    if (v81 == 0) {
                        v82 = 0;
                    } else {
                        v82 = 0;
                        v83 = v81;
                        do {
                            v82 = v82 + 1;
                            v84 = (uint32_t)v83 & (uint32_t)(v83 - 1);
                            v83 = v84;
                        } while (v84 != 0);
                    }
                    v85 = v9 & 7;
                    if (v85 == 0) {
                        v86 = 0;
                        *(uint8_t *)((uint8_t)v82 + this->f0xc0_64) = v86;
                    } else {
                        v87 = 0;
                        v88 = v85;
                        do {
                            v89 = v87 + 1;
                            v90 = (uint32_t)v88 & (uint32_t)(v88 - 1);
                            v87 = v89;
                            v88 = v90;
                        } while (v90 != 0);
                        *(uint8_t *)((uint8_t)v82 + this->f0xc0_64) = v89;
                    }
                }
            }
            if ((v8 & 0xfffff9c0) == 0) {
                return 1;
            }
            if ((v10 >> 11) & 1) {
                v91 = v9 & 0x7f7;
                if (v91 == 0) {
                    v92 = 0;
                } else {
                    v92 = 0;
                    v93 = v91;
                    do {
                        v92 = v92 + 1;
                        v94 = (uint32_t)v93 & (uint32_t)(v93 - 1);
                        v93 = v94;
                    } while (v94 != 0);
                }
                v95 = v8 & 0x7f7;
                if (v95 == 0) {
                    v96 = 0;
                } else {
                    v96 = 0;
                    v97 = v95;
                    do {
                        v96 = v96 + 1;
                        v98 = (uint32_t)v97 & (uint32_t)(v97 - 1);
                        v97 = v98;
                    } while (v98 != 0);
                }
                *(uint8_t *)((uint8_t)v96 + this->f0xc0_64) = v92;
            }
            if ((v10 >> 12) & 1) {
                v99 = v9 & 0xff7;
                if (v99 == 0) {
                    v100 = 0;
                } else {
                    v100 = 0;
                    v101 = v99;
                    do {
                        v100 = v100 + 1;
                        v102 = (uint32_t)v101 & (uint32_t)(v101 - 1);
                        v101 = v102;
                    } while (v102 != 0);
                }
                v103 = v8 & 0xff7;
                if (v103 == 0) {
                    v104 = 0;
                } else {
                    v104 = 0;
                    v105 = v103;
                    do {
                        v104 = v104 + 1;
                        v106 = (uint32_t)v105 & (uint32_t)(v105 - 1);
                        v105 = v106;
                    } while (v106 != 0);
                }
                *(uint8_t *)((uint8_t)v104 + this->f0xc0_64) = v100;
            }
            if ((v8 >> 13) & 1) {
                if ((a3 >> 25) & 1) {
                    v107 = v9 & 0x1ff7;
                    if (v107 == 0) {
                        v108 = 0;
                    } else {
                        v108 = 0;
                        v109 = v107;
                        do {
                            v108 = v108 + 1;
                            v110 = (uint32_t)v109 & (uint32_t)(v109 - 1);
                            v109 = v110;
                        } while (v110 != 0);
                    }
                    v111 = v8 & 0x1ff7;
                    if (v111 == 0) {
                        v112 = 0;
                        *(uint8_t *)(v112 + this->f0xc0_64) = v108;
                    } else {
                        v113 = 0;
                        v114 = v111;
                        do {
                            v113 = v113 + 1;
                            v115 = (uint32_t)v114 & (uint32_t)(v114 - 1);
                            v114 = v115;
                        } while (v115 != 0);
                        *(uint8_t *)((uint8_t)v113 + this->f0xc0_64) = v108;
                    }
                } else if (((uint8_t)(a3 >> 12) & 4) != 0) {
                    v116 = v9 & 3;
                    if (v116 == 0) {
                        v117 = 0;
                    } else {
                        v117 = 0;
                        v118 = v116;
                        do {
                            v117 = v117 + 1;
                            v119 = (uint32_t)v118 & (uint32_t)(v118 - 1);
                            v118 = v119;
                        } while (v119 != 0);
                    }
                    v120 = v8 & 0x1ff7;
                    if (v120 == 0) {
                        v121 = 0;
                        *(uint8_t *)(v121 + this->f0xc0_64) = v117;
                    } else {
                        v122 = 0;
                        v123 = v120;
                        do {
                            v122 = v122 + 1;
                            v124 = (uint32_t)v123 & (uint32_t)(v123 - 1);
                            v123 = v124;
                        } while (v124 != 0);
                        *(uint8_t *)((uint8_t)v122 + this->f0xc0_64) = v117;
                    }
                }
            }
            if ((v8 >> 14) & 1) {
                if ((a3 >> 26) & 1) {
                    v125 = v9 & 0x3ff7;
                    if (v125 == 0) {
                        v126 = 0;
                    } else {
                        v126 = 0;
                        v127 = v125;
                        do {
                            v126 = v126 + 1;
                            v128 = (uint32_t)v127 & (uint32_t)(v127 - 1);
                            v127 = v128;
                        } while (v128 != 0);
                    }
                    v129 = v8 & 0x3ff7;
                    if (v129 == 0) {
                        v130 = 0;
                    } else {
                        v130 = 0;
                        v131 = v129;
                        do {
                            v130 = v130 + 1;
                            v132 = (uint32_t)v131 & (uint32_t)(v131 - 1);
                            v131 = v132;
                        } while (v132 != 0);
                    }
                    *(uint8_t *)((uint8_t)v130 + this->f0xc0_64) = v126;
                } else {
                    v133 = v8 & 0x3ff7;
                    if (v133 == 0) {
                        v134 = 0;
                    } else {
                        v134 = 0;
                        v135 = v133;
                        do {
                            v134 = v134 + 1;
                            v136 = (uint32_t)v135 & (uint32_t)(v135 - 1);
                            v135 = v136;
                        } while (v136 != 0);
                    }
                    *(uint8_t *)((uint8_t)v134 + this->f0xc0_64) = 1;
                }
            }
            if ((v8 >> 15) & 1) {
                if ((a3 >> 27) & 1) {
                    v137 = v9 & 0x7ff7;
                    if (v137 == 0) {
                        v138 = 0;
                    } else {
                        v138 = 0;
                        v139 = v137;
                        do {
                            v138 = v138 + 1;
                            v140 = (uint32_t)v139 & (uint32_t)(v139 - 1);
                            v139 = v140;
                        } while (v140 != 0);
                    }
                    v141 = v8 & 0x7ff7;
                    if (v141 == 0) {
                        v142 = 0;
                        *(uint8_t *)(v142 + this->f0xc0_64) = v138;
                    } else {
                        v143 = 0;
                        v144 = v141;
                        do {
                            v143 = v143 + 1;
                            v145 = (uint32_t)v144 & (uint32_t)(v144 - 1);
                            v144 = v145;
                        } while (v145 != 0);
                        *(uint8_t *)((uint8_t)v143 + this->f0xc0_64) = v138;
                    }
                } else if ((a3 >> 21) & 1) {
                    v146 = v9 & 0x7ff7;
                    if (v146 == 0) {
                        v147 = 0;
                    } else {
                        v147 = 0;
                        v148 = v146;
                        do {
                            v147 = v147 + 1;
                            v149 = (uint32_t)v148 & (uint32_t)(v148 - 1);
                            v148 = v149;
                        } while (v149 != 0);
                    }
                    v150 = v8 & 0x7ff7;
                    if (v150 == 0) {
                        v151 = 0;
                        *(uint8_t *)(v151 + this->f0xc0_64) = v147;
                    } else {
                        v152 = 0;
                        v153 = v150;
                        do {
                            v152 = v152 + 1;
                            v154 = (uint32_t)v153 & (uint32_t)(v153 - 1);
                            v153 = v154;
                        } while (v154 != 0);
                        *(uint8_t *)((uint8_t)v152 + this->f0xc0_64) = v147;
                    }
                }
            }
            if ((v8 >> 16) & 1) {
                if ((a3 >> 28) & 1) {
                    v155 = v9 & 0xfff7;
                    if (v155 == 0) {
                        v156 = 0;
                    } else {
                        v156 = 0;
                        v157 = v155;
                        do {
                            v156 = v156 + 1;
                            v158 = (uint32_t)v157 & (uint32_t)(v157 - 1);
                            v157 = v158;
                        } while (v158 != 0);
                    }
                    v159 = v8 & 0xfff7;
                    if (v159 == 0) {
                        v160 = 0;
                        *(uint8_t *)(v160 + this->f0xc0_64) = v156;
                    } else {
                        v161 = 0;
                        v162 = v159;
                        do {
                            v161 = v161 + 1;
                            v163 = (uint32_t)v162 & (uint32_t)(v162 - 1);
                            v162 = v163;
                        } while (v163 != 0);
                        *(uint8_t *)((uint8_t)v161 + this->f0xc0_64) = v156;
                    }
                } else if ((a3 >> 25) & 1) {
                    v164 = v9 & 0x1ff7;
                    if (v164 == 0) {
                        v165 = 0;
                    } else {
                        v165 = 0;
                        v166 = v164;
                        do {
                            v165 = v165 + 1;
                            v167 = (uint32_t)v166 & (uint32_t)(v166 - 1);
                            v166 = v167;
                        } while (v167 != 0);
                    }
                    v168 = v8 & 0xfff7;
                    if (v168 == 0) {
                        v169 = 0;
                    } else {
                        v169 = 0;
                        v170 = v168;
                        do {
                            v169 = v169 + 1;
                            v171 = (uint32_t)v170 & (uint32_t)(v170 - 1);
                            v170 = v171;
                        } while (v171 != 0);
                    }
                    *(uint8_t *)((uint8_t)v169 + this->f0xc0_64) = v165;
                } else if (((uint8_t)(a3 >> 12) & 4) != 0) {
                    v172 = v8 & 0xfff7;
                    if (v172 == 0) {
                        v173 = 0;
                    } else {
                        v173 = 0;
                        v174 = v172;
                        do {
                            v173 = v173 + 1;
                            v175 = (uint32_t)v174 & (uint32_t)(v174 - 1);
                            v174 = v175;
                        } while (v175 != 0);
                    }
                    v176 = v9 & 3;
                    if (v176 == 0) {
                        v177 = 0;
                        *(uint8_t *)((uint8_t)v173 + this->f0xc0_64) = v177;
                    } else {
                        v178 = 0;
                        v179 = v176;
                        do {
                            v178 = v178 + 1;
                            v180 = (uint32_t)v179 & (uint32_t)(v179 - 1);
                            v179 = v180;
                        } while (v180 != 0);
                        *(uint8_t *)((uint8_t)v173 + this->f0xc0_64) = v178;
                    }
                }
            }
            if (!((v8 >> 17) & 1)) {
                return 1;
            }
            if ((a3 >> 29) & 1) {
                v181 = v9 & 0x1fff7;
                if (v181 == 0) {
                    v182 = 0;
                } else {
                    v182 = 0;
                    v183 = v181;
                    do {
                        v182 = v182 + 1;
                        v184 = (uint32_t)v183 & (uint32_t)(v183 - 1);
                        v183 = v184;
                    } while (v184 != 0);
                }
                v185 = v8 & 0x1fff7;
                if (v185 != 0) {
                    v186 = 0;
                    v187 = v185;
                    do {
                        v188 = v186 + 1;
                        v189 = (uint32_t)v187 & (uint32_t)(v187 - 1);
                        v186 = v188;
                        v187 = v189;
                    } while (v189 != 0);
                    *(uint8_t *)((uint8_t)v188 + this->f0xc0_64) = v182;
                    return 1;
                }
                v190 = 0;
            } else {
                if (!((a3 >> 22) & 1)) {
                    v191 = v8 & 0x1fff7;
                    if (v191 == 0) {
                        v192 = 0;
                    } else {
                        v192 = 0;
                        v193 = v191;
                        do {
                            v192 = v192 + 1;
                            v194 = (uint32_t)v193 & (uint32_t)(v193 - 1);
                            v193 = v194;
                        } while (v194 != 0);
                    }
                    *(uint8_t *)((uint8_t)v192 + this->f0xc0_64) = 1;
                    return 1;
                }
                v195 = v9 & 0x3f7;
                if (v195 == 0) {
                    v182 = 0;
                } else {
                    v182 = 0;
                    v196 = v195;
                    do {
                        v182 = v182 + 1;
                        v197 = (uint32_t)v196 & (uint32_t)(v196 - 1);
                        v196 = v197;
                    } while (v197 != 0);
                }
                v198 = v8 & 0x1fff7;
                if (v198 == 0) {
                    v190 = 0;
                } else {
                    v190 = 0;
                    v199 = v198;
                    do {
                        v190 = v190 + 1;
                        v200 = (uint32_t)v199 & (uint32_t)(v199 - 1);
                        v199 = v200;
                    } while (v200 != 0);
                }
            }
            *(uint8_t *)((uint8_t)v190 + this->f0xc0_64) = v182;
        }
        v201 = 1;
    } else {
        v201 = 52;
    }
    return v201;
}
