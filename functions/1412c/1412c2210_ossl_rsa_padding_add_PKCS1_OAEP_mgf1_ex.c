/* ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex @ 0x1412c2210
 * name: ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex (string, likely)
 * source (likely, from 6 reporter calls): crypto\rsa\rsa_oaep.c:81-137
 * name from strings (likely, unique): "ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex" in crypto\rsa\rsa_oaep.c:81-92
 * 1292 bytes, 42 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c2221 __chkstk
 *   0x1412c228c sub_141258660
 *   0x1412c22a5 sub_1411f3b90
 *   0x1412c22b1 sub_1411f1920
 *   0x1412c22c9 sub_1411f1a40
 *   0x1412c22da sub_1411f1b40
 *   0x1412c22fe sub_1411f1920
 *   0x1412c2316 sub_1411f1a40
 *   0x1412c2325 sub_1411f1b40
 *   0x1412c2339 sub_1411f1920
 *   0x1412c2351 sub_1411f1a40
 *   0x1412c2360 sub_1411f1b40
 *   0x1412c23a1 sub_1411f7790
 *   0x1412c23c3 memset (import)
 *   0x1412c23fa memcpy (import)
 *   0x1412c240d sub_141203d00
 *   0x1412c2431 sub_1411e16d0
 *   0x1412c243e sub_1411f1920
 *   0x1412c2455 sub_1411f1a40
 *   0x1412c2466 sub_1411f1b40
 *   0x1412c2485 sub_1412c1830
 *   0x1412c25a4 sub_1412c1830
 *   0x1412c26d2 sub_14000b700
 *   0x1412c26ea sub_1411e1820
 *   0x1412c2704 __security_check_cookie
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc3c88 "ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex"
 *   0x141fc3cb0 "crypto\\rsa\\rsa_oaep.c"
 * interface:
 *   signature: i32@rax ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c2210 ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex (1292 bytes)
// likely: the result (heuristic)
int32_t ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    int32_t v1, v2, v14, v17, v19, v24, v26, v38, v40;
    struct s_1411f3b90_0 *v3, *v4;
    uint64_t v5, v9, v10, v11, v12, v15, v18, v21, v23, v25, v28, v32, v35, v37, v39;
    int64_t v6;
    uint32_t v7, v8, v16, v22, v27, v41, v48;
    void *v13, *v20, *v29, *v30, *v31, *v33, *v34, *v36, *v42, *v43, *v44, *v45, *v46, *v47;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    __chkstk();
    v1 = a3 - 1;
    v2 = a5;
    v3 = (struct s_1411f3b90_0 *)a9;
    local_b0 = a6;
    v4 = (struct s_1411f3b90_0 *)a8;
    local_a8 = a4;
    local_c8 = a1;
    local_d8 = v2;
    local_c0 = (uint64_t)v4;
    local_d4 = v1;
    if (v4 == NULL) {
        v4 = (struct s_1411f3b90_0 *)sub_141258660();
        local_c0 = (uint64_t)v4;
    }
    local_b8 = v3 == NULL ? (uint64_t)v4 : (uint64_t)v3;
    v5 = sub_1411f3b90(v4);
    v6 = (int32_t)v5;
    if ((int32_t)v5 > 0) {
        v7 = (uint32_t)v5 << 1;
        v8 = v1 - v7;
        if (v2 <= (int32_t)(v8 - 1)) {
            if (v1 >= (int32_t)(v7 + 1)) {
                v9 = local_c0;
                v10 = (uint64_t)a2 + 1;
                v11 = (int32_t)a7;
                v12 = local_b0;
                v13 = (void *)(v10 + v6);
                local_d0 = (uint64_t)v13;
                *(uint8_t *)a2 = 0;
                if ((uint32_t)sub_1411f7790(v12, v11, v13, 0, v9, 0) == 0) {
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                } else {
                    memset(v13 + v6, 0, (int64_t)(int32_t)(v8 - local_d8 - 1)) /* likely */;
                    v17 = local_d8;
                    v18 = v6 + (uint64_t)a2;
                    v19 = local_d4;
                    v20 = (void *)(v18 + 1);
                    v21 = v19 - (int64_t)v17 - v6;
                    *(uint8_t *)((int32_t)(v19 - v17 - (uint32_t)v5) + v18) = 1;
                    memcpy(v20 + v21, local_a8, (uint32_t)v17, v21) /* likely */;
                    if ((int32_t)sub_141203d00(local_c8, v10, v6, 0) /* likely */ < 1) {
                        v14 = 0;
                        v15 = 0;
                        v16 = 0;
                    } else {
                        v22 = v19 - (uint32_t)v5;
                        v15 = sub_1411e16d0((int64_t)(int32_t)v22);
                        if (v15 != 0) {
                            if ((int32_t)sub_1412c1830(v15, v22, v10, (uint32_t)v5, local_b8) < 0) {
                                v14 = v22;
                                v16 = 0;
                            } else {
                                v23 = local_d0;
                                if ((int32_t)v22 < 1) {
                                    v24 = 0;
                                } else if (v22 < 64) {
                                    v24 = 0;
                                } else {
                                    v25 = (int32_t)(v22 - 1);
                                    if (v23 > v25 + v15 || v25 + v23 < v15) {
                                        v26 = v22 & 0x8000003f;
                                        if (v26 > -1) {
                                            v27 = v26;
                                        } else {
                                            v27 = ((uint32_t)(v26 - 1) | 0xffffffc0) + 1;
                                        }
                                        local_c8 = (int32_t)(v22 - v27);
                                        v28 = v15 - v23;
                                        v29 = (void *)v23;
                                        v24 = 0;
                                        do {
                                            v24 = v24 + 64;
                                            v30 = v29 + 64;
                                            *(uint128_u *)v29 = *(uint128_u *)(v29 + v28) ^ *(uint128_u *)v29;
                                            v31 = v29 + 16;
                                            v32 = v28 + (uint64_t)v30;
                                            *(uint128_u *)v31 = *(uint128_u *)(v32 - 48) ^ *(uint128_u *)v31;
                                            v33 = v29 + 32;
                                            *(uint128_u *)v33 = *(uint128_u *)(v32 - 32) ^ *(uint128_u *)v33;
                                            v34 = v29 + 48;
                                            *(uint128_u *)v34 = *(uint128_u *)(v32 - 16) ^ *(uint128_u *)v34;
                                            v29 = v30;
                                        } while ((int64_t)((uint64_t)v29 + ~v18) < (int64_t)local_c8);
                                    } else {
                                        v24 = 0;
                                    }
                                }
                                v35 = v24;
                                if (v24 < (int32_t)v22) {
                                    v36 = v20 + v35;
                                    v37 = (int32_t)v22 - v35;
                                    do {
                                        *(uint8_t *)v36 = *(uint8_t *)v36 ^ *(uint8_t *)(v36 + (v15 - v23));
                                        v36 = v36 + 1;
                                        v37 = v37 - 1;
                                    } while (v37 != 0);
                                }
                                if ((int32_t)sub_1412c1830(local_98, (uint32_t)v5, v23, v22, local_b8) < 0) {
                                    v14 = v22;
                                    v16 = 0;
                                } else {
                                    if ((int32_t)v5 < 1) {
                                        v38 = 0;
                                    } else if ((uint32_t)v5 < 64) {
                                        v38 = 0;
                                    } else {
                                        v39 = (int32_t)((uint32_t)v5 - 1);
                                        if (v10 > (uint64_t)local_98 + v39 || v39 + v10 < (uint64_t)local_98) {
                                            v40 = (uint32_t)v5 & 0x8000003f;
                                            if (v40 > -1) {
                                                v41 = v40;
                                            } else {
                                                v41 = ((uint32_t)(v40 - 1) | 0xffffffc0) + 1;
                                            }
                                            v42 = (void *)v10;
                                            v38 = 0;
                                            do {
                                                v38 = v38 + 64;
                                                v43 = v42 + 64;
                                                *(uint128_u *)v42 = *(uint128_u *)(local_98 - v10 + (uint64_t)v42) ^ *(uint128_u *)v42;
                                                v44 = v42 + 16;
                                                *(uint128_u *)v44 = *(uint128_u *)(local_88 - v10 + (uint64_t)v43 - 64) ^ *(uint128_u *)v44;
                                                v45 = v42 + 32;
                                                *(uint128_u *)v45 = *(uint128_u *)(local_78 - v10 + (uint64_t)v43 - 64) ^ *(uint128_u *)v45;
                                                v46 = v42 + 48;
                                                *(uint128_u *)v46 = *(uint128_u *)(local_68 - v10 + (uint64_t)v43 - 64) ^ *(uint128_u *)v46;
                                                v42 = v43;
                                            } while ((int64_t)(~(uint64_t)a2 + (uint64_t)v42) < (int32_t)((uint32_t)v5 - v41));
                                        } else {
                                            v38 = 0;
                                        }
                                    }
                                    if (v38 < (int32_t)v5) {
                                        v47 = (void *)(v38 + v10);
                                        do {
                                            *(uint8_t *)v47 = *(uint8_t *)v47 ^ *(uint8_t *)(v47 + ((uint64_t)local_98 - v10));
                                            v47 = v47 + 1;
                                        } while ((int64_t)(~(uint64_t)a2 + (uint64_t)v47) < v6);
                                    }
                                    v14 = v22;
                                    v16 = 1;
                                }
                            }
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\rsa\\rsa_oaep.c", (uint32_t)(v15 + 116), "ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex");
                            sub_1411f1b40((uint32_t)(v15 + 4), 0xc0100, 0) /* likely */;
                            v14 = v22;
                            v16 = 0;
                        }
                    }
                }
                sub_14000b700(local_98, 64);
                sub_1411e1820(v15, (int64_t)v14, "crypto\\rsa\\rsa_oaep.c", 137) /* likely */;
                v48 = v16;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_oaep.c", 92, "ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex");
                sub_1411f1b40(4, 120, 0) /* likely */;
                v48 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_oaep.c", 87, "ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex");
            sub_1411f1b40(4, 110, 0) /* likely */;
            v48 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_oaep.c", 81, "ossl_rsa_padding_add_PKCS1_OAEP_mgf1_ex");
        sub_1411f1b40(4, 181, 0) /* likely */;
        v48 = 0;
    }
    return v48;
}
