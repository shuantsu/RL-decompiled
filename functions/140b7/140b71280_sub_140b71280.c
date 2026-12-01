/* sub_140b71280 @ 0x140b71280
 * 2272 bytes, 138 blocks, 622 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7129b sub_14054d3e0
 *   0x140b713be sub_140324c10
 *   0x140b713ee sub_140324c10
 *   0x140b7146c sub_1402d7bd0
 *   0x140b7148f sub_140324c10
 *   0x140b714db sub_1402d7bd0
 *   0x140b714fe sub_140324c10
 *   0x140b71566 sub_1402d7bd0
 *   0x140b71589 sub_140324c10
 *   0x140b715eb sub_1402d7bd0
 *   0x140b7160e sub_140324c10
 *   0x140b7165c sub_1402d7bd0
 *   0x140b7167f sub_140324c10
 *   0x140b716bd sub_1402d7bd0
 *   0x140b716e0 sub_140324c10
 *   0x140b71787 sub_140324c10
 *   0x140b717b4 sub_1402d7bd0
 *   0x140b717d9 sub_140324c10
 *   0x140b717f9 memcpy (import)
 *   0x140b71833 sub_140324c10
 *   0x140b71861 sub_1402d7bd0
 *   0x140b71885 sub_140324c10
 *   0x140b7189f memcpy (import)
 *   0x140b718f6 sub_140324c10
 *   0x140b71968 sub_1402d7bd0
 *   0x140b71986 sub_140324c10
 *   0x140b719d9 sub_1402d7bd0
 *   0x140b719f7 sub_140324c10
 *   0x140b71a79 sub_140324c10
 *   0x140b71aa4 sub_1402d7bd0
 *   0x140b71ac0 sub_140324c10
 *   0x140b71add memcpy (import)
 *   0x140b71af3 sub_140324820
 *   0x140b71b30 sub_140324820
 *   0x140b71b3e sub_140324820
 * tail calls:
 *   sub_140b82220
 * structure: 64 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b71280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_32, f0x274_32, f0x278_64, f0x280_32, f0x284_32, f0x2b0_64, f0x2b8_32, f0x2d0_32, f0x2d4_32, f0x2f8_32, f0x330_32, f0x334_32, f0x338_32, f0x33c_32, f0x340_32 */

