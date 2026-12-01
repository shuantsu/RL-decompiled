/* tls_process_client_certificate @ 0x1411bbda0
 * name: tls_process_client_certificate (string, likely)
 * source (likely, from 15 reporter calls): ssl\statem\statem_srvr.c:3432-3545
 * name from strings (likely, unique): "tls_process_client_certificate" in ssl\statem\statem_srvr.c:3432-3545
 * 1921 bytes, 71 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bbdb1 __chkstk
 *   0x1411bbdcb sub_1411ec470
 *   0x1411bbddc sub_1411f1920
 *   0x1411bbdf4 sub_1411f1a40
 *   0x1411bbe08 sub_1411a0480
 *   0x1411bbe3d sub_1411b5b50
 *   0x1411bbf59 sub_1411e7f70
 *   0x1411bbf76 sub_1411e7ff0
 *   0x1411bc048 tls_collect_extensions
 *   0x1411bc076 sub_1411c5620
 *   0x1411bc094 sub_1411e1720
 *   0x1411bc0ac sub_1411ec620
 *   0x1411bc0cc sub_1411ec540
 *   0x1411bc0e5 sub_1411f1920
 *   0x1411bc0fd sub_1411f1a40
 *   0x1411bc123 sub_14000b770
 *   0x1411bc130 sub_1411f1920
 *   0x1411bc148 sub_1411f1a40
 *   0x1411bc15d sub_1411a0480
 *   0x1411bc17b sub_1411e1720
 *   0x1411bc185 sub_1411f1920
 *   0x1411bc19d sub_1411f1a40
 *   0x1411bc1aa sub_1411f1920
 *   0x1411bc1c2 sub_1411f1a40
 *   0x1411bc1d7 sub_1411a0480
 *   0x1411bc1e1 sub_1411f1920
 *   0x1411bc1f9 sub_1411f1a40
 *   0x1411bc20f sub_1411a0480
 *   0x1411bc229 sub_1411e7f20
 *   0x1411bc238 sub_1411ec580
 *   0x1411bc24c sub_1411f1920
 *   0x1411bc264 sub_1411f1a40
 *   0x1411bc271 sub_1411f1920
 *   0x1411bc289 sub_1411f1a40
 *   0x1411bc299 sub_1411f1920
 *   0x1411bc2bc sub_1411f1920
 *   0x1411bc2d4 sub_1411f1a40
 *   0x1411bc2f5 sub_1411d48d0
 *   0x1411bc318 sub_1411a2850
 *   0x1411bc329 sub_1411f1920
 *   0x1411bc341 sub_1411f1a40
 *   0x1411bc35a ssl_verify_cert_chain
 *   0x1411bc363 sub_1411f1920
 *   0x1411bc37b sub_1411f1a40
 *   0x1411bc386 sub_1411b1fd0
 *   0x1411bc39d sub_1411ec790
 *   0x1411bc3a5 sub_141200540
 *   0x1411bc3b3 sub_1411f1920
 *   0x1411bc3cb sub_1411f1a40
 *   0x1411bc3e7 sub_1411a14d0
 *   0x1411bc401 sub_1411e7f20
 *   0x1411bc409 sub_1411ec6f0
 *   0x1411bc447 sub_1411ec580
 *   0x1411bc486 sub_1411d48d0
 *   0x1411bc4cb sub_14119e4c0
 *   0x1411bc4e9 sub_1411f1920
 *   0x1411bc501 sub_1411f1a40
 *   0x1411bc514 sub_1411a0480
 * structure: 39 ifs, 0 switches, 1 loops, 20 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5afb0 "tls_process_client_certificate"
 * interface:
 *   signature: i32@rax tls_process_client_certificate(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bbda0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bbda0_1) == 16, "");

struct s_1411bbda0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411bbda0_32 * */
    uint8_t _pad_0x10[112];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[260];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[1920];
    uint64_t f0x910_64; /* struct s_1411bbda0_35 * */
    uint8_t _pad_0x918[72];
    uint32_t f0x960_32;
    uint8_t _pad_0x964[60];
    uint64_t f0x9a0_64; /* struct s_1411bbda0_34 * */
    uint8_t _pad_0x9a8[8];
    uint32_t f0x9b0_32;
    uint8_t _pad_0x9b4[492];
    uint32_t f0xba0_32;
    uint8_t _pad_0xba4[4];
    uint64_t f0xba8_64; /* struct s_14000b770_1 * */
    uint64_t f0xbb0_64;
    uint8_t _pad_0xbb8[4272];
    uint64_t f0x1c68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bbda0_0) == 7280, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411bbda0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411bbda0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bbda0_32) == 200, "");

