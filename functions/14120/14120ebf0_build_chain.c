/* build_chain @ 0x14120ebf0
 * name: build_chain (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\x509_vfy.c:3318-3324
 * name from strings (likely, unique): "build_chain" in crypto\x509\x509_vfy.c:3318-3324
 * 2152 bytes, 133 blocks, 523 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120ec02 __chkstk
 *   0x14120ec1b sub_1411ec540
 *   0x14120ecb8 sub_1411ec470
 *   0x14120ecd7 sub_1411ec540
 *   0x14120ecef X509_add_certs
 *   0x14120ed06 X509_add_certs
 *   0x14120ed4c sub_1411ec540
 *   0x14120ed8a sub_1411ec790
 *   0x14120edbc (indirect)
 *   0x14120edd9 sub_14120e7f0
 *   0x14120ee27 sub_1411ec550
 *   0x14120ee2f sub_1411e7f20
 *   0x14120ee49 sub_1411ec540
 *   0x14120ee6a sub_1411e7f20
 *   0x14120ee77 sub_1411ec540
 *   0x14120eeaa sub_1411ec620
 *   0x14120eebe sub_14120e7f0
 *   0x14120eed2 sub_1411f1920
 *   0x14120eeea sub_1411f1a40
 *   0x14120eefb sub_1411f1b40
 *   0x14120ef0d sub_1411ec2e0
 *   0x14120ef30 sub_141200450
 *   0x14120ef3e sub_1411e7f20
 *   0x14120ef48 sub_1411e7f20
 *   0x14120ef68 sub_1411ec690
 *   0x14120ef81 sub_141211050
 *   0x14120f00f sub_1411ec540
 *   0x14120f02c sub_1411ec790
 *   0x14120f039 sub_14120e7f0
 *   0x14120f054 sub_141211b90
 *   0x14120f081 sub_1411ec050
 *   0x14120f098 X509_add_cert
 *   0x14120f0b7 sub_14120fa70
 *   0x14120f0e7 sub_1411e7f20
 *   0x14120f0f1 sub_1411e7f20
 *   0x14120f0fb sub_1411f1920
 *   0x14120f113 sub_1411f1a40
 *   0x14120f124 sub_1411f1b40
 *   0x14120f150 sub_1411ec2e0
 *   0x14120f169 sub_1411ec540
 *   0x14120f1b6 sub_1411ec790
 *   0x14120f1c2 sub_1411ec540
 *   0x14120f1d6 sub_1411ec790
 *   0x14120f1f6 sub_141230de0
 *   0x14120f219 sub_141211050
 *   0x14120f270 sub_1411e7f20
 *   0x14120f29d sub_1411ec540
 *   0x14120f2b7 sub_1411ec550
 *   0x14120f2bf sub_1411e7f20
 *   0x14120f2e6 sub_1411ec790
 *   0x14120f301 (indirect)
 *   0x14120f32e sub_1411ec790
 *   0x14120f349 (indirect)
 *   0x14120f35d sub_1411ec540
 *   0x14120f390 sub_1411ec790
 *   0x14120f3ab (indirect)
 *   0x14120f3c2 sub_1411ec790
 *   0x14120f3cc sub_14120e7f0
 *   0x14120f3ff sub_1411ec790
 *   0x14120f416 (indirect)
 * structure: 79 ifs, 0 switches, 4 loops, 16 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 *   0x141f83498 "build_chain"
 * interface:
 *   signature: i64@rax build_chain(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14120ebf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14120ebf0_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[76];
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_1411ec330_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[48];
    uint64_t f0xf0_64; /* struct s_14120ebf0_32 * */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120ebf0_0) == 252, "");

struct s_14120ebf0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_1411ec790_0 * */
            uint64_t f0x10_64; /* struct s_1411ec790_0 * */
            uint64_t f0x18_64; /* struct s_14120ebf0_34 * */
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120ebf0_32) == 52, "");

struct s_1411ec330_0; /* likely: accessed elsewhere (types.h) */

struct s_14120ebf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120ebf0_33) == 36, "");

struct s_1411ec050_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141200450_0; /* likely: accessed elsewhere (types.h) */

struct s_14120e7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141200450_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ffcb0_1; /* likely: accessed elsewhere (types.h) */

struct s_141230de0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120ebf0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[21];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120ebf0_34) == 32, "");

