/* tls_early_post_process_client_hello @ 0x1411b9730
 * name: tls_early_post_process_client_hello (string, likely)
 * source (likely, from 20 reporter calls): ssl\statem\statem_srvr.c:1615-2050
 * name from strings (likely, unique): "tls_early_post_process_client_hello" in ssl\statem\statem_srvr.c:1615-1975
 * 3382 bytes, 169 blocks, 767 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b9743 __chkstk
 *   0x1411b9788 (indirect)
 *   0x1411b9794 sub_1411f1920
 *   0x1411b97ac sub_1411f1a40
 *   0x1411b983a sub_1411b1570
 *   0x1411b987d sub_1411a7980
 *   0x1411b988a sub_1411f1920
 *   0x1411b98a2 sub_1411f1a40
 *   0x1411b98b7 sub_1411f1920
 *   0x1411b98cf sub_1411f1a40
 *   0x1411b9930 sub_1411f1920
 *   0x1411b9948 sub_1411f1a40
 *   0x1411b9972 sub_14119c750
 *   0x1411b99a0 (indirect)
 *   0x1411b99a7 sub_1411f1920
 *   0x1411b99bf sub_1411f1a40
 *   0x1411b99f3 memcmp (import)
 *   0x1411b9a1c sub_1411b1570
 *   0x1411b9a2f sub_1411f1920
 *   0x1411b9a3e sub_1411f1920
 *   0x1411b9a61 ssl_cache_cipherlist
 *   0x1411b9a8e bytes_to_cipher_list
 *   0x1411b9aae sub_1411ec540
 *   0x1411b9ac6 sub_1411ec790
 *   0x1411b9ad1 int AK::ReadBytesSkip::Count(void)
 *   0x1411b9af9 int AK::ReadBytesSkip::Count(void)
 *   0x1411b9b08 sub_1411b11b0
 *   0x1411b9b1b sub_1411ec540
 *   0x1411b9b54 sub_14119c4f0
 *   0x1411b9b63 sub_1411c0840
 *   0x1411b9b74 sub_1411f1920
 *   0x1411b9b8c sub_1411f1a40
 *   0x1411b9ba2 sub_1411a0480
 *   0x1411b9bab sub_1411ec2e0
 *   0x1411b9bb4 sub_1411ec2e0
 *   0x1411b9bcd sub_1411e1720
 *   0x1411b9be6 sub_1411e1720
 *   0x1411b9c03 sub_1411f1920
 *   0x1411b9c1b sub_1411f1a40
 *   0x1411b9c2b sub_1411f1920
 *   0x1411b9c43 sub_1411f1a40
 *   0x1411b9c75 sub_1411f1920
 *   0x1411b9c8d sub_1411f1a40
 *   0x1411b9cc6 sub_1411c57b0
 *   0x1411b9cf1 ssl_get_prev_session
 *   0x1411b9d14 ssl_get_new_session
 *   0x1411b9d2a ssl_get_new_session
 *   0x1411b9d71 memcpy (import)
 *   0x1411b9dcb sub_1411ec540
 *   0x1411b9dda sub_1411ec790
 *   0x1411b9deb sub_1411ec540
 *   0x1411b9df4 sub_1411f1920
 *   0x1411b9e0c sub_1411f1a40
 *   0x1411b9e47 sub_1411f1920
 *   0x1411b9e5f sub_1411f1a40
 *   0x1411b9f14 sub_14119b910
 *   0x1411b9f28 sub_14119b910
 *   0x1411b9f5b sub_14000b770
 *   0x1411b9f8d sub_1411c5620
 *   0x1411b9fb4 sub_1411c3000
 *   0x1411b9fbd sub_1411f1920
 *   0x1411b9fd5 sub_1411f1a40
 *   0x1411ba072 (indirect)
 *   0x1411ba0ca sub_14119c4f0
 *   0x1411ba0dc sub_1411c0840
 *   0x1411ba0ed sub_1411f1920
 *   0x1411ba118 sub_1411ec2e0
 *   0x1411ba124 sub_1411ec0e0
 *   0x1411ba137 sub_1411ec2e0
 *   0x1411ba143 sub_1411ec0e0
 *   0x1411ba185 sub_1411f1920
 *   0x1411ba19d sub_1411f1a40
 *   0x1411ba1cc sub_1411b1170
 *   0x1411ba1d5 sub_1411f1920
 *   0x1411ba1ed sub_1411f1a40
 *   0x1411ba20e sub_1411ec540
 *   0x1411ba230 sub_1411ec790
 *   0x1411ba24d sub_1411ec540
 *   0x1411ba268 sub_1411f1920
 *   0x1411ba280 sub_1411f1a40
 *   0x1411ba2c3 sub_1411f1920
 *   0x1411ba2db sub_1411f1a40
 *   0x1411ba300 sub_1411b1170
 *   0x1411ba31c sub_1411ec540
 *   0x1411ba340 sub_1411ec790
 *   0x1411ba3b5 sub_1411ec2e0
 *   0x1411ba3ca sub_1411f1920
 *   0x1411ba40b tls1_set_server_sigalgs
 *   0x1411ba41c sub_1411ec2e0
 *   0x1411ba425 sub_1411ec2e0
 *   0x1411ba43e sub_1411e1720
 *   0x1411ba457 sub_1411e1720
 * structure: 99 ifs, 0 switches, 7 loops, 36 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ada0 "tls_early_post_process_client_hello"
 * globals:
 *   0x141f5aba0 g_141f5aba0 arg
 * interface:
 *   signature: i32@rax tls_early_post_process_client_hello(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b9730_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_1411b9730_33 * */
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[16];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[512];
            uint64_t f0x240_64;
            uint8_t _pad_0x248[128];
            uint64_t f0x2c8_64;
            uint8_t _pad_0x2d0[16];
            uint64_t f0x2e0_64; /* struct s_1411b9730_36 * */
            uint8_t _pad_0x2e8[88];
            uint64_t f0x340_64; /* pointer */
            uint8_t _pad_0x348[312];
            uint32_t f0x480_32;
            uint8_t _pad_0x484[40];
            uint8_t f0x4ac_8;
            uint8_t _pad_0x4ad[11];
            uint64_t f0x4b8_64; /* struct s_1411b9730_35 * */
            uint8_t _pad_0x4c0[16];
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[68];
            uint64_t f0x518_64; /* struct s_1411ec0e0_0 * */
            uint64_t f0x520_64; /* struct s_1411ec0e0_16 * */
            uint64_t f0x528_64; /* struct s_1411ec0e0_16 * */
            uint8_t _pad_0x530[944];
            uint32_t f0x8e0_32;
            uint8_t _pad_0x8e4[44];
            uint64_t f0x910_64; /* struct s_1411b9730_37 * */
            uint8_t _pad_0x918[64];
            uint64_t f0x958_64;
            uint8_t _pad_0x960[64];
            uint64_t f0x9a0_64; /* pointer */
            uint8_t _pad_0x9a8[56];
            uint8_t f0x9e0_8;
            uint8_t _pad_0x9e1[35];
            uint32_t f0xa04_32;
            uint8_t _pad_0xa08[232];
            uint64_t f0xaf0_64;
            uint64_t f0xaf8_64;
            uint8_t _pad_0xb00[80];
            uint64_t f0xb50_64; /* struct s_1411b9730_32 * */
            uint8_t _pad_0xb58[64];
            uint32_t f0xb98_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2528];
            uint32_t f0x9e0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9730_0) == 2972, "");

