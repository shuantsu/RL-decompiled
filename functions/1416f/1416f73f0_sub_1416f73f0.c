/* sub_1416f73f0 @ 0x1416f73f0
 * 2515 bytes, 209 blocks, 686 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f7407 __chkstk
 *   0x1416f7453 sub_1416f6c90
 *   0x1416f74ab (indirect)
 *   0x1416f74e2 (indirect)
 *   0x1416f74fa sub_141701980
 *   0x1416f7523 sub_141701980
 *   0x1416f7724 sub_1416f69d0
 *   0x1416f7774 sub_1416f69d0
 *   0x1416f77e2 sub_140dd6340
 *   0x1416f7806 (indirect)
 *   0x1416f788d (indirect)
 *   0x1416f78a8 (indirect)
 *   0x1416f78d8 (indirect)
 *   0x1416f79fa (indirect)
 *   0x1416f7a96 (indirect)
 *   0x1416f7abe (indirect)
 *   0x1416f7ad9 (indirect)
 *   0x1416f7aef (indirect)
 *   0x1416f7b2a (indirect)
 *   0x1416f7b56 (indirect)
 *   0x1416f7b9a (indirect)
 *   0x1416f7bca (indirect)
 *   0x1416f7bf6 (indirect)
 *   0x1416f7c2a (indirect)
 *   0x1416f7cbf (indirect)
 *   0x1416f7cea (indirect)
 *   0x1416f7d12 (indirect)
 *   0x1416f7d3a (indirect)
 *   0x1416f7d5b (indirect)
 *   0x1416f7da8 __security_check_cookie
 * structure: 120 ifs, 0 switches, 21 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420630f0 "(nil)"
 *   0x1420630f8 "(nil)"
 *   0x142063100 "0123456789abcdefghijklmnopqrstuvwxyz"
 *   0x142063128 "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"
 *   0x142063158 "%ld"
 *   0x14206315c ".%ld"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i32@rax sub_1416f73f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f73f0 sub_1416f73f0 (2515 bytes)
// likely: the result (heuristic)
int32_t sub_1416f73f0(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v7, v11, v12, v14, v20, v21, v27, v38, v47, v55, v56, v57, v61, v62, v65, v67, v68, v77,
        v78, v79, v87, v89, v92;
    uint32_t v2, v9, v10, v13, v15, v17, v18, v22, v24, v25, v28, v31, v33, v40, v42, v48, v49, v50, v59,
        v70, v80, v81, v90;
    uint8_t v3, v5, v36, v95, v96;
    void *v4, *v8, *v26, *v45, *v51, *v52, *v53, *v54, *v69, *v94;
    int32_t v6, v16, v23, v29, v32, v34, v35, v37, v39, v41, v43, v44, v46, v58, v71, v72, v73, v74, v75,
        v76, v82, v84, v85, v86, v88, v91, v93;
    bool v19, v30, v60, v83;
    double v63, v64, v66;
    uint8_t local_1228[32];
    uint32_t local_1208;
    uint64_t local_1200;
    uint64_t local_11f8;
    uint32_t local_11f0;
    uint64_t local_11e8;
    uint64_t local_11e0;
    uint8_t local_11d8[3072];
    uint8_t local_5d8[1024];
    uint8_t local_1d8[2];
    uint64_t local_1d6;
    uint64_t local_1ce;
    uint64_t local_1c6;
    uint32_t local_1be;
    uint16_t local_1ba;
    uint8_t local_1b8;
    uint8_t local_74[12];

    __chkstk();
    local_1200 = a2;
    local_11f8 = a1;
    local_11e8 = (uint64_t)"0123456789abcdefghijklmnopqrstuvwxyz";
    if ((uint32_t)sub_1416f6c90(a3, local_11d8, local_5d8, a4) == 0) {
        local_11e0 = (uint64_t)local_5d8;
        if (*(uint8_t *)a3 == 0) {
            v1 = 0;
            return v1;
        }
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(uint8_t *)a3;
            if (v3 == 37) {
                v4 = a3 + 1;
                v5 = *(uint8_t *)v4;
                if (v5 != 37) {
                    if ((uint32_t)sub_141701980(v5) == 0) {
                        v6 = v2;
                    } else {
                        v7 = 0;
                        for (;;) {
                            v8 = v4 + 1;
                            v9 = (uint32_t)*(int8_t *)v4 + ((uint64_t)(uint32_t)(v7 + ((uint64_t)(uint32_t)(v7 - 6) << 2)) << 1);
                            if ((uint32_t)sub_141701980(*(uint8_t *)v8) != 0) {
                                v4 = v8;
                                v7 = v9;
                            } else {
                                break;
                            }
                        }
                        if (v9 == 0) {
                            v6 = v2;
                        } else if (*(uint8_t *)v8 != 36) {
                            v6 = v2;
                        } else {
                            v6 = v9 - 1;
                        }
                    }
                    v10 = v2 + 1;
                    local_1208 = v10;
                    v11 = (uint64_t)local_1228 + (int64_t)v6 * 24;
                    v12 = v11 + 84;
                    v13 = *(uint32_u *)v12;
                    if ((v13 >> 14) & 1) {
                        v14 = *(int32_u *)(v11 + 88);
                        v15 = v2 + 2;
                        local_1208 = v15;
                        v16 = *(uint32_u *)(local_1228 + v14 * 24 + 96);
                        if (v16 > -1) {
                            v2 = v15;
                            v17 = v16;
                        } else {
                            *(uint32_u *)v12 = (v13 & 0xfffffeff) | 4;
                            v2 = v15;
                            v17 = -v16;
                        }
                    } else {
                        v14 = *(uint32_u *)(v11 + 88);
                        v2 = v10;
                        v17 = v14;
                    }
                    v18 = *(uint32_u *)v12;
                    v19 = (v18 & 0x10000) == 0;
                    if (v19) {
                        if ((v18 >> 15) & 1) {
                            v20 = *(uint32_u *)(v11 + 92);
                        } else {
                            v20 = 0xffffffff;
                        }
                    } else {
                        v21 = *(int32_u *)(v11 + 92);
                        v22 = v2 + 1;
                        local_1208 = v22;
                        v23 = *(uint32_u *)(local_1228 + v21 * 24 + 96);
                        if (v23 > -1) {
                            v20 = (uint32_t)v23;
                            v2 = v22;
                        } else {
                            v2 = v22;
                            v20 = 0xffffffff;
                        }
                    }
                    v24 = *(uint32_u *)(v11 + 80);
                    v25 = (v18 >> 3) & 1;
                    local_11f0 = v25;
                    if (v24 == 1) {
                        v26 = *(ptr_u *)(v11 + 96);
                        if (v26 != NULL) {
                            if ((uint32_t)v20 == -1) {
                                v27 = 0xffffffffffffffff;
                                do {
                                    v27 = v27 + 1;
                                } while (*(uint8_t *)(v26 + v27) != 0);
                            } else {
                                v27 = (int32_t)v20;
                            }
                        } else if ((uint32_t)v20 == -1 || (int32_t)v20 > 4) {
                            *(uint32_u *)v12 = v18 & 0xfffffff7;
                            v27 = 5;
                            v26 = (void *)"(nil)";
                        } else {
                            v27 = 0;
                            v26 = (void *)&g_141f45ceb;
                        }
                        v28 = *(uint32_u *)v12;
                        v29 = v17 - (v27 > 0x7fffffff ? 0x7fffffff : (uint32_t)v27);
                        v30 = (v28 & 8) == 0;
                        if (!v30) {
                            if ((uint32_t)((fn_t)local_1200)(34, a1, v20, v25) /* likely */ == -1) {
                                return v1;
                            }
                            v1 = (uint32_t)v1 + 1;
                        }
                        v31 = v28 & 4;
                        if (v31 != 0) {
                            v32 = v29;
                        } else {
                            if (v29 < 1) {
                                v33 = v29;
                            } else {
                                v34 = v29;
                                do {
                                    v35 = v34 - 1;
                                    if ((uint32_t)((fn_t)local_1200)(32, a1) /* likely */ == -1) {
                                        return v1;
                                    }
                                    v1 = (uint32_t)v1 + 1;
                                    v34 = v35;
                                } while (v34 > 0);
                                v33 = v35;
                            }
                            v32 = v33 - 1;
                        }
                        while (v27 != 0) {
                            v36 = *(uint8_t *)v26;
                            if (v36 == 0) break;
                            if ((uint32_t)((fn_t)local_1200)(v36, a1) /* likely */ == -1) {
                                return v1;
                            }
                            v1 = (uint32_t)v1 + 1;
                            v26 = v26 + 1;
                            v27 = v27 - 1;
                        }
                        if (v31 != 0 && v32 >= 1) {
                            do {
                                v37 = v32 - 1;
                                if ((uint32_t)((fn_t)local_1200)(32, a1) /* likely */ == -1) {
                                    return v1;
                                }
                                v1 = (uint32_t)v1 + 1;
                                v32 = v37;
                            } while (v32 > 0);
                        }
                        a2 = local_1200;
                        if (!v30) {
                            if ((uint32_t)((fn_t)a2)(34, a1) /* likely */ == -1) {
                                return v1;
                            }
                            v1 = (uint32_t)v1 + 1;
                        }
                    } else {
                        if (v24 == 2) {
                            v38 = *(uint64_u *)(v11 + 96);
                            if (v38 == 0) {
                                v39 = v17 - 5;
                                v40 = v18 & 4;
                                if (v40 == 0) {
                                    v41 = v39;
                                } else {
                                    if (v39 < 1) {
                                        v42 = v39;
                                    } else {
                                        v43 = v39;
                                        do {
                                            v44 = v43 - 1;
                                            if ((uint32_t)((fn_t)local_1200)(32, a1) /* likely */ == -1) {
                                                return v1;
                                            }
                                            v1 = (uint32_t)v1 + 1;
                                            v43 = v44;
                                        } while (v43 > 0);
                                        v42 = v44;
                                    }
                                    v41 = v42 - 1;
                                }
                                a2 = local_1200;
                                v45 = (void *)"(nil)";
                                do {
                                    if ((uint32_t)((fn_t)a2)(*(uint8_t *)v45, a1) /* likely */ == -1) {
                                        return v1;
                                    }
                                    v45 = v45 + 1;
                                    v1 = (uint32_t)v1 + 1;
                                } while (*(uint8_t *)v45 != 0);
                                if (v40 != 0 || v41 < 1) goto L_b201;
                                do {
                                    v46 = v41 - 1;
                                    if ((uint32_t)((fn_t)a2)(32, a1) /* likely */ == -1) {
                                        return v1;
                                    }
                                    v1 = (uint32_t)v1 + 1;
                                    v41 = v46;
                                } while (v41 > 0);
                                goto L_b201;
                            }
                            v47 = (v18 >> 12) & 1 ? (uint64_t)"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ" : (uint64_t)"0123456789abcdefghijklmnopqrstuvwxyz";
                            local_11f0 = 1;
                            local_11e8 = v47;
                            v48 = 16;
                            v49 = 1;
                            v50 = 0;
                        } else {
                            if (v24 != 3) {
                                if (v24 == 4) {
                                    v51 = *(ptr_u *)(v11 + 96);
                                    if (((uint8_t)v18 & 0x40) != 0) {
                                        a2 = local_1200;
                                        *(uint64_u *)v51 = (int32_t)v1;
                                        v52 = (void *)local_11e0;
                                        a3 = *(ptr_u *)v52;
                                        local_11e0 = (uint64_t)v52 + 8;
                                        goto continue_b203;
                                    }
                                    if (((uint8_t)v18 & 0x20) == 0) {
                                        a2 = local_1200;
                                        if (((uint8_t)v18 & 0x10) != 0) {
                                            *(uint16_u *)v51 = v1;
                                            v53 = (void *)local_11e0;
                                            a3 = *(ptr_u *)v53;
                                            local_11e0 = (uint64_t)v53 + 8;
                                            goto continue_b203;
                                        }
                                        *(uint32_u *)v51 = v1;
                                        v54 = (void *)local_11e0;
                                        a3 = *(ptr_u *)v54;
                                        local_11e0 = (uint64_t)v54 + 8;
                                        goto continue_b203;
                                    }
                                    *(uint32_u *)v51 = v1;
                                } else if (v24 == 7) {
                                    *(uint16_u *)local_1d8 = 37;
                                    local_1d6 = 0;
                                    local_1ce = 0;
                                    local_1c6 = 0;
                                    local_1be = 0;
                                    local_1ba = 0;
                                    v55 = 0xffffffffffffffff;
                                    for (;;) {
                                        v56 = v55 + 1;
                                        if (*(uint8_t *)(local_1d8 + v56) != 0) {
                                            v55 = v56;
                                        } else {
                                            break;
                                        }
                                    }
                                    v57 = 31 - v55;
                                    if ((v18 >> 13) & 1) {
                                        v58 = v14;
                                    } else if ((v18 >> 14) & 1) {
                                        v58 = *(uint32_u *)(local_1228 + (int64_t)(int32_t)v14 * 24 + 96);
                                    } else {
                                        v58 = 0xffffffff;
                                    }
                                    if ((v18 >> 15) & 1) {
                                        v59 = *(uint32_u *)(v11 + 92);
                                    } else if (v19) {
                                        v59 = 0xffffffff;
                                    } else {
                                        v59 = *(uint32_u *)(local_1228 + (int64_t)*(int32_u *)(v11 + 92) * 24 + 96);
                                    }
                                    v60 = (v18 & 4) != 0;
                                    *(uint8_t *)&local_1d8[1] = v60 ? 45 : (uint32_t)*(uint8_t *)&local_1d8[1];
                                    v61 = v60 ? (uint64_t)&local_1d6 : (uint64_t)&local_1d8[1];
                                    if (((uint8_t)v18 & 2) != 0) {
                                        *(uint8_t *)v61 = 43;
                                        v61 = v61 + 1;
                                    }
                                    if (((uint8_t)v18 & 1) != 0) {
                                        *(uint8_t *)v61 = 32;
                                        v61 = v61 + 1;
                                    }
                                    if (((uint8_t)v18 & 8) != 0) {
                                        *(uint8_t *)v61 = 35;
                                        v61 = v61 + 1;
                                    }
                                    *(uint8_t *)v61 = 0;
                                    if (v58 >= 0) {
                                        v62 = (int32_t)sub_1416f69d0(v61, v57, "%ld", (uint32_t)(v58 > 325 ? 325 : v58)) /* likely */;
                                        v57 = v57 - v62;
                                        v61 = v61 + v62;
                                    }
                                    if ((int32_t)v59 >= 0) {
                                        v63 = *(double_u *)(v11 + 96);
                                        v64 = v63;
                                        v65 = 324;
                                        while (v64 >= 10.0) {
                                            v66 = v64 / 10.0;
                                            v65 = v65 - 1;
                                            v64 = v66;
                                        }
                                        if ((int32_t)v59 > (int32_t)v65) {
                                            v59 = v65 - 1;
                                        }
                                        v61 = v61 + (int32_t)sub_1416f69d0(v61, v57, ".%ld", v59) /* likely */;
                                    }
                                    if (((uint8_t)v18 & 0x20) != 0) {
                                        *(uint8_t *)v61 = 108;
                                        v61 = v61 + 1;
                                    }
                                    if ((v18 >> 18) & 1) {
                                        *(uint8_t *)v61 = (~(uint8_t)(v18 >> 7) & 0x20) | 0x45;
                                    } else if ((v18 >> 19) & 1) {
                                        *(uint8_t *)v61 = (~(uint8_t)(v18 >> 7) & 0x20) | 0x47;
                                    } else {
                                        *(uint8_t *)v61 = 102;
                                    }
                                    v67 = *(uint64_u *)(v11 + 96);
                                    *(uint8_t *)(v61 + 1) = 0;
                                    sub_140dd6340(&local_1b8, local_1d8, v67) /* likely */;
                                    a2 = local_1200;
                                    if (local_1b8 == 0) goto L_b201;
                                    v68 = (uint64_t)&local_1b8;
                                    do {
                                        if ((uint32_t)((fn_t)a2)(*(uint8_t *)v68, a1) /* likely */ == -1) {
                                            return v1;
                                        }
                                        v68 = v68 + 1;
                                        v1 = (uint32_t)v1 + 1;
                                    } while (*(uint8_t *)v68 != 0);
                                    goto L_b201;
                                }
                                a2 = local_1200;
                                v69 = (void *)local_11e0;
                                a3 = *(ptr_u *)v69;
                                local_11e0 = (uint64_t)v69 + 8;
                                goto continue_b203;
                            }
                            v38 = *(uint64_u *)(v11 + 96);
                            if ((v18 >> 17) & 1) {
                                a2 = local_1200;
                                v70 = v18 & 4;
                                if (v70 == 0) {
                                    v71 = v17 - 1;
                                    if (v71 < 1) {
                                        v17 = v71;
                                    } else {
                                        v72 = v71;
                                        do {
                                            if ((uint32_t)((fn_t)a2)(32, a1) /* likely */ == -1) {
                                                return v1;
                                            }
                                            v1 = (uint32_t)v1 + 1;
                                            v73 = v72 - 1;
                                            v72 = v73;
                                        } while (v72 > 0);
                                        v17 = v73;
                                    }
                                }
                                if ((uint32_t)((fn_t)a2)((uint8_t)v38, a1) /* likely */ == -1) {
                                    return v1;
                                }
                                v1 = (uint32_t)v1 + 1;
                                if (v70 == 0) goto L_b201;
                                v74 = v17 - 1;
                                if (v74 < 1) goto L_b201;
                                v75 = v74;
                                do {
                                    if ((uint32_t)((fn_t)a2)(32, a1) /* likely */ == -1) {
                                        return v1;
                                    }
                                    v1 = (uint32_t)v1 + 1;
                                    v76 = v75 - 1;
                                    v75 = v76;
                                } while (v75 > 0);
                                goto L_b201;
                            }
                            if ((v18 >> 10) & 1) {
                                v48 = 8;
                                v50 = 0;
                                v47 = local_11e8;
                                v49 = v25;
                            } else if ((v18 >> 11) & 1) {
                                local_11e8 = (v18 >> 12) & 1 ? (uint64_t)"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ" : (uint64_t)"0123456789abcdefghijklmnopqrstuvwxyz";
                                v48 = 16;
                                v50 = 0;
                                v47 = local_11e8;
                                v49 = v25;
                            } else if ((v18 >> 9) & 1) {
                                v48 = 10;
                                v50 = 0;
                                v47 = local_11e8;
                                v49 = v25;
                            } else {
                                v50 = v38 >> 63;
                                if (v50 == 0) {
                                    v48 = 10;
                                    v47 = local_11e8;
                                    v49 = v25;
                                } else {
                                    v38 = -v38;
                                    v48 = 10;
                                    v47 = local_11e8;
                                    v49 = v25;
                                }
                            }
                        }
                        v77 = (uint64_t)local_74;
                        while (v38 != 0) {
                            v78 = v48;
                            v79 = v38 / v78;
                            *(uint8_t *)v77 = *(uint8_t *)(v38 % v78 + v47);
                            v77 = v77 - 1;
                            v38 = v79;
                        }
                        v80 = (uint32_t)v77 - (uint32_t)(uint64_t)local_74;
                        v81 = v17 + v80;
                        v82 = ((uint32_t)v20 == -1 ? 1 : (uint32_t)v20) + v80;
                        v83 = v49 == 0;
                        if (v83 || v48 != 8) {
                            v84 = v81;
                        } else {
                            if (v82 > 0) {
                                v84 = v81;
                                goto L_b104;
                            }
                            *(uint8_t *)v77 = 48;
                            v84 = v81 - 1;
                            v77 = v77 - 1;
                        }
                        if (v82 >= 1) {
                        L_b104:
                            v85 = v82;
                            do {
                                *(uint8_t *)v77 = 48;
                                v86 = v85 - 1;
                                v77 = v77 - 1;
                                v85 = v86;
                            } while (v85 > 0);
                            v84 = v84 - v82;
                        }
                        if (!v83 && v48 == 16) {
                            v84 = v84 - 2;
                        }
                        if (v50 != 0 || ((uint8_t)v18 & 3) != 0) {
                            v84 = v84 - 1;
                        }
                        v87 = local_11f8;
                        if ((v18 & 0x104) == 0) {
                            if (v84 >= 1) {
                                for (;;) {
                                    v88 = v84 - 1;
                                    if ((uint32_t)((fn_t)local_1200)(32, v87) /* likely */ == -1) {
                                        return v1;
                                    }
                                    v1 = (uint32_t)v1 + 1;
                                    if (v88 > 0) {
                                        v84 = v88;
                                    } else {
                                        v84 = v88;
                                        break;
                                    }
                                }
                            }
                            v84 = v84 - 1;
                        }
                        a2 = local_1200;
                        if (v50 == 0) {
                            if (((uint8_t)v18 & 2) == 0) {
                                if (((uint8_t)v18 & 1) == 0) goto L_b130;
                                v89 = 32;
                            } else {
                                v89 = 43;
                            }
                        } else {
                            v89 = 45;
                        }
                        if ((uint32_t)((fn_t)a2)(v89, v87) /* likely */ == -1) {
                            return v1;
                        }
                        v1 = (uint32_t)v1 + 1;
                    L_b130:
                        if (local_11f0 == 0) {
                            a1 = local_11f8;
                        } else {
                            a1 = local_11f8;
                            if (v48 == 16) {
                                if ((uint32_t)((fn_t)a2)(48, a1) /* likely */ == -1) {
                                    return v1;
                                }
                                if ((v18 >> 12) & 1) {
                                    if ((uint32_t)((fn_t)a2)(88, a1) /* likely */ == -1) break;
                                    v1 = (uint32_t)v1 + 2;
                                } else {
                                    if ((uint32_t)((fn_t)a2)(120, a1) /* likely */ == -1) break;
                                    v1 = (uint32_t)v1 + 2;
                                }
                            }
                        }
                        v90 = v18 & 4;
                        if (v90 == 0 && (v18 >> 8) & 1) {
                            if (v84 >= 1) {
                                for (;;) {
                                    v91 = v84 - 1;
                                    if ((uint32_t)((fn_t)a2)(48, a1) /* likely */ == -1) {
                                        return v1;
                                    }
                                    v1 = (uint32_t)v1 + 1;
                                    if (v91 > 0) {
                                        v84 = v91;
                                    } else {
                                        v84 = v91;
                                        break;
                                    }
                                }
                            }
                            v84 = v84 - 1;
                        }
                        v92 = v77 + 1;
                        while (v92 <= (uint64_t)local_74) {
                            if ((uint32_t)((fn_t)a2)(*(uint8_t *)v92, a1) /* likely */ == -1) {
                                return v1;
                            }
                            v1 = (uint32_t)v1 + 1;
                            v92 = v92 + 1;
                        }
                        if (v90 != 0 && v84 >= 1) {
                            do {
                                v93 = v84 - 1;
                                if ((uint32_t)((fn_t)a2)(32, a1) /* likely */ == -1) {
                                    return v1;
                                }
                                v1 = (uint32_t)v1 + 1;
                                v84 = v93;
                            } while (v84 > 0);
                        }
                    }
                L_b201:
                    v2 = local_1208;
                    v94 = (void *)local_11e0;
                    a3 = *(ptr_u *)v94;
                    local_11e0 = (uint64_t)v94 + 8;
                } else {
                    if ((uint32_t)((fn_t)a2)(37, a1) /* likely */ == -1) {
                        return v1;
                    }
                    a3 = a3 + 2;
                    v1 = (uint32_t)v1 + 1;
                }
            } else {
                v95 = v3;
                do {
                    if ((uint32_t)((fn_t)a2)(v95, a1) /* likely */ == -1) {
                        return v1;
                    }
                    a3 = a3 + 1;
                    v96 = *(uint8_t *)a3;
                    v1 = (uint32_t)v1 + 1;
                    if (v96 == 0) {
                        return v1;
                    }
                    v95 = v96;
                } while (v95 != 37);
            }
        continue_b203:
            if (*(uint8_t *)a3 == 0) {
                return v1;
            }
        }
        return v1 + 1;
    }
    return 0xffffffff;
}