// 0x14120ebf0 build_chain (2152 bytes)
// likely: the result (heuristic)
uint64_t build_chain(struct s_14120ebf0_0 *a1)
{
    struct s_14120ebf0_32 *v1, *v50;
    uint64_t v2, v5, v22, v23, v26, v30, v31, v32, v33, v41, v43, v47, v69;
    uint32_t v3, v9, v10, v13, v14, v17, v19, v25, v28, v29, v36, v37, v40, v44, v45, v46, v49, v53, v55,
        v67, v68;
    struct s_1411ec050_0 *v4;
    bool v6, v7, v61;
    uint8_t v8;
    struct s_1411ec790_0 *v11;
    struct s_14120ebf0_33 *v12;
    struct s_1411ec330_0 *v15, *v18, *v27, *v48;
    int32_t v16, v20, v24, v35, v38, v39, v52, v56, v57, v58, v59, v60, v62, v64, v66, v70;
    struct s_141200450_0 *v21;
    struct s_14120e7f0_0 *v34;
    struct s_14120e7f0_0 *v42;
    struct s_141230de0_0 *v51;
    struct s_14120ebf0_34 *v54;
    int64_t v63, v65, v71;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_14120ebf0_32 *)a1->f0xf0_64;
    v2 = sub_1411ec540(a1->f0x98_64);
    v3 = a1->f0xb0_32;
    shadow_0 = 0;
    local_78 = v3;
    if ((uint32_t)v2 != 1) {
        v4 = NULL;
    } else {
        if (a1->f0x94_32 == (uint32_t)v2) {
            v5 = a1->f0x10_64;
            v6 = v5 != 0;
            v7 = v1 == NULL;
            if (!v7) {
                v8 = v1->f0x28_32;
                if ((v8 & 3) == 0) {
                    local_60 = 0;
                    local_58 = 0;
                    if ((v8 & 0xc) != 0) {
                        v9 = v6;
                        goto L_b11;
                    }
                }
            }
            if (v5 == 0) {
                local_60 = 0;
                v9 = (uint32_t)v6 | 2;
                local_58 = 1;
            } else {
                v10 = *(uint32_u *)(a1->f0x20_64 + 20);
                if ((v10 >> 15) & 1) {
                    local_60 = 0;
                    v9 = (uint32_t)v6 | 2;
                    local_58 = 1;
                } else {
                    local_60 = 0;
                    if ((v10 >> 20) & 1) {
                        v9 = v6;
                        local_58 = 1;
                    } else {
                        local_60 = 1;
                        v9 = v6;
                        local_58 = 1;
                    }
                }
            }
        L_b11:
            v4 = (struct s_1411ec050_0 *)sub_1411ec470();
            local_70 = (uint64_t)v4;
            if (v4 != NULL) {
                if (!v7) {
                    if ((int32_t)sub_1411ec540(v1->f0x8_64) >= 1) {
                        v11 = (struct s_1411ec790_0 *)v1->f0x10_64;
                        if (v11 != NULL) {
                            if ((uint32_t)X509_add_certs(v4, v11, 0) == 0) goto L_b77;
                        }
                    }
                }
                if ((uint32_t)X509_add_certs(v4, a1->f0x10_64, 0) != 0) {
                    v12 = (struct s_14120ebf0_33 *)a1->f0x20_64;
                    if ((int32_t)v12->f0x20_32 >= 1073741824) {
                        v12->f0x20_32 = 0x3fffffff;
                        v12 = (struct s_14120ebf0_33 *)a1->f0x20_64;
                    }
                    shadow_1 = v12->f0x20_32 + 1;
                    if (v9 == 0) {
                        v13 = 3;
                    } else {
                        v14 = 0;
                        v13 = 3;
                        for (;;) {
                            v15 = (struct s_1411ec330_0 *)a1->f0x98_64;
                            local_68 = 0;
                            v16 = (uint32_t)sub_1411ec540(v15);
                            v17 = v16 - 1;
                            shadow_3 = v17;
                            a1->f0xac_32 = v17;
                            if (((uint8_t)v9 & 2) != 0) {
                                v18 = (struct s_1411ec330_0 *)a1->f0x98_64;
                                v19 = v9 & 4;
                                shadow_2 = v19;
                                v20 = v19 != 0 ? v14 : (uint32_t)v16;
                                v21 = (struct s_141200450_0 *)sub_1411ec790(v18, (uint32_t)(v20 - 1));
                                if (v16 <= (int32_t)shadow_1) {
                                    v22 = a1->f0x98_64;
                                    a1->f0x98_64 = 0;
                                    v23 = ((fn_t)a1->f0x40_64)(&local_68, a1, v21) /* likely */;
                                    a1->f0x98_64 = v22;
                                    if ((int32_t)v23 < 0) {
                                        a1->f0xb0_32 = 70;
                                        v13 = 0xffffffff;
                                        v4 = (struct s_1411ec050_0 *)local_70;
                                        break;
                                    }
                                    if (((uint32_t)v23 == 0) | ((v23 >> 31) & 1)) {
                                        v14 = shadow_0;
                                    } else {
                                        v24 = (uint32_t)sub_14120e7f0(v21, 0);
                                        if (v24 < 0) {
                                            sub_1411e7f20(local_68);
                                            v4 = (struct s_1411ec050_0 *)local_70;
                                            goto L_b43;
                                        }
                                        if (shadow_2 == 0) {
                                            if (v24 != 0) {
                                                if ((uint32_t)sub_141200450(v21, local_68) == 0) {
                                                    sub_1411e7f20(v21);
                                                    v25 = shadow_3;
                                                    v26 = local_68;
                                                    v27 = (struct s_1411ec330_0 *)a1->f0x98_64;
                                                    a1->f0x94_32 = v25;
                                                    sub_1411ec690(v27, v25, v26);
                                                    v28 = v25;
                                                    v29 = v24;
                                                    goto L_b49;
                                                }
                                                sub_1411e7f20(local_68);
                                                v14 = shadow_0;
                                                goto L_b53;
                                            }
                                            v28 = v16;
                                        } else {
                                            if (v16 <= v20) {
                                                sub_1411e7f20(local_68);
                                                v4 = (struct s_1411ec050_0 *)local_70;
                                                goto L_b43;
                                            }
                                            if (v20 < 1) {
                                                sub_1411e7f20(local_68);
                                                v4 = (struct s_1411ec050_0 *)local_70;
                                                goto L_b43;
                                            }
                                            if (v24 != 0) {
                                                sub_1411e7f20(local_68);
                                                v4 = (struct s_1411ec050_0 *)local_70;
                                                goto L_b43;
                                            }
                                            v9 = v9 & 0xfffffffb;
                                            v30 = (uint32_t)(v16 - v20);
                                            for (;;) {
                                                sub_1411e7f20(sub_1411ec550(a1->f0x98_64));
                                                v31 = v30 - 1;
                                                if (v30 != 1) {
                                                    v30 = v31;
                                                } else {
                                                    break;
                                                }
                                            }
                                            a1->f0x94_32 = v20;
                                            if (v7) {
                                                v28 = v20;
                                            } else {
                                                if ((int32_t)sub_1411ec540(v1->f0x8_64) >= 1) {
                                                    if ((int32_t)v1->f0x2c_32 >= (int32_t)a1->f0x94_32) {
                                                        v32 = v1->f0x20_64;
                                                        v1->f0x2c_32 = 0xffffffff;
                                                        sub_1411e7f20(v32);
                                                        v1->f0x20_64 = v31;
                                                    }
                                                }
                                                if ((int32_t)sub_1411ec540(v1->f0x8_64) < 1) {
                                                    v28 = v20;
                                                } else if ((int32_t)v1->f0x30_32 < (int32_t)a1->f0x94_32) {
                                                    v28 = v20;
                                                } else {
                                                    v1->f0x30_32 = 0xffffffff;
                                                    v28 = v20;
                                                }
                                            }
                                        }
                                        v33 = sub_1411ec620(a1->f0x98_64, local_68);
                                        v34 = (struct s_14120e7f0_0 *)local_68;
                                        if ((uint32_t)v33 == 0) {
                                            sub_1411e7f20(v34);
                                            v4 = (struct s_1411ec050_0 *)local_70;
                                            goto L_b77;
                                        }
                                        v35 = (uint32_t)sub_14120e7f0(v34, 0);
                                        if (v35 <= -1) {
                                            v4 = (struct s_1411ec050_0 *)local_70;
                                            goto L_b43;
                                        }
                                        v29 = v35;
                                    L_b49:
                                        if ((int32_t)a1->f0x94_32 > (int32_t)v28) {
                                            v4 = (struct s_1411ec050_0 *)local_70;
                                            goto L_b43;
                                        }
                                        v9 = v9 & 0xfffffffe;
                                        v36 = (uint32_t)sub_141211050(a1, v28);
                                        if (v36 != 3) {
                                            v13 = v36;
                                            v4 = (struct s_1411ec050_0 *)local_70;
                                            break;
                                        }
                                        if (v29 == 0) {
                                            v13 = v36;
                                            v14 = shadow_0;
                                            goto L_b73;
                                        }
                                        v13 = v36;
                                        v14 = shadow_0;
                                    }
                                }
                            L_b53:
                                if (((uint8_t)v9 & 1) != 0) {
                                    v4 = (struct s_1411ec050_0 *)local_70;
                                } else {
                                    v37 = v9 & 4;
                                    if (v37 != 0) {
                                        v38 = v14 - 1;
                                        shadow_0 = v38;
                                        if (v38 > 0) {
                                            v14 = v38;
                                            goto L_b73;
                                        }
                                    }
                                    if (local_60 == 0) {
                                        v4 = (struct s_1411ec050_0 *)local_70;
                                        break;
                                    }
                                    if (v37 != 0) {
                                        v4 = (struct s_1411ec050_0 *)local_70;
                                        break;
                                    }
                                    v39 = a1->f0x94_32;
                                    v4 = (struct s_1411ec050_0 *)local_70;
                                    if (v39 < 2) break;
                                    v40 = v39 - 1;
                                    shadow_0 = v40;
                                    v9 = v9 | 4;
                                    v14 = v40;
                                }
                            }
                            if (((uint8_t)v9 & 1) != 0) {
                                v41 = sub_1411ec540(a1->f0x98_64);
                                if ((uint32_t)v41 != a1->f0x94_32) goto L_b43;
                                v42 = (struct s_14120e7f0_0 *)sub_1411ec790(a1->f0x98_64, (uint32_t)(v41 - 1));
                                if ((int32_t)sub_14120e7f0(v42, 0) > 0 || (int32_t)v41 > (int32_t)shadow_1) {
                                    v43 = 0;
                                } else {
                                    v43 = sub_141211b90(a1, v4, v42);
                                }
                                local_68 = v43;
                                if (v43 != 0) {
                                    sub_1411ec050(v4, v43);
                                    if ((uint32_t)X509_add_cert(a1->f0x98_64, local_68, 1) == 0) goto L_b43;
                                    v44 = a1->f0x94_32;
                                    a1->f0x94_32 = v44 + 1;
                                    v45 = (uint32_t)sub_14120fa70(a1, v44);
                                    if (v45 - 1 < 2) {
                                        v13 = v45;
                                        break;
                                    }
                                    v13 = v45;
                                    v14 = shadow_0;
                                } else {
                                    v46 = v9 & 0xfffffffe;
                                    v9 = local_58 == 0 ? v46 : v46 | 2;
                                    v14 = shadow_0;
                                }
                            }
                        L_b73:
                            v4 = (struct s_1411ec050_0 *)local_70;
                            if (v9 == 0) break;
                        }
                    }
                    sub_1411ec2e0(v4);
                    if ((int32_t)v13 <= -1) {
                        return v13;
                    }
                    v47 = sub_1411ec540(a1->f0x98_64);
                    if ((int32_t)v47 <= (int32_t)shadow_1 && v13 == 3) {
                        if (!v7) {
                            if ((v1->f0x28_8 & 4) != 0) {
                                v48 = (struct s_1411ec330_0 *)a1->f0x98_64;
                                v49 = a1->f0x94_32 - 1;
                                v50 = (struct s_14120ebf0_32 *)a1->f0xf0_64;
                                shadow_0 = v49;
                                v51 = (struct s_141230de0_0 *)sub_1411ec790(v48, v49);
                                v52 = (uint32_t)sub_1411ec540(v50->f0x8_64);
                                if (v52 >= 1) {
                                    v53 = 0;
                                    do {
                                        v54 = (struct s_14120ebf0_34 *)sub_1411ec790(v50->f0x8_64, v53);
                                        if (v54->f0x0_8 != 2) goto continue_b91;
                                        if (v54->f0x1_8 != 1 || v54->f0x2_8 != 0) goto continue_b91;
                                        if ((int32_t)sub_141230de0(v51, v54->f0x18_64) <= 0) goto continue_b91;
                                        sub_1411e7f20(v50->f0x20_64);
                                        v55 = shadow_0;
                                        v50->f0x20_64 = 0;
                                        a1->f0xf8_32 = 1;
                                        v50->f0x2c_32 = v55;
                                        v50->f0x18_64 = (uint64_t)v54;
                                        v56 = (uint32_t)sub_1411ec540(a1->f0x98_64);
                                        v57 = v56;
                                        while (v57 > (int32_t)a1->f0x94_32) {
                                            sub_1411e7f20(sub_1411ec550(a1->f0x98_64));
                                            v58 = v57 - 1;
                                            v57 = v58;
                                        }
                                        v13 = 1;
                                        goto L_b95;
                                    continue_b91:
                                        v59 = v53 + 1;
                                        v53 = v59;
                                    } while ((int32_t)v53 < v52);
                                }
                                v13 = 3;
                            }
                        }
                        if ((uint32_t)v47 == a1->f0x94_32) {
                            v13 = (uint32_t)sub_141211050(a1, (uint32_t)v47);
                        }
                    }
                L_b95:
                    if (v13 == 1) {
                        a1->f0xb0_32 = local_78;
                        return 1;
                    }
                    if (v13 == 2) {
                        return 0;
                    }
                    v60 = a1->f0xb0_32;
                    v61 = v60 == 0;
                    if (v61) {
                        if ((int32_t)v47 > (int32_t)shadow_1) {
                            v62 = (uint32_t)v47 - 1;
                            if (v62 > -1) {
                                a1->f0xac_32 = v62;
                                v63 = (uint32_t)v62;
                            } else {
                                v63 = a1->f0xac_32;
                            }
                            a1->f0xb8_64 = sub_1411ec790(a1->f0x98_64, v63);
                            a1->f0xb0_32 = 22;
                            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                                return 0;
                            }
                        }
                        if (!v7) {
                            if ((int32_t)sub_1411ec540(v1->f0x8_64) >= 1 && ((v1->f0x28_8 & 3) == 0 || (int32_t)v1->f0x30_32 >= 0)) {
                                v64 = (uint32_t)v47 - 1;
                                if (v64 > -1) {
                                    a1->f0xac_32 = v64;
                                    v65 = (uint32_t)v64;
                                } else {
                                    v65 = a1->f0xac_32;
                                }
                                a1->f0xb8_64 = sub_1411ec790(a1->f0x98_64, v65);
                                a1->f0xb0_32 = 65;
                                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                                    return 0;
                                }
                            }
                        }
                        v66 = (uint32_t)v47 - 1;
                        if ((int32_t)sub_14120e7f0(sub_1411ec790(a1->f0x98_64, (uint32_t)v66), 0) < 1) {
                            v67 = (int32_t)a1->f0x94_32 < (int32_t)v47 ? (uint32_t)2 : 20;
                            if (v66 > -1) {
                                a1->f0xac_32 = v66;
                                v68 = v66;
                            } else {
                                v68 = a1->f0xac_32;
                            }
                        } else {
                            v67 = (uint32_t)((uint32_t)v47 != 1) + 18;
                            if (v66 > -1) {
                                a1->f0xac_32 = v66;
                                v68 = v66;
                            } else {
                                v68 = a1->f0xac_32;
                            }
                        }
                        a1->f0xb8_64 = sub_1411ec790(a1->f0x98_64, v68);
                        a1->f0xb0_32 = v67;
                        v69 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                        return v69;
                    }
                    if (v60 >= 9 && (v60 < 11 || (uint32_t)(v60 - 13) < 2)) {
                        return 0;
                    }
                    v70 = (uint32_t)v47 - 1;
                    if (v70 > -1) {
                        a1->f0xac_32 = v70;
                        v71 = (uint32_t)v70;
                    } else {
                        v71 = a1->f0xac_32;
                    }
                    a1->f0xb8_64 = sub_1411ec790(a1->f0x98_64, v71);
                    if (!v61) {
                        a1->f0xb0_32 = v60;
                    }
                    v69 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                    return v69;
                }
            }
        L_b77:
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x509_vfy.c", 3324, "build_chain");
            sub_1411f1b40(11, 0xc0100, 0) /* likely */;
            a1->f0xb0_32 = 17;
            sub_1411ec2e0(v4);
            return 0xffffffff;
        }
        v4 = NULL;
    }
L_b43:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_vfy.c", 3318, "build_chain");
    sub_1411f1b40(11, 0xc0103, 0) /* likely */;
    a1->f0xb0_32 = 1;
    sub_1411ec2e0(v4);
    return 0xffffffff;
}