struct s_1411b9730_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[32];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[276];
            uint64_t f0x168_64;
            uint8_t _pad_0x170[280];
            uint64_t f0x288_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9730_32) == 656, "");

struct s_1411b9730_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b9730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9730_33) == 200, "");

struct s_1411b9730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9730_34) == 97, "");

struct s_1411b9730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9730_35) == 268, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_140337750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b9730_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9730_36) == 28, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b9730_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[696];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[32];
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64; /* struct s_1411b9730_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9730_37) == 760, "");

struct s_1411b9730_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9730_38) == 28, "");

struct s_1411b9730_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9730_39) == 28, "");

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

// 0x1411b9730 tls_early_post_process_client_hello (3382 bytes)
// likely: the result (heuristic)
int32_t tls_early_post_process_client_hello(struct s_1411b9730_0 *a1)
{
    void *v1, *v26, *v27, *v36, *v50, *v52, *v71;
    struct s_1411b9730_32 *v2, *v41;
    uint64_t v3, v5, v6, v14, v17, v19, v20, v21, v24, v35, v46, v47, v49, v51, v54, v55, v56, v57, v58,
        v62, v63, v64, v65, v68, v70, v76, v81, v83, v88, v90, v95, v96, v99;
    uint32_t v4, v7, v11, v12, v13, v23, v25, v28, v38, v43, v44, v53, v77, v80, v82, v84, v86, v89, v91,
        v93, v97, v98;
    struct s_1411b9730_33 *v8, *v15, *v31, *v39, *v60, *v74, *v92;
    int32_t v9, v10, v16, v30, v32, v40, v42, v45, v61, v66, v75, v79, v85, v87, v94;
    struct s_1411b9730_35 *v18, *v22;
    struct s_140337750_0 *v29;
    struct s_1411ec200_0 *v33;
    struct s_1411b9730_36 *v34, *v37;
    uint128_t v48;
    uint8_t v59;
    struct s_1411b9730_37 *v67;
    struct s_1411ec200_0 *v69;
    struct s_1411ec0e0_16 *v72;
    struct s_1411ec0e0_16 *v73;
    struct s_1411ec790_0 *v78;
    uint64_t local_58;
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (void *)a1->f0x9a0_64;
    v2 = (struct s_1411b9730_32 *)a1->f0xb50_64;
    shadow_1 = 80;
    shadow_3 = 0;
    local_58 = 0;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 512);
    if (v3 != 0) {
        v4 = (uint32_t)((fn_t)v3)(a1, &shadow_1, *(uint64_u *)(v1 + 520)) /* likely */;
        if (v4 == -1) {
            a1->f0x28_32 = 7;
            return 0xffffffff;
        }
        if (v4 != 1) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1615, "tls_early_post_process_client_hello");
            v5 = shadow_1;
            v6 = 234;
            goto L_b57;
        }
    }
    *(uint128_u *)((void *)a1 + 352) = *(uint128_u *)((void *)v2 + 8);
    *(uint128_u *)((void *)a1 + 368) = *(uint128_u *)((void *)v2 + 24);
    if (v2->f0x0_32 != 0) {
        v7 = v2->f0x4_32;
        if (v7 == 2 || (v7 & 0xff00) != 768) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1633, "tls_early_post_process_client_hello");
            v5 = 70;
            v6 = 252;
            goto L_b57;
        }
        a1->f0xa04_32 = v7;
    }
    v8 = (struct s_1411b9730_33 *)a1->f0x8_64;
    if ((*(uint8_t *)(v8->f0xc0_64 + 96) & 8) != 0) {
        if (v8->f0x0_32 == 0x1ffff) goto L_b11;
        v9 = v2->f0x4_32;
        v10 = a1->f0x0_32;
        if ((v9 == 256 ? 65280 : v9) <= (v10 == 256 ? 65280 : v10)) goto L_b11;
        v11 = 396;
    } else {
        v12 = (uint32_t)sub_1411b1570(a1, v2, &shadow_0);
        if (v12 == 0) goto L_b11;
        v11 = v12;
    }
    if (a1->f0x240_64 == 0 || a1->f0x2c8_64 == 0) {
        v13 = v2->f0x4_32;
        a1->f0xa04_32 = v13;
        a1->f0x0_32 = v13;
    }
    sub_1411f1920();
    v14 = 1657;
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v14, "tls_early_post_process_client_hello");
    v5 = 70;
    v6 = v11;
    goto L_b57;
