/* do_ssl3_write @ 0x1411a7a70
 * name: do_ssl3_write (string, likely)
 * source (likely, from 6 reporter calls): ssl\record\rec_layer_s3.c:726-920
 * name from strings (likely, unique): "do_ssl3_write" in ssl\record\rec_layer_s3.c:726-920
 * 3346 bytes, 180 blocks, 800 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a7a8a __chkstk
 *   0x1411a7bc2 (indirect)
 *   0x1411a7bdf sub_1411aa2e0
 *   0x1411a7c1c sub_1411f30a0
 *   0x1411a7c2d sub_1411f30a0
 *   0x1411a7c35 sub_1411f3b90
 *   0x1411a7c42 sub_1411f1920
 *   0x1411a7c5a sub_1411f1a40
 *   0x1411a7c6f sub_1411a0480
 *   0x1411a7cf9 do_ssl3_write
 *   0x1411a7d0e sub_1411f1920
 *   0x1411a7d26 sub_1411f1a40
 *   0x1411a7d3c sub_1411a0480
 *   0x1411a7d75 sub_141205750
 *   0x1411a7d95 sub_141205100
 *   0x1411a7de0 sub_141205750
 *   0x1411a7df3 sub_141205100
 *   0x1411a7e0a sub_1411f1920
 *   0x1411a7e22 sub_1411f1a40
 *   0x1411a7e37 sub_1411a0480
 *   0x1411a7e46 sub_1411f1920
 *   0x1411a7e5e sub_1411f1a40
 *   0x1411a7e73 sub_1411a0480
 *   0x1411a7ebe sub_141205750
 *   0x1411a7ed4 sub_141205100
 *   0x1411a7f5e sub_1411f30a0
 *   0x1411a7f66 sub_1411f3530
 *   0x1411a7f79 sub_1411f30c0
 *   0x1411a7f8e sub_1411f1920
 *   0x1411a7fd1 memset (import)
 *   0x1411a8068 sub_1411a02e0
 *   0x1411a807e sub_14119d490
 *   0x1411a8092 sub_14119d490
 *   0x1411a80d5 sub_1412058f0
 *   0x1411a80ed sub_1412058f0
 *   0x1411a8102 sub_141205b70
 *   0x1411a8121 sub_141205100
 *   0x1411a813e sub_141205990
 *   0x1411a818c sub_1411d08b0
 *   0x1411a819e sub_141205100
 *   0x1411a81a7 sub_1411f1920
 *   0x1411a81bf sub_1411f1a40
 *   0x1411a81d2 sub_1412057f0
 *   0x1411a824e sub_1412058f0
 *   0x1411a8261 sub_14119e410
 *   0x1411a828e (indirect)
 *   0x1411a82d1 sub_141205870
 *   0x1411a8305 sub_141205100
 *   0x1411a832e (indirect)
 *   0x1411a8344 sub_141205990
 *   0x1411a8359 sub_1412053d0
 *   0x1411a8369 sub_141205390
 *   0x1411a83d0 tls13_enc
 *   0x1411a83e1 sub_1411a04f0
 *   0x1411a83ee sub_1411f1920
 *   0x1411a83fd sub_1411f1920
 *   0x1411a840c sub_1411f1920
 *   0x1411a841b sub_1411f1920
 *   0x1411a842a sub_1411f1920
 *   0x1411a8439 sub_1411f1920
 *   0x1411a8448 sub_1411f1920
 *   0x1411a8462 (indirect)
 *   0x1411a846d sub_1411a04f0
 *   0x1411a847a sub_1411f1920
 *   0x1411a84ab sub_1412053d0
 *   0x1411a84d3 sub_141205100
 *   0x1411a84fe sub_141205100
 *   0x1411a8528 (indirect)
 *   0x1411a853f sub_1412053d0
 *   0x1411a854f sub_1412051a0
 *   0x1411a856d sub_141205390
 *   0x1411a85ac (indirect)
 *   0x1411a8628 (indirect)
 *   0x1411a8631 sub_141205320
 *   0x1411a86b8 ssl3_write_pending
 *   0x1411a86c7 __security_check_cookie
 *   0x1411a86e0 sub_1411f1920
 *   0x1411a86f1 sub_1411f1920
 *   0x1411a870e sub_1411f1920
 *   0x1411a871a sub_1411f1920
 *   0x1411a8726 sub_1411f1920
 *   0x1411a873e sub_1411f1a40
 *   0x1411a8753 sub_1411a0480
 *   0x1411a8769 sub_141205150
 * structure: 107 ifs, 0 switches, 6 loops, 37 gotos, 20 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f59718 "ssl\\record\\rec_layer_s3.c"
 *   0x141f59750 "do_ssl3_write"
 * interface:
 *   signature: i64@rax do_ssl3_write(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a7a70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[108];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[32];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[212];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[28];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[792];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[912];
    uint64_t f0x860_64;
    uint8_t _pad_0x868[8];
    uint64_t f0x870_64; /* struct s_1411f30c0_0 * */
    uint8_t _pad_0x878[16];
    uint64_t f0x888_64; /* pointer */
    uint8_t _pad_0x890[80];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64;
    uint8_t _pad_0x918[640];
    uint32_t f0xb98_32;
    uint8_t _pad_0xb9c[196];
    uint64_t f0xc60_64;
    uint8_t _pad_0xc68[48];
    uint64_t f0xc98_64;
    uint8_t _pad_0xca0[8];
    uint64_t f0xca8_64;
    uint64_t f0xcb0_64;
    uint8_t _pad_0xcb8[3856];
    uint64_t f0x1bc8_64;
    uint32_t f0x1bd0_32;
    uint8_t _pad_0x1bd4[4];
    uint64_t f0x1bd8_64;
    uint64_t f0x1be0_64; /* pointer */
    uint8_t _pad_0x1be8[88];
    uint64_t f0x1c40_64;
    uint64_t f0x1c48_64;
    uint64_t f0x1c50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7a70_0) == 7256, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f30c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a7a70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[80];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7a70_32) == 100, "");

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a7a70 do_ssl3_write (3346 bytes)
// likely: the result (heuristic)
uint64_t do_ssl3_write(struct s_1411a7a70_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4, v9, v10, v12, v13, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v34,
        v35, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v87, v90,
        v91, v92;
    uint128_t v5, v6, v8;
    void *v7, *v11, *v21, *v29, *v38, *v59, *v79, *v85;
    uint32_t v14, v15, v32, v36, v37, v40, v41, v42, v43, v61, v88, v89;
    int32_t v16, v31, v33, v39, v49, v60, v71, v86;
    struct s_1411f30c0_0 *v28;
    uint8_t v30;
    uint64_t local_10d8;
    uint32_t local_10b8;
    uint8_t local_10b4;
    uint32_t local_10b0;
    uint32_t local_10ac;
    uint64_t local_10a8;
    uint64_t local_10a0;
    uint64_t local_1098;
    uint64_t local_1090;
    uint64_t local_1088;
    uint64_t local_1080;
    uint64_t local_1078;
    uint64_t local_1070;
    uint64_t local_1068;
    uint64_t local_1060;
    uint8_t local_1058[1792];
    uint8_t local_958[8];
    uint8_t local_950[2296];

    __chkstk();
    v1 = a5;
    local_1088 = (uint64_t)a4;
    v2 = a7;
    local_1060 = v2;
    local_1070 = (uint64_t)a3;
    local_10b8 = a2;
    local_10a0 = 0;
    local_10b0 = 0;
    local_1098 = 0;
    if (v1 < 4) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = a4 + (v3 << 3);
            v5 = v_add64x2(*(uint128_u *)v7, v5);
            v3 = v3 + 4;
            v6 = v_add64x2(*(uint128_u *)(v7 + 16), v6);
        } while (v3 < (v1 & 0xfffffffffffffffc));
        v8 = v_add64x2(v6, v5);
        v4 = v_add64x2(v8, v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
    }
    if (v3 >= v1) {
        v9 = 0;
        v10 = 0;
    } else {
        if (v1 - v3 < 2) {
            v10 = 0;
            v9 = 0;
        } else {
            v9 = 0;
            v10 = 0;
            do {
                v11 = a4 + (v3 << 3);
                v9 = v9 + *(uint64_u *)v11;
                v10 = v10 + *(uint64_u *)(v11 + 8);
                v3 = v3 + 2;
            } while (v3 < v1 - 1);
        }
        if (v3 < v1) {
            v4 = v4 + *(uint64_u *)(a4 + (v3 << 3));
        }
        v4 = v4 + (v10 + v9);
    }
    v12 = a1->f0xc60_64;
    if (v12 == 0 || *(uint64_u *)((void *)a1 + v12 * 48 + 3208) == 0) {
        if (a1->f0x1a4_32 != 0) {
            v13 = VCALL(&a1->f0x8_64, 15)(a1, v9, v10, v2) /* likely */;
            if ((int32_t)v13 < 1) {
                return v13;
            }
        }
        if (a1->f0xc60_64 < v1) {
            if ((uint32_t)sub_1411aa2e0(a1, v1, 0) == 0) {
                return 0xffffffff;
            }
        }
        v14 = a6;
        if (v4 == 0 && v14 == 0) {
            return v14;
        }
        if (a1->f0x910_64 == 0 || a1->f0x870_64 == 0) {
            v15 = v14;
        } else {
            if (sub_1411f30a0(a1->f0x888_64) != 0) {
                v16 = (uint32_t)sub_1411f3b90(sub_1411f30a0(a1->f0x888_64));
                local_10ac = v16;
                if (v16 > -1) {
                    v15 = a6;
                    goto L_b28;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 726, "do_ssl3_write");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0xffffffff;
            }
            v15 = a6;
        }
        local_10ac = 0;
        if (a1->f0x870_64 == 0) {
            if (v15 == 0) goto L_b36;
            v15 = 1;
        }
    L_b28:
        if (v15 != 0) {
            v17 = a1->f0xc98_64;
            v18 = a1->f0xca8_64;
            v19 = 7 - (uint64_t)((uint32_t)(v17 + 1) & 7);
            a1->f0xcb0_64 = v19;
            if ((uint32_t)sub_141205750(local_1058, v17, v18, 0) != 0) {
                if ((uint32_t)sub_141205100(local_1058, v19, 0) != 0) {
                    local_1098 = 1;
                    goto L_b53;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 795, "do_ssl3_write");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0xffffffff;
        }
        if (a1->f0x184_32 == 0) {
            if (a1->f0x180_32 != 0 && a2 == 23) {
                v20 = local_1070;
                local_1090 = 0;
                if ((int32_t)do_ssl3_write(a1, a2, v20, &local_1090, 1, 1, &local_10a0) /* likely */ < 1) {
                    return 0xffffffff;
                }
                if (local_10a0 >= 86) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 759, "do_ssl3_write");
                    sub_1411a0480(a1, a2 + 57, 0xc0103, 0);
                    return a2 - 24;
                }
            }
            a1->f0x184_32 = 1;
        }
    L_b36:
        if (local_10a0 != 0) {
            if ((uint32_t)sub_141205750(local_1058, a1->f0xc98_64, a1->f0xca8_64, 0) != 0) {
                if ((uint32_t)sub_141205100(local_1058, local_10a0 + a1->f0xcb0_64, 0) != 0) {
                    local_1098 = 1;
                    goto L_b53;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 806, "do_ssl3_write");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0xffffffff;
        }
        if (v1 != 0) {
            v21 = (void *)a1 + 3240;
            v22 = (uint64_t)local_1058;
            v23 = 0;
            for (;;) {
                v24 = *(uint64_u *)(v21 - 16);
                v25 = *(uint64_u *)v21;
                v26 = 7 - (uint64_t)((uint32_t)(v24 - 4) & 7);
                *(uint64_u *)(v21 + 8) = v26;
                if ((uint32_t)sub_141205750(v22, v24, v25, 0) == 0) break;
                if ((uint32_t)sub_141205100(v22, v26, 0) == 0) break;
                local_1098 = local_1098 + 1;
                v23 = v23 + 1;
                if (v23 >= a5) {
                    v1 = a5;
                    a4 = (void *)local_1088;
                    goto L_b52;
                }
                v21 = v21 + 48;
                v22 = v22 + 56;
            }
            sub_1411f1920();
            v27 = 823;
            goto L_b174;
        }
    L_b52:
    L_b53:
        v28 = (struct s_1411f30c0_0 *)a1->f0x870_64;
        if (v28 != NULL) {
            v29 = (void *)a1->f0x8_64;
            v30 = *(uint32_u *)(*(uint64_u *)(v29 + 192) + 96);
            if ((v30 & 1) != 0) {
                if ((v30 & 8) == 0) {
                    v31 = *(uint32_u *)v29;
                    if (v31 >= 772 && v31 != 65536) goto L_b67;
                }
                if (a1->f0x84_32 - 1 >= 4) {
                    if (a1->f0x8e0_32 != 1) {
                        v32 = (uint32_t)sub_1411f3530(sub_1411f30a0(v28));
                        if (v32 != 2) {
                            if (v32 != 6) {
                                local_10b0 = v32 == 7 ? (uint32_t)8 : 0;
                            } else {
                                local_10b0 = 8;
                            }
                        } else {
                            v33 = (uint32_t)sub_1411f30c0(a1->f0x870_64);
                            local_10b0 = v33;
                            if (v33 <= 1) {
                                local_10b0 = 0;
                            }
                        }
                    }
                }
            }
        }
    L_b67:
        local_1078 = 0;
        memset(local_958, 0, 2304) /* likely */;
        local_10a8 = 0;
        if (v1 != 0) {
            v34 = (uint64_t)local_950;
            v35 = (uint64_t)local_1058;
            do {
                v36 = a1->f0x0_32;
                local_1090 = 0;
                v37 = v36 == 772 ? 771 : v36;
                v38 = (void *)a1->f0x8_64;
                if ((*(uint8_t *)(*(uint64_u *)(v38 + 192) + 96) & 8) == 0) {
                    v39 = *(uint32_u *)v38;
                    if (v39 >= 772 && v39 != 65536) goto L_1411a803b;
                }
                if (a1->f0x84_32 - 1 < 4 || a1->f0x8e0_32 == 1) {
                L_1411a803b:
                    if (a1->f0x870_64 != 0) {
                        if (a1->f0x7c_32 == 2) {
                            v40 = local_10b8;
                            if (v40 == 21) {
                                v41 = v40;
                                goto L_b79;
                            }
                        }
                        v42 = 23;
                        goto L_b80;
                    }
                }
                v41 = local_10b8;
            L_b79:
                v42 = v41;
            L_b80:
                *(uint32_u *)(v34 - 4) = v42;
                if ((uint32_t)sub_1411a02e0(a1) != 12 || a1->f0xb98_32 != 0) {
                    v43 = v37;
                } else if (((uint32_t)sub_14119d490(a1) & 0xffffff00) != 768) {
                    v43 = v37;
                } else if ((int32_t)sub_14119d490(a1) < 770) {
                    v43 = v37;
                } else {
                    v43 = a1->f0x8e0_32 == 0 ? 769 : v37;
                }
                v44 = a1->f0x860_64;
                v45 = local_10a8;
                v46 = v34 - 8;
                *(uint32_u *)v46 = v43;
                v47 = *(uint64_u *)(a4 + (v45 << 3));
                v48 = v44 == 0 ? v47 : v47 + 1024;
                if ((uint32_t)sub_1412058f0(v35, v42, 1) != 0) {
                    if ((uint32_t)sub_1412058f0(v35, v43, 2) != 0) {
                        if ((uint32_t)sub_141205b70(v35, 2) != 0) {
                            v49 = local_10b0;
                            if (v49 >= 1) {
                                if ((uint32_t)sub_141205100(v35, (int64_t)v49, 0) == 0) goto L_b136;
                            }
                            if (v48 != 0) {
                                if ((uint32_t)sub_141205990(v35, v48, &local_1090) == 0) goto L_b136;
                            }
                            a4 = (void *)local_1088;
                            v50 = local_10a8;
                            v51 = local_1070;
                            v52 = v34 + 24;
                            *(uint64_u *)v52 = local_1090;
                            v53 = local_1078;
                            v54 = *(uint64_u *)(a4 + (v50 << 3));
                            v55 = v51 + v53;
                            *(uint64_u *)v34 = v54;
                            v56 = a1->f0x860_64;
                            v57 = v34 + 32;
                            *(uint64_u *)v57 = v55;
                            local_1078 = v53 + v54;
                            if (v56 != 0) {
                                if ((uint32_t)sub_1411d08b0(a1, v46) != 0) {
                                    if ((uint32_t)sub_141205100(v35, *(uint64_u *)v34, 0) != 0) goto L_b98;
                                }
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 920, "do_ssl3_write");
                                v58 = 141;
                                goto L_b175;
                            }
                            if ((uint32_t)sub_1412057f0(v35, v55, v54) == 0) {
                                sub_1411f1920();
                                v27 = 928;
                                goto L_b174;
                            }
                            *(uint64_u *)v57 = *(uint64_u *)v52;
                        L_b98:
                            v59 = (void *)a1->f0x8_64;
                            if ((*(uint8_t *)(*(uint64_u *)(v59 + 192) + 96) & 8) == 0) {
                                v60 = *(uint32_u *)v59;
                                if (v60 >= 772 && v60 != 65536) goto L_1411a8222;
                            }
                            if (a1->f0x84_32 - 1 < 4 || a1->f0x8e0_32 == 1) {
                            L_1411a8222:
                                if (a1->f0x870_64 != 0) {
                                    v61 = local_10b8;
                                    if (a1->f0x7c_32 != 2 || v61 != 21) {
                                        if ((uint32_t)sub_1412058f0(v35, v61, 1) == 0) {
                                            sub_1411f1920();
                                            v27 = 943;
                                            goto L_b174;
                                        }
                                        *(uint64_u *)v34 = *(uint64_u *)v34 + 1;
                                        v62 = (uint32_t)sub_14119e410(a1);
                                        v63 = *(uint64_u *)v34;
                                        if (v63 < v62) {
                                            v64 = a1->f0x1c40_64;
                                            v65 = v62 - v63;
                                            if (v64 == 0) {
                                                v66 = a1->f0x1c50_64;
                                                if (v66 == 0) goto L_b119;
                                                v67 = v66 - 1;
                                                if ((v67 & v66) != 0) {
                                                    v68 = v63 % v66;
                                                } else {
                                                    v68 = v67 & v63;
                                                }
                                                if (v68 == 0) goto L_b119;
                                                v69 = v66 - v68;
                                            } else {
                                                v69 = ((fn_t)v64)(a1, v61, v63, a1->f0x1c48_64) /* likely */;
                                            }
                                            if (v69 != 0) {
                                                v70 = v69 <= v65 ? v69 : v65;
                                                if ((uint32_t)sub_141205870(v35, 0, v70) == 0) {
                                                    sub_1411f1920();
                                                    v27 = 977;
                                                    goto L_b174;
                                                }
                                                *(uint64_u *)v34 = *(uint64_u *)v34 + v70;
                                            }
                                        }
                                    L_b119:
                                        v50 = local_10a8;
                                    }
                                }
                            }
                            if ((a1->f0xa8_32 & 0x400) == 0) {
                                v71 = local_10ac;
                                if (v71 != 0) {
                                    if ((uint32_t)sub_141205100(v35, (int64_t)v71, &local_1068) != 0) {
                                        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 8))(a1, v46, local_1068, 1) /* likely */ != 0) goto L_b124;
                                    }
                                    sub_1411f1920();
                                    v27 = 996;
                                    goto L_b174;
                                }
                            }
                        L_b124:
                            if ((uint32_t)sub_141205990(v35, 16, 0) != 0) {
                                if ((uint32_t)sub_1412053d0(v35, &local_1080) != 0) goto continue_1411a8369;
                            }
                            sub_1411f1920();
                            v27 = 1015;
                            goto L_b174;
                        }
                    }
                }
            L_b136:
                sub_1411f1920();
                v27 = 901;
                goto L_b174;
            continue_1411a8369:
                v72 = sub_141205390(v35);
                v73 = local_1080;
                v74 = v50 + 1;
                v1 = a5;
                v75 = v72 - v73;
                *(uint64_u *)v52 = v75;
                *(uint64_u *)v57 = v75;
                *(uint64_u *)v34 = v73;
                local_10a8 = v74;
                v34 = v34 + 72;
                v35 = v35 + 56;
            } while (v74 < v1);
        }
        v76 = (int32_t)local_10ac;
        if (a1->f0x7c_32 != 2) {
            if ((int32_t)((fn_t)*(uint64_u *)*(uint64_u *)(a1->f0x8_64 + 192))(a1, local_958, v1, 1, 0, v76) /* likely */ <= 0) {
                if ((uint32_t)sub_1411a04f0(a1) != 0) goto L_b176;
                sub_1411f1920();
                v27 = 1043;
                goto L_b174;
            }
        } else if ((int32_t)tls13_enc(a1, local_958, v1, 1) <= 0) {
            if ((uint32_t)sub_1411a04f0(a1) != 0) goto L_b176;
            sub_1411f1920();
            v27 = 1034;
            goto L_b174;
        }
        if (v1 != 0) {
            v77 = (uint64_t)local_1058;
            v78 = (uint64_t)local_950;
            v79 = (void *)a1 + 3256;
            v80 = 0;
            do {
                if ((uint32_t)sub_1412053d0(v77, &local_1068) != 0) {
                    v81 = *(uint64_u *)v78;
                    v82 = local_1068;
                    if (v82 <= v81) {
                        if (v82 < v81) {
                            if ((uint32_t)sub_141205100(v77, v81 - v82, 0) == 0) goto L_b173;
                        }
                        if ((a1->f0xa8_32 & 0x400) != 0 && local_10ac != 0) {
                            if ((uint32_t)sub_141205100(v77, v76, &local_1088) != 0) {
                                if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 8))(a1, v78 - 8, local_1088, 1) /* likely */ != 0) {
                                    *(uint64_u *)v78 = *(uint64_u *)v78 + v76;
                                    goto L_b151;
                                }
                            }
                            sub_1411f1920();
                            v27 = 1075;
                            goto L_b174;
                        }
                    L_b151:
                        if ((uint32_t)sub_1412053d0(v77, &local_1080) != 0) {
                            if ((uint32_t)sub_1412051a0(v77) != 0) {
                                if (a1->f0x4c0_64 != 0) {
                                    v83 = sub_141205390(v77);
                                    v84 = v78 - 8;
                                    ((fn_t)a1->f0x4c0_64)(1, *(uint32_u *)v84, 256, v83 + (0xfffffffffffffffb - local_1080), 5, a1, a1->f0x4c8_64) /* likely */;
                                    v85 = (void *)a1->f0x8_64;
                                    if ((*(uint8_t *)(*(uint64_u *)(v85 + 192) + 96) & 8) == 0) {
                                        v86 = *(uint32_u *)v85;
                                        if (v86 >= 772 && v86 != 65536) goto L_1411a85e9;
                                    }
                                    if (a1->f0x84_32 - 1 >= 4 && a1->f0x8e0_32 != 1) goto L_b161;
                                L_1411a85e9:
                                    if (a1->f0x870_64 != 0) {
                                        v87 = *(uint32_u *)v84;
                                        local_10b4 = local_10b8;
                                        ((fn_t)a1->f0x4c0_64)(1, v87, 257, &local_10b4, 1, a1, a1->f0x4c8_64) /* likely */;
                                    }
                                }
                            L_b161:
                                if ((uint32_t)sub_141205320(v77) == 0) {
                                    sub_1411f1920();
                                    v27 = 1103;
                                    goto L_b174;
                                }
                                *(uint64_u *)v78 = *(uint64_u *)v78 + 5;
                                if (a6 == 0) goto continue_1411a864f;
                                if (v80 == 0) {
                                    *(uint64_u *)local_1060 = *(uint64_u *)v78;
                                    return 1;
                                }
                                sub_1411f1920();
                                v27 = 1117;
                                goto L_b174;
                            }
                        }
                        sub_1411f1920();
                        v27 = 1083;
                        goto L_b174;
                    }
                }
            L_b173:
                sub_1411f1920();
                v27 = 1067;
                goto L_b174;
            continue_1411a864f:
                v80 = v80 + 1;
                v88 = local_10b8;
                *(uint64_u *)v79 = *(uint64_u *)v78 + local_10a0;
                *(uint32_u *)(v78 - 4) = v88;
                v77 = v77 + 56;
                v78 = v78 + 72;
                v79 = v79 + 48;
            } while (v80 < a5);
        }
        a3 = (void *)local_1070;
        v4 = local_1078;
        v89 = local_10b8;
        local_10d8 = local_1060;
        a1->f0x1be0_64 = (uint64_t)a3;
        a1->f0x1bc8_64 = v4;
        a1->f0x1bd0_32 = v89;
        a1->f0x1bd8_64 = v4;
        v90 = v89;
        v13 = ssl3_write_pending(a1, v90, a3, v4, local_10d8);
        return v13;
    L_b174:
        sub_1411f1a40("ssl\\record\\rec_layer_s3.c", v27, "do_ssl3_write");
        v58 = 0xc0103;
    L_b175:
        sub_1411a0480(a1, 80, v58, 0);
    L_b176:
        v91 = local_1098;
        if (v91 == 0) {
            return 0xffffffff;
        }
        v92 = (uint64_t)local_1058;
        for (;;) {
            sub_141205150(v92);
            if (v91 == 1) {
                return 0xffffffff;
            }
            v92 = v92 + 56;
            v91 = v91 - 1;
        }
    }
    local_10d8 = v2;
    v90 = a2;
    v13 = ssl3_write_pending(a1, v90, a3, v4, local_10d8);
    return v13;
}
