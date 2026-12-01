/* sub_1402d0910 @ 0x1402d0910
 * 1597 bytes, 121 blocks, 452 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d0a22 memmove (import)
 *   0x1402d0ad6 memmove (import)
 *   0x1402d0afe memmove (import)
 *   0x1402d0c22 memmove (import)
 *   0x1402d0cd6 memmove (import)
 *   0x1402d0d01 memmove (import)
 *   0x1402d0f3f __security_check_cookie
 * structure: 43 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1402d0910(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d0910 sub_1402d0910 (1597 bytes)
// likely: the result (heuristic)
int32_t sub_1402d0910(void *a1)
{
    uint64_t rdi; // = rdi at entry
    uint8_t v1, v11, v33, v50, v52, v59, v69;
    uint64_t v2, v3, v4, v6, v10, v28, v32, v51, v53, v57, v63, v68, v71, v73;
    uint32_t v5, v7, v9, v13, v16, v17, v18, v19, v22, v25, v26, v27, v29, v31, v35, v38, v39, v40, v43,
        v46, v54, v55, v56, v65, v70, v74;
    int32_t v8, v12, v14, v15, v20, v21, v23, v24, v30, v34, v36, v37, v41, v42, v44, v45, v47, v48, v49,
        v58, v60, v61, v62, v64, v66, v72;
    void *v67;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint32_t local_40;

    v1 = *(uint8_t *)a1;
    local_70 = (uint64_t)a1;
    local_78 = v1;
    if (v1 != 0) {
        local_60 = v1;
        if (v1 == 0) {
            local_60 = v1;
            v2 = v1;
            v3 = v1;
            v4 = 0;
        } else {
            local_68 = v1;
            local_74 = 0;
            v5 = 0;
            v6 = v1;
            v4 = 0;
            v7 = v1;
            do {
                *(uint64_u *)local_48 = 0;
                local_40 = 0;
                *(uint128_u *)local_58 = 0;
                v8 = v5;
                rdi = (rdi & 0xffffffffffffff00) | 0;
                v9 = 0;
                v10 = *(uint32_u *)local_58;
                do {
                    v11 = *(uint8_t *)(a1 + ((int64_t)v8 >> 3) + 1);
                    if ((lshr8(v11, (uint8_t)((uint32_t)v8 & 7)) & 1) != (uint8_t)rdi) {
                        if ((uint32_t)v10 == 0) {
                            v9 = v9 + v7;
                        }
                        memmove(&local_58[4], local_58, 24, v10) /* likely */;
                        *(uint32_u *)local_58 = v9;
                        if ((uint8_t)rdi == 0) {
                            v12 = *(uint32_u *)&local_58[4];
                            if (v12 < 1 || *(uint32_u *)&local_58[8] != (uint32_t)v12 || *(uint32_u *)&local_58[12] != (uint32_t)(v12 * 3) || *(uint32_u *)local_48 != (uint32_t)v12 || *(uint32_u *)&local_48[4] != (uint32_t)v12) {
                                v13 = 0;
                            } else {
                                v14 = local_40;
                                v15 = v12 << 2;
                                if ((int32_t)v9 < v15 || v14 < v12) {
                                    v13 = 0;
                                } else {
                                    v13 = 40;
                                }
                                if (v14 >= v15 && (int32_t)v9 >= v12) {
                                    v16 = 40;
                                    goto L_b27;
                                }
                            }
                            v16 = 0;
                        L_b27:
                            v4 = (uint32_t)v4 + (v16 + v13);
                        }
                        rdi = (v11 >> ((uint8_t)v8 & 7)) & 1;
                        v10 = v9;
                        v7 = local_78;
                        v9 = 1;
                    } else {
                        v17 = v9 + 1;
                        if (v9 != 4) {
                            if ((v9 == 4) | (((int32_t)(v9 - 4) < 0) ^ sub_overflow_s32(v17, 5))) {
                                v9 = v17;
                            } else {
                                v9 = v17;
                                v4 = (uint32_t)v4 + 1;
                            }
                        } else {
                            v9 = v17;
                            v4 = (uint32_t)v4 + 3;
                        }
                    }
                    v8 = v8 + 1;
                    a1 = (void *)local_70;
                    v6 = v6 - 1;
                } while (v6 != 0);
                if ((uint8_t)rdi != 0) {
                    if ((uint32_t)v10 == 0) {
                        v9 = v9 + v7;
                    }
                    memmove(&local_58[4], local_58, 24, v10) /* likely */;
                    *(uint32_u *)local_58 = v9;
                    v10 = v9;
                    v9 = 0;
                }
                v18 = local_78;
                v19 = v9 + v18;
                if ((uint32_t)v10 != 0) {
                    v20 = v19;
                } else {
                    v20 = v19 + v18;
                }
                memmove(&local_58[4], local_58, 24, v10) /* likely */;
                v21 = *(uint32_u *)&local_58[4];
                if (v21 < 1 || *(uint32_u *)&local_58[8] != (uint32_t)v21 || *(uint32_u *)&local_58[12] != (uint32_t)(v21 * 3) || *(uint32_u *)local_48 != (uint32_t)v21 || *(uint32_u *)&local_48[4] != (uint32_t)v21) {
                    v22 = 0;
                } else {
                    v23 = local_40;
                    v24 = v21 << 2;
                    if (v20 < v24 || v23 < v21) {
                        v22 = 0;
                    } else {
                        v22 = 40;
                    }
                    if (v23 >= v24 && v20 >= v21) {
                        v25 = 40;
                        goto continue_b50;
                    }
                }
                v25 = 0;
            continue_b50:
                v26 = local_78;
                a1 = (void *)local_70;
                v4 = (uint32_t)v4 + (v25 + v22);
                v27 = local_74 + v26;
                v28 = local_68;
                local_68 = v28 - 1;
                local_74 = v27;
                v5 = v27;
                v6 = v26;
                v7 = v26;
            } while (v28 != 1);
            v2 = v26;
            v3 = v26;
        }
        local_74 = 0;
        if ((uint8_t)v2 != 0) {
            v29 = 0;
            for (;;) {
                *(uint64_u *)local_48 = 0;
                local_40 = 0;
                *(uint128_u *)local_58 = 0;
                v30 = v29;
                rdi = (rdi & 0xffffffffffffff00) | 0;
                v31 = 0;
                v32 = *(uint32_u *)local_58;
                do {
                    v33 = *(uint8_t *)(a1 + ((int64_t)v30 >> 3) + 1);
                    if ((lshr8(v33, (uint8_t)((uint32_t)v30 & 7)) & 1) != (uint8_t)rdi) {
                        if ((uint32_t)v32 == 0) {
                            v31 = v31 + (uint32_t)v2;
                        }
                        memmove(&local_58[4], local_58, 24, v32) /* likely */;
                        *(uint32_u *)local_58 = v31;
                        if ((uint8_t)rdi == 0) {
                            v34 = *(uint32_u *)&local_58[4];
                            if (v34 < 1 || *(uint32_u *)&local_58[8] != (uint32_t)v34 || *(uint32_u *)&local_58[12] != (uint32_t)(v34 * 3) || *(uint32_u *)local_48 != (uint32_t)v34 || *(uint32_u *)&local_48[4] != (uint32_t)v34) {
                                v35 = 0;
                            } else {
                                v36 = local_40;
                                v37 = v34 << 2;
                                if ((int32_t)v31 < v37 || v36 < v34) {
                                    v35 = 0;
                                } else {
                                    v35 = 40;
                                }
                                if (v36 >= v37 && (int32_t)v31 >= v34) {
                                    v38 = 40;
                                    goto L_b78;
                                }
                            }
                            v38 = 0;
                        L_b78:
                            v4 = (uint32_t)v4 + (v38 + v35);
                        }
                        v2 = local_78;
                        rdi = (v33 >> ((uint8_t)v30 & 7)) & 1;
                        v32 = v31;
                        v31 = 1;
                    } else {
                        v39 = v31 + 1;
                        if (v31 != 4) {
                            if ((v31 == 4) | (((int32_t)(v31 - 4) < 0) ^ sub_overflow_s32(v39, 5))) {
                                v31 = v39;
                            } else {
                                v31 = v39;
                                v4 = (uint32_t)v4 + 1;
                            }
                        } else {
                            v31 = v39;
                            v4 = (uint32_t)v4 + 3;
                        }
                    }
                    v30 = v30 + (uint32_t)v2;
                    a1 = (void *)local_70;
                    v3 = v3 - 1;
                } while (v3 != 0);
                if ((uint8_t)rdi != 0) {
                    if ((uint32_t)v32 == 0) {
                        v31 = v31 + (uint32_t)v2;
                    }
                    memmove(&local_58[4], local_58, 24, v32) /* likely */;
                    v2 = local_78;
                    *(uint32_u *)local_58 = v31;
                    v32 = v31;
                    v31 = 0;
                }
                v40 = v31 + (uint32_t)v2;
                if ((uint32_t)v32 != 0) {
                    v41 = v40;
                } else {
                    v41 = v40 + (uint32_t)v2;
                }
                memmove(&local_58[4], local_58, 24, v32) /* likely */;
                v42 = *(uint32_u *)&local_58[4];
                if (v42 < 1 || *(uint32_u *)&local_58[8] != (uint32_t)v42 || *(uint32_u *)&local_58[12] != (uint32_t)(v42 * 3) || *(uint32_u *)local_48 != (uint32_t)v42 || *(uint32_u *)&local_48[4] != (uint32_t)v42) {
                    v43 = 0;
                } else {
                    v44 = local_40;
                    v45 = v42 << 2;
                    if (v41 < v45 || v44 < v42) {
                        v43 = 0;
                    } else {
                        v43 = 40;
                    }
                    if (v44 >= v45 && v41 >= v42) {
                        v46 = 40;
                        goto continue_b101;
                    }
                }
                v46 = 0;
            continue_b101:
                v47 = local_78;
                a1 = (void *)local_70;
                v4 = (uint32_t)v4 + (v46 + v43);
                v3 = local_60;
                v48 = local_74 + 1;
                local_74 = v48;
                if (v48 < v47) {
                    v29 = v48;
                    v2 = (uint32_t)v47;
                } else {
                    v2 = (uint32_t)v47;
                    break;
                }
            }
        }
        v49 = v2 - 1;
        if (v49 >= 1) {
            v50 = *(uint8_t *)local_70;
            v51 = local_70;
            local_74 = v50;
            v52 = v50;
            v53 = 0;
            v54 = v4;
            do {
                v55 = v52;
                v56 = v55 * (uint32_t)v53;
                v57 = v56;
                do {
                    v58 = v57 + 1;
                    v59 = (*(uint8_t *)(((int64_t)(int32_t)v57 >> 3) + v51 + 1) >> ((uint8_t)v57 & 7)) & 1;
                    if (v59 != (lshr8(*(uint8_t *)(((int64_t)v58 >> 3) + v51 + 1), (uint8_t)((uint32_t)v58 & 7)) & 1)) goto continue_b109;
                    v60 = (uint32_t)(v53 + 1) * v55 - v56 + (uint32_t)v57;
                    if (v59 == (lshr8(*(uint8_t *)(((int64_t)v60 >> 3) + v51 + 1), (uint8_t)((uint32_t)v60 & 7)) & 1) && (v61 = v60 + 1, v59 == (lshr8(*(uint8_t *)(((int64_t)v61 >> 3) + v51 + 1), (uint8_t)((uint32_t)v61 & 7)) & 1))) {
                        v54 = v54 + 3;
                    }
                continue_b109:
                    v57 = (uint32_t)v58;
                } while ((int32_t)(v58 - v56) < v49);
                v62 = (uint32_t)v53 + 1;
                v52 = local_74;
                v53 = (uint32_t)v62;
            } while (v62 < v49);
            v2 = local_78;
            v4 = v54;
        }
        if ((uint8_t)v2 == 0) {
            v63 = 0;
            v64 = (uint32_t)v2 * (uint32_t)v2;
            v65 = (uint32_t)(v63 << 1) - v64;
            v66 = v65 * 0xfffffff6;
            return v4 + ((uint64_t)(uint32_t)((int32_t)((v66 < 0 ? v65 * 10 : (uint32_t)v66) - 1 + v64) / v64 * 5 - 5) << 1);
        }
        v67 = (void *)local_70;
        v68 = (uint32_t)v2;
        v69 = *(uint8_t *)v67;
        v70 = 0;
        v63 = 0;
        v71 = v68;
        do {
            v72 = v70;
            v73 = v68;
            do {
                v63 = (lshr8(*(uint8_t *)(v67 + ((int64_t)v72 >> 3) + 1), (uint8_t)((uint32_t)v72 & 7)) & 1) == 0 ? (uint32_t)v63 : (uint32_t)(v63 + 1);
                v72 = v72 + 1;
                v73 = v73 - 1;
            } while (v73 != 0);
            v70 = v70 + v69;
            v71 = v71 - 1;
        } while (v71 != 0);
        v2 = local_78;
        v64 = (uint32_t)v2 * (uint32_t)v2;
        v65 = (uint32_t)(v63 << 1) - v64;
        v66 = v65 * 0xfffffff6;
        v74 = v4 + ((uint64_t)(uint32_t)((int32_t)((v66 < 0 ? v65 * 10 : (uint32_t)v66) - 1 + v64) / v64 * 5 - 5) << 1);
    } else {
        v74 = 0;
    }
    return v74;
}
