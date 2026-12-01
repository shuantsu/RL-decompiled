/* sub_141190180 @ 0x141190180
 * 2170 bytes, 167 blocks, 623 instructions; found by UnwindHint (High confidence); state ok
 * structure: 65 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * interface:
 *   signature: i32@rax sub_141190180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141190180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141190180_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141190180_0) == 32, "");

struct s_141190180_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141190180_32) == 8, "");

// 0x141190180 sub_141190180 (2170 bytes)
// likely: the result (heuristic)
int32_t sub_141190180(struct s_141190180_0 *a1, void *a2, void *a3)
{
    int64_t v1, v9, v13, v18, v31, v34, v39, v47, v55, v60, v69, v74, v80, v91, v95, v102;
    uint64_t v2, v4, v5, v6, v8, v10, v12, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v29, v32, v33, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v48, v49, v54, v56, v57,
        v58, v59, v61, v62, v63, v64, v65, v66, v67, v70, v72, v73, v75, v76, v77, v78, v81, v82, v83,
        v84, v85, v86, v87, v94, v98, v99, v100, v101, v103, v104, v105, v106, v107, v108;
    struct s_141190180_32 *v3;
    bool v7, v53;
    int32_t v11, v27, v28, v93;
    uint32_t v30, v50, v51, v52, v71, v88, v89, v90, v92, v97, v109, v110, v111, v112, v113;
    void *v68, *v79, *v96;
    uint8_t local_68[8];

    v1 = a1->f0x10_64;
    v2 = a1->f0x8_64;
    v3 = (struct s_141190180_32 *)a1->f0x0_64;
    v4 = a1->f0x18_64;
    v5 = v1 << 1;
    if (v1 > -1) {
        v6 = v5 >> 56;
        *(uint64_u *)local_68 = v6;
        v7 = (uint32_t)v6 == 0;
        if (v7) {
            return 0xffffffff;
        }
        if ((uint32_t)v6 != 1) {
            v8 = (uint64_t)(v1 << 9) >> 61;
            v9 = v4 + 12;
            v10 = v1 << 12;
            if ((uint32_t)v8 > 4) {
                return 0xffffffff;
            }
            if (!v7) {
                v11 = 0;
                do {
                    v12 = v9 >> 3;
                    v13 = v2 - (uint64_t)v3;
                    if (v13 < 8) {
                        if (v13 < 1) {
                            v14 = 0;
                        } else {
                            v14 = v3->f0x0_8;
                        }
                        if (v13 - 1 < 1) {
                            v15 = 0;
                        } else {
                            v15 = v3->f0x1_8;
                        }
                        if (v13 - 2 < 1) {
                            v16 = 0;
                        } else {
                            v16 = v3->f0x2_8;
                        }
                        if (v13 - 3 < 1) {
                            v17 = 0;
                        } else {
                            v17 = v3->f0x3_8;
                        }
                        v18 = v2 - (uint64_t)&v3->f0x4_8;
                        if (v18 < 1) {
                            v19 = 0;
                        } else {
                            v19 = v3->f0x4_8;
                        }
                        if (v18 - 1 < 1) {
                            v20 = 0;
                        } else {
                            v20 = v3->f0x5_8;
                        }
                        if (v18 - 2 < 1) {
                            v21 = 0;
                        } else {
                            v21 = v3->f0x6_8;
                        }
                        if (v18 - 3 < 1) {
                            v22 = 0;
                        } else {
                            v22 = v3->f0x7_8;
                        }
                        v23 = ((((((((((((v14 << 8) | v15) << 8) | v16) << 8) | v17) << 8) | v19) << 8) | v20) << 8) | v21) << 8;
                        v24 = v23 | v22;
                        v6 = *(uint64_u *)local_68;
                    } else {
                        v24 = bswap64(v3->f0x0_64);
                    }
                    v3 = (void *)v3 + v12;
                    v25 = v10 | (v24 >> ((63 - (uint8_t)v9) & 0x3f));
                    v26 = v25 << 8;
                    v10 = shl64(v26, (uint8_t)v8);
                    v9 = v9 + (v8 - (v12 << 3) + 8);
                    v27 = lshr64(v26 >> 1, (uint8_t)(63 - (uint32_t)v8));
                    if (v27 > 10) {
                        return 0xffffffff;
                    }
                    v28 = v11 + 1;
                    v29 = (uint64_t)a3 + ((int64_t)v27 << 2) + 4;
                    v30 = *(uint32_u *)v29;
                    *(uint8_t *)(a2 + v30) = (uint8_t)(v25 >> 56);
                    *(uint32_u *)v29 = v30 + 1;
                    v11 = v28;
                } while (v11 < (int32_t)v6);
            }
        } else {
            *(uint8_t *)a2 = (uint8_t)((uint64_t)v1 >> 47);
            v10 = v1 << 17;
            v9 = v4 + 17;
        }
    } else {
        v31 = v4 + 3;
        v32 = v5 >> 62;
        v33 = v31 >> 3;
        v34 = v2 - (uint64_t)v3;
        if (v34 < 8) {
            if (v34 < 1) {
                v35 = 0;
            } else {
                v35 = v3->f0x0_8;
            }
            if (v34 - 1 < 1) {
                v36 = 0;
            } else {
                v36 = v3->f0x1_8;
            }
            if (v34 - 2 < 1) {
                v37 = 0;
            } else {
                v37 = v3->f0x2_8;
            }
            if (v34 - 3 < 1) {
                v38 = 0;
            } else {
                v38 = v3->f0x3_8;
            }
            v39 = v2 - (uint64_t)&v3->f0x4_8;
            if (v39 < 1) {
                v40 = 0;
            } else {
                v40 = v3->f0x4_8;
            }
            if (v39 - 1 < 1) {
                v41 = 0;
            } else {
                v41 = v3->f0x5_8;
            }
            if (v39 - 2 < 1) {
                v42 = 0;
            } else {
                v42 = v3->f0x6_8;
            }
            if (v39 - 3 < 1) {
                v43 = 0;
            } else {
                v43 = v3->f0x7_8;
            }
            v44 = ((((((((((((v35 << 8) | v36) << 8) | v37) << 8) | v38) << 8) | v40) << 8) | v41) << 8) | v42) << 8;
            v45 = v44 | v43;
        } else {
            v45 = bswap64(v3->f0x0_64);
        }
        *(uint64_u *)local_68 = 0;
        v46 = v33 << 3;
        v47 = (v45 >> ((63 - (uint8_t)v31) & 0x3f)) | (v1 << 3);
        v3 = (void *)v3 + v33;
        v9 = v31 - v46 + 1;
        v10 = v47 << 1;
        if (v47 < 0) {
            v48 = 0;
            v49 = 32;
        } else {
            if (v10 < 0x100000000000000) {
                v6 = 0xffffffff;
                goto L_b164;
            }
            v50 = (64 - (uint32_t)(v10 == 0 ? v46 : 63 - clz64(v10))) << 1;
            v51 = v10 >> ((uint8_t)(64 - v50) & 0x3f);
            v52 = v51 - 1;
            v10 = v10 << ((uint8_t)v50 & 0x3f);
            v9 = v9 + (uint64_t)v50;
            if (v52 > 255) {
                v53 = v51 == 257;
                goto L_b125;
            }
            v48 = v52;
            v49 = 32;
        }
        for (;;) {
            v54 = v9 >> 3;
            v55 = v2 - (uint64_t)v3;
            if (v55 < 8) {
                if (v55 < 1) {
                    v56 = 0;
                } else {
                    v56 = v3->f0x0_8;
                }
                if (v55 - 1 < 1) {
                    v57 = 0;
                } else {
                    v57 = v3->f0x1_8;
                }
                if (v55 - 2 < 1) {
                    v58 = 0;
                } else {
                    v58 = v3->f0x2_8;
                }
                if (v55 - 3 < 1) {
                    v59 = 0;
                } else {
                    v59 = v3->f0x3_8;
                }
                v60 = v2 - (uint64_t)&v3->f0x4_8;
                if (v60 < 1) {
                    v61 = 0;
                } else {
                    v61 = v3->f0x4_8;
                }
                if (v60 - 1 < 1) {
                    v62 = 0;
                } else {
                    v62 = v3->f0x5_8;
                }
                if (v60 - 2 < 1) {
                    v63 = 0;
                } else {
                    v63 = v3->f0x6_8;
                }
                if (v60 - 3 < 1) {
                    v64 = 0;
                } else {
                    v64 = v3->f0x7_8;
                }
                v65 = ((((((((((((v56 << 8) | v57) << 8) | v58) << 8) | v59) << 8) | v61) << 8) | v62) << 8) | v63) << 8;
                v66 = v65 | v64;
            } else {
                v66 = bswap64(v3->f0x0_64);
            }
            v67 = v54 << 3;
            v68 = (void *)v3 + v54;
            v69 = v9 - v67;
            v70 = v10 | (v66 >> ((63 - (uint8_t)v9) & 0x3f));
            if (v70 > 0xffffffffffffff) {
                v71 = (64 - (uint32_t)(v70 == 0 ? v67 : 63 - clz64(v70))) << 1;
                v72 = (uint32_t)(v70 >> ((uint8_t)(64 - v71) & 0x3f)) - 1;
                v69 = v69 + (uint64_t)v71;
                v70 = v70 << ((uint8_t)v71 & 0x3f);
            } else {
                v72 = 511;
            }
            if ((uint32_t)(v72 + v48) > 256) {
                return 0xffffffff;
            }
            v73 = v69 >> 3;
            v74 = v2 - (uint64_t)v68;
            if (v74 < 8) {
                if (v74 < 1) {
                    v75 = 0;
                } else {
                    v75 = *(uint8_t *)v68;
                }
                if (v74 - 1 < 1) {
                    v76 = 0;
                } else {
                    v76 = *(uint8_t *)(v68 + 1);
                }
                if (v74 - 2 < 1) {
                    v77 = 0;
                } else {
                    v77 = *(uint8_t *)(v68 + 2);
                }
                if (v74 - 3 < 1) {
                    v78 = 0;
                } else {
                    v78 = *(uint8_t *)(v68 + 3);
                }
                v79 = v68 + 4;
                v80 = v2 - (uint64_t)v79;
                if (v80 < 1) {
                    v81 = 0;
                } else {
                    v81 = *(uint8_t *)v79;
                }
                if (v80 - 1 < 1) {
                    v82 = 0;
                } else {
                    v82 = *(uint8_t *)(v68 + 5);
                }
                if (v80 - 2 < 1) {
                    v83 = 0;
                } else {
                    v83 = *(uint8_t *)(v68 + 6);
                }
                if (v80 - 3 < 1) {
                    v84 = 0;
                } else {
                    v84 = *(uint8_t *)(v68 + 7);
                }
                v85 = ((((((((((((v75 << 8) | v76) << 8) | v77) << 8) | v78) << 8) | v81) << 8) | v82) << 8) | v83) << 8;
                v86 = v85 | v84;
            } else {
                v86 = bswap64(*(uint64_u *)v68);
            }
            v87 = v73 << 3;
            *(uint32_u *)local_68 = *(uint32_u *)local_68 + (uint32_t)v72;
            v10 = v70 | (v86 >> ((63 - (uint8_t)v69) & 0x3f));
            v9 = v69 - v87;
            v3 = v68 + v73;
            v88 = v72;
            for (;;) {
                if (v10 < shl64(1, (uint8_t)(63 - lshr32(20, (uint8_t)v32)))) {
                    return 0xffffffff;
                }
                v89 = v10 == 0 ? v87 : 63 - clz64(v10);
                v90 = (uint32_t)(v32 + 1) + (63 - v89);
                v91 = v9 + (uint64_t)v90;
                v92 = shl32(62 - v89, (uint8_t)v32) + (uint32_t)(v10 >> ((uint8_t)(64 - v90) & 0x3f));
                v93 = ((v92 >> 1) ^ -(v92 & 1)) + ((int32_t)(v49 + 2) >> 2);
                if ((uint32_t)(v93 - 1) > 10) {
                    return 0xffffffff;
                }
                v49 = (uint32_t)(((int32_t)((uint32_t)(v49 * 3) + 2) >> 2) + v93);
                v94 = v91 >> 3;
                v95 = v2 - (uint64_t)v3;
                v96 = a3 + ((int64_t)v93 << 2);
                v97 = *(uint32_u *)v96;
                if (v95 < 8) {
                    if (v95 < 1) {
                        v98 = 0;
                    } else {
                        v98 = v3->f0x0_8;
                    }
                    if (v95 - 1 < 1) {
                        v99 = 0;
                    } else {
                        v99 = v3->f0x1_8;
                    }
                    if (v95 - 2 < 1) {
                        v100 = 0;
                    } else {
                        v100 = v3->f0x2_8;
                    }
                    if (v95 - 3 < 1) {
                        v101 = 0;
                    } else {
                        v101 = v3->f0x3_8;
                    }
                    v102 = v2 - (uint64_t)&v3->f0x4_8;
                    if (v102 < 1) {
                        v103 = 0;
                    } else {
                        v103 = v3->f0x4_8;
                    }
                    if (v102 - 1 < 1) {
                        v104 = 0;
                    } else {
                        v104 = v3->f0x5_8;
                    }
                    if (v102 - 2 < 1) {
                        v105 = 0;
                    } else {
                        v105 = v3->f0x6_8;
                    }
                    if (v102 - 3 < 1) {
                        v106 = 0;
                    } else {
                        v106 = v3->f0x7_8;
                    }
                    v107 = ((((((((((((v98 << 8) | v99) << 8) | v100) << 8) | v101) << 8) | v103) << 8) | v104) << 8) | v105) << 8;
                    v108 = v107 | v106;
                } else {
                    v108 = bswap64(v3->f0x0_64);
                }
                v3 = (void *)v3 + v94;
                v10 = (v10 << ((uint8_t)v90 & 0x3f)) | (v108 >> ((63 - (uint8_t)v91) & 0x3f));
                v9 = v91 - (v94 << 3);
                v109 = v97 + 1;
                *(uint8_t *)(a2 + v97) = v48;
                v110 = (uint32_t)v48 + 1;
                *(uint32_u *)v96 = v109;
                if (v88 != 1) {
                    v87 = v109;
                    v48 = v110;
                    v88 = v88 - 1;
                } else {
                    break;
                }
            }
            if (v110 > 255) {
                v53 = (uint32_t)v48 == 255;
                break;
            }
            if (v10 > 0xffffffffffffff) {
                v111 = (64 - (uint32_t)(v10 == 0 ? (uint64_t)v109 : 63 - clz64(v10))) << 1;
                v112 = (uint32_t)(v10 >> ((uint8_t)(64 - v111) & 0x3f)) - 1;
                v9 = v9 + (uint64_t)v111;
                v10 = v10 << ((uint8_t)v111 & 0x3f);
            } else {
                v112 = 511;
            }
            v113 = v110 + v112;
            if (v113 >= 256) {
                v53 = v113 == 256;
                break;
            }
            v48 = v113;
        }
    L_b125:
        if (v53) {
            v6 = *(uint64_u *)local_68;
            if ((int32_t)v6 <= 1) {
                v6 = 0xffffffff;
            }
        } else {
            v6 = 0xffffffff;
        }
    }
L_b164:
    a1->f0x10_64 = v10;
    a1->f0x18_64 = v9;
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_64 = v2;
    return v6;
}
