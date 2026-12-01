/* sub_141193a80 @ 0x141193a80
 * 1988 bytes, 70 blocks, 481 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141193b40 sub_141130dc0
 *   0x141193b78 memcpy (import)
 *   0x141193f44 memcpy (import)
 *   0x141193f56 memcpy (import)
 *   0x1411941ef memcpy (import)
 *   0x141194206 memset (import)
 *   0x141194223 __security_check_cookie
 * structure: 39 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141193a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141190d00_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141193a80 sub_141193a80 (1988 bytes)
// likely: the result (heuristic)
uint64_t sub_141193a80(void *a1, int64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v26, v27, v28, v29, v31, v32, v34, v35, v36, v41, v42, v43, v44, v45, v46, v47, v49, v53, v54,
        v55, v56, v58, v59, v61, v62, v63, v68, v69, v70, v71, v72, v73;
    int64_t v5, v6, v25, v33, v48, v52, v60;
    uint128_t v10, v37, v38, v39, v64, v65, v66;
    uint16_t v24, v51;
    uint32_t v30, v40, v57, v67;
    uint8_t v50;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[18];
    uint8_t local_216[14];
    uint8_t local_208[416];

    v1 = a5;
    v2 = a6;
    local_2b8 = a4;
    local_2b0 = a3;
    local_2a8 = a2;
    if (a2 < 2) {
        if (a2 == 1) {
            memset(a3, *(uint8_t *)a1, a4) /* likely */;
            return 1;
        }
    } else {
        if ((int64_t)a4 < 1) {
            return 0xffffffffffffffff;
        }
        v3 = a2 + (uint64_t)a1;
        if (*(uint8_t *)a1 == 0) {
            v4 = (uint64_t)a1 + 1;
        } else {
            v5 = v2 - v1;
            local_2c8 = v1;
            local_2c0 = 0;
            v6 = sub_141130dc0(&local_2c8, a1, v3, &local_2c0, v5, 1, v1, v2) /* likely */;
            if (v6 < 1) {
                return 0xffffffffffffffff;
            }
            v7 = local_2c0;
            v8 = a2 - v6;
            if ((int64_t)(v8 + v7) > v5) {
                return 0xffffffffffffffff;
            }
            memcpy(local_2c8 + v7, a1 + v6, v8) /* likely */;
            v4 = local_2c8;
            a4 = local_2b8;
            v3 = local_2c0 + v8 + v4;
        }
        v9 = a4 + a3;
        if ((int64_t)(v3 - v4) < 113) {
            v10 = 0;
        } else {
            v11 = a3;
            v10 = 0;
            for (;;) {
                if (v11 >= (a4 > 294 ? a4 - 295 : 0) + a3) {
                    a3 = v11;
                    break;
                }
                v12 = v3 - 1;
                v13 = *(uint8_t *)v12;
                if ((uint32_t)(v13 - 1) >= 47) {
                    v14 = (uint32_t)(0xffffffffffffffff - v13) & 0xf;
                    *(uint128_u *)v11 = *(uint128_u *)v4;
                    v15 = v11 + v14;
                    v4 = v4 + v14;
                    *(uint128_u *)v15 = v10;
                    v11 = v15 + (v13 >> 4);
                    v16 = v3 - 2;
                    v13 = *(uint8_t *)v16;
                    if ((uint32_t)(v13 - 1) < 47) {
                        v3 = v12;
                    } else {
                        v17 = v3 - 3;
                        v18 = (uint32_t)(0xffffffffffffffff - v13) & 0xf;
                        *(uint128_u *)v11 = *(uint128_u *)v4;
                        v19 = v11 + v18;
                        v4 = v4 + v18;
                        *(uint128_u *)v19 = v10;
                        v11 = v19 + (v13 >> 4);
                        v13 = *(uint8_t *)v17;
                        if ((uint32_t)(v13 - 1) < 47) {
                            v3 = v16;
                        } else {
                            v3 = v3 - 4;
                            v20 = (uint32_t)(0xffffffffffffffff - v13) & 0xf;
                            *(uint128_u *)v11 = *(uint128_u *)v4;
                            v21 = v11 + v20;
                            v4 = v4 + v20;
                            *(uint128_u *)v21 = v10;
                            v11 = v21 + (v13 >> 4);
                            v13 = *(uint8_t *)v3;
                            if ((uint32_t)(v13 - 1) >= 47) {
                                v22 = (uint32_t)(0xffffffffffffffff - v13) & 0xf;
                                *(uint128_u *)v11 = *(uint128_u *)v4;
                                v23 = v11 + v22;
                                *(uint128_u *)v23 = v10;
                                v4 = v4 + v22;
                                v11 = v23 + (v13 >> 4);
                                goto continue_b34;
                            }
                            v3 = v17;
                        }
                    }
                }
                if ((uint8_t)v13 < 16) {
                    if ((uint8_t)v13 != 1) {
                        v3 = v3 - 2;
                        v24 = *(uint16_u *)v3;
                        if ((uint8_t)v13 < 9) {
                            v25 = ((uint32_t)v24 - 511) << 6;
                            if ((int64_t)(v3 - v4) < v25 || (int64_t)(v9 - v11) < v25) {
                                return 0xffffffffffffffff;
                            }
                            v26 = (uint32_t)-v11 & 0xf;
                            *(uint128_u *)v11 = *(uint128_u *)v4;
                            v27 = v26 + v4;
                            v28 = v26 + v11;
                            *(uint128_u *)v28 = *(uint128_u *)v27;
                            *(uint128_u *)(v28 + 16) = *(uint128_u *)(v27 + 16);
                            *(uint128_u *)(v28 + 32) = *(uint128_u *)(v27 + 32);
                            if (v24 != 512) {
                                v29 = v26 + 64 + v4;
                                v30 = (uint32_t)v24 - 512;
                                do {
                                    v31 = v29 + 64;
                                    v32 = v11 - v4 + v31;
                                    *(uint128_u *)(v32 - 80) = *(uint128_u *)(v29 - 16);
                                    *(uint128_u *)(v32 - 64) = *(uint128_u *)v29;
                                    *(uint128_u *)(v32 - 48) = *(uint128_u *)(v29 + 16);
                                    *(uint128_u *)(v32 - 32) = *(uint128_u *)(v29 + 32);
                                    v29 = v31;
                                    v30 = v30 - 1;
                                } while (v30 != 0);
                            }
                            v11 = v11 + v25;
                            v4 = v4 + v25;
                            *(uint128_u *)(v11 - 16) = *(uint128_u *)(v4 - 16);
                        } else {
                            v33 = ((uint32_t)v24 - 2303) << 7;
                            if ((int64_t)(v9 - v11) < v33) {
                                return 0xffffffffffffffff;
                            }
                            *(uint128_u *)v11 = v10;
                            v34 = v11 + v33;
                            v35 = v34 - 64;
                            *(uint128_u *)v35 = v10;
                            *(uint128_u *)(v34 - 48) = v10;
                            *(uint128_u *)(v34 - 32) = v10;
                            *(uint128_u *)(v34 - 16) = v10;
                            v36 = ((v11 + 15) & 0xfffffffffffffff0) + 32;
                            for (;;) {
                                *(uint128_u *)(v36 - 32) = v10;
                                *(uint128_u *)(v36 - 16) = v10;
                                *(uint128_u *)v36 = v10;
                                *(uint128_u *)(v36 + 16) = v10;
                                if (v36 + 32 < v35) {
                                    v36 = v36 + 64;
                                } else {
                                    break;
                                }
                            }
                            v11 = v34;
                        }
                    } else {
                        v37 = (uint32_t)*(int8_t *)v4;
                        v38 = v_shuffle8x16(v37, v37, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                        v39 = v_shuffle16x8(v38, v38, 0, 8, 1, 9, 2, 10, 3, 11);
                        v3 = v3 - 1;
                        v4 = v4 + 1;
                        v10 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    }
                } else {
                    v3 = v3 - 2;
                    v40 = (uint32_t)*(uint16_u *)v3 - 4096;
                    v41 = v40 & 0x3f;
                    *(uint128_u *)v11 = *(uint128_u *)v4;
                    v42 = (uint64_t)v40 >> 6;
                    *(uint128_u *)(v11 + 16) = *(uint128_u *)(v4 + 16);
                    *(uint128_u *)(v11 + 32) = *(uint128_u *)(v4 + 32);
                    *(uint128_u *)(v11 + 48) = *(uint128_u *)(v4 + 48);
                    v43 = v11 + v41;
                    *(uint128_u *)v43 = v10;
                    *(uint128_u *)(v43 + 16) = v10;
                    *(uint128_u *)(v43 + 32) = v10;
                    if (v42 >= 49) {
                        v44 = (v43 + 15) & 0xfffffffffffffff0;
                        *(uint128_u *)(v44 + 32) = v10;
                        *(uint128_u *)(v44 + 48) = v10;
                        *(uint128_u *)(v44 + 64) = v10;
                        *(uint128_u *)(v44 + 80) = v10;
                        *(uint128_u *)(v44 + 96) = v10;
                        *(uint128_u *)(v44 + 112) = v10;
                    }
                    v4 = v4 + v41;
                    v11 = v43 + v42;
                }
            continue_b34:
                if ((int64_t)(v3 - v4) <= 112) {
                    a3 = v11;
                    break;
                }
            }
        }
        *(uint128_u *)local_228 = 0;
        local_298 = 0;
        local_288 = 0;
        local_278 = 0;
        v45 = (a4 > 205 ? a4 - 206 : 0) + local_2b0;
        local_268 = 0;
        local_258 = 0;
        local_248 = 0;
        local_238 = 0;
        *(uint128_u *)&local_228[2] = 0;
        v46 = 0;
        v47 = 0;
        for (;;) {
            v48 = v3 - v4;
            if (v48 > 64) {
                v49 = v3;
            } else {
                if (v46 != 0) break;
                memcpy(&local_298, v4, v48) /* likely */;
                memcpy(local_216 - v48, v4, v48) /* likely */;
                v49 = (uint64_t)local_216;
                v4 = (uint64_t)&local_298;
                v46 = 130 - v48;
            }
            if (a3 >= v45) {
                if (a3 == v9) {
                    if (v49 - v4 != v46) break;
                    if (v47 != 0) {
                        memcpy(local_2b8 - v47 + local_2b0, local_208, v47) /* likely */;
                    }
                    return local_2a8;
                }
                if (v47 != 0) break;
                v47 = v9 - a3;
                v9 = (uint64_t)local_208 + v47;
                a3 = (uint64_t)local_208;
                v45 = v9;
            }
            v3 = v49 - 1;
            v50 = *(uint8_t *)v3;
            if ((uint32_t)((uint64_t)v50 - 1) < 47) {
                if (v50 < 16) {
                    if (v50 != 1) {
                        v3 = v49 - 2;
                        v51 = *(uint16_u *)v3;
                        if (v50 < 9) {
                            v52 = ((uint32_t)v51 - 511) << 6;
                            if ((int64_t)(v3 - v4) < v52 || (int64_t)(v9 - a3) < v52) break;
                            v53 = (uint32_t)-a3 & 0xf;
                            *(uint128_u *)a3 = *(uint128_u *)v4;
                            v54 = v53 + v4;
                            v55 = v53 + a3;
                            *(uint128_u *)v55 = *(uint128_u *)v54;
                            *(uint128_u *)(v55 + 16) = *(uint128_u *)(v54 + 16);
                            *(uint128_u *)(v55 + 32) = *(uint128_u *)(v54 + 32);
                            if (v51 != 512) {
                                v56 = v53 + 64 + v4;
                                v57 = (uint32_t)v51 - 512;
                                do {
                                    v58 = v56 + 64;
                                    v59 = v58 + (a3 - v4);
                                    *(uint128_u *)(v59 - 80) = *(uint128_u *)(v56 - 16);
                                    *(uint128_u *)(v59 - 64) = *(uint128_u *)v56;
                                    *(uint128_u *)(v59 - 48) = *(uint128_u *)(v56 + 16);
                                    *(uint128_u *)(v59 - 32) = *(uint128_u *)(v56 + 32);
                                    v56 = v58;
                                    v57 = v57 - 1;
                                } while (v57 != 0);
                            }
                            a3 = a3 + v52;
                            v4 = v4 + v52;
                            *(uint128_u *)(a3 - 16) = *(uint128_u *)(v4 - 16);
                        } else {
                            v60 = ((uint32_t)v51 - 2303) << 7;
                            if ((int64_t)(v9 - a3) < v60) break;
                            *(uint128_u *)a3 = v10;
                            v61 = a3 + v60;
                            v62 = v61 - 64;
                            *(uint128_u *)v62 = v10;
                            *(uint128_u *)(v61 - 48) = v10;
                            *(uint128_u *)(v61 - 32) = v10;
                            *(uint128_u *)(v61 - 16) = v10;
                            v63 = ((a3 + 15) & 0xfffffffffffffff0) + 32;
                            for (;;) {
                                *(uint128_u *)(v63 - 32) = v10;
                                *(uint128_u *)(v63 - 16) = v10;
                                *(uint128_u *)v63 = v10;
                                *(uint128_u *)(v63 + 16) = v10;
                                if (v63 + 32 < v62) {
                                    v63 = v63 + 64;
                                } else {
                                    break;
                                }
                            }
                            a3 = v61;
                        }
                    } else {
                        v64 = (uint32_t)*(int8_t *)v4;
                        v65 = v_shuffle8x16(v64, v64, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
                        v66 = v_shuffle16x8(v65, v65, 0, 8, 1, 9, 2, 10, 3, 11);
                        v4 = v4 + 1;
                        v10 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                    }
                } else {
                    v3 = v49 - 2;
                    v67 = (uint32_t)*(uint16_u *)v3 - 4096;
                    v68 = v67 & 0x3f;
                    *(uint128_u *)a3 = *(uint128_u *)v4;
                    v69 = (uint64_t)v67 >> 6;
                    *(uint128_u *)(a3 + 16) = *(uint128_u *)(v4 + 16);
                    *(uint128_u *)(a3 + 32) = *(uint128_u *)(v4 + 32);
                    *(uint128_u *)(a3 + 48) = *(uint128_u *)(v4 + 48);
                    v70 = a3 + v68;
                    *(uint128_u *)v70 = v10;
                    *(uint128_u *)(v70 + 16) = v10;
                    *(uint128_u *)(v70 + 32) = v10;
                    if (v69 >= 49) {
                        v71 = (v70 + 15) & 0xfffffffffffffff0;
                        *(uint128_u *)(v71 + 32) = v10;
                        *(uint128_u *)(v71 + 48) = v10;
                        *(uint128_u *)(v71 + 64) = v10;
                        *(uint128_u *)(v71 + 80) = v10;
                        *(uint128_u *)(v71 + 96) = v10;
                        *(uint128_u *)(v71 + 112) = v10;
                    }
                    v4 = v4 + v68;
                    a3 = v70 + v69;
                }
            } else {
                v72 = (uint32_t)(0xffffffffffffffff - (uint64_t)v50) & 0xf;
                *(uint128_u *)a3 = *(uint128_u *)v4;
                v73 = a3 + v72;
                *(uint128_u *)v73 = v10;
                v4 = v4 + v72;
                a3 = v73 + ((uint64_t)v50 >> 4);
            }
        }
    }
    return 0xffffffffffffffff;
}
