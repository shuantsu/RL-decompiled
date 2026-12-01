/* sub_1412565e0 @ 0x1412565e0
 * source (likely, from 8 reporter calls): crypto\pem\pem_info.c:180-213
 * contains code of (likely; no name: none is this function's alone): PEM_X509_INFO_read_bio_ex (crypto\pem\pem_info.c)
 * 1411 bytes, 65 blocks, 330 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412565f1 __chkstk
 *   0x14125664d sub_1411ec470
 *   0x14125665a sub_1411f1920
 *   0x141256671 sub_1411f1a40
 *   0x141256682 sub_1411f1b40
 *   0x14125668f sub_141256580
 *   0x1412566b8 sub_1411e9000
 *   0x1412566d5 sub_141206ef0
 *   0x1412566e2 sub_1411e88f0
 *   0x1412566fe strcmp (import)
 *   0x141256715 strcmp (import)
 *   0x14125672c strcmp (import)
 *   0x141256743 strcmp (import)
 *   0x141256764 sub_1411ec620
 *   0x141256771 sub_141256580
 *   0x141256791 strstr (import)
 *   0x1412567bd strcmp (import)
 *   0x1412567d2 sub_1411fc680
 *   0x1412567f3 strcmp (import)
 *   0x141256802 sub_1411e7f70
 *   0x141256841 sub_141206b50
 *   0x141256867 PEM_do_header
 *   0x1412568a5 sub_1412309b0
 *   0x1412568d9 sub_1412a3090
 *   0x141256919 strcmp (import)
 *   0x14125693c (indirect)
 *   0x141256950 sub_141206b50
 *   0x141256983 sub_1411e1720
 *   0x14125699d sub_1411e1720
 *   0x1412569b7 sub_1411e1720
 *   0x1412569c0 sub_1411e9000
 *   0x1412569de sub_141206ef0
 *   0x1412569eb sub_1411e8d00
 *   0x141256a0a sub_1411e8dd0
 *   0x141256a30 sub_1411ec620
 *   0x141256a45 sub_1411f1920
 *   0x141256a5d sub_1411f1a40
 *   0x141256a6e sub_1411f1b40
 *   0x141256a91 sub_141256510
 *   0x141256aaa sub_1411ec540
 *   0x141256ab8 sub_1411ec790
 *   0x141256ac0 sub_141256510
 *   0x141256aca sub_1411ec540
 *   0x141256adc sub_1411ec2e0
 *   0x141256af5 sub_1411e1720
 *   0x141256b0b sub_1411e1720
 *   0x141256b21 sub_1411e1720
 *   0x141256b30 __security_check_cookie
 *   0x141256b43 sub_1411f1920
 *   0x141256b59 sub_1411e88f0
 * structure: 36 ifs, 0 switches, 4 loops, 10 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f652e8 "CERTIFICATE"
 *   0x141f82d50 "ENCRYPTED PRIVATE KEY"
 *   0x141f82d68 "PRIVATE KEY"
 *   0x141f82db0 "X509 CERTIFICATE"
 *   0x141f82df8 "TRUSTED CERTIFICATE"
 *   0x141f8d658 "crypto\\pem\\pem_info.c"
 *   0x141f8d670 "PEM_X509_INFO_read_bio_ex"
 *   0x141f8d690 "X509 CRL"
 * interface:
 *   signature: i64@rax sub_1412565e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2940_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412565e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e8120_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1412a3090_16 * */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412565e0_32) == 64, "");

struct s_1411e8120_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a3090_16; /* likely: accessed elsewhere (types.h) */

struct s_141256510_0; /* likely: accessed elsewhere (types.h) */

