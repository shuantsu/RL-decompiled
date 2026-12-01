/* sub_140718620 @ 0x140718620
 * 3216 bytes, 390 blocks, 889 instructions; found by UnwindHint (High confidence); state ok
 * structure: 189 ifs, 0 switches, 4 loops, 117 gotos, 68 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140718620(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064b610_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140718620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140718620_0) == 36, "");

// 0x140718620 sub_140718620 (3216 bytes)
// likely: the result (heuristic)
float sub_140718620(struct s_140718620_0 *a1, uint64_t a2)
{
    void *v1, *v6, *v8, *v11, *v12, *v17, *v18, *v29, *v30, *v35, *v36, *v42, *v44, *v52, *v60, *v61,
        *v65, *v73, *v75, *v77, *v79, *v80, *v82, *v84, *v86, *v88, *v89, *v90, *v91, *v92, *v93, *v95,
        *v96, *v101, *v102, *v108, *v109, *v114, *v115, *v125, *v127, *v128, *v129, *v130, *v131;
    int32_t v2, v9, v49, v50, v59, v62, v66, v136;
    uint64_t v3, v4, v5, v7, v53, v55, v56, v67;
    bool v10, v13, v14, v15, v16, v19, v20, v21, v22, v25, v26, v27, v28, v31, v32, v33, v34, v38, v39,
        v40, v41, v45, v46, v47, v48, v68, v69, v70, v71, v72, v94, v97, v98, v99, v100, v103, v104, v105,
        v106, v110, v111, v112, v113, v116, v117, v118, v119, v121, v122, v123, v124, v132, v133, v134,
        v135;
    float v23, v37, v43, v51, v57, v58, v64, v74, v76, v81, v83, v85, v87, v107, v120, v126;
    uint32_t v24, v78;
    int64_t v54, v63;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32 - 1;
    v3 = (int64_t)(int32_t)a2 << 7;
    v4 = ((int64_t)(int32_t)((int32_t)a2 < 1 ? 0 : (uint32_t)(a2 - 1)) << 7) + (uint64_t)v1;
    v5 = v3 + (uint64_t)v1;
    v6 = v1 + 28 + v3;
    v7 = ((int64_t)(int32_t)((int32_t)a2 >= v2 ? (uint32_t)v2 : (uint32_t)(a2 + 1)) << 7) + (uint64_t)v1;
    if (*(uint8_t *)(v5 + 124) != 4 || (uint32_t)a2 == 0 || (uint32_t)a2 == (uint32_t)v2) {
        v8 = v1 + 4 + v3;
        v9 = 0;
        do {
            v10 = v9 == 0;
            if (v10) {
                v11 = (void *)(v7 + 4);
                v12 = v8;
            } else {
                v13 = v9 == 1;
                if (v13) {
                    v11 = (void *)(v7 + 16);
                    v12 = v8 + 12;
                } else {
                    v14 = v9 == 2;
                    if (v14) {
                        v11 = (void *)(v7 + 8);
                        v12 = v8 + 4;
                    } else {
                        v15 = v9 == 3;
                        if (v15) {
                            v11 = (void *)(v7 + 20);
                            v12 = v8 + 16;
                        } else {
                            v16 = v9 == 4;
                            if (v16) {
                                v11 = (void *)(v7 + 12);
                            } else {
                                v11 = (void *)(v7 + 24);
                                if (v10) {
                                    v12 = v8;
                                    goto L_b256;
                                }
                                if (v13) {
                                    v12 = v8 + 12;
                                    goto L_b256;
                                }
                                if (v14) {
                                    v12 = v8 + 4;
                                    goto L_b256;
                                }
                                if (v15) {
                                    v12 = v8 + 16;
                                    goto L_b256;
                                }
                                if (!v16) {
                                    v12 = v8 + 20;
                                    goto L_b256;
                                }
                            }
                            v12 = v8 + 8;
                        }
                    }
                }
            }
        L_b256:
            if (*(float_u *)v12 >= *(float_u *)v11) {
                if (v10) {
                    v17 = (void *)(v4 + 4);
                    v18 = v8;
                } else {
                    v19 = v9 == 1;
                    if (!v19) {
                        v20 = v9 == 2;
                        if (v20) {
                            v17 = (void *)(v4 + 8);
                            v18 = v8 + 4;
                            goto L_b278;
                        }
                        v21 = v9 == 3;
                        if (v21) {
                            v17 = (void *)(v4 + 20);
                            v18 = v8 + 16;
                            goto L_b278;
                        }
                        v22 = v9 == 4;
                        if (v22) {
                            v17 = (void *)(v4 + 12);
                        } else {
                            v17 = (void *)(v4 + 24);
                            if (v10) {
                                v18 = v8;
                                goto L_b278;
                            }
                            if (v19) goto L_b275;
                            if (v20) {
                                v18 = v8 + 4;
                                goto L_b278;
                            }
                            if (v21) {
                                v18 = v8 + 16;
                                goto L_b278;
                            }
                            if (!v22) {
                                v18 = v8 + 20;
                                goto L_b278;
                            }
                        }
                        v18 = v8 + 8;
                        goto L_b278;
                    }
                    v17 = (void *)(v4 + 16);
                L_b275:
                    v18 = v8 + 12;
                }
            L_b278:
                v23 = *(float_u *)v18;
                if (v23 >= *(float_u *)v17) {
                    v24 = as_u32(v23);
                    goto L_b323;
                }
            }
            if (!v10) {
                v25 = v9 == 1;
                if (!v25) {
                    v26 = v9 == 2;
                    if (!v26) {
                        v27 = v9 == 3;
                        if (!v27) {
                            v28 = v9 == 4;
                            if (v28) {
                                v29 = (void *)(v7 + 12);
                            } else {
                                v29 = (void *)(v7 + 24);
                                if (v10) goto L_b299;
                                if (v25) goto L_b297;
                                if (v26) goto L_b295;
                                if (v27) goto L_b293;
                                if (!v28) {
                                    v30 = v8 + 20;
                                    goto L_b300;
                                }
                            }
                            v30 = v8 + 8;
                            goto L_b300;
                        }
                        v29 = (void *)(v7 + 20);
                    L_b293:
                        v30 = v8 + 16;
                        goto L_b300;
                    }
                    v29 = (void *)(v7 + 8);
                L_b295:
                    v30 = v8 + 4;
                    goto L_b300;
                }
                v29 = (void *)(v7 + 16);
            L_b297:
                v30 = v8 + 12;
                goto L_b300;
            }
            v29 = (void *)(v7 + 4);
        L_b299:
            v30 = v8;
        L_b300:
            if (*(float_u *)v29 >= *(float_u *)v30) {
                if (!v10) {
                    v31 = v9 == 1;
                    if (!v31) {
                        v32 = v9 == 2;
                        if (!v32) {
                            v33 = v9 == 3;
                            if (!v33) {
                                v34 = v9 == 4;
                                if (v34) {
                                    v35 = (void *)(v4 + 12);
                                } else {
                                    v35 = (void *)(v4 + 24);
                                    if (v10) goto L_b321;
                                    if (v31) goto L_b319;
                                    if (v32) goto L_b317;
                                    if (v33) goto L_b315;
                                    if (!v34) {
                                        v36 = v8 + 20;
                                        goto L_b322;
                                    }
                                }
                                v36 = v8 + 8;
                                goto L_b322;
                            }
                            v35 = (void *)(v4 + 20);
                        L_b315:
                            v36 = v8 + 16;
                            goto L_b322;
                        }
                        v35 = (void *)(v4 + 8);
                    L_b317:
                        v36 = v8 + 4;
                        goto L_b322;
                    }
                    v35 = (void *)(v4 + 16);
                L_b319:
                    v36 = v8 + 12;
                    goto L_b322;
                }
                v35 = (void *)(v4 + 4);
            L_b321:
                v36 = v8;
            L_b322:
                v37 = *(float_u *)v35;
                if (v37 >= *(float_u *)v36) {
                    v24 = as_u32(v37);
                    goto L_b323;
                }
            }
            if (!v10) {
                v38 = v9 == 1;
                if (!v38) {
                    v39 = v9 == 2;
                    if (!v39) {
                        v40 = v9 == 3;
                        if (!v40) {
                            v41 = v9 == 4;
                            if (v41) {
                                v42 = (void *)(v4 + 12);
                            } else {
                                v42 = (void *)(v4 + 24);
                                if (v10) goto L_b382;
                                if (v38) goto L_b378;
                                if (v39) goto L_b374;
                                if (v40) goto L_b370;
                                if (!v41) {
                                    v43 = (*(float_u *)(v7 + 24) - *(float_u *)v42) / (*(float_u *)v7 - *(float_u *)v4);
                                    if (v10) {
                                        v24 = as_u32(v43);
                                        goto L_b383;
                                    }
                                    if (v38) {
                                        v24 = as_u32(v43);
                                        goto L_b379;
                                    }
                                    if (v39) {
                                        v24 = as_u32(v43);
                                        goto L_b375;
                                    }
                                    if (v40) {
                                        v24 = as_u32(v43);
                                        goto L_b371;
                                    }
                                    if (v41) {
                                        v24 = as_u32(v43);
                                        goto L_b367;
                                    }
                                    *(float_u *)(v5 + 72) = v43;
                                    if (v10) {
                                        v24 = as_u32(v43);
                                        goto L_b384;
                                    }
                                    if (v38) {
                                        v24 = as_u32(v43);
                                        goto L_b380;
                                    }
                                    if (v39) {
                                        v24 = as_u32(v43);
                                        goto L_b376;
                                    }
                                    if (v40) {
                                        v24 = as_u32(v43);
                                        goto L_b372;
                                    }
                                    if (v41) {
                                        v24 = as_u32(v43);
                                        goto L_b368;
                                    }
                                    v44 = v6 + 20;
                                    v24 = as_u32(v43);
                                    goto L_b385;
                                }
                            }
                            v43 = (*(float_u *)(v7 + 12) - *(float_u *)v42) / (*(float_u *)v7 - *(float_u *)v4);
                            v24 = as_u32(v43);
                        L_b367:
                            *(uint32_u *)(v5 + 60) = v24;
                        L_b368:
                            v44 = v6 + 8;
                            goto L_b385;
                        }
                        v42 = (void *)(v4 + 20);
                    L_b370:
                        v43 = (*(float_u *)(v7 + 20) - *(float_u *)v42) / (*(float_u *)v7 - *(float_u *)v4);
                        v24 = as_u32(v43);
                    L_b371:
                        *(uint32_u *)(v5 + 68) = v24;
                    L_b372:
                        v44 = v6 + 16;
                        goto L_b385;
                    }
                    v42 = (void *)(v4 + 8);
                L_b374:
                    v43 = (*(float_u *)(v7 + 8) - *(float_u *)v42) / (*(float_u *)v7 - *(float_u *)v4);
                    v24 = as_u32(v43);
                L_b375:
                    *(uint32_u *)(v5 + 56) = v24;
                L_b376:
                    v44 = v6 + 4;
                    goto L_b385;
                }
                v42 = (void *)(v4 + 16);
            L_b378:
                v43 = (*(float_u *)(v7 + 16) - *(float_u *)v42) / (*(float_u *)v7 - *(float_u *)v4);
                v24 = as_u32(v43);
            L_b379:
                *(uint32_u *)(v5 + 64) = v24;
            L_b380:
                v44 = v6 + 12;
                goto L_b385;
            }
            v42 = (void *)(v4 + 4);
        L_b382:
            v43 = (*(float_u *)(v7 + 4) - *(float_u *)v42) / (*(float_u *)v7 - *(float_u *)v4);
            v24 = as_u32(v43);
        L_b383:
            *(uint32_u *)(v5 + 52) = v24;
        L_b384:
            v44 = v6;
        L_b385:
            *(float_u *)v44 = v43;
            goto continue_b386;
        L_b323:
            if (!v10) {
                v45 = v9 == 1;
                if (!v45) {
                    v46 = v9 == 2;
                    if (!v46) {
                        v47 = v9 == 3;
                        if (!v47) {
                            v48 = v9 == 4;
                            if (v48) {
                                *(uint32_u *)(v5 + 60) = 0;
                            } else {
                                *(uint32_u *)(v5 + 72) = 0;
                                if (v10) goto L_1407190bd;
                                if (v45) goto L_1407190aa;
                                if (v46) goto L_14071909a;
                                if (v47) goto L_14071908a;
                                if (!v48) {
                                    *(uint32_u *)(v6 + 20) = 0;
                                    goto continue_b386;
                                }
                            }
                            *(uint32_u *)(v6 + 8) = 0;
                            goto continue_b386;
                        }
                        *(uint32_u *)(v5 + 68) = 0;
                    L_14071908a:
                        *(uint32_u *)(v6 + 16) = 0;
                        goto continue_b386;
                    }
                    *(uint32_u *)(v5 + 56) = 0;
                L_14071909a:
                    *(uint32_u *)(v6 + 4) = 0;
                    goto continue_b386;
                }
                *(uint32_u *)(v5 + 64) = 0;
            L_1407190aa:
                *(uint32_u *)(v6 + 12) = 0;
                goto continue_b386;
            }
            *(uint32_u *)(v5 + 52) = 0;
        L_1407190bd:
            *(uint32_u *)v6 = 0;
        continue_b386:
            v49 = v9 + 1;
            v9 = v49;
        } while (v9 < 6);
        return as_f32(v24);
    }
    v50 = a1->f0x20_32;
    v51 = *(float_u *)v5;
    if (v50 > 7) {
        v52 = (void *)a1->f0x18_64;
        v53 = (uint32_t)((v50 - (v50 >> 31)) >> 1);
        v54 = v50;
        v55 = 0;
        for (;;) {
            v56 = (int64_t)(int32_t)v53 * 56 + (uint64_t)v52;
            v57 = *(float_u *)v56;
            v58 = v57 - v51;
            if (v58 > -0.001f && 0.001f > v58) break;
            if (!(v57 > v51)) {
                v55 = (uint32_t)(v53 + 1);
            } else {
                v54 = (uint32_t)v53;
            }
            v59 = v54 + v55;
            if ((int32_t)v55 >= (int32_t)v54) {
                v56 = 0;
                break;
            }
            v53 = (uint32_t)((v59 - (v59 >> 31)) >> 1);
        }
    } else if (v50 < 1) {
        v56 = 0;
    } else {
        v60 = (void *)a1->f0x18_64;
        v61 = v60;
        v62 = 0;
        v63 = 0;
        do {
            v64 = *(float_u *)v61 - v51;
            if (v64 > -0.001f && 0.001f > v64) {
                v56 = (int64_t)v62 * 56 + (uint64_t)v60;
                goto L_b18;
            }
            v63 = v63 + 1;
            v61 = v61 + 56;
            v62 = v62 + 1;
        } while (v63 < v50);
        v56 = 0;
    }
L_b18:
    v65 = v1 + 4 + v3;
    v66 = 0;
    v67 = 8;
    do {
        if (*(uint32_u *)(v56 + (v67 << 2)) == 0) {
            v68 = v66 == 0;
            if (!v68) {
                v69 = v66 == 1;
                if (!v69) {
                    v70 = v66 == 2;
                    if (!v70) {
                        v71 = v66 == 3;
                        if (!v71) {
                            v72 = v66 == 4;
                            if (!v72) {
                                v73 = (void *)(v4 + 24);
                                if (!v68) {
                                    if (!v69) {
                                        if (!v70) {
                                            if (!v71) {
                                                if (v72) {
                                                    v74 = *(float_u *)(v65 + 8) - *(float_u *)v73;
                                                    *(float_u *)(v6 + 8) = v74;
                                                } else {
                                                    v75 = v65 + 20;
                                                    v76 = *(float_u *)v75 - *(float_u *)v73;
                                                    if (v68) goto L_b227;
                                                    if (v69) goto L_b221;
                                                    if (v70) goto L_b215;
                                                    if (v71) goto L_b209;
                                                    if (v72) goto L_b203;
                                                    *(float_u *)(v6 + 20) = v76;
                                                    if (v68) goto L_140718dc8;
                                                    if (v69) goto L_140718da2;
                                                    if (v70) goto L_140718d7b;
                                                    if (v71) goto L_140718d54;
                                                    if (!v72) {
                                                        v77 = (void *)(v7 + 24);
                                                        if (v68) goto L_b229;
                                                        if (v69) goto L_b223;
                                                        if (v70) goto L_b217;
                                                        if (v71) goto L_b211;
                                                        if (v72) goto L_b205;
                                                        v78 = as_u32(*(float_u *)v77 - *(float_u *)v75);
                                                        if (v68) goto L_b230;
                                                        if (v69) goto L_b224;
                                                        if (v70) goto L_b218;
                                                        if (v71) goto L_b212;
                                                        if (v72) goto L_b206;
                                                        v79 = (void *)(v5 + 72);
                                                        goto L_b231;
                                                    }
                                                }
                                                v80 = (void *)(v7 + 12);
                                                v78 = as_u32(*(float_u *)v80 - *(float_u *)(v65 + 8));
                                            L_b206:
                                                v79 = (void *)(v5 + 60);
                                                goto L_b231;
                                            }
                                            v81 = *(float_u *)(v65 + 16) - *(float_u *)v73;
                                            *(float_u *)(v6 + 16) = v81;
                                        L_140718d54:
                                            v82 = (void *)(v7 + 20);
                                            v78 = as_u32(*(float_u *)v82 - *(float_u *)(v65 + 16));
                                        L_b212:
                                            v79 = (void *)(v5 + 68);
                                            goto L_b231;
                                        }
                                        v83 = *(float_u *)(v65 + 4) - *(float_u *)v73;
                                        *(float_u *)(v6 + 4) = v83;
                                    L_140718d7b:
                                        v84 = (void *)(v7 + 8);
                                        v78 = as_u32(*(float_u *)v84 - *(float_u *)(v65 + 4));
                                    L_b218:
                                        v79 = (void *)(v5 + 56);
                                        goto L_b231;
                                    }
                                    v85 = *(float_u *)(v65 + 12) - *(float_u *)v73;
                                    *(float_u *)(v6 + 12) = v85;
                                L_140718da2:
                                    v86 = (void *)(v7 + 16);
                                    v78 = as_u32(*(float_u *)v86 - *(float_u *)(v65 + 12));
                                L_b224:
                                    v79 = (void *)(v5 + 64);
                                    goto L_b231;
                                }
                                v87 = *(float_u *)v65 - *(float_u *)v73;
                                *(float_u *)v6 = v87;
                            L_140718dc8:
                                v88 = (void *)(v7 + 4);
                                v78 = as_u32(*(float_u *)v88 - *(float_u *)v65);
                            L_b230:
                                v79 = (void *)(v5 + 52);
                                goto L_b231;
                            }
                            v89 = (void *)(v4 + 12);
                            v76 = *(float_u *)(v65 + 8) - *(float_u *)v89;
                        L_b203:
                            *(float_u *)(v6 + 8) = v76;
                            v77 = (void *)(v7 + 12);
                        L_b205:
                            v78 = as_u32(*(float_u *)v77 - *(float_u *)(v65 + 8));
                            v79 = (void *)(v5 + 60);
                            goto L_b231;
                        }
                        v90 = (void *)(v4 + 20);
                        v76 = *(float_u *)(v65 + 16) - *(float_u *)v90;
                    L_b209:
                        *(float_u *)(v6 + 16) = v76;
                        v77 = (void *)(v7 + 20);
                    L_b211:
                        v78 = as_u32(*(float_u *)v77 - *(float_u *)(v65 + 16));
                        v79 = (void *)(v5 + 68);
                        goto L_b231;
                    }
                    v91 = (void *)(v4 + 8);
                    v76 = *(float_u *)(v65 + 4) - *(float_u *)v91;
                L_b215:
                    *(float_u *)(v6 + 4) = v76;
                    v77 = (void *)(v7 + 8);
                L_b217:
                    v78 = as_u32(*(float_u *)v77 - *(float_u *)(v65 + 4));
                    v79 = (void *)(v5 + 56);
                    goto L_b231;
                }
                v92 = (void *)(v4 + 16);
                v76 = *(float_u *)(v65 + 12) - *(float_u *)v92;
            L_b221:
                *(float_u *)(v6 + 12) = v76;
                v77 = (void *)(v7 + 16);
            L_b223:
                v78 = as_u32(*(float_u *)v77 - *(float_u *)(v65 + 12));
                v79 = (void *)(v5 + 64);
                goto L_b231;
            }
            v93 = (void *)(v4 + 4);
            v76 = *(float_u *)v65 - *(float_u *)v93;
        L_b227:
            *(float_u *)v6 = v76;
            v77 = (void *)(v7 + 4);
        L_b229:
            v78 = as_u32(*(float_u *)v77 - *(float_u *)v65);
            v79 = (void *)(v5 + 52);
        L_b231:
            *(uint32_u *)v79 = v78;
        } else {
            v94 = v66 == 0;
            if (v94) {
                v95 = (void *)(v7 + 4);
                v96 = v65;
            } else {
                v97 = v66 == 1;
                if (v97) {
                    v95 = (void *)(v7 + 16);
                    v96 = v65 + 12;
                } else {
                    v98 = v66 == 2;
                    if (v98) {
                        v95 = (void *)(v7 + 8);
                        v96 = v65 + 4;
                    } else {
                        v99 = v66 == 3;
                        if (v99) {
                            v95 = (void *)(v7 + 20);
                            v96 = v65 + 16;
                        } else {
                            v100 = v66 == 4;
                            if (v100) {
                                v95 = (void *)(v7 + 12);
                            } else {
                                v95 = (void *)(v7 + 24);
                                if (v94) {
                                    v96 = v65;
                                    goto L_b41;
                                }
                                if (v97) {
                                    v96 = v65 + 12;
                                    goto L_b41;
                                }
                                if (v98) {
                                    v96 = v65 + 4;
                                    goto L_b41;
                                }
                                if (v99) {
                                    v96 = v65 + 16;
                                    goto L_b41;
                                }
                                if (!v100) {
                                    v96 = v65 + 20;
                                    goto L_b41;
                                }
                            }
                            v96 = v65 + 8;
                        }
                    }
                }
            }
        L_b41:
            if (*(float_u *)v96 >= *(float_u *)v95) {
                if (v94) {
                    v101 = (void *)(v4 + 4);
                    v102 = v65;
                } else {
                    v103 = v66 == 1;
                    if (v103) {
                        v101 = (void *)(v4 + 16);
                        v102 = v65 + 12;
                    } else {
                        v104 = v66 == 2;
                        if (v104) {
                            v101 = (void *)(v4 + 8);
                            v102 = v65 + 4;
                        } else {
                            v105 = v66 == 3;
                            if (v105) {
                                v101 = (void *)(v4 + 20);
                                v102 = v65 + 16;
                            } else {
                                v106 = v66 == 4;
                                if (v106) {
                                    v101 = (void *)(v4 + 12);
                                } else {
                                    v101 = (void *)(v4 + 24);
                                    if (v94) {
                                        v102 = v65;
                                        goto L_b63;
                                    }
                                    if (v103) {
                                        v102 = v65 + 12;
                                        goto L_b63;
                                    }
                                    if (v104) {
                                        v102 = v65 + 4;
                                        goto L_b63;
                                    }
                                    if (v105) {
                                        v102 = v65 + 16;
                                        goto L_b63;
                                    }
                                    if (!v106) {
                                        v102 = v65 + 20;
                                        goto L_b63;
                                    }
                                }
                                v102 = v65 + 8;
                            }
                        }
                    }
                }
            L_b63:
                v107 = *(float_u *)v102;
                if (v107 >= *(float_u *)v101) {
                    v78 = as_u32(v107);
                    goto L_b108;
                }
            }
            if (v94) {
                v108 = (void *)(v7 + 4);
                v109 = v65;
            } else {
                v110 = v66 == 1;
                if (v110) {
                    v108 = (void *)(v7 + 16);
                    v109 = v65 + 12;
                } else {
                    v111 = v66 == 2;
                    if (v111) {
                        v108 = (void *)(v7 + 8);
                        v109 = v65 + 4;
                    } else {
                        v112 = v66 == 3;
                        if (v112) {
                            v108 = (void *)(v7 + 20);
                            v109 = v65 + 16;
                        } else {
                            v113 = v66 == 4;
                            if (v113) {
                                v108 = (void *)(v7 + 12);
                            } else {
                                v108 = (void *)(v7 + 24);
                                if (v94) {
                                    v109 = v65;
                                    goto L_b85;
                                }
                                if (v110) {
                                    v109 = v65 + 12;
                                    goto L_b85;
                                }
                                if (v111) {
                                    v109 = v65 + 4;
                                    goto L_b85;
                                }
                                if (v112) {
                                    v109 = v65 + 16;
                                    goto L_b85;
                                }
                                if (!v113) {
                                    v109 = v65 + 20;
                                    goto L_b85;
                                }
                            }
                            v109 = v65 + 8;
                        }
                    }
                }
            }
        L_b85:
            if (*(float_u *)v108 >= *(float_u *)v109) {
                if (v94) {
                    v114 = v65;
                    v115 = (void *)(v4 + 4);
                } else {
                    v116 = v66 == 1;
                    if (v116) {
                        v114 = v65 + 12;
                        v115 = (void *)(v4 + 16);
                    } else {
                        v117 = v66 == 2;
                        if (v117) {
                            v114 = v65 + 4;
                            v115 = (void *)(v4 + 8);
                        } else {
                            v118 = v66 == 3;
                            if (v118) {
                                v114 = v65 + 16;
                                v115 = (void *)(v4 + 20);
                            } else {
                                v119 = v66 == 4;
                                if (v119) {
                                    v114 = v65 + 8;
                                } else {
                                    v114 = v65 + 20;
                                    if (v94) {
                                        v115 = (void *)(v4 + 4);
                                        goto L_b107;
                                    }
                                    if (v116) {
                                        v115 = (void *)(v4 + 16);
                                        goto L_b107;
                                    }
                                    if (v117) {
                                        v115 = (void *)(v4 + 8);
                                        goto L_b107;
                                    }
                                    if (v118) {
                                        v115 = (void *)(v4 + 20);
                                        goto L_b107;
                                    }
                                    if (!v119) {
                                        v115 = (void *)(v4 + 24);
                                        goto L_b107;
                                    }
                                }
                                v115 = (void *)(v4 + 12);
                            }
                        }
                    }
                }
            L_b107:
                v120 = *(float_u *)v115;
                if (v120 >= *(float_u *)v114) {
                    v78 = as_u32(v120);
                    goto L_b108;
                }
            }
            if (!v94) {
                v121 = v66 == 1;
                if (!v121) {
                    v122 = v66 == 2;
                    if (!v122) {
                        v123 = v66 == 3;
                        if (!v123) {
                            v124 = v66 == 4;
                            if (!v124) {
                                v125 = (void *)(v4 + 24);
                                if (!v94) {
                                    if (!v121) {
                                        if (!v122) {
                                            if (!v123) {
                                                if (v124) {
                                                    v126 = (*(float_u *)(v7 + 12) - *(float_u *)v125) / (*(float_u *)v7 - *(float_u *)v4);
                                                    v78 = as_u32(v126);
                                                    *(uint32_u *)(v5 + 60) = v78;
                                                } else {
                                                    v126 = (*(float_u *)(v7 + 24) - *(float_u *)v125) / (*(float_u *)v7 - *(float_u *)v4);
                                                    if (v94) {
                                                        v78 = as_u32(v126);
                                                        goto L_b168;
                                                    }
                                                    if (v121) {
                                                        v78 = as_u32(v126);
                                                        goto L_b164;
                                                    }
                                                    if (v122) {
                                                        v78 = as_u32(v126);
                                                        goto L_b160;
                                                    }
                                                    if (v123) {
                                                        v78 = as_u32(v126);
                                                        goto L_b156;
                                                    }
                                                    if (v124) {
                                                        v78 = as_u32(v126);
                                                        goto L_b152;
                                                    }
                                                    *(float_u *)(v5 + 72) = v126;
                                                    if (v94) {
                                                        v78 = as_u32(v126);
                                                        goto L_b169;
                                                    }
                                                    if (v121) {
                                                        v78 = as_u32(v126);
                                                        goto L_b165;
                                                    }
                                                    if (v122) {
                                                        v78 = as_u32(v126);
                                                        goto L_b161;
                                                    }
                                                    if (v123) {
                                                        v78 = as_u32(v126);
                                                        goto L_b157;
                                                    }
                                                    if (!v124) {
                                                        *(float_u *)(v6 + 20) = v126;
                                                        v78 = as_u32(v126);
                                                        goto continue_b232;
                                                    }
                                                    v78 = as_u32(v126);
                                                }
                                                *(float_u *)(v6 + 8) = v126;
                                                goto continue_b232;
                                            }
                                            v126 = (*(float_u *)(v7 + 20) - *(float_u *)v125) / (*(float_u *)v7 - *(float_u *)v4);
                                            v78 = as_u32(v126);
                                            *(uint32_u *)(v5 + 68) = v78;
                                        L_b157:
                                            *(float_u *)(v6 + 16) = v126;
                                            goto continue_b232;
                                        }
                                        v126 = (*(float_u *)(v7 + 8) - *(float_u *)v125) / (*(float_u *)v7 - *(float_u *)v4);
                                        v78 = as_u32(v126);
                                        *(uint32_u *)(v5 + 56) = v78;
                                    L_b161:
                                        *(float_u *)(v6 + 4) = v126;
                                        goto continue_b232;
                                    }
                                    v126 = (*(float_u *)(v7 + 16) - *(float_u *)v125) / (*(float_u *)v7 - *(float_u *)v4);
                                    v78 = as_u32(v126);
                                    *(uint32_u *)(v5 + 64) = v78;
                                L_b165:
                                    *(float_u *)(v6 + 12) = v126;
                                    goto continue_b232;
                                }
                                v126 = (*(float_u *)(v7 + 4) - *(float_u *)v125) / (*(float_u *)v7 - *(float_u *)v4);
                                v78 = as_u32(v126);
                                *(uint32_u *)(v5 + 52) = v78;
                            L_b169:
                                *(float_u *)v6 = v126;
                                goto continue_b232;
                            }
                            v127 = (void *)(v4 + 12);
                            v126 = (*(float_u *)(v7 + 12) - *(float_u *)v127) / (*(float_u *)v7 - *(float_u *)v4);
                            v78 = as_u32(v126);
                        L_b152:
                            *(uint32_u *)(v5 + 60) = v78;
                            *(float_u *)(v6 + 8) = v126;
                            goto continue_b232;
                        }
                        v128 = (void *)(v4 + 20);
                        v126 = (*(float_u *)(v7 + 20) - *(float_u *)v128) / (*(float_u *)v7 - *(float_u *)v4);
                        v78 = as_u32(v126);
                    L_b156:
                        *(uint32_u *)(v5 + 68) = v78;
                        *(float_u *)(v6 + 16) = v126;
                        goto continue_b232;
                    }
                    v129 = (void *)(v4 + 8);
                    v126 = (*(float_u *)(v7 + 8) - *(float_u *)v129) / (*(float_u *)v7 - *(float_u *)v4);
                    v78 = as_u32(v126);
                L_b160:
                    *(uint32_u *)(v5 + 56) = v78;
                    *(float_u *)(v6 + 4) = v126;
                    goto continue_b232;
                }
                v130 = (void *)(v4 + 16);
                v126 = (*(float_u *)(v7 + 16) - *(float_u *)v130) / (*(float_u *)v7 - *(float_u *)v4);
                v78 = as_u32(v126);
            L_b164:
                *(uint32_u *)(v5 + 64) = v78;
                *(float_u *)(v6 + 12) = v126;
                goto continue_b232;
            }
            v131 = (void *)(v4 + 4);
            v126 = (*(float_u *)(v7 + 4) - *(float_u *)v131) / (*(float_u *)v7 - *(float_u *)v4);
            v78 = as_u32(v126);
        L_b168:
            *(uint32_u *)(v5 + 52) = v78;
            *(float_u *)v6 = v126;
            goto continue_b232;
        L_b108:
            if (v94) {
                *(uint32_u *)(v5 + 52) = 0;
                *(uint32_u *)v6 = 0;
            } else {
                v132 = v66 == 1;
                if (v132) {
                    *(uint32_u *)(v5 + 64) = 0;
                    *(uint32_u *)(v6 + 12) = 0;
                } else {
                    v133 = v66 == 2;
                    if (v133) {
                        *(uint32_u *)(v5 + 56) = 0;
                        *(uint32_u *)(v6 + 4) = 0;
                    } else {
                        v134 = v66 == 3;
                        if (v134) {
                            *(uint32_u *)(v5 + 68) = 0;
                            *(uint32_u *)(v6 + 16) = 0;
                        } else {
                            v135 = v66 == 4;
                            if (v135) {
                                *(uint32_u *)(v5 + 60) = 0;
                            } else {
                                *(uint32_u *)(v5 + 72) = 0;
                                if (v94) {
                                    *(uint32_u *)v6 = 0;
                                    goto continue_b232;
                                }
                                if (v132) {
                                    *(uint32_u *)(v6 + 12) = 0;
                                    goto continue_b232;
                                }
                                if (v133) {
                                    *(uint32_u *)(v6 + 4) = 0;
                                    goto continue_b232;
                                }
                                if (v134) {
                                    *(uint32_u *)(v6 + 16) = 0;
                                    goto continue_b232;
                                }
                                if (!v135) {
                                    *(uint32_u *)(v6 + 20) = 0;
                                    goto continue_b232;
                                }
                            }
                            *(uint32_u *)(v6 + 8) = 0;
                        }
                    }
                }
            }
        }
    continue_b232:
        v136 = v66 + 1;
        v66 = v136;
        v67 = v67 + 1;
    } while (v66 < 6);
    return as_f32(v78);
}
