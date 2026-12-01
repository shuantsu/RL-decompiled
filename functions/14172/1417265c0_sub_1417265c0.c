/* sub_1417265c0 @ 0x1417265c0
 * 1702 bytes, 86 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141726781 sub_1417257b0
 *   0x141726794 sub_141722b20
 *   0x1417267a8 free (import)
 *   0x1417267d5 realloc (import)
 *   0x141726830 sub_1417257b0
 *   0x141726843 sub_141722b20
 *   0x141726857 free (import)
 *   0x141726884 realloc (import)
 *   0x141726c4e __security_check_cookie
 * structure: 51 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1417265c0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x27c_32, f0x280_32, f0x28c_32 */

// 0x1417265c0 sub_1417265c0 (1702 bytes)
// likely: that there is no result (heuristic)
void sub_1417265c0(struct ExtensionScreenSpaceSurface *a1, uint64_t a2, float a3)
{
    uint32_t v1, v11, v27, v30, v37, v40, v51, v80, v91;
    bool v2;
    int32_t v3, v4, v5, v9, v49, v50, v53, v59, v70, v71, v72, v79, v81, v82, v90, v92, v93;
    uint64_t v6, v7, v8, v10, v12, v14, v15, v16, v18, v20, v22, v23, v25, v29, v31, v32, v33, v35, v36,
        v39, v41, v42, v43, v45, v46, v47, v48, v52, v55, v56, v60, v61, v62, v69, v73, v75, v76, v83;
    float v13, v17, v19, v21, v24, v26, v54, v57, v58, v64, v65, v66, v67, v68, v74, v77, v78, v85, v86,
        v87, v88, v89;
    void *v28, *v38;
    int64_t v34, v44, v63, v84;
    uint8_t local_108[32];
    uint8_t local_e8[8];
    uint32_t local_d8;
    uint8_t local_d4[92];

    v1 = a1->f0x28c_32;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    if ((int32_t)a2 < 1) {
        return;
    }
    v3 = (a2 << 1) + 1;
    v4 = v3 > 21 ? 21 : v3;
    v5 = v3 < 22 ? (uint32_t)a2 : 10;
    local_d8 = 0x3f800000;
    if (v4 >= 2) {
        v6 = 1;
        v7 = (uint64_t)local_d4;
        v8 = (int64_t)v4 - 1;
        do {
            if ((int32_t)v6 < 2) goto continue_b11;
            if ((int32_t)v6 < 5) {
                v9 = 1;
                v10 = 1;
                v11 = 0x3f800000;
            } else {
                v12 = ((uint32_t)(v6 - 5) >> 2) + 1;
                v10 = 1;
                v13 = 1.0f;
                v14 = v12;
                do {
                    v15 = (uint64_t)local_108 + (v10 << 2);
                    v16 = v15 + 48;
                    v17 = *(float_u *)v16;
                    v18 = v15 + 52;
                    v19 = *(float_u *)v18;
                    *(float_u *)v16 = v17 + v13;
                    v20 = v15 + 56;
                    v21 = *(float_u *)v20;
                    *(float_u *)v18 = v19 + v17;
                    v22 = v15 + 60;
                    v13 = *(float_u *)v22;
                    *(float_u *)v20 = v21 + v19;
                    *(float_u *)v22 = v13 + v21;
                    v10 = v10 + 4;
                    v14 = v14 - 1;
                } while (v14 != 0);
                v9 = (v12 << 2) + 1;
                v11 = as_u32(v13);
            }
            if (v9 >= (int32_t)v6) goto continue_b11;
            v23 = (uint64_t)local_108 + (v10 << 2) + 48;
            v24 = as_f32(v11);
            v25 = (uint32_t)v6 - v9;
            do {
                v26 = *(float_u *)v23;
                *(float_u *)v23 = v26 + v24;
                v23 = v23 + 4;
                v24 = v26;
                v25 = v25 - 1;
            } while (v25 != 0);
        continue_b11:
            *(uint32_u *)v7 = 0x3f800000;
            v6 = (uint32_t)v6 + 1;
            v7 = v7 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v27 = a1->f0x27c_32;
    if ((uint32_t)((a1->f0x1c0_64 - a1->f0x1b8_64) >> 2) < v27) {
        v28 = (void *)a1->f0x1c0_64;
        v29 = a1->f0x1b8_64;
        *(uint32_u *)local_e8 = 0;
        v30 = (uint32_t)(((uint64_t)v28 - v29) >> 2);
        if (v27 <= v30) {
            if (v27 < v30) {
                sub_141722b20((void *)a1 + 440, v29 + ((uint64_t)v27 << 2), v28);
            }
        } else {
            sub_1417257b0((void *)a1 + 440, v28, v27 - v30, local_e8);
        }
        v31 = a1->f0x1b8_64;
        if (v31 == a1->f0x1c0_64) {
            if (v31 != 0) {
                free(v31) /* likely */;
            }
            a1->f0x1b8_64 = 0;
            a1->f0x1c0_64 = 0;
            a1->f0x1c8_64 = 0;
        }
        v32 = a1->f0x1c0_64;
        if (a1->f0x1c8_64 > v32) {
            v33 = a1->f0x1b8_64;
            v34 = v32 - v33;
            v35 = realloc(v33, (uint64_t)(uint32_t)((uint64_t)v34 >> 2) << 2) /* likely */;
            a1->f0x1b8_64 = v35;
            v36 = v35 + (v34 >> 2 << 2);
            a1->f0x1c0_64 = v36;
            a1->f0x1c8_64 = v36;
        }
    }
    v37 = a1->f0x280_32;
    if ((uint32_t)((a1->f0x1c0_64 - a1->f0x1b8_64) >> 2) < v37) {
        v38 = (void *)a1->f0x1c0_64;
        v39 = a1->f0x1b8_64;
        *(uint32_u *)local_e8 = 0;
        v40 = (uint32_t)(((uint64_t)v38 - v39) >> 2);
        if (v37 <= v40) {
            if (v37 < v40) {
                sub_141722b20((void *)a1 + 440, v39 + ((uint64_t)v37 << 2), v38);
            }
        } else {
            sub_1417257b0((void *)a1 + 440, v38, v37 - v40, local_e8);
        }
        v41 = a1->f0x1b8_64;
        if (v41 == a1->f0x1c0_64) {
            if (v41 != 0) {
                free(v41) /* likely */;
            }
            a1->f0x1b8_64 = 0;
            a1->f0x1c0_64 = 0;
            a1->f0x1c8_64 = 0;
        }
        v42 = a1->f0x1c0_64;
        if (a1->f0x1c8_64 > v42) {
            v43 = a1->f0x1b8_64;
            v44 = v42 - v43;
            v45 = realloc(v43, (uint64_t)(uint32_t)((uint64_t)v44 >> 2) << 2) /* likely */;
            a1->f0x1b8_64 = v45;
            v46 = v45 + (v44 >> 2 << 2);
            a1->f0x1c0_64 = v46;
            a1->f0x1c8_64 = v46;
        }
    }
    if (v2) {
        return;
    }
    *(uint64_u *)local_e8 = v1;
    v47 = v1;
    do {
        if ((int32_t)a1->f0x280_32 < 1) {
            v48 = v47;
        } else {
            v49 = 0;
            do {
                v50 = a1->f0x27c_32;
                v51 = v50 * v49;
                if (v50 >= 1) {
                    v52 = 0;
                    do {
                        v53 = v52 + 1;
                        v54 = *(float_u *)(a1->f0x68_64 + ((uint64_t)(v53 + (v51 - 1)) << 2));
                        v55 = (uint64_t)(uint32_t)v52 << 2;
                        *(uint32_u *)(a1->f0x1b8_64 + v55) = 0x447a0000;
                        if (!f32_lessgreater(v54, 1000.0f)) goto continue_b53;
                        v56 = (uint64_t)local_108 + ((int64_t)v5 << 2);
                        v57 = *(float_u *)(v56 + 48);
                        v58 = v57 * v54;
                        if (v5 >= 1) {
                            v59 = a1->f0x27c_32;
                            v60 = (uint32_t)(v53 - 2);
                            v61 = (uint32_t)v53;
                            v62 = v56 + 44;
                            v63 = 1;
                            v64 = v58;
                            v65 = v57;
                            do {
                                if ((int32_t)v60 < 0) {
                                    v66 = 1000.0f;
                                } else {
                                    v66 = *(float_u *)(a1->f0x68_64 + ((uint64_t)(uint32_t)(v60 + v51) << 2));
                                    if (as_f32((uint32_t)((uint128_t)as_u32(v66 - v54) & 0x7fffffff)) > a3) {
                                        v66 = 1000.0f;
                                    }
                                }
                                if ((int32_t)v61 >= v59) {
                                    v67 = 1000.0f;
                                } else {
                                    v67 = *(float_u *)(a1->f0x68_64 + ((uint64_t)(uint32_t)(v61 + v51) << 2));
                                    if (as_f32((uint32_t)((uint128_t)as_u32(v67 - v54) & 0x7fffffff)) > a3) {
                                        v67 = 1000.0f;
                                    }
                                }
                                if (!f32_lessgreater(v66, 1000.0f) || !f32_lessgreater(v67, 1000.0f)) {
                                    v58 = v64;
                                    v57 = v65;
                                    break;
                                }
                                v68 = *(float_u *)v62;
                                v63 = v63 + 1;
                                v58 = v64 + (v67 + v66) * v68;
                                v57 = v65 + v68 * 2.0f;
                                v60 = (uint32_t)v60 - 1;
                                v61 = (uint32_t)v61 + 1;
                                v62 = v62 - 4;
                                v64 = v58;
                                v65 = v57;
                            } while (v63 <= v5);
                        }
                        *(float_u *)(a1->f0x1b8_64 + v55) = v58 / v57;
                    continue_b53:
                        v52 = (uint32_t)v53;
                    } while (v53 < (int32_t)a1->f0x27c_32);
                }
                if ((int32_t)a1->f0x27c_32 < 1) goto continue_b57;
                v69 = 0;
                do {
                    v70 = (uint32_t)v69 + 1;
                    *(uint32_u *)(a1->f0x68_64 + ((uint64_t)(uint32_t)(v69 + v51) << 2)) = *(uint32_u *)(a1->f0x1b8_64 + (v69 << 2));
                    v69 = (uint32_t)v70;
                } while (v70 < (int32_t)a1->f0x27c_32);
            continue_b57:
                v71 = v49 + 1;
                v49 = v71;
            } while (v49 < (int32_t)a1->f0x280_32);
            v48 = *(uint64_u *)local_e8;
        }
        if ((int32_t)a1->f0x27c_32 < 1) goto continue_b79;
        v72 = 0;
        do {
            if ((int32_t)a1->f0x280_32 >= 1) {
                v73 = 0;
                do {
                    v74 = *(float_u *)(a1->f0x68_64 + ((uint64_t)(a1->f0x27c_32 * (uint32_t)v73 + v72) << 2));
                    v75 = (uint64_t)(uint32_t)v73 << 2;
                    *(uint32_u *)(a1->f0x1b8_64 + v75) = 0x447a0000;
                    if (!f32_lessgreater(v74, 1000.0f)) goto continue_b75;
                    v76 = (uint64_t)local_108 + ((int64_t)v5 << 2);
                    v77 = *(float_u *)(v76 + 48);
                    v78 = v77 * v74;
                    if (v5 >= 1) {
                        v79 = a1->f0x280_32;
                        v80 = v73 - 1;
                        v81 = v80;
                        v82 = v80 + 2;
                        v83 = v76 + 44;
                        v84 = 1;
                        v85 = v78;
                        v86 = v77;
                        do {
                            if (v81 < 0) {
                                v87 = 1000.0f;
                            } else {
                                v87 = *(float_u *)(a1->f0x68_64 + ((uint64_t)(a1->f0x27c_32 * v81 + v72) << 2));
                                if (as_f32((uint32_t)((uint128_t)as_u32(v87 - v74) & 0x7fffffff)) > a3) {
                                    v87 = 1000.0f;
                                }
                            }
                            if (v82 >= v79) {
                                v88 = 1000.0f;
                            } else {
                                v88 = *(float_u *)(a1->f0x68_64 + ((uint64_t)(a1->f0x27c_32 * v82 + v72) << 2));
                                if (as_f32((uint32_t)((uint128_t)as_u32(v88 - v74) & 0x7fffffff)) > a3) {
                                    v88 = 1000.0f;
                                }
                            }
                            if (!f32_lessgreater(v87, 1000.0f) || !f32_lessgreater(v88, 1000.0f)) {
                                v78 = v85;
                                v77 = v86;
                                break;
                            }
                            v89 = *(float_u *)v83;
                            v84 = v84 + 1;
                            v78 = v85 + (v88 + v87) * v89;
                            v77 = v86 + v89 * 2.0f;
                            v81 = v81 - 1;
                            v82 = v82 + 1;
                            v83 = v83 - 4;
                            v85 = v78;
                            v86 = v77;
                        } while (v84 <= v5);
                    }
                    *(float_u *)(a1->f0x1b8_64 + v75) = v78 / v77;
                continue_b75:
                    v90 = (uint32_t)v73 + 1;
                    v73 = (uint32_t)v90;
                } while (v90 < (int32_t)a1->f0x280_32);
            }
            if ((int32_t)a1->f0x280_32 >= 1) {
                v91 = 0;
                do {
                    v92 = v91 + 1;
                    *(uint32_u *)(a1->f0x68_64 + ((uint64_t)(a1->f0x27c_32 * v91 + v72) << 2)) = *(uint32_u *)(a1->f0x1b8_64 + ((uint64_t)v91 << 2));
                    v91 = v92;
                } while ((int32_t)v91 < (int32_t)a1->f0x280_32);
            }
            v93 = v72 + 1;
            v72 = v93;
        } while (v72 < (int32_t)a1->f0x27c_32);
    continue_b79:
        v47 = v48 - 1;
        *(uint64_u *)local_e8 = v47;
    } while (v48 != 1);
    return;
}
