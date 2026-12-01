/* ssl3_get_record @ 0x1411d0cb0
 * name: ssl3_get_record (string, likely)
 * source (likely, from 30 reporter calls): ssl\record\ssl3_record.c:241-782
 * name from strings (likely, unique): "ssl3_get_record" in ssl\record\ssl3_record.c:241-757
 * 4092 bytes, 202 blocks, 896 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d0ccd __chkstk
 *   0x1411d0d74 ssl3_read_n
 *   0x1411d0e43 sub_1411f1920
 *   0x1411d0e5b sub_1411f1a40
 *   0x1411d0f09 (indirect)
 *   0x1411d1019 sub_1411f1920
 *   0x1411d1031 sub_1411f1a40
 *   0x1411d1088 ssl3_read_n
 *   0x1411d1116 sub_1411f30a0
 *   0x1411d111e sub_1403e9b40
 *   0x1411d1130 sub_1411d1cb0
 *   0x1411d1148 sub_1411f1920
 *   0x1411d1160 sub_1411f1a40
 *   0x1411d1196 sub_1411f1920
 *   0x1411d11ae sub_1411f1a40
 *   0x1411d11c3 sub_1411f1920
 *   0x1411d11d2 sub_1411f1920
 *   0x1411d11ea sub_1411f1a40
 *   0x1411d11ff sub_1411f1920
 *   0x1411d1217 sub_1411f1a40
 *   0x1411d12ac sub_1411f1920
 *   0x1411d12c4 sub_1411f1a40
 *   0x1411d12f5 sub_1411f1920
 *   0x1411d130d sub_1411f1a40
 *   0x1411d132e sub_1411f30a0
 *   0x1411d133b sub_1411f3b90
 *   0x1411d1345 sub_1411f1920
 *   0x1411d135d sub_1411f1a40
 *   0x1411d13d7 (indirect)
 *   0x1411d13ed sub_14000b770
 *   0x1411d1412 sub_1411f1920
 *   0x1411d142a sub_1411f1a40
 *   0x1411d143f sub_1411f1920
 *   0x1411d1467 sub_1411e1a00
 *   0x1411d1479 sub_1411f1920
 *   0x1411d1491 sub_1411f1a40
 *   0x1411d14ce (indirect)
 *   0x1411d14de sub_1411a04f0
 *   0x1411d14f4 sub_1411a0590
 *   0x1411d150e early_data_count_ok
 *   0x1411d1538 sub_1411a7a10
 *   0x1411d1542 sub_1411f1920
 *   0x1411d155a sub_1411f1a40
 *   0x1411d156f sub_1411a0480
 *   0x1411d15aa sub_1411f30a0
 *   0x1411d15fc (indirect)
 *   0x1411d161c sub_14000b770
 *   0x1411d1657 sub_1411a04f0
 *   0x1411d1664 sub_1411f1920
 *   0x1411d167c sub_1411f1a40
 *   0x1411d1690 sub_1411a0480
 *   0x1411d16cd sub_1411d0910
 *   0x1411d179f (indirect)
 *   0x1411d1838 sub_1411f1920
 *   0x1411d1850 sub_1411f1a40
 *   0x1411d1865 sub_1411a0480
 *   0x1411d18a2 early_data_count_ok
 *   0x1411d18e6 sub_1411e1720
 *   0x1411d1905 sub_1411e1720
 *   0x1411d190f sub_1411f1920
 *   0x1411d1927 sub_1411f1a40
 *   0x1411d193a sub_1411a0480
 *   0x1411d1944 sub_1411f1920
 *   0x1411d195c sub_1411f1a40
 *   0x1411d196f sub_1411a0480
 *   0x1411d1979 sub_1411f1920
 *   0x1411d1991 sub_1411f1a40
 *   0x1411d19a6 sub_1411a0480
 *   0x1411d19b0 sub_1411f1920
 *   0x1411d19c8 sub_1411f1a40
 *   0x1411d19dd sub_1411a0480
 *   0x1411d19e7 sub_1411f1920
 *   0x1411d19ff sub_1411f1a40
 *   0x1411d1a14 sub_1411a0480
 *   0x1411d1a1e sub_1411f1920
 *   0x1411d1a36 sub_1411f1a40
 *   0x1411d1a49 sub_1411a0480
 *   0x1411d1a53 sub_1411f1920
 *   0x1411d1a6b sub_1411f1a40
 *   0x1411d1a7e sub_1411a0480
 *   0x1411d1a88 sub_1411f1920
 *   0x1411d1a97 sub_1411f1920
 *   0x1411d1aca strncmp (import)
 *   0x1411d1aea strncmp (import)
 *   0x1411d1b05 strncmp (import)
 *   0x1411d1b1d strncmp (import)
 *   0x1411d1b34 strncmp (import)
 *   0x1411d1b3c sub_1411f1920
 *   0x1411d1b58 sub_1411f1a40
 *   0x1411d1b70 sub_1411f1a40
 *   0x1411d1b83 sub_1411f1920
 *   0x1411d1b9b sub_1411f1a40
 *   0x1411d1bae sub_1411f1920
 *   0x1411d1bc6 sub_1411f1a40
 *   0x1411d1c0c (indirect)
 *   0x1411d1c0f sub_1411f1920
 *   0x1411d1c27 sub_1411f1a40
 *   0x1411d1c39 sub_1411f1920
 *   0x1411d1c45 sub_1411f1920
 *   0x1411d1c5d sub_1411f1a40
 *   0x1411d1c73 sub_1411a0480
 *   0x1411d1c86 __security_check_cookie
 * structure: 108 ifs, 0 switches, 6 loops, 19 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f627c0 "ssl\\record\\ssl3_record.c"
 *   0x141f627f8 "ssl3_get_record"
 *   0x141f62808 "GET "
 *   0x141f62810 "POST "
 *   0x141f62818 "HEAD "
 *   0x141f62820 "PUT "
 *   0x141f62828 "CONNE"
 * interface:
 *   signature: i32@rax ssl3_get_record(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d0cb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411d0cb0_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[32];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[404];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[496];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[880];
    uint64_t f0x840_64; /* pointer */
    uint8_t _pad_0x848[16];
    uint64_t f0x858_64; /* pointer */
    uint8_t _pad_0x860[8];
    uint64_t f0x868_64;
    uint64_t f0x870_64;
    uint8_t _pad_0x878[16];
    uint64_t f0x888_64;
    uint8_t _pad_0x890[80];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411d0cb0_36 * */
    uint8_t _pad_0x918[232];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[20];
    uint64_t f0xa18_64;
    uint8_t _pad_0xa20[564];
    uint32_t f0xc54_32;
    uint64_t f0xc58_64;
    uint8_t _pad_0xc60[24];
    uint64_t f0xc78_64;
    uint8_t _pad_0xc80[1564];
    uint32_t f0x129c_32;
    uint64_t f0x12a0_64;
    uint8_t _pad_0x12a8[40];
    uint32_t f0x12d0_32;
    uint8_t _pad_0x12d4[2244];
    uint64_t f0x1b98_64; /* pointer */
    uint64_t f0x1ba0_64;
    uint8_t _pad_0x1ba8[24];
    uint64_t f0x1bc0_64;
    uint8_t _pad_0x1bc8[48];
    uint32_t f0x1bf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0cb0_0) == 7164, "");

