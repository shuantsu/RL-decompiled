/* RSA_padding_check_PKCS1_OAEP_mgf1 @ 0x1412c1a80
 * name: RSA_padding_check_PKCS1_OAEP_mgf1 (string, likely)
 * source (likely, from 8 reporter calls): crypto\rsa\rsa_oaep.c:200-320
 * name from strings (likely, unique): "RSA_padding_check_PKCS1_OAEP_mgf1" in crypto\rsa\rsa_oaep.c:200-314
 * 1930 bytes, 58 blocks, 512 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c1a95 __chkstk
 *   0x1412c1aff sub_141258660
 *   0x1412c1b18 sub_1411f3b90
 *   0x1412c1b75 sub_1411e16d0
 *   0x1412c1b82 sub_1411f1920
 *   0x1412c1b9a sub_1411f1a40
 *   0x1412c1bab sub_1411f1b40
 *   0x1412c1bc7 sub_1411e16d0
 *   0x1412c1bd4 sub_1411f1920
 *   0x1412c1bec sub_1411f1a40
 *   0x1412c1bfe sub_1411f1b40
 *   0x1412c1c89 sub_1412c1830
 *   0x1412c1db7 sub_1412c1830
 *   0x1412c1ed7 sub_1411f7790
 *   0x1412c1ef5 sub_14000b770
 *   0x1412c211b sub_1411f1920
 *   0x1412c2133 sub_1411f1a40
 *   0x1412c2142 sub_1411f1b40
 *   0x1412c214c sub_1411e9300
 *   0x1412c215e sub_14000b700
 *   0x1412c2178 sub_1411e1820
 *   0x1412c2192 sub_1411e1820
 *   0x1412c21b0 sub_1411f1920
 *   0x1412c21c8 sub_1411f1a40
 *   0x1412c21d7 sub_1411f1b40
 *   0x1412c21ea __security_check_cookie
 * structure: 33 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc3cb0 "crypto\\rsa\\rsa_oaep.c"
 *   0x141fc3cc8 "RSA_padding_check_PKCS1_OAEP_mgf1"
 * interface:
 *   signature: i32@rax RSA_padding_check_PKCS1_OAEP_mgf1(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c1a80 RSA_padding_check_PKCS1_OAEP_mgf1 (1930 bytes)
// likely: the result; the types of 1 variable (heuristic)
int32_t RSA_padding_check_PKCS1_OAEP_mgf1(uint64_t a1, uint32_t a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1411f3b90_0 *v1, *v2;
    uint64_t v3, v4, v8, v13, v17, v18, v19, v21, v27, v31, v32, v33, v34, v35, v37, v40, v44, v51, v52,
        v78, v84;
    int64_t v5, v16, v22, v30, v36, v48, v49, v53, v56, v75;
    int32_t v6, v7, v11, v26, v28, v39, v41, v68, v71, v72, v80;
    struct s_14000b770_0 *v9, *v43;
    void *v10, *v12, *v45, *v46, *v47, *v50, *v77, *v82, *v83;
    uint32_t v14, v15, v20, v23, v24, v25, v29, v38, v42, v54, v55, v57, v58, v60, v61, v62, v63, v64,
        v65, v66, v67, v69, v70, v73, v74, v76, v81, v87;
    uint8_t v59, v79, v85, v86, v88;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    __chkstk();
    v1 = (struct s_1411f3b90_0 *)a9;
    local_110 = a5;
    *(uint64_u *)local_f0 = a6;
    v2 = (struct s_1411f3b90_0 *)a8;
    v3 = a4;
    local_114 = a2;
    local_d8 = a1;
    *(ptr_u *)local_108 = v2;
    local_118 = 0;
    if (v2 == NULL) {
        v2 = (struct s_1411f3b90_0 *)sub_141258660();
        *(ptr_u *)local_108 = v2;
    }
    *(uint64_u *)local_100 = v1 == NULL ? (uint64_t)v2 : (uint64_t)v1;
    v4 = sub_1411f3b90(v2);
    v5 = (int32_t)v4;
    if ((int32_t)local_114 < 1 || a4 < 1) {
        return 0xffffffff;
    }
    v6 = local_110;
    if (v6 >= a4) {
        if (v6 >= (int32_t)((v5 << 1) + 2)) {
            v7 = v6 - (uint32_t)v4;
            local_f8 = v7 - 1;
            v8 = (int64_t)v7 - 1;
            local_e8 = v8;
            v9 = (struct s_14000b770_0 *)sub_1411e16d0(v8);
            if (v9 != NULL) {
                v10 = (void *)sub_1411e16d0((int64_t)(int32_t)local_110);
                if (v10 != NULL) {
                    v11 = local_110;
                    v10 = v10 + v11;
                    if (v11 >= 1) {
                        v12 = a3 + v3;
                        v13 = (uint32_t)v11;
                        do {
                            v10 = v10 - 1;
                            v14 = (((uint32_t)(v3 - 1) >> 31) & (~(uint32_t)v3 >> 31)) - 1;
                            v15 = v14 & 1;
                            v12 = v12 - v15;
                            *(uint8_t *)v10 = (uint8_t)v14 & *(uint8_t *)v12;
                            v3 = (uint32_t)v3 - v15;
                            v13 = v13 - 1;
                        } while (v13 != 0);
                    }
                    v16 = v5 + 1;
                    v17 = *(uint64_u *)local_100;
                    v18 = local_f8;
                    v19 = (uint64_t)v10 + 1;
                    v20 = (uint32_t)*(uint8_t *)v10 - 1;
                    local_e0 = v5;
                    v21 = v16 + (uint64_t)v10;
                    v22 = (uint32_t)v4;
                    v23 = -(v20 >> 31);
                    if ((uint32_t)sub_1412c1830(local_c8, (uint32_t)v4, v21, v18, v17) != 0) {
                        v24 = v23;
                        v25 = 0xffffffff;
                    } else {
                        if ((int32_t)v4 < 1) {
                            v26 = 0;
                        } else if ((uint32_t)v4 < 64) {
                            v26 = 0;
                        } else {
                            v27 = (int32_t)((uint32_t)v4 - 1);
                            if ((uint64_t)local_c8 > v27 + v19 || (uint64_t)local_c8 + v27 < v19) {
                                v28 = (uint32_t)v4 & 0x8000003f;
                                if (v28 > -1) {
                                    v29 = v28;
                                } else {
                                    v29 = ((uint32_t)(v28 - 1) | 0xffffffc0) + 1;
                                }
                                v26 = 0;
                                v30 = 0;
                                do {
                                    v26 = v26 + 64;
                                    v31 = (uint64_t)local_c8 + v30;
                                    v30 = v30 + 64;
                                    v32 = v19 - (uint64_t)local_c8 + v31;
                                    *(uint128_u *)v31 = *(uint128_u *)v32 ^ *(uint128_u *)v31;
                                    v33 = v31 + 16;
                                    *(uint128_u *)v33 = *(uint128_u *)(v32 + 16) ^ *(uint128_u *)v33;
                                    v34 = v31 + 32;
                                    *(uint128_u *)v34 = *(uint128_u *)(v32 + 32) ^ *(uint128_u *)v34;
                                    v35 = v31 + 48;
                                    *(uint128_u *)v35 = *(uint128_u *)(v32 + 48) ^ *(uint128_u *)v35;
                                } while (v30 < (int32_t)((uint32_t)v4 - v29));
                            } else {
                                v26 = 0;
                            }
                        }
                        if (v26 < (int32_t)v4) {
                            v36 = v26;
                            do {
                                v37 = (uint64_t)local_c8 + v36;
                                v36 = v36 + 1;
                                *(uint8_t *)v37 = *(uint8_t *)v37 ^ *(uint8_t *)(v19 - (uint64_t)local_c8 + v37);
                            } while (v36 < v5);
                        }
                        v38 = local_f8;
                        if ((uint32_t)sub_1412c1830(v9, v38, local_c8, v22, *(uint64_u *)local_100) != 0) {
                            v24 = v23;
                            v25 = 0xffffffff;
                        } else {
                            if ((int32_t)v38 < 1) {
                                v39 = 0;
                            } else if (v38 < 64) {
                                v39 = 0;
                            } else {
                                v40 = (int32_t)(v38 - 1);
                                if ((uint64_t)v9 > v40 + v21 || v40 + (uint64_t)v9 < v21) {
                                    v41 = v38 & 0x8000003f;
                                    if (v41 > -1) {
                                        v42 = v41;
                                    } else {
                                        v42 = ((uint32_t)(v41 - 1) | 0xffffffc0) + 1;
                                    }
                                    v43 = v9;
                                    v39 = 0;
                                    do {
                                        v39 = v39 + 64;
                                        v44 = v21 - (uint64_t)v9 + (uint64_t)v43;
                                        *(uint128_u *)v43 = *(uint128_u *)v44 ^ *(uint128_u *)v43;
                                        v45 = (void *)v43 + 16;
                                        *(uint128_u *)v45 = *(uint128_u *)(v44 + 16) ^ *(uint128_u *)v45;
                                        v46 = (void *)v43 + 32;
                                        *(uint128_u *)v46 = *(uint128_u *)(v44 + 32) ^ *(uint128_u *)v46;
                                        v47 = (void *)v43 + 48;
                                        *(uint128_u *)v47 = *(uint128_u *)(v44 + 48) ^ *(uint128_u *)v47;
                                        v43 = (void *)v43 + 64;
                                    } while ((int64_t)((uint64_t)v43 - (uint64_t)v9) < (int32_t)(v38 - v42));
                                } else {
                                    v39 = 0;
                                }
                            }
                            v48 = local_e8;
                            v49 = v39;
                            if (v49 < v48) {
                                v50 = (void *)v9 + v49;
                                v51 = v48 - v49;
                                do {
                                    *(uint8_t *)v50 = *(uint8_t *)v50 ^ *(uint8_t *)(v50 + (v21 - (uint64_t)v9));
                                    v50 = v50 + 1;
                                    v51 = v51 - 1;
                                } while (v51 != 0);
                            }
                            if ((uint32_t)sub_1411f7790(*(uint64_u *)local_f0, (int64_t)(int32_t)a7, local_88, 0, *(uint64_u *)local_108, 0) == 0) {
                                v24 = v23;
                                v25 = 0xffffffff;
                            } else {
                                v52 = sub_14000b770(v9, local_88, v5);
                                v53 = local_e8;
                                v54 = v23 & -(((uint32_t)(v52 - 1) >> 31) & (~(uint32_t)v52 >> 31));
                                if (v5 >= v53) {
                                    v55 = 0;
                                } else {
                                    v56 = v5;
                                    v57 = 0;
                                    v58 = 0;
                                    do {
                                        v59 = *(uint8_t *)((void *)v9 + v56);
                                        v56 = v56 + 1;
                                        v60 = -((((uint32_t)v59 ^ 1) - 1) >> 31);
                                        v61 = ~v57 & v60;
                                        v62 = v57 | v60;
                                        local_118 = v61;
                                        *(uint32_u *)local_f0 = ~v61;
                                        v63 = (v58 & *(uint32_u *)local_f0) | (local_118 & (uint32_t)v22);
                                        v54 = v54 & (-((uint32_t)((uint64_t)v59 - 1) >> 31) | v62);
                                        v57 = v62;
                                        v22 = (uint32_t)v22 + 1;
                                        v58 = v63;
                                    } while (v56 < v53);
                                    local_118 = v63;
                                    v55 = v62;
                                }
                                v64 = local_114;
                                v65 = v38 - local_118 - 1;
                                *(uint32_u *)local_108 = v65;
                                v66 = v38 - (uint32_t)v4;
                                v67 = v54 & (((((((v64 - v65) ^ v65) | (v64 ^ v65)) ^ v64) >> 31) - 1) & v55);
                                v68 = v66 - 1;
                                v69 = ((((v68 - v64) ^ v64) | (v64 ^ v68)) ^ v68) >> 31;
                                *(uint32_u *)local_f0 = -v69;
                                local_114 = v69 - 1;
                                v70 = (local_114 & v64) | (*(uint32_u *)local_f0 & v68);
                                *(uint32_u *)local_100 = v70;
                                if (v68 < 2) {
                                    v71 = v70;
                                    v25 = v65;
                                } else {
                                    v72 = 1;
                                    v73 = v38;
                                    do {
                                        v74 = (v66 - v65 - 1) & v72;
                                        v75 = (int32_t)(v73 - v72);
                                        if (v16 >= v75) goto continue_b48;
                                        v76 = (uint8_t)((((v74 - 1) >> 31) & (~v74 >> 31)) - 1);
                                        v77 = (void *)v9 + v16;
                                        v78 = v75 - v16;
                                        do {
                                            v79 = *(uint8_t *)(v77 + v72);
                                            *(uint32_u *)local_f0 = v76;
                                            local_114 = ~v76;
                                            *(uint8_t *)v77 = ((uint8_t)local_114 & *(uint8_t *)v77) | ((uint8_t)*(uint32_u *)local_f0 & v79);
                                            v77 = v77 + 1;
                                            v78 = v78 - 1;
                                        } while (v78 != 0);
                                        v73 = local_f8;
                                    continue_b48:
                                        v80 = v72 << 1;
                                        v72 = v80;
                                    } while (v72 < v68);
                                    v71 = *(uint32_u *)local_100;
                                    v25 = *(uint32_u *)local_108;
                                    v5 = local_e0;
                                }
                                if (v71 >= 1) {
                                    v81 = 0;
                                    v82 = (void *)local_d8;
                                    v83 = (void *)v9 + 1 + v5;
                                    v84 = v71;
                                    do {
                                        v85 = v81 >> 31;
                                        v86 = v25 >> 31;
                                        v87 = (uint8_t)-((((uint8_t)((v81 - v25) >> 31) ^ v86) | (v85 ^ v86)) ^ v85) & (uint32_t)(uint8_t)v67;
                                        v88 = *(uint8_t *)v83;
                                        *(uint32_u *)local_100 = v87;
                                        *(uint32_u *)local_108 = ~v87;
                                        *(uint8_t *)v82 = ((uint8_t)*(uint32_u *)local_108 & *(uint8_t *)v82) | ((uint8_t)*(uint32_u *)local_100 & v88);
                                        v81 = v81 + 1;
                                        v82 = v82 + 1;
                                        v83 = v83 + 1;
                                        v84 = v84 - 1;
                                    } while (v84 != 0);
                                }
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\rsa\\rsa_oaep.c", 314, "RSA_padding_check_PKCS1_OAEP_mgf1");
                                sub_1411f1b40(4, 121, 0) /* likely */;
                                sub_1411e9300(v67 & 1);
                                v24 = v67;
                            }
                        }
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\rsa\\rsa_oaep.c", 213, "RSA_padding_check_PKCS1_OAEP_mgf1");
                    sub_1411f1b40((uint32_t)((uint64_t)v10 + 4), 0xc0100, 0) /* likely */;
                    v24 = 0;
                    v25 = 0xffffffff;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_oaep.c", 207, "RSA_padding_check_PKCS1_OAEP_mgf1");
                sub_1411f1b40((uint32_t)((uint64_t)v9 + 4), 0xc0100, 0) /* likely */;
                v10 = NULL;
                v24 = 0;
                v25 = 0xffffffff;
            }
            sub_14000b700(local_c8, 64);
            sub_1411e1820(v9, local_e8, "crypto\\rsa\\rsa_oaep.c", 319) /* likely */;
            sub_1411e1820(v10, (int64_t)(int32_t)local_110, "crypto\\rsa\\rsa_oaep.c", 320) /* likely */;
            *(uint32_u *)local_100 = v24;
            *(uint32_u *)local_108 = ~v24;
            return *(uint32_u *)local_108 | (*(uint32_u *)local_100 & v25);
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_oaep.c", 200, "RSA_padding_check_PKCS1_OAEP_mgf1");
    sub_1411f1b40(4, 121, 0) /* likely */;
    return 0xffffffff;
}