// 0x1412565e0 sub_1412565e0 (1411 bytes)
// likely: the result (heuristic)
void *sub_1412565e0(struct s_1411e2940_0 *a1, struct s_1411ec2e0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1412565e0_32 *v1, *v3;
    uint64_t v2, v4, v11, v12, v14;
    void *v5, *v8, *v9, *v15;
    uint32_t v6, v7, v17;
    struct s_1412a3090_16 *v10;
    struct s_1411e8120_0 *v13;
    int32_t v16, v18;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[24];

    __chkstk();
    local_98 = a5;
    local_a0 = a6;
    local_88 = a4;
    local_80 = a3;
    local_70 = (uint64_t)a2;
    local_78 = (uint64_t)a1;
    local_c0 = 0;
    local_b0 = 0;
    local_b8 = 0;
    local_a8 = 0;
    if (a2 == NULL) {
        a2 = (struct s_1411ec2e0_0 *)sub_1411ec470();
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pem\\pem_info.c", 70, "PEM_X509_INFO_read_bio_ex");
            sub_1411f1b40(9, 0xc0100, 0) /* likely */;
            v1 = NULL;
            goto L_b55;
        }
    }
    v1 = (struct s_1412565e0_32 *)sub_141256580();
    if (v1 != NULL) {
        sub_1411e9000();
        if ((uint32_t)sub_141206ef0(a1, &local_c0, &local_b0, &local_b8, &local_c8) != 0) {
            do {
                sub_1411e88f0();
                for (;;) {
                    v2 = local_c0;
                    if ((uint32_t)strcmp(v2, "CERTIFICATE") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v2, "X509 CERTIFICATE") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v2, "TRUSTED CERTIFICATE") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v2, "X509 CRL") /* likely */ == 0) {
                                    if (v1->f0x8_64 != 0) goto L_b12;
                                    v3 = (void *)v1 + 8;
                                    v4 = (uint64_t)sub_141236a90;
                                    v5 = (void *)local_b0;
                                    v6 = 0;
                                    v7 = 0;
                                    break;
                                }
                                v8 = (void *)strstr(v2, "PRIVATE KEY") /* likely */;
                                if (v8 == NULL) goto continue_b42;
                                if (v1->f0x10_64 != 0) goto L_b12;
                                v9 = (void *)local_c0;
                                if (v8 == v9) {
                                    v7 = 0;
                                } else if ((uint32_t)strcmp(v9, "ENCRYPTED PRIVATE KEY") /* likely */ == 0) {
                                    v7 = 0;
                                } else {
                                    *(uint8_t *)(v8 - 1) = 0;
                                    v7 = (uint32_t)sub_1411fc680(local_c0);
                                }
                                v1->f0x38_64 = 0;
                                v1->f0x30_32 = 0;
                                v10 = (struct s_1412a3090_16 *)sub_1412a3090();
                                v1->f0x10_64 = (uint64_t)v10;
                                if (v10 == NULL) goto L_b54;
                                v5 = (void *)local_b0;
                                v3 = (void *)v10 + 24;
                                v11 = 0xffffffffffffffff;
                                do {
                                    v11 = v11 + 1;
                                } while (*(uint8_t *)(v5 + v11) != 0);
                                if ((int32_t)v11 <= 10) {
                                    if ((uint32_t)strcmp(local_c0, "ENCRYPTED PRIVATE KEY") /* likely */ != 0) {
                                        v6 = 0;
                                        v4 = (uint64_t)sub_1412304f0;
                                        break;
                                    }
                                }
                                v6 = 1;
                                v4 = (uint64_t)sub_1412304f0;
                                break;
                            }
                        }
                    }
                    if (v1->f0x0_64 == 0) {
                        v12 = strcmp(v2, "TRUSTED CERTIFICATE") /* likely */;
                        v13 = (struct s_1411e8120_0 *)sub_1411e7f70(local_98, local_a0);
                        v1->f0x0_64 = (uint64_t)v13;
                        if (v13 == NULL) goto L_b54;
                        v3 = v1;
                        v4 = (uint32_t)v12 != 0 ? (uint64_t)sub_1411e7ff0 : (uint64_t)sub_1411e8010;
                        v5 = (void *)local_b0;
                        v6 = 0;
                        v7 = 0;
                        break;
                    }
                L_b12:
                    if ((uint32_t)sub_1411ec620(a2, v1) == 0) goto L_b54;
                    v1 = (struct s_1412565e0_32 *)sub_141256580();
                    if (v1 == NULL) goto L_b54;
                }
                if (v6 == 0) {
                    if ((uint32_t)sub_141206b50(v5, local_68) != 0) {
                        if ((uint32_t)PEM_do_header(local_68, local_b8, &local_c8, local_80, local_88) != 0) {
                            local_90 = local_b8;
                            if (v7 == 0) {
                                if (((fn_t)v4)(v3, &local_90, local_c8) /* likely */ != 0) goto continue_b42;
                                sub_1411f1920();
                                v14 = 169;
                                v15 = (void *)"PEM_X509_INFO_read_bio_ex";
                            } else {
                                if (sub_1412309b0(v7, v3, &local_90, local_c8, local_98, local_a0) != 0) goto continue_b42;
                                sub_1411f1920();
                                v14 = 165;
                                v15 = (void *)"PEM_X509_INFO_read_bio_ex";
                            }
                            sub_1411f1a40("crypto\\pem\\pem_info.c", v14, v15);
                            sub_1411f1b40(9, 0x8000d, 0) /* likely */;
                        }
                    }
                    goto L_b54;
                }
                if ((uint32_t)sub_141206b50(v5, (void *)v1 + 24) == 0) goto L_b54;
                v1->f0x38_64 = local_b8;
                v1->f0x30_32 = local_c8;
                local_b8 = 0;
            continue_b42:
                sub_1411e1720();
                local_c0 = 0;
                sub_1411e1720();
                local_b0 = 0;
                sub_1411e1720();
                local_b8 = 0;
                sub_1411e9000();
            } while ((uint32_t)sub_141206ef0(local_78, &local_c0, &local_b0, &local_b8, &local_c8) != 0);
        }
        v16 = (uint32_t)sub_1411e8d00();
        if (((v16 < 0 ? (uint32_t)0x7fffffff : 0x7fffff) & v16) != 108) {
            sub_1411e88f0();
        } else {
            sub_1411e8dd0();
            if (v1->f0x0_64 != 0 || v1->f0x8_64 != 0 || v1->f0x10_64 != 0 || v1->f0x38_64 != 0) {
                if ((uint32_t)sub_1411ec620(a2, v1) != 0) {
                    v1 = NULL;
                    local_a8 = 1;
                }
            } else {
                local_a8 = 1;
            }
        }
    L_b54:;
    }
L_b55:
    sub_141256510(v1);
    if (local_a8 == 0) {
        if ((int32_t)sub_1411ec540(a2) >= 1) {
            v17 = 0;
            for (;;) {
                sub_141256510(sub_1411ec790(a2, v17));
                v18 = v17 + 1;
                if (v18 < (int32_t)sub_1411ec540(a2)) {
                    v17 = v18;
                } else {
                    break;
                }
            }
        }
        if ((uint64_t)a2 != local_70) {
            sub_1411ec2e0(a2);
        }
        a2 = NULL;
    }
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    return (void *)a2;
}