struct s_1411d0cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0cb0_32) == 52, "");

struct s_1411d0cb0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411d0cb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0cb0_33) == 200, "");

struct s_1411d0cb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0cb0_34) == 97, "");

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d0cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0cb0_35) == 40, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

struct s_1411d0cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d0cb0_36) == 857, "");

// 0x1411d0cb0 ssl3_get_record (4092 bytes)
// likely: the result (heuristic)
int32_t ssl3_get_record(struct s_1411d0cb0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v16, v17, v18, v19, v21, v22, v25, v29, v30, v31, v32, v37,
        v38, v39, v40, v43, v44, v45, v47, v48, v49, v56, v59, v61, v62, v63, v64, v65, v68, v69, v71,
        v73, v77, v78, v79, v80, v83, v86, v89;
    struct s_1411d0cb0_32 *v4, *v60;
    void *v8, *v12, *v23, *v24, *v46, *v50, *v52, *v55, *v81;
    uint32_t v11, v13, v14, v15, v20, v28, v35, v58, v67, v76;
    struct s_1411d0cb0_33 *v26, *v33, *v41, *v53, *v74, *v84;
    int32_t v27, v34, v42, v54, v75, v85;
    bool v36, v51;
    struct s_1411f3b90_0 *v57;
    struct s_1411d0cb0_35 *v66, *v70;
    struct s_14000b770_1 *v72;
    uint8_t v82, v88;
    struct s_1411d0cb0_36 *v87;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[64];

    __chkstk();
    v1 = a1->f0xa18_64;
    v2 = a1->f0x910_64;
    local_c0 = 0;
    local_c8 = 0;
    local_98 = v2;
    v3 = v1 == 0 ? 1 : v1;
    local_a8 = v3;
    v4 = (void *)a1 + 4768;
    v5 = 0;
    for (;;) {
        if (a1->f0xc54_32 != 241 || a1->f0x1ba0_64 <= 4) {
            v6 = ssl3_read_n(a1, 5, a1->f0xc78_64, 0, v5 == 0, local_a0);
            if ((int32_t)v6 < 1) break;
            v7 = a1->f0x1ba0_64;
            v8 = (void *)a1->f0x1b98_64;
            a1->f0xc54_32 = 241;
            if (v7 > 0x7fffffffffffffff) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\ssl3_record.c", 241, "ssl3_get_record");
                v9 = 0xc0103;
                v10 = 80;
                sub_1411a0480(a1, v10, v9, 0);
                v11 = 0xffffffff;
                return (uint64_t)v11;
            }
            *(ptr_u *)local_b8 = v8;
            *(uint64_u *)&local_b8[8] = v7;
            *(uint128_u *)local_88 = *(uint128_u *)local_b8;
            if (v7 >= 2) {
                v12 = v8 + 1;
                v13 = *(uint8_t *)v8;
                v14 = (v13 << 8) | *(uint8_t *)v12;
                if (*(uint64_u *)&local_88[8] != 2) {
                    if (a1->f0x38_32 != 0 && a1->f0x1bf8_32 != 0 && (v14 >> 15) & 1 && *(uint8_t *)(v8 + 2) == 1) {
                        v15 = v14 & 0x7fff;
                        *(uint32_u *)((void *)v4 - 4) = 22;
                        v4->f0x0_64 = v15;
                        *(uint32_u *)((void *)v4 - 8) = 2;
                        if (v15 > a1->f0xc78_64 - 2) {
                            sub_1411f1920();
                            v16 = 273;
                            sub_1411f1a40("ssl\\record\\ssl3_record.c", v16, "ssl3_get_record");
                            v10 = 22;
                            v9 = 198;
                            sub_1411a0480(a1, v10, v9, 0);
                            v11 = 0xffffffff;
                            return (uint64_t)v11;
                        }
                        if (v15 > 8) goto L_b42;
                        sub_1411f1920();
                        v17 = 278;
                        sub_1411f1a40("ssl\\record\\ssl3_record.c", v17, "ssl3_get_record");
                        v10 = 50;
                        v9 = 160;
                        sub_1411a0480(a1, v10, v9, 0);
                        v11 = 0xffffffff;
                        return (uint64_t)v11;
                    }
                    if (v7 != 0) {
                        v18 = v7 - 1;
                        *(uint64_u *)&local_b8[8] = v18;
                        if (v18 >= 2) {
                            v19 = v7 - 3;
                            v20 = *(uint8_t *)(v8 + 2) | ((uint32_t)*(uint8_t *)v12 << 8);
                            *(uint64_u *)&local_b8[8] = v19;
                            if (v19 >= 2) {
                                v21 = *(uint8_t *)(v8 + 3);
                                *(ptr_u *)local_b8 = v8 + 5;
                                *(uint64_u *)&local_b8[8] = v7 - 5;
                                v22 = (v21 << 8) | *(uint8_t *)(v8 + 4);
                                v23 = (void *)v4 - 4;
                                *(uint32_u *)v23 = v13;
                                v4->f0x0_64 = v22;
                                v24 = (void *)v4 - 8;
                                *(uint32_u *)v24 = v20;
                                v25 = a1->f0x4c0_64;
                                if (v25 != 0) {
                                    ((fn_t)v25)(0, v20, 256, v8, 5, a1, a1->f0x4c8_64) /* likely */;
                                }
                                if (a1->f0xa00_32 == 0) {
                                    v26 = (struct s_1411d0cb0_33 *)a1->f0x8_64;
                                    if ((*(uint8_t *)(v26->f0xc0_64 + 96) & 8) == 0) {
                                        v27 = v26->f0x0_32;
                                        if (v27 >= 772 && v27 != 65536) goto L_b26;
                                    }
                                    if (a1->f0x8e0_32 != 1) {
                                        v28 = a1->f0x0_32;
                                        if (v20 != v28) {
                                            if (((v28 ^ v20) & 0xff00) == 0 && a1->f0x870_64 == 0 && a1->f0x888_64 == 0) {
                                                if (*(uint32_u *)v23 == 21) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 323, "ssl3_get_record");
                                                    v10 = 0xffffffff;
                                                    v9 = 267;
                                                    sub_1411a0480(a1, v10, v9, 0);
                                                    v11 = 0xffffffff;
                                                    return (uint64_t)v11;
                                                }
                                                a1->f0x0_32 = v20;
                                            }
                                            sub_1411f1920();
                                            v29 = 332;
                                            sub_1411f1a40("ssl\\record\\ssl3_record.c", v29, "ssl3_get_record");
                                            v10 = 70;
                                            v9 = 267;
                                            sub_1411a0480(a1, v10, v9, 0);
                                            v11 = 0xffffffff;
                                            return (uint64_t)v11;
                                        }
                                    }
                                }
                            L_b26:
                                if ((v20 & 0xffffff00) != 768) {
                                    if (a1->f0x1bf8_32 == 0) {
                                        sub_1411f1920();
                                        v30 = 359;
                                        sub_1411f1a40("ssl\\record\\ssl3_record.c", v30, "ssl3_get_record");
                                        v10 = 70;
                                        v9 = 267;
                                        sub_1411a0480(a1, v10, v9, 0);
                                        v11 = 0xffffffff;
                                        return (uint64_t)v11;
                                    }
                                    v31 = a1->f0x1b98_64;
                                    if ((uint32_t)strncmp(v31, "GET ", 4) /* likely */ != 0) {
                                        if ((uint32_t)strncmp(v31, "POST ", 5) /* likely */ != 0) {
                                            if ((uint32_t)strncmp(v31, "HEAD ", 5) /* likely */ != 0) {
                                                if ((uint32_t)strncmp(v31, "PUT ", 4) /* likely */ != 0) {
                                                    v32 = strncmp(v31, "CONNE", 5) /* likely */;
                                                    sub_1411f1920();
                                                    if ((uint32_t)v32 != 0) {
                                                        sub_1411f1a40("ssl\\record\\ssl3_record.c", 355, "ssl3_get_record");
                                                        v10 = 0xffffffff;
                                                        v9 = 267;
                                                        sub_1411a0480(a1, v10, v9, 0);
                                                        v11 = 0xffffffff;
                                                        return (uint64_t)v11;
                                                    }
                                                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 349, "ssl3_get_record");
                                                    v10 = 0xffffffff;
                                                    v9 = 155;
                                                    sub_1411a0480(a1, v10, v9, 0);
                                                    v11 = 0xffffffff;
                                                    return (uint64_t)v11;
                                                }
                                            }
                                        }
                                    }
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 345, "ssl3_get_record");
                                    v10 = 0xffffffff;
                                    v9 = 156;
                                    sub_1411a0480(a1, v10, v9, 0);
                                    v11 = 0xffffffff;
                                    return (uint64_t)v11;
                                }
                                v33 = (struct s_1411d0cb0_33 *)a1->f0x8_64;
                                if ((*(uint8_t *)(v33->f0xc0_64 + 96) & 8) == 0) {
                                    v34 = v33->f0x0_32;
                                    if (v34 >= 772 && v34 != 65536 && a1->f0x840_64 != 0) {
                                        v35 = *(uint32_u *)v23;
                                        if (v35 != 23) {
                                            if (v35 != 20) {
                                                if (v35 != 21) goto L_1411d11d2;
                                                v36 = a1->f0x80_32 == 1;
                                            } else {
                                                if (a1->f0x240_64 == 0) goto L_1411d0fba;
                                                v36 = a1->f0x2c8_64 == 0;
                                            }
                                            if (!v36) goto L_1411d11d2;
                                        }
                                    L_1411d0fba:
                                        if (*(uint32_u *)v24 != 771) {
                                            sub_1411f1920();
                                            sub_1411f1a40("ssl\\record\\ssl3_record.c", 377, "ssl3_get_record");
                                            v10 = 50;
                                            v9 = 267;
                                            sub_1411a0480(a1, v10, v9, 0);
                                            v11 = 0xffffffff;
                                            return (uint64_t)v11;
                                        }
                                    }
                                }
                                if (v4->f0x0_64 > a1->f0xc78_64 - 5) {
                                    sub_1411f1920();
                                    v37 = 385;
                                    sub_1411f1a40("ssl\\record\\ssl3_record.c", v37, "ssl3_get_record");
                                    v10 = 22;
                                    v9 = 198;
                                    sub_1411a0480(a1, v10, v9, 0);
                                    v11 = 0xffffffff;
                                    return (uint64_t)v11;
                                }
                                v3 = local_a8;
                                goto L_b42;
                            }
                        }
                    }
                    v38 = a1->f0x4c0_64;
                    if (v38 != 0) {
                        ((fn_t)v38)(0, 0, 256, v8, 5, a1, a1->f0x4c8_64) /* likely */;
                    }
                    sub_1411f1920();
                    v39 = 291;
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", v39, "ssl3_get_record");
                    v10 = 50;
                    v9 = 0xc0103;
                    sub_1411a0480(a1, v10, v9, 0);
                    v11 = 0xffffffff;
                    return (uint64_t)v11;
                }
            }
            sub_1411f1920();
            v40 = 247;
            sub_1411f1a40("ssl\\record\\ssl3_record.c", v40, "ssl3_get_record");
            v10 = 50;
            v9 = 0xc0103;
            sub_1411a0480(a1, v10, v9, 0);
            v11 = 0xffffffff;
            return (uint64_t)v11;
        }
    L_b42:
        v41 = (struct s_1411d0cb0_33 *)a1->f0x8_64;
        if ((*(uint8_t *)(v41->f0xc0_64 + 96) & 8) == 0) {
            v42 = v41->f0x0_32;
            if (v42 >= 772 && v42 != 65536) {
                v43 = v4->f0x0_64;
                if (v43 < 0x4101) goto L_b49;
                sub_1411f1920();
                v44 = 396;
                sub_1411f1a40("ssl\\record\\ssl3_record.c", v44, "ssl3_get_record");
                v10 = 22;
                v9 = 150;
                sub_1411a0480(a1, v10, v9, 0);
                v11 = 0xffffffff;
                return (uint64_t)v11;
            }
        }
        v43 = v4->f0x0_64;
        if (v43 > (a1->f0x868_64 != 0 ? (uint64_t)0x4540 : 0x4140)) {
            sub_1411f1920();
            v45 = 417;
            sub_1411f1a40("ssl\\record\\ssl3_record.c", v45, "ssl3_get_record");
            v10 = 22;
            v9 = 150;
            sub_1411a0480(a1, v10, v9, 0);
            v11 = 0xffffffff;
            return (uint64_t)v11;
        }
    L_b49:
        v46 = (void *)v4 - 8;
        v47 = *(uint32_u *)v46 != 2 ? v43 : v43 - 3;
        if (v47 != 0) {
            v6 = ssl3_read_n(a1, v47, v47, 1, 0, local_a0);
            if ((int32_t)v6 < 1) break;
        }
        a1->f0xc54_32 = 240;
        v48 = v5 + 1;
        v49 = (*(uint32_u *)v46 != 2 ? (uint32_t)5 : 2) + a1->f0x1b98_64;
        v4->f0x20_64 = v49;
        v4->f0x8_64 = v4->f0x0_64;
        v4->f0x30_32 = 0;
        v4->f0x18_64 = v49;
        a1->f0x1ba0_64 = 0;
        a1->f0x1bf8_32 = 0;
        if (v48 < v3 && *(uint32_u *)((void *)v4 - 4) == 23 && (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 1) != 0) {
            v50 = (void *)a1->f0x840_64;
            if (v50 != NULL) {
                if ((sub_1403e9b40(sub_1411f30a0(v50)) >> 23) & 1) {
                    if ((uint32_t)sub_1411d1cb0(a1) != 0) goto continue_1411d1143;
                }
            }
        }
        v51 = v5 != 0;
        if (!v51) {
            v52 = (void *)v4 - 4;
            if (*(uint32_u *)v52 == 20) {
                v53 = (struct s_1411d0cb0_33 *)a1->f0x8_64;
                if ((*(uint8_t *)(v53->f0xc0_64 + 96) & 8) == 0) {
                    v54 = v53->f0x0_32;
                    if (v54 >= 772 && v54 != 65536) goto L_1411d126e;
                }
                if (a1->f0x8e0_32 == 0) goto L_1411d1322;
            L_1411d126e:
                if (a1->f0x240_64 == 0 || a1->f0x2c8_64 == 0) {
                    if (v4->f0x0_64 != 1 || *(uint8_t *)v4->f0x18_64 != 1) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\record\\ssl3_record.c", 500, "ssl3_get_record");
                        v10 = 47;
                        v9 = 260;
                        sub_1411a0480(a1, v10, v9, 0);
                        v11 = 0xffffffff;
                        return (uint64_t)v11;
                    }
                    *(uint32_u *)v52 = 22;
                    a1->f0x1bc0_64 = a1->f0x1bc0_64 + 1;
                    if (a1->f0x1bc0_64 < 33) {
                        v4->f0x30_32 = 1;
                        a1->f0xc58_64 = 1;
                        v6 = 1;
                        break;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 512, "ssl3_get_record");
                    v10 = 10;
                    v9 = 262;
                    sub_1411a0480(a1, v10, v9, 0);
                    v11 = 0xffffffff;
                    return (uint64_t)v11;
                }
            }
        }
    L_1411d1322:
        v55 = (void *)a1->f0x858_64;
        if (v55 == NULL) {
            v56 = 0;
        } else {
            v57 = (struct s_1411f3b90_0 *)sub_1411f30a0(v55);
            if (v57 == NULL) {
                v56 = 0;
            } else {
                v58 = (uint32_t)sub_1411f3b90(v57);
                if (v58 >= 65) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 534, "ssl3_get_record");
                    v9 = 0x80006;
                    v10 = 80;
                    sub_1411a0480(a1, v10, v9, 0);
                    v11 = 0xffffffff;
                    return (uint64_t)v11;
                }
                local_c0 = (int32_t)v58;
                v56 = (int32_t)v58;
            }
        }
        if ((a1->f0xa8_32 & 0x100) == 0 || a1->f0x858_64 == 0) {
            if (v56 == 0) {
                v59 = local_c8;
            } else {
                v59 = sub_1411e1a00(v48 << 4);
                local_c8 = v59;
                if (v59 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 574, "ssl3_get_record");
                    v9 = 0xc0100;
                    v10 = 80;
                    sub_1411a0480(a1, v10, v9, 0);
                    v11 = 0xffffffff;
                    return (uint64_t)v11;
                }
            }
        } else {
            if (v5 != -1) {
                v60 = (void *)a1 + 4768;
                v61 = 0;
                do {
                    v62 = v60->f0x0_64;
                    if (v62 < v56) {
                        sub_1411f1920();
                        v63 = 552;
                        sub_1411f1a40("ssl\\record\\ssl3_record.c", v63, "ssl3_get_record");
                        v10 = 50;
                        v9 = 160;
                        sub_1411a0480(a1, v10, v9, 0);
                        v11 = 0xffffffff;
                        return (uint64_t)v11;
                    }
                    v64 = v60->f0x18_64;
                    v65 = v62 - v56;
                    v60->f0x0_64 = v65;
                    if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 8))(a1, (void *)v60 - 8, local_78, 0) /* likely */ != 0) {
                        if ((uint32_t)sub_14000b770(local_78, v64 + v65, v56) == 0) goto continue_1411d13f6;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 560, "ssl3_get_record");
                    v10 = 20;
                    v9 = 281;
                    sub_1411a0480(a1, v10, v9, 0);
                    v11 = 0xffffffff;
                    return (uint64_t)v11;
                continue_1411d13f6:
                    v61 = v61 + 1;
                    v60 = (void *)v60 + 72;
                } while (v61 < v48);
            }
            local_c0 = 0;
            v56 = 0;
            v59 = 0;
        }
        v66 = (void *)a1 + 4760;
        v67 = (uint32_t)((fn_t)*(uint64_u *)*(uint64_u *)(a1->f0x8_64 + 192))(a1, v66, v48, 0, v59, v56) /* likely */;
        if (v67 != 0) {
            if (local_98 == 0 || a1->f0x840_64 == 0 || (a1->f0xa8_32 & 0x100) != 0) {
                v68 = v67;
                v11 = 0xffffffff;
            } else if (sub_1411f30a0(a1->f0x858_64) == 0) {
                v68 = v67;
                v11 = 0xffffffff;
            } else if (v5 == -1) {
                v68 = v67;
                v11 = 0xffffffff;
            } else {
                v69 = local_c0;
                v70 = v66;
                v68 = v67;
                v71 = v48;
                for (;;) {
                    if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 8))(a1, v70, local_78, 0) /* likely */ != 0 && v59 != 0) {
                        v72 = *(ptr_u *)v59;
                        if (v72 != NULL) {
                            if ((uint32_t)sub_14000b770(local_78, v72, v69) == 0) goto continue_b121;
                        }
                    }
                    v68 = 0;
                continue_b121:
                    v68 = v70->f0x8_64 <= v56 + 0x4400 ? (uint32_t)v68 : 0;
                    if (v71 != 1) {
                        v70 = (void *)v70 + 72;
                        v59 = v59 + 16;
                        v71 = v71 - 1;
                    } else {
                        break;
                    }
                }
                v59 = local_c8;
                v11 = v71 - 2;
            }
            if ((uint32_t)v68 != 0) {
                if (v5 != -1) {
                    v73 = 0;
                    do {
                        if (a1->f0x868_64 != 0) {
                            if (v66->f0x8_64 > 0x4400) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\record\\ssl3_record.c", 667, "ssl3_get_record");
                                sub_1411a0480(a1, 22, 140, 0);
                                goto L_b165;
                            }
                            if ((uint32_t)sub_1411d0910(a1, v66) == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\record\\ssl3_record.c", 672, "ssl3_get_record");
                                sub_1411a0480(a1, 30, 107, 0);
                                goto L_b165;
                            }
                        }
                        v74 = (struct s_1411d0cb0_33 *)a1->f0x8_64;
                        if ((*(uint8_t *)(v74->f0xc0_64 + 96) & 8) == 0) {
                            v75 = v74->f0x0_32;
                            if (v75 >= 772 && v75 != 65536 && a1->f0x840_64 != 0) {
                                v76 = v66->f0x4_32;
                                if (v76 != 21) {
                                    v77 = v66->f0x8_64;
                                    if (v77 == 0 || v76 != 23) {
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\record\\ssl3_record.c", 684, "ssl3_get_record");
                                        sub_1411a0480(a1, 10, 443, 0);
                                        goto L_b165;
                                    }
                                    v78 = v77 - 1;
                                    if (v77 != 1) {
                                        v79 = v66->f0x20_64;
                                        while (*(uint8_t *)(v79 + v78) == 0) {
                                            v80 = v78 - 1;
                                            if (v78 == 1) {
                                                v78 = v80;
                                                break;
                                            }
                                            v78 = v80;
                                        }
                                    }
                                    v81 = (void *)(v66->f0x20_64 + v78);
                                    v66->f0x8_64 = v78;
                                    v82 = *(uint8_t *)v81;
                                    v66->f0x4_32 = v82;
                                    if (v82 != 23 && (uint32_t)v82 - 21 > 1) {
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\record\\ssl3_record.c", 698, "ssl3_get_record");
                                        sub_1411a0480(a1, 10, 443, 0);
                                        goto L_b165;
                                    }
                                    v83 = a1->f0x4c0_64;
                                    if (v83 != 0) {
                                        ((fn_t)v83)(0, a1->f0x0_32, 257, v81, 1, a1, a1->f0x4c8_64) /* likely */;
                                    }
                                }
                            }
                        }
                        v84 = (struct s_1411d0cb0_33 *)a1->f0x8_64;
                        if ((*(uint8_t *)(v84->f0xc0_64 + 96) & 8) == 0) {
                            v85 = v84->f0x0_32;
                            if (v85 >= 772 && v85 != 65536 && v66->f0x4_32 - 21 <= 1 && v66->f0x8_64 == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\record\\ssl3_record.c", 714, "ssl3_get_record");
                                sub_1411a0480(a1, 10, 271, 0);
                                goto L_b165;
                            }
                        }
                        v86 = v66->f0x8_64;
                        if (v86 > 0x4000) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\record\\ssl3_record.c", 728, "ssl3_get_record");
                            sub_1411a0480(a1, 22, 146, 0);
                            goto L_b165;
                        }
                        v87 = (struct s_1411d0cb0_36 *)a1->f0x910_64;
                        if (v87 != NULL) {
                            v88 = v87->f0x358_8;
                            if ((uint8_t)(v88 - 1) <= 3) {
                                if (v86 > (uint32_t)512 << ((uint8_t)((uint32_t)v88 - 1) & 0x1f)) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 739, "ssl3_get_record");
                                    sub_1411a0480(a1, 22, 146, 0);
                                    goto L_b165;
                                }
                            }
                        }
                        v66->f0x18_64 = 0;
                        if (v86 != 0) {
                            a1->f0x1bc0_64 = 0;
                        } else {
                            v89 = a1->f0x1bc0_64 + 1;
                            a1->f0x1bc0_64 = v89;
                            if (v89 >= 33) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\record\\ssl3_record.c", 757, "ssl3_get_record");
                                sub_1411a0480(a1, 10, 298, 0);
                                goto L_b165;
                            }
                        }
                        v73 = v73 + 1;
                        v66 = (void *)v66 + 72;
                    } while (v73 < v48);
                }
                if (a1->f0x84_32 != 11) {
                    a1->f0xc58_64 = v48;
                    v11 = 1;
                } else if (a1->f0x129c_32 != 23) {
                    a1->f0xc58_64 = v48;
                    v11 = 1;
                } else if ((uint32_t)early_data_count_ok(a1, a1->f0x12a0_64, 0, 0) != 0) {
                    a1->f0xc58_64 = v48;
                    v11 = 1;
                }
            } else if ((uint32_t)sub_1411a04f0(a1) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\ssl3_record.c", 654, "ssl3_get_record");
                sub_1411a0480(a1, (uint32_t)(v68 + 20), 281, 0);
            }
        } else if ((uint32_t)sub_1411a04f0(a1) != 0) {
            v11 = 0xffffffff;
        } else {
            if (!v51) {
                if ((uint32_t)sub_1411a0590(a1) != 0) {
                    if ((uint32_t)early_data_count_ok(a1, a1->f0x12a0_64, v67 + 104, 0) == 0) {
                        v11 = 0xffffffff;
                        goto L_b165;
                    }
                    a1->f0x12a0_64 = 0;
                    a1->f0x12d0_32 = v48;
                    a1->f0xc58_64 = v48;
                    sub_1411a7a10((void *)a1 + 3144);
                    v11 = 1;
                    goto L_b165;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\ssl3_record.c", 614, "ssl3_get_record");
            sub_1411a0480(a1, 20, 281, 0);
            v11 = 0xffffffff;
        }
    L_b165:
        if (v59 == 0) {
            return (uint64_t)v11;
        }
        if (v5 == -1) {
            sub_1411e1720();
            return (uint64_t)v11;
        }
        do {
            if (*(uint32_u *)(v59 + 8) != 0) {
                sub_1411e1720();
            }
            v59 = v59 + 16;
            v48 = v48 - 1;
        } while (v48 != 0);
        sub_1411e1720();
        return (uint64_t)v11;
    continue_1411d1143:
        v4 = (void *)v4 + 72;
        v5 = v48;
    }
    return v6;
L_1411d11d2:
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\ssl3_record.c", 372, "ssl3_get_record");
    v10 = 10;
    v9 = 443;
    sub_1411a0480(a1, v10, v9, 0);
    v11 = 0xffffffff;
    return (uint64_t)v11;
}