struct s_1411bbda0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bbda0_33) == 97, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

struct s_1411bbda0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bbda0_34) == 1072, "");

struct s_1411e8120_0; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

struct s_1411bbda0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64; /* struct s_1411ec580_0 * */
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bbda0_35) == 716, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bbda0 tls_process_client_certificate (1921 bytes)
// likely: the result (heuristic)
int32_t tls_process_client_certificate(struct s_1411bbda0_0 *a1, struct s_1411bbda0_1 *a2)
{
    struct s_1411ec580_0 *v1;
    struct s_1411bbda0_32 *v2, *v19, *v21, *v31;
    int32_t v3, v20, v22, v32;
    struct s_14000b770_1 *v4;
    uint64_t v5, v8, v10, v12, v13, v14, v15, v16, v17, v18, v25, v26, v29, v34, v35;
    uint32_t v6, v24;
    uint128_t v7;
    void *v9, *v11, *v23, *v30, *v33;
    struct s_1411bbda0_34 *v27;
    struct s_1411e8120_0 *v28;
    uint64_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_2 = 0;
    a1->f0x80_32 = 0;
    v1 = (struct s_1411ec580_0 *)sub_1411ec470();
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = (struct s_1411bbda0_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
            v3 = v2->f0x0_32;
            if (v3 >= 772 && v3 != 65536) {
                if ((uint32_t)sub_1411b5b50(a2, local_58) != 0) {
                    v4 = (struct s_14000b770_1 *)a1->f0xba8_64;
                    if (v4 != NULL) {
                        v5 = a1->f0xbb0_64;
                        if (*(uint64_u *)&local_58[8] == v5) {
                            if ((uint32_t)sub_14000b770(*(uint64_u *)local_58, v4, v5) == 0) goto L_b8;
                        }
                    } else if (*(uint64_u *)&local_58[8] == 0) goto L_b8;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3440, "tls_process_client_certificate");
                sub_1411a0480(a1, 50, 282, 0);
                v6 = 0;
                goto L_b43;
            }
        }
    L_b8:
        v7 = *(uint128_u *)a2;
        *(uint128_u *)local_68 = v7;
        v8 = v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v8 >= 3) {
            v9 = *(ptr_u *)local_68;
            v10 = v8 - 3;
            *(uint64_u *)&local_68[8] = v10;
            v11 = v9 + 3;
            v12 = ((uint64_t)*(uint8_t *)v9 << 8) | *(uint8_t *)(v9 + 1);
            *(ptr_u *)local_68 = v11;
            v13 = (v12 << 8) | *(uint8_t *)(v9 + 2);
            if (v10 >= v13) {
                *(ptr_u *)local_68 = v11 + v13;
                *(uint64_u *)&local_68[8] = v10 - v13;
                *(uint128_u *)a2 = *(uint128_u *)local_68;
                if (a2->f0x8_64 == 0) {
                    v14 = 0;
                    for (;;) {
                        if (v13 == 0) {
                            if ((int32_t)sub_1411ec540(v1) > 0) {
                                if ((int32_t)ssl_verify_cert_chain(a1, v1) <= 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3524, "tls_process_client_certificate");
                                    v15 = (uint32_t)sub_1411b1fd0(a1->f0x9b0_32);
                                    v16 = 134;
                                    goto L_b39;
                                }
                                if (sub_141200540(sub_1411ec790(v1, 0)) == 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3530, "tls_process_client_certificate");
                                    v15 = 40;
                                    v16 = 247;
                                    goto L_b39;
                                }
                            } else {
                                if (a1->f0x0_32 == 768) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3504, "tls_process_client_certificate");
                                    v15 = 40;
                                    v16 = 176;
                                    goto L_b39;
                                }
                                if ((uint8_t)(a1->f0x960_32 & 3) == 3) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3511, "tls_process_client_certificate");
                                    v15 = 116;
                                    v16 = 199;
                                    goto L_b39;
                                }
                                if (a1->f0x188_64 != 0) {
                                    if ((uint32_t)sub_1411d48d0(a1, 0) == 0) goto L_b40;
                                }
                            }
                            if (a1->f0xba0_32 == 4) {
                                v17 = sub_1411a2850(a1->f0x910_64, 0);
                                if (v17 == 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3545, "tls_process_client_certificate");
                                    v15 = (uint32_t)(v17 + 80);
                                    v16 = 0xc0100;
                                    goto L_b39;
                                }
                                sub_1411a14d0(a1->f0x910_64);
                                a1->f0x910_64 = v17;
                            }
                            sub_1411e7f20(*(uint64_u *)(a1->f0x910_64 + 696));
                            v18 = sub_1411ec6f0(v1);
                            *(uint64_u *)(a1->f0x910_64 + 696) = v18;
                            *(uint32_u *)(a1->f0x910_64 + 712) = a1->f0x9b0_32;
                            sub_1411ec580(*(uint64_u *)(a1->f0x910_64 + 704), sub_1411e7f20);
                            *(ptr_u *)(a1->f0x910_64 + 704) = v1;
                            v19 = (struct s_1411bbda0_32 *)a1->f0x8_64;
                            if ((*(uint8_t *)(v19->f0xc0_64 + 96) & 8) == 0) {
                                v20 = v19->f0x0_32;
                                if (v20 >= 772 && v20 != 65536) {
                                    if ((uint32_t)sub_1411d48d0(a1, 1) == 0) {
                                        v1 = NULL;
                                        v6 = 0;
                                        break;
                                    }
                                }
                            }
                            v21 = (struct s_1411bbda0_32 *)a1->f0x8_64;
                            if ((*(uint8_t *)(v21->f0xc0_64 + 96) & 8) == 0) {
                                v22 = v21->f0x0_32;
                                if (v22 >= 772 && v22 != 65536) {
                                    if ((uint32_t)sub_14119e4c0(a1, (void *)a1 + 2200, 64, (void *)a1 + 2264) == 0) {
                                        v1 = NULL;
                                        v6 = 0;
                                        break;
                                    }
                                    a1->f0x1c68_64 = 0;
                                }
                            }
                            v1 = NULL;
                            v6 = 3;
                            break;
                        }
                        if (v13 >= 3) {
                            v23 = v11 + 3;
                            v24 = ((uint32_t)*(uint8_t *)v11 << 8) | *(uint8_t *)(v11 + 1);
                            *(ptr_u *)local_68 = v23;
                            v25 = (v24 << 8) | *(uint8_t *)(v11 + 2);
                            v26 = v13 - 3;
                            *(uint64_u *)&local_58[8] = v26;
                            if (v26 >= v25) {
                                local_78 = (uint64_t)v23;
                                v11 = v23 + v25;
                                v27 = (struct s_1411bbda0_34 *)a1->f0x9a0_64;
                                v13 = v26 - v25;
                                *(ptr_u *)local_58 = v11;
                                *(uint64_u *)&local_58[8] = v13;
                                v28 = (struct s_1411e8120_0 *)sub_1411e7f70(v27->f0x0_64, v27->f0x428_64);
                                shadow_2 = (uint64_t)v28;
                                if (v28 == NULL) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3460, "tls_process_client_certificate");
                                    v16 = 0xc0100;
                                    goto L_b38;
                                }
                                if (sub_1411e7ff0(&shadow_2, &local_78, v25) == 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3464, "tls_process_client_certificate");
                                    v16 = 0x8000d;
                                    goto L_b38;
                                }
                                if (local_78 != *(uint64_u *)local_68 + v25) {
                                    sub_1411f1920();
                                    v29 = 3469;
                                    v30 = (void *)"tls_process_client_certificate";
                                    goto L_b37;
                                }
                                v31 = (struct s_1411bbda0_32 *)a1->f0x8_64;
                                if ((*(uint8_t *)(v31->f0xc0_64 + 96) & 8) == 0) {
                                    v32 = v31->f0x0_32;
                                    if (v32 >= 772 && v32 != 65536) {
                                        *(uint128_u *)local_68 = *(uint128_u *)local_58;
                                        shadow_3 = 0;
                                        if (v13 >= 2) {
                                            v33 = v11 + 2;
                                            v34 = *(uint64_u *)&local_68[8] - 2;
                                            v35 = ((uint64_t)*(uint8_t *)v11 << 8) | *(uint8_t *)(v11 + 1);
                                            *(ptr_u *)local_68 = v33;
                                            *(uint64_u *)&local_68[8] = v34;
                                            if (v34 >= v35) {
                                                local_48 = (uint64_t)v33;
                                                *(ptr_u *)local_68 = v33 + v35;
                                                local_40 = v35;
                                                *(uint64_u *)&local_68[8] = v34 - v35;
                                                *(uint128_u *)local_58 = *(uint128_u *)local_68;
                                                if ((uint32_t)tls_collect_extensions(a1, &local_48, 4096, &shadow_3, 0, v14 == 0) != 0) {
                                                    if ((uint32_t)sub_1411c5620(a1, 4096, shadow_3, shadow_2, v14, v34 == v35) != 0) {
                                                        sub_1411e1720();
                                                        v13 = *(uint64_u *)&local_58[8];
                                                        v11 = *(ptr_u *)local_58;
                                                        goto L_b25;
                                                    }
                                                }
                                                sub_1411e1720();
                                                goto L_b40;
                                            }
                                        }
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3478, "tls_process_client_certificate");
                                        v16 = 271;
                                        goto L_b38;
                                    }
                                }
                            L_b25:
                                v1 = (struct s_1411ec580_0 *)shadow_0;
                                if ((uint32_t)sub_1411ec620(v1, shadow_2) != 0) goto continue_1411bc0b9;
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3494, "tls_process_client_certificate");
                                sub_1411a0480(a1, 80, 0xc0100, 0);
                                v6 = 0;
                                break;
                            }
                        }
                        sub_1411f1920();
                        v29 = 3453;
                        v30 = (void *)"tls_process_client_certificate";
                        goto L_b37;
                    L_b39:
                        sub_1411a0480(a1, v15, v16, 0);
                        goto L_b40;
                    continue_1411bc0b9:
                        shadow_2 = 0;
                        v14 = v14 + 1;
                    }
                L_b41:
                    goto L_b42;
                L_b37:
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v29, v30);
                    v16 = 135;
                L_b38:
                    v15 = 50;
                    goto L_b39;
                L_b40:
                    v1 = (struct s_1411ec580_0 *)shadow_0;
                    v6 = 0;
                    goto L_b41;
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3446, "tls_process_client_certificate");
        sub_1411a0480(a1, 50, 159, 0);
        v6 = 0;
    L_b42:;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3432, "tls_process_client_certificate");
        sub_1411a0480(a1, 80, 0xc0100, 0);
        v6 = 0;
    }
L_b43:
    sub_1411e7f20(shadow_2);
    sub_1411ec580(v1, sub_1411e7f20);
    return v6;
}