// 0x140b71280 sub_140b71280 (2272 bytes)
// likely: that there is no result (heuristic)
void sub_140b71280(struct class_141d5df70 *a1)
{
    int32_t v1, v2, v3, v5, v7, v8, v10, v14, v15, v23, v25, v28, v30, v32, v38, v41, v43, v45, v46, v48,
        v50, v52, v54, v55, v59, v60, v61, v63, v66, v70, v71, v75, v76, v77, v79, v80, v82, v83, v89,
        v91, v92;
    uint64_t v4, v6, v24, v26, v29, v31, v34, v36, v39, v44, v51, v53, v56, v57, v58, v62, v64, v65, v73,
        v78, v81, v84, v86, v87, v93;
    uint32_t v9, v11, v12, v13, v17, v19, v22, v67, v69, v72;
    bool v16;
    void *v18, *v20, *v33, *v35, *v37, *v40, *v42, *v47, *v49, *v68, *v85, *v88, *v90;
    int64_t v21, v27, v74;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];

    sub_14054d3e0();
    v1 = a1->f0x330_32;
    v2 = a1->f0x334_32;
    local_98 = v2;
    v3 = a1->f0x338_32;
    if (v3 > 0) {
        v4 = (uint32_t)(v3 < 2048 ? v3 : 2048);
    } else {
        v4 = 1;
    }
    a1->f0x338_32 = v4;
    v5 = a1->f0x33c_32;
    if (v5 > 0) {
        v6 = (uint32_t)(v5 < 2048 ? v5 : 2048);
    } else {
        v6 = 1;
    }
    a1->f0x33c_32 = v6;
    v7 = a1->f0x2f8_32;
    v8 = (int32_t)v4 % v7;
    if (v8 >= 1) {
        v9 = (uint32_t)v4 - v8 + v7;
        a1->f0x338_32 = v9;
        v4 = v9;
    }
    v10 = (int32_t)v6 % v7;
    if (v10 >= 1) {
        v11 = (uint32_t)v6 - v10 + v7;
        a1->f0x33c_32 = v11;
        v6 = v11;
    }
    v12 = v4 + 1;
    a1->f0x330_32 = v12;
    v13 = v6 + 1;
    a1->f0x334_32 = v13;
    v14 = a1->f0x340_32;
    a1->f0x2d0_32 = ((int32_t)v4 / v7 - 1 + v14) / v14;
    a1->f0x2d4_32 = ((int32_t)v6 / v7 - 1 + v14) / v14;
    if (v12 == (uint32_t)v1 && v13 == (uint32_t)v2) {
        sub_140b82220(a1); return;
    }
    v15 = v13 * v12;
    local_94 = v15;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v16 = v15 == 0;
    if (v16) {
        v17 = 0;
        v18 = NULL;
    } else {
        *(uint32_u *)&local_70[4] = v15;
        if (v15 < 1) {
            v17 = v15;
            v18 = NULL;
        } else {
            v18 = (void *)sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_78 = (uint64_t)v18;
            v17 = v15;
        }
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    if (v16) {
        v19 = 0;
        v20 = NULL;
    } else {
        *(uint32_u *)&local_60[4] = v15;
        if (v15 < 1) {
            v19 = v15;
            v20 = NULL;
        } else {
            v20 = (void *)sub_140324c10(0, (uint32_t)v15, 8) /* likely */;
            local_68 = (uint64_t)v20;
            v19 = v15;
        }
    }
    local_80 = v1;
    if ((int32_t)a1->f0x334_32 < 1) {
        v21 = 0;
        v22 = 0;
    } else {
        v23 = 0;
        v24 = 0;
        v21 = 0;
        v22 = 0;
        v25 = 0;
        do {
            if ((int32_t)a1->f0x330_32 < 1) goto continue_b74;
            v26 = (int64_t)v23 << 1;
            v27 = 0;
            v28 = 0;
            v29 = v26;
            v30 = 0;
            do {
                if (v27 >= v1 || (int32_t)v24 >= v2) {
                    if ((int32_t)v24 < 1 || (int32_t)v24 < v2) {
                        v31 = (int32_t)v21;
                        v32 = (uint32_t)v21 + 1;
                        *(uint32_u *)local_70 = v32;
                        if (v27 < 1) {
                            if (v32 <= (int32_t)v17) {
                                v33 = v18;
                            } else {
                                v34 = sub_1402d7bd0((uint32_t)v32, v17, 2);
                                *(uint32_u *)&local_70[4] = v34;
                                if (v18 != NULL || (int32_t)v34 >= 1) {
                                    v18 = (void *)sub_140324c10(v18, (uint32_t)(v34 << 1), 8) /* likely */;
                                    local_78 = (uint64_t)v18;
                                    v33 = v18;
                                } else {
                                    v33 = v18;
                                }
                                v17 = v34;
                            }
                            v35 = v18 + (v31 << 1);
                            if (v35 == NULL) {
                                v21 = (uint32_t)v32;
                            } else {
                                *(uint16_u *)v35 = 0x8000;
                                v21 = (uint32_t)v32;
                            }
                        } else {
                            if (v32 <= (int32_t)v17) {
                                v33 = v18;
                            } else {
                                v36 = sub_1402d7bd0((uint32_t)v32, v17, 2);
                                *(uint32_u *)&local_70[4] = v36;
                                if (v18 != NULL || (int32_t)v36 >= 1) {
                                    v18 = (void *)sub_140324c10(v18, (uint32_t)(v36 << 1), 8) /* likely */;
                                    local_78 = (uint64_t)v18;
                                    v33 = v18;
                                } else {
                                    v33 = v18;
                                }
                                v28 = v30;
                                v17 = v36;
                            }
                            v37 = v18 + (v31 << 1);
                            if (v37 == NULL) {
                                v21 = (uint32_t)v32;
                            } else {
                                *(uint16_u *)v37 = *(uint16_u *)(v18 + ((int64_t)(int32_t)((uint32_t)v24 * a1->f0x330_32 + v28) << 1) - 2);
                                v21 = (uint32_t)v32;
                            }
                        }
                    } else {
                        v38 = (uint32_t)v21 + 1;
                        *(uint32_u *)local_70 = v38;
                        if (v38 <= (int32_t)v17) {
                            v33 = v18;
                        } else {
                            v39 = sub_1402d7bd0((uint32_t)v38, v17, 2);
                            *(uint32_u *)&local_70[4] = v39;
                            if (v18 != NULL || (int32_t)v39 >= 1) {
                                v18 = (void *)sub_140324c10(v18, (uint32_t)(v39 << 1), 8) /* likely */;
                                local_78 = (uint64_t)v18;
                                v33 = v18;
                            } else {
                                v33 = v18;
                            }
                            v28 = v30;
                            v17 = v39;
                        }
                        v40 = v18 + ((int64_t)(int32_t)v21 << 1);
                        if (v40 == NULL) {
                            v21 = (uint32_t)v38;
                        } else {
                            *(uint16_u *)v40 = *(uint16_u *)(v18 + ((int64_t)(int32_t)((uint32_t)(v24 - 1) * a1->f0x330_32 + v28) << 1));
                            v21 = (uint32_t)v38;
                        }
                    }
                    v41 = v22 + 1;
                    *(uint32_u *)local_60 = v41;
                    if (v41 <= (int32_t)v19) {
                        v42 = v20;
                    } else {
                        v43 = (uint32_t)sub_1402d7bd0((uint32_t)v41, v19, 1);
                        *(uint32_u *)&local_60[4] = v43;
                        if (v20 != NULL || v43 >= 1) {
                            v20 = (void *)sub_140324c10(v20, (uint32_t)v43, 8) /* likely */;
                            local_68 = (uint64_t)v20;
                            v19 = v43;
                            v42 = v20;
                        } else {
                            v19 = v43;
                            v42 = v20;
                        }
                    }
                    v44 = (int32_t)v22 + (uint64_t)v20;
                    if (v44 == 0) {
                        v22 = v41;
                        v18 = v33;
                        v20 = v42;
                    } else {
                        *(uint8_t *)v44 = 0;
                        v22 = v41;
                        v18 = v33;
                        v20 = v42;
                    }
                } else {
                    v45 = (uint32_t)v21 + 1;
                    *(uint32_u *)local_70 = v45;
                    if (v45 > (int32_t)v17) {
                        v46 = (uint32_t)sub_1402d7bd0((uint32_t)v45, v17, 2);
                        *(uint32_u *)&local_70[4] = v46;
                        if (v18 != NULL || v46 >= 1) {
                            v18 = (void *)sub_140324c10(v18, (uint32_t)(v46 << 1), 8) /* likely */;
                            local_78 = (uint64_t)v18;
                        }
                        v26 = v29;
                        v17 = v46;
                    }
                    v47 = v18 + ((int64_t)(int32_t)v21 << 1);
                    if (v47 != NULL) {
                        *(uint16_u *)v47 = *(uint16_u *)(v26 + a1->f0x268_64);
                    }
                    v48 = v22 + 1;
                    *(uint32_u *)local_60 = v48;
                    if (v48 <= (int32_t)v19) {
                        v49 = v20;
                    } else {
                        v50 = (uint32_t)sub_1402d7bd0((uint32_t)v48, v19, 1);
                        *(uint32_u *)&local_60[4] = v50;
                        if (v20 != NULL || v50 >= 1) {
                            v20 = (void *)sub_140324c10(v20, (uint32_t)v50, 8) /* likely */;
                            local_68 = (uint64_t)v20;
                            v19 = v50;
                            v49 = v20;
                        } else {
                            v19 = v50;
                            v49 = v20;
                        }
                    }
                    v51 = (int32_t)v22 + (uint64_t)v20;
                    if (v51 == 0) {
                        v21 = (uint32_t)v45;
                        v22 = v48;
                        v20 = v49;
                    } else {
                        *(uint8_t *)v51 = *(uint8_t *)(a1->f0x278_64 + v27 + v25);
                        v21 = (uint32_t)v45;
                        v22 = v48;
                        v20 = v49;
                    }
                }
                v30 = v30 + 1;
                v26 = v29 + 2;
                local_90 = v26;
                v27 = v27 + 1;
                v28 = v30;
                v29 = v26;
            } while (v28 < (int32_t)a1->f0x330_32);
            v23 = v25;
        continue_b74:
            v52 = (uint32_t)v24 + 1;
            v25 = v23 + v1;
            v23 = v25;
            v24 = (uint32_t)v52;
        } while (v52 < (int32_t)a1->f0x334_32);
    }
    a1->f0x270_32 = 0;
    if (a1->f0x274_32 != (uint32_t)v21) {
        a1->f0x274_32 = v21;
        v53 = a1->f0x268_64;
        if (v53 != 0 || (int32_t)v21 >= 1) {
            a1->f0x268_64 = sub_140324c10(v53, (uint32_t)(v21 << 1), 8) /* likely */;
        }
    }
    v54 = a1->f0x270_32 + (uint32_t)v21;
    a1->f0x270_32 = v54;
    v55 = a1->f0x274_32;
    if (v54 > v55) {
        v56 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 2);
        a1->f0x274_32 = v56;
        v57 = a1->f0x268_64;
        if (v57 != 0 || (int32_t)v56 >= 1) {
            a1->f0x268_64 = sub_140324c10(v57, (uint32_t)(v56 << 1), 8) /* likely */;
        }
    }
    memcpy(a1->f0x268_64, v18, (int64_t)(int32_t)v21 << 1) /* likely */;
    a1->f0x280_32 = 0;
    if (a1->f0x284_32 != v22) {
        a1->f0x284_32 = v22;
        v58 = a1->f0x278_64;
        if (v58 != 0 || (int32_t)v22 >= 1) {
            a1->f0x278_64 = sub_140324c10(v58, v22, 8) /* likely */;
        }
    }
    v59 = a1->f0x280_32 + v22;
    a1->f0x280_32 = v59;
    v60 = a1->f0x284_32;
    if (v59 > v60) {
        v61 = (uint32_t)sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 1);
        a1->f0x284_32 = v61;
        v62 = a1->f0x278_64;
        if (v62 != 0 || v61 >= 1) {
            a1->f0x278_64 = sub_140324c10(v62, (uint32_t)v61, 8) /* likely */;
        }
    }
    memcpy(a1->f0x278_64, v20, (int64_t)(int32_t)v22) /* likely */;
    if ((int32_t)a1->f0x2b8_32 >= 1) {
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        do {
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            if (v16) {
                v67 = 0;
                v68 = NULL;
            } else {
                *(uint32_u *)&local_50[4] = v15;
                if (v15 < 1) {
                    v67 = v15;
                    v68 = NULL;
                } else {
                    v68 = (void *)sub_140324c10(0, (uint32_t)v15, 8) /* likely */;
                    local_58 = (uint64_t)v68;
                    v67 = v15;
                }
            }
            if ((int32_t)a1->f0x334_32 < 1) {
                v69 = 0;
            } else {
                v70 = 0;
                v71 = 0;
                v69 = 0;
                v72 = 0;
                do {
                    if ((int32_t)a1->f0x330_32 < 1) goto continue_b118;
                    v73 = v70;
                    local_88 = v73;
                    v74 = 0;
                    v75 = 0;
                    do {
                        if (v74 >= v1 || v71 >= v2) {
                            v76 = v69 + 1;
                            *(uint32_u *)local_50 = v76;
                            if (v76 > (int32_t)v67) {
                                v77 = (uint32_t)sub_1402d7bd0((uint32_t)v76, v67, 1);
                                *(uint32_u *)&local_50[4] = v77;
                                if (v68 != NULL || v77 >= 1) {
                                    v68 = (void *)sub_140324c10(v68, (uint32_t)v77, 8) /* likely */;
                                    local_58 = (uint64_t)v68;
                                }
                                v67 = v77;
                            }
                            v78 = (int32_t)v69 + (uint64_t)v68;
                            if (v78 == 0) {
                                v69 = v76;
                            } else {
                                *(uint8_t *)v78 = 0;
                                v69 = v76;
                            }
                        } else {
                            v79 = v69 + 1;
                            *(uint32_u *)local_50 = v79;
                            if (v79 > (int32_t)v67) {
                                v80 = (uint32_t)sub_1402d7bd0((uint32_t)v79, v67, 1);
                                *(uint32_u *)&local_50[4] = v80;
                                if (v68 != NULL || v80 >= 1) {
                                    v68 = (void *)sub_140324c10(v68, (uint32_t)v80, 8) /* likely */;
                                    local_58 = (uint64_t)v68;
                                }
                                v67 = v80;
                            }
                            v81 = (int32_t)v69 + (uint64_t)v68;
                            if (v81 == 0) {
                                v69 = v79;
                            } else {
                                *(uint8_t *)v81 = *(uint8_t *)(*(uint64_u *)(v65 + a1->f0x2b0_64) + v74 + v73);
                                v69 = v79;
                            }
                        }
                        v82 = v75 + 1;
                        v74 = v74 + 1;
                        v75 = v82;
                    } while (v75 < (int32_t)a1->f0x330_32);
                    v70 = v72;
                    v64 = v65;
                continue_b118:
                    v83 = v71 + 1;
                    v72 = v70 + v1;
                    v70 = v72;
                    v71 = v83;
                } while (v71 < (int32_t)a1->f0x334_32);
                v63 = v66;
            }
            v84 = a1->f0x2b0_64 + v64;
            *(uint32_u *)(v84 + 8) = 0;
            v85 = (void *)(v84 + 12);
            if (*(uint32_u *)v85 != v69) {
                *(uint32_u *)v85 = v69;
                v86 = *(uint64_u *)v84;
                if (v86 != 0 || (int32_t)v69 >= 1) {
                    *(uint64_u *)v84 = sub_140324c10(v86, v69, 8) /* likely */;
                }
            }
            v87 = a1->f0x2b0_64 + v64;
            v88 = (void *)(v87 + 8);
            v89 = *(uint32_u *)v88 + v69;
            *(uint32_u *)v88 = v89;
            v90 = (void *)(v87 + 12);
            v91 = *(uint32_u *)v90;
            if (v89 > v91) {
                v92 = (uint32_t)sub_1402d7bd0((uint32_t)v89, (uint32_t)v91, 1);
                *(uint32_u *)v90 = v92;
                v93 = *(uint64_u *)v87;
                if (v93 != 0 || v92 >= 1) {
                    *(uint64_u *)v87 = sub_140324c10(v93, (uint32_t)v92, 8) /* likely */;
                }
            }
            memcpy(*(uint64_u *)(v64 + a1->f0x2b0_64), v68, (int64_t)(int32_t)v69) /* likely */;
            *(uint64_u *)local_50 = 0;
            if (v68 != NULL) {
                sub_140324820(v68) /* likely */;
                local_58 = 0;
            }
            v66 = v63 + 1;
            v64 = v64 + 16;
            local_90 = v64;
            v63 = v66;
            v65 = v64;
        } while (v63 < (int32_t)a1->f0x2b8_32);
    }
    if (v20 != NULL) {
        sub_140324820(v20) /* likely */;
    }
    if (v18 != NULL) {
        sub_140324820(v18) /* likely */;
    }
    sub_140b82220(a1); return;
}