L_b11:
    v15 = (struct s_1411b9730_33 *)a1->f0x8_64;
    if ((*(uint8_t *)(v15->f0xc0_64 + 96) & 8) == 0) {
        v16 = v15->f0x0_32;
        if (v16 >= 772 && v16 != 65536) {
            if ((uint32_t)sub_1411a7980((void *)a1 + 3144) != 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1663, "tls_early_post_process_client_hello");
                v5 = 10;
                v6 = 182;
                goto L_b57;
            }
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
        if ((sub_14119c750(a1) >> 13) & 1) {
            v17 = *(uint64_u *)(a1->f0x9a0_64 + 208);
            if (v17 == 0) {
                v18 = (struct s_1411b9730_35 *)a1->f0x4b8_64;
                v19 = v18->f0x100_64;
                if (v19 == v2->f0x50_64) {
                    if ((uint32_t)memcmp((void *)v2 + 88, v18, v19, v17) /* likely */ == 0) {
                        v18->f0x108_32 = 1;
                        goto L_b35;
                    }
                }
                sub_1411f1920();
                v20 = 1682;
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v20, "tls_early_post_process_client_hello");
                v6 = 308;
                v5 = 40;
                goto L_b57;
            }
            if ((uint32_t)((fn_t)v17)(a1, (void *)v2 + 88, v2->f0x50_32) /* likely */ == 0) {
                sub_1411f1920();
                v21 = 1674;
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v21, "tls_early_post_process_client_hello");
                v6 = 308;
                v5 = 40;
                goto L_b57;
            }
            v22 = (struct s_1411b9730_35 *)a1->f0x4b8_64;
            v22->f0x108_32 = 1;
        }
    L_b35:
        if (*(uint32_u *)a1->f0x8_64 == 0x1ffff) {
            v23 = (uint32_t)sub_1411b1570(a1, v2, &shadow_0);
            if (v23 != 0) {
                a1->f0x0_32 = a1->f0xa04_32;
                sub_1411f1920();
                v24 = 1691;
                v25 = v23;
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v24, "tls_early_post_process_client_hello");
                v5 = 70;
                v6 = v25;
                goto L_b57;
            }
        }
    }
    a1->f0x4d0_32 = 0;
    v26 = (void *)v2 + 344;
    if ((uint32_t)ssl_cache_cipherlist(a1, v26, v2->f0x0_32) != 0) {
        if ((uint32_t)bytes_to_cipher_list(a1, v26, &shadow_3, &local_58, v2->f0x0_32, 1) == 0) goto L_b58;
        v27 = (void *)local_58;
        a1->f0x480_32 = 0;
        if (v27 != NULL) {
            if ((int32_t)sub_1411ec540(v27) >= 1) {
                v28 = 0;
                for (;;) {
                    v29 = (struct s_140337750_0 *)sub_1411ec790(local_58, v28);
                    if ((uint32_t)AK__ReadBytesSkip__Count(v29) != 0x30000ff) {
                        if ((uint32_t)AK__ReadBytesSkip__Count(v29) != 0x3005600) goto continue_b49;
                        if ((uint32_t)sub_1411b11b0(a1) == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1730, "tls_early_post_process_client_hello");
                            v5 = 86;
                            v6 = 373;
                            goto L_b57;
                        }
                    } else {
                        if (a1->f0xb98_32 != 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1716, "tls_early_post_process_client_hello");
                            v6 = 345;
                            v5 = 40;
                            goto L_b57;
                        }
                        a1->f0x480_32 = 1;
                    }
                continue_b49:
                    v30 = v28 + 1;
                    if (v30 < (int32_t)sub_1411ec540(local_58)) {
                        v28 = v30;
                    } else {
                        break;
                    }
                }
            }
        }
        v31 = (struct s_1411b9730_33 *)a1->f0x8_64;
        if ((*(uint8_t *)(v31->f0xc0_64 + 96) & 8) == 0) {
            v32 = v31->f0x0_32;
            if (v32 >= 772 && v32 != 65536) {
                v33 = (struct s_1411ec200_0 *)sub_14119c4f0(a1);
                v34 = (struct s_1411b9730_36 *)sub_1411c0840(a1, shadow_3, v33);
                if (v34 == NULL) {
                    sub_1411f1920();
                    v35 = 1742;
                    v36 = (void *)"tls_early_post_process_client_hello";
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v35, v36);
                    v6 = 193;
                    v5 = 40;
                    goto L_b57;
                }
                if (a1->f0x8e0_32 == 1) {
                    v37 = (struct s_1411b9730_36 *)a1->f0x2e0_64;
                    if (v37 == NULL || v37->f0x18_32 != v34->f0x18_32) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1752, "tls_early_post_process_client_hello");
                        v5 = 47;
                        v6 = 186;
                        goto L_b57;
                    }
                }
                a1->f0x2e0_64 = (uint64_t)v34;
            }
        }
        if ((uint32_t)sub_1411c57b0(a1, 13, 128, v2->f0x288_64, 0, 0) == 0) goto L_b58;
        if (v2->f0x0_32 != 0 || (a1->f0x3c_32 != 0 && (a1->f0x9e0_32 >> 16) & 1)) {
            if ((uint32_t)ssl_get_new_session(a1, 1) == 0) goto L_b58;
        } else {
            v38 = (uint32_t)ssl_get_prev_session(a1, v2);
            if (v38 != 1) {
                if (v38 == -1) goto L_b58;
                if ((uint32_t)ssl_get_new_session(a1, 1) == 0) goto L_b58;
            } else {
                a1->f0x4d0_32 = v38;
            }
        }
        v39 = (struct s_1411b9730_33 *)a1->f0x8_64;
        if ((*(uint8_t *)(v39->f0xc0_64 + 96) & 8) == 0) {
            v40 = v39->f0x0_32;
            if (v40 >= 772 && v40 != 65536) {
                v41 = (struct s_1411b9730_32 *)a1->f0xb50_64;
                memcpy((void *)a1 + 2360, (void *)v41 + 48, v41->f0x28_64) /* likely */;
                v39 = (struct s_1411b9730_33 *)a1->f0x8_64;
                a1->f0x958_64 = *(uint64_u *)(a1->f0xb50_64 + 40);
            }
        }
        if ((*(uint8_t *)(v39->f0xc0_64 + 96) & 8) == 0) {
            v42 = v39->f0x0_32;
            if (v42 >= 772 && v42 != 65536) goto L_b89;
        }
        if (a1->f0x4d0_32 != 0) {
            v43 = *(uint32_u *)(*(uint64_u *)(a1->f0x910_64 + 752) + 24);
            if ((int32_t)sub_1411ec540(shadow_3) >= 1) {
                v44 = 0;
                for (;;) {
                    if (*(uint32_u *)(sub_1411ec790(shadow_3, v44) + 24) == v43) goto L_b89;
                    v45 = v44 + 1;
                    if (v45 < (int32_t)sub_1411ec540(shadow_3)) {
                        v44 = v45;
                    } else {
                        break;
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1840, "tls_early_post_process_client_hello");
            v5 = 47;
            v6 = 215;
            goto L_b57;
        }
    L_b89:
        v46 = v2->f0x168_64;
        if (v46 == 0) {
            v47 = 0;
        } else {
            v47 = 0;
            while (*(uint8_t *)((void *)v2 + v47 + 368) != 0) {
                v47 = v47 + 1;
                if (v47 >= v46) break;
            }
        }
        if (v47 < v46) {
            if ((a1->f0x9e0_8 & 0x40) != 0) {
                v48 = *(uint128_u *)((void *)v2 + 624);
                *(uint128_u *)local_48 = v48;
                v49 = v_shuffle8x16(v48, v48, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                if (v49 >= 2) {
                    v50 = *(ptr_u *)local_48;
                    v51 = v49 - 2;
                    *(uint64_u *)&local_48[8] = v51;
                    if (v51 >= 2) {
                        v52 = v50 + 4;
                        v53 = *(uint8_t *)(v50 + 3) | ((uint32_t)*(uint8_t *)(v50 + 2) << 8);
                        *(ptr_u *)local_48 = v52;
                        v54 = v49 - 4;
                        *(uint64_u *)&local_48[8] = v54;
                        *(uint128_u *)local_48 = *(uint128_u *)local_48;
                        if (v54 >= 2) {
                            v55 = *(uint64_u *)&local_48[8] - 2;
                            v56 = *(uint8_t *)(v50 + 5) | ((uint64_t)*(uint8_t *)v52 << 8);
                            if (v55 >= v56) {
                                if (v53 == 0) {
                                    if (((uint32_t)sub_14119b910(a1) & 0xffffff00) != 768) {
                                        v57 = 0;
                                    } else {
                                        v57 = sub_14119b910(a1);
                                    }
                                    v58 = (int32_t)v57 > 770 ? (uint32_t)34 : 18;
                                    if (v55 - v56 == v58) {
                                        v59 = (uint32_t)sub_14000b770(v52 + v56 + 2, &g_141f5aba0, v58) == 0;
                                    } else {
                                        v59 = 0;
                                    }
                                    a1->f0x4ac_8 = v59;
                                }
                            }
                        }
                    }
                }
            }
            if ((uint32_t)sub_1411c5620(a1, 128, v2->f0x288_64, 0, 0, 1) == 0) goto L_b58;
            if ((int32_t)sub_1411c3000(a1, 1, (void *)a1 + 320, 32, shadow_0) > 0) {
                if (a1->f0x4d0_32 == 0 && (int32_t)a1->f0x0_32 >= 769) {
                    v60 = (struct s_1411b9730_33 *)a1->f0x8_64;
                    if ((*(uint8_t *)(v60->f0xc0_64 + 96) & 8) == 0) {
                        v61 = v60->f0x0_32;
                        if (v61 < 772 || v61 == 65536) {
                            v62 = a1->f0xaf0_64;
                            if (v62 != 0) {
                                v63 = a1->f0xaf8_64;
                                v64 = shadow_3;
                                v65 = a1->f0x910_64 + 80;
                                *(uint64_u *)local_48 = 0;
                                shadow_2 = 512;
                                if ((uint32_t)((fn_t)v62)(a1, v65, &shadow_2, v64, local_48, v63) /* likely */ != 0) {
                                    v66 = shadow_2;
                                    if (v66 >= 1) {
                                        *(uint64_u *)(a1->f0x910_64 + 8) = v66;
                                        a1->f0x518_64 = shadow_3;
                                        v67 = (struct s_1411b9730_37 *)a1->f0x910_64;
                                        a1->f0x4d0_32 = 1;
                                        v67->f0x2c8_32 = 0;
                                        v68 = *(uint64_u *)local_48;
                                        shadow_3 = 0;
                                        if (v68 == 0) {
                                            v69 = (struct s_1411ec200_0 *)sub_14119c4f0(a1);
                                            v68 = sub_1411c0840(a1, a1->f0x518_64, v69);
                                            *(uint64_u *)local_48 = v68;
                                            if (v68 == 0) {
                                                sub_1411f1920();
                                                v70 = 1913;
                                                v71 = (void *)"tls_early_post_process_client_hello";
                                                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v70, v71);
                                                v6 = 193;
                                                v5 = 40;
                                                goto L_b57;
                                            }
                                        }
                                        *(uint64_u *)(a1->f0x910_64 + 752) = v68;
                                        sub_1411ec2e0(a1->f0x520_64);
                                        v72 = (struct s_1411ec0e0_16 *)sub_1411ec0e0(a1->f0x518_64);
                                        v73 = (struct s_1411ec0e0_16 *)a1->f0x528_64;
                                        a1->f0x520_64 = (uint64_t)v72;
                                        sub_1411ec2e0(v73);
                                        a1->f0x528_64 = sub_1411ec0e0(a1->f0x518_64);
                                    }
                                }
                            }
                        }
                    }
                }
                v74 = (struct s_1411b9730_33 *)a1->f0x8_64;
                a1->f0x340_64 = 0;
                if ((*(uint8_t *)(v74->f0xc0_64 + 96) & 8) == 0) {
                    v75 = v74->f0x0_32;
                    if (v75 >= 772 && v75 != 65536) {
                        if (v2->f0x168_64 == 1) {
                            v76 = 0;
                            goto L_b156;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1939, "tls_early_post_process_client_hello");
                        v5 = 47;
                        v6 = 341;
                        goto L_b57;
                    }
                }
                v77 = *(uint32_u *)(a1->f0x910_64 + 748);
                if (v77 == 0) {
                    if (a1->f0x4d0_32 != 0) {
                        v76 = 0;
                    } else if ((uint32_t)sub_1411b1170(a1) == 0) {
                        v76 = 0;
                    } else {
                        v78 = *(ptr_u *)(a1->f0x9a0_64 + 272);
                        if (v78 == NULL) {
                            v76 = 0;
                        } else {
                            v79 = (uint32_t)sub_1411ec540(v78);
                            if (v79 < 1) {
                                v76 = 0;
                            } else {
                                v80 = 0;
                                do {
                                    v76 = sub_1411ec790(*(uint64_u *)(a1->f0x9a0_64 + 272), v80);
                                    v81 = v2->f0x168_64;
                                    v82 = *(uint32_u *)v76;
                                    if (v81 == 0) goto continue_1411ba376;
                                    v83 = 0;
                                    v84 = 0;
                                    do {
                                        if (v82 == *(uint8_t *)((void *)v2 + v83 + 368)) {
                                            a1->f0x340_64 = v76;
                                            goto L_b156;
                                        }
                                        v83 = v84 + 1;
                                        v84 = v83;
                                    } while (v83 < v81);
                                continue_1411ba376:
                                    v85 = v80 + 1;
                                    v80 = v85;
                                } while ((int32_t)v80 < v79);
                                v76 = 0;
                            }
                        }
                    }
                } else {
                    if ((uint32_t)sub_1411b1170(a1) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1952, "tls_early_post_process_client_hello");
                        v6 = 340;
                        v5 = 40;
                        goto L_b57;
                    }
                    if ((int32_t)sub_1411ec540(*(uint64_u *)(a1->f0x9a0_64 + 272)) < 1) {
                        v76 = 0;
                    } else {
                        v86 = 0;
                        for (;;) {
                            v76 = sub_1411ec790(*(uint64_u *)(a1->f0x9a0_64 + 272), v86);
                            if (v77 == *(uint32_u *)v76) break;
                            v87 = v86 + 1;
                            if (v87 >= (int32_t)sub_1411ec540(*(uint64_u *)(a1->f0x9a0_64 + 272))) goto L_b137;
                            v86 = v87;
                        }
                        a1->f0x340_64 = v76;
                    }
                L_b137:
                    if (a1->f0x340_64 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1965, "tls_early_post_process_client_hello");
                        v6 = 341;
                        v5 = 40;
                        goto L_b57;
                    }
                    v88 = v2->f0x168_64;
                    if (v88 == 0) {
                        v89 = 0;
                    } else {
                        v90 = 0;
                        v89 = 0;
                        while (*(uint8_t *)((void *)v2 + v90 + 368) != v77) {
                            v90 = v89 + 1;
                            if (v90 >= v88) {
                                v89 = v90;
                                break;
                            }
                            v89 = v90;
                        }
                    }
                    if (v89 >= v88) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1975, "tls_early_post_process_client_hello");
                        v5 = 47;
                        v6 = 342;
                        goto L_b57;
                    }
                }
            L_b156:
                v91 = a1->f0x4d0_32;
                if (v91 != 0) {
                    v92 = (struct s_1411b9730_33 *)a1->f0x8_64;
                    if ((*(uint8_t *)(v92->f0xc0_64 + 96) & 8) != 0) {
                        v93 = v91;
                        goto L_b164;
                    }
                    v94 = v92->f0x0_32;
                    if (v94 < 772 || v94 == 65536) {
                        v93 = v91;
                        goto L_b164;
                    }
                }
                sub_1411ec2e0(a1->f0x518_64);
                v95 = shadow_3;
                a1->f0x518_64 = v95;
                if (v95 == 0) {
                    sub_1411f1920();
                    v96 = 2022;
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v96, "tls_early_post_process_client_hello");
                    v5 = 80;
                    v6 = 0xc0103;
                    goto L_b57;
                }
                v93 = a1->f0x4d0_32;
                shadow_3 = 0;
            L_b164:
                if (v93 == 0) {
                    if (v76 == 0) {
                        v97 = 0;
                    } else {
                        v97 = *(uint32_u *)v76;
                    }
                    *(uint32_u *)(a1->f0x910_64 + 748) = v97;
                    if ((uint32_t)tls1_set_server_sigalgs(a1) == 0) goto L_b58;
                }
                sub_1411ec2e0(shadow_3);
                sub_1411ec2e0(local_58);
                sub_1411e1720();
                sub_1411e1720();
                v98 = 1;
                a1->f0xb50_64 = 0;
                return v98;
            }
            sub_1411f1920();
            v99 = 1878;
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", v99, "tls_early_post_process_client_hello");
            v5 = 80;
            v6 = 0xc0103;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1854, "tls_early_post_process_client_hello");
            v5 = 50;
            v6 = 187;
        }
    L_b57:
        sub_1411a0480(a1, v5, v6, 0);
    }
L_b58:
    sub_1411ec2e0(shadow_3);
    sub_1411ec2e0(local_58);
    sub_1411e1720();
    sub_1411e1720();
    v98 = 0;
    a1->f0xb50_64 = 0;
    return v98;
}
