/* sub_1416ec760 @ 0x1416ec760
 * 2751 bytes, 125 blocks, 579 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ec7fd sub_1416e9160
 *   0x1416ec809 (indirect)
 *   0x1416ec816 sub_1416f2b20
 *   0x1416ec836 sub_1416f6900
 *   0x1416ec857 sub_1416f3b30
 *   0x1416ec861 (indirect)
 *   0x1416ec8b7 strchr (import)
 *   0x1416ec8f6 sub_1416f6900
 *   0x1416ec911 sub_1416f3300
 *   0x1416ec925 sub_1416f6900
 *   0x1416ec940 sub_1416f3300
 *   0x1416ec964 sub_1416f3300
 *   0x1416ec9c6 sub_1416f2d70
 *   0x1416ec9d5 (indirect)
 *   0x1416ec9de (indirect)
 *   0x1416ec9f2 sub_1416f2e00
 *   0x1416eca09 sub_1416f2d70
 *   0x1416eca33 sub_1416f2b30
 *   0x1416eca5a sub_1416e8fe0
 *   0x1416eca64 sub_1416f2ae0
 *   0x1416eca8f sub_1416ea6c0
 *   0x1416ecaa3 sub_1416e9be0
 *   0x1416ecaf6 sub_1416e92d0
 *   0x1416ecb09 sub_1416f5c30
 *   0x1416ecb88 sub_141702710
 *   0x1416ecba0 sub_1416e9160
 *   0x1416ecbea sub_1416e8f20
 *   0x1416ecc15 sub_1416e8f00
 *   0x1416ecc6b sub_1416ec2a0
 *   0x1416ecc96 sub_1416ec2a0
 *   0x1416eccb4 sub_1416f3480
 *   0x1416eccd4 sub_1416f3880
 *   0x1416eccde (indirect)
 *   0x1416ecd0a sub_1416ec2a0
 *   0x1416ecd30 sub_1416e9160
 *   0x1416ecd52 sub_1416f8590
 *   0x1416ecd71 sub_1416f3390
 *   0x1416ecd9a sub_1416ec2a0
 *   0x1416ecdc0 sub_1416e9160
 *   0x1416ecddf sub_1416f3390
 *   0x1416ecdf2 sub_1416e9160
 *   0x1416ece01 sub_141702700
 *   0x1416ece1d sub_1416f3390
 *   0x1416ece4c sub_1411ebbd0
 *   0x1416ecebc sub_1416e9160
 *   0x1416eced9 sub_1416e9160
 *   0x1416ecf1d sub_141702710
 *   0x1416ecf31 sub_1416e9160
 *   0x1416ecf8e sub_1416e9160
 *   0x1416ecfa5 sub_1416e8fe0
 *   0x1416ecfbc sub_1416f5c30
 *   0x1416ecfe5 sub_1416f3580
 *   0x1416ed086 (indirect)
 *   0x1416ed091 sub_1416f2ae0
 *   0x1416ed0bb sub_1416e8fe0
 *   0x1416ed0d5 sub_1416e9b50
 *   0x1416ed121 sub_1416e9160
 *   0x1416ed142 sub_1416e9160
 *   0x1416ed150 (indirect)
 *   0x1416ed165 sub_1416e9c60
 *   0x1416ed170 sub_1416e9b50
 *   0x1416ed19e sub_1416e8fe0
 *   0x1416ed1bb (indirect)
 *   0x1416ed1e2 sub_1416e9160
 *   0x1416ed213 sub_1416e8fe0
 * structure: 70 ifs, 0 switches, 2 loops, 10 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202f584 "close"
 *   0x142036628 "CONNECT"
 *   0x1420603e0 "\r\n"
 *   0x1420615a0 "chunked"
 *   0x1420615c8 "CONNECT phase completed!\n"
 *   0x1420615e8 "Establish HTTP proxy tunnel to %s:%d\n"
 *   0x142061610 "%s:%d"
 *   0x142061618 "1.0"
 *   0x14206161c "1.1"
 *   0x142061620 "%s%s%s:%d"
 *   0x14206162c "Host"
 *   0x142061638 "Host: %s\r\n"
 *   0x142061648 "Proxy-Connection"
 *   0x142061660 "Proxy-Connection: Keep-Alive\r\n"
 *   0x142061680 "User-Agent"
 *   0x142061690 "CONNECT %s HTTP/%s\r\n%s%s%s%s"
 *   (21 more)
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142028318 g_142028318 addr
 *   0x142054c40 g_142054c40 addr
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416ec760(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ec760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ec760_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[148];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[636];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[9];
    uint8_t f0x3f6_8;
    uint8_t _pad_0x3f7[6];
    uint8_t f0x3fd_8;
    uint8_t _pad_0x3fe[3];
    uint8_t f0x401_8;
    uint8_t _pad_0x402[110];
    uint64_t f0x470_64;
    uint64_t f0x478_64;
    uint8_t _pad_0x480[1056];
    uint64_t f0x8a0_64; /* struct s_1416ec760_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec760_0) == 2216, "");

struct s_1416ec760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[104];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[76];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[1163];
    uint8_t f0x65b_8;
    uint8_t _pad_0x65c[84];
    uint32_t f0x6b0_32;
    uint8_t _pad_0x6b4[1604];
    uint64_t f0xcf8_64;
    uint8_t _pad_0xd00[412];
    uint8_t f0xe9c_8;
    uint8_t _pad_0xe9d[4];
    uint8_t f0xea1_8;
    uint8_t _pad_0xea2[19];
    uint8_t f0xeb5_8;
    uint8_t _pad_0xeb6[746];
    uint32_t f0x11a0_32;
    uint16_t f0x11a4_16;
    uint8_t _pad_0x11a6[883];
    uint8_t f0x1519_8;
    uint8_t _pad_0x151a[18];
    uint32_t f0x152c_32;
    uint8_t _pad_0x1530[16];
    uint64_t f0x1540_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec760_32) == 5448, "");

struct s_1416ec760_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[16382];
    uint32_t f0x4000_32;
    uint32_t f0x4004_32;
    uint64_t f0x4008_64; /* struct s_1416ec760_33 * */
    uint64_t f0x4010_64; /* struct s_1416ec760_33 * */
    uint64_t f0x4018_64;
    uint32_t f0x4020_32;
    uint8_t f0x4024_8;
    uint8_t f0x4025_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ec760_33) == 16422, "");

struct s_1416f3880_2; /* likely: accessed elsewhere (types.h) */

// 0x1416ec760 sub_1416ec760 (2751 bytes)
// likely: the result (heuristic)
int32_t sub_1416ec760(struct s_1416ec760_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1416ec760_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9, v12, v13, v15, v17, v18, v19, v20, v21, v22, v25, v28, v31, v41,
        v43, v47;
    struct s_1416ec760_33 *v3, *v30, *v32, *v42, *v45;
    uint32_t v6, v10, v11, v23, v24, v26, v27, v29, v34, v35, v36, v37, v38, v40;
    uint8_t v14, v33;
    bool v16;
    struct s_1416f3880_2 *v39;
    int64_t v44;
    void *v46;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = (struct s_1416ec760_32 *)a1->f0x0_64;
    v2 = a2;
    shadow_0 = 0;
    v3 = (struct s_1416ec760_33 *)a1->f0x8a0_64;
    v4 = v2 << 3;
    v5 = *(uint64_u *)((void *)a1 + v4 + 600);
    local_58 = (uint64_t)a1 + 600 + v4;
    local_68 = v5;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x4020_32 == 2) {
        return 0;
    }
    a1->f0x401_8 = 0;
    v6 = a4;
    for (;;) {
        if (v3->f0x4020_32 == 0) {
            v7 = v6;
            sub_1416e9160(v1, "Establish HTTP proxy tunnel to %s:%d\n", a3, v7) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x1c8_64) /* likely */;
            v1->f0x1c8_64 = 0;
            v8 = sub_1416f2b20();
            local_70 = v8;
            if (v8 == 0) break;
            v9 = sub_1416f6900("%s:%d", a3, v7) /* likely */;
            if (v9 == 0) {
                sub_1416f2ae0(&local_70);
                return 27;
            }
            v10 = (uint32_t)sub_1416f3b30(a1, "CONNECT", v9, 1);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
            if (v10 != 0) {
                v11 = v10;
            } else {
                v12 = shadow_2;
                v13 = a1->f0x16c_32 == 1 ? (uint64_t)"1.0" : (uint64_t)"1.1";
                if (v12 == a1->f0xd0_64) {
                    v14 = a1->f0x3f6_8;
                } else {
                    strchr(v12, 58, /*out rax*/ &v15) /* likely */;
                    v14 = v15 != 0;
                }
                v16 = v14 != 0;
                v17 = sub_1416f6900("%s%s%s:%d", v16 ? (uint64_t)&g_142054c40 : (uint64_t)&g_141f45ceb, v12, v16 ? (uint64_t)&g_142028318 : (uint64_t)&g_141f45ceb, shadow_3) /* likely */;
                if (v17 == 0) {
                    sub_1416f2ae0(&local_70);
                    return 27;
                }
                if (sub_1416f3300(a1, "Host") != 0) {
                    v18 = 0;
                } else {
                    v18 = sub_1416f6900("Host: %s\r\n", v17) /* likely */;
                    if (v18 == 0) {
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v17) /* likely */;
                        sub_1416f2ae0(&local_70);
                        return 27;
                    }
                }
                v19 = sub_1416f3300(a1, "Proxy-Connection") != 0 ? (uint64_t)&g_141f45ceb : (uint64_t)"Proxy-Connection: Keep-Alive\r\n";
                v20 = sub_1416f3300(a1, "User-Agent");
                if (v20 != 0 || v1->f0xcf8_64 == v20) {
                    v21 = (uint64_t)&g_141f45ceb;
                } else {
                    v21 = a1->f0x478_64;
                }
                v22 = a1->f0x470_64;
                v23 = (uint32_t)sub_1416f2d70(&local_70, "CONNECT %s HTTP/%s\r\n%s%s%s%s", v17, v13, v18 != 0 ? v18 : (uint64_t)&g_141f45ceb, v22 != 0 ? v22 : (uint64_t)&g_141f45ceb, v21, v19) /* likely */;
                if (v18 != 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v18) /* likely */;
                }
                ((fn_t)*(uint64_u *)&g_1423a8758)(v17) /* likely */;
                if (v23 != 0) {
                    v11 = v23;
                    v2 = shadow_1;
                } else {
                    v24 = (uint32_t)sub_1416f2e00(a1, 1, local_70);
                    if (v24 != 0) {
                        v11 = v24;
                        v2 = shadow_1;
                    } else {
                        v25 = sub_1416f2d70(&local_70, "\r\n") /* likely */;
                        v26 = shadow_1;
                        if ((uint32_t)v25 != 0) {
                            v11 = v25;
                            v2 = v26;
                        } else {
                            v11 = (uint32_t)sub_1416f2b30(&local_70, a1, (void *)v1 + 5448, 0, v26);
                            v2 = v26;
                        }
                    }
                }
                local_70 = 0;
                if (v11 != 0) {
                    sub_1416e8fe0(v1, "Failed sending CONNECT to proxy") /* likely */;
                }
            }
            sub_1416f2ae0(&local_70);
            if (v11 != 0) {
                return (uint64_t)v11;
            }
            v5 = local_68;
            v3->f0x4020_32 = 1;
            v3->f0x4000_32 = 0;
        }
        if ((int64_t)sub_1416ea6c0(v1, 0, 1) < 1) {
            sub_1416e8fe0(v1, "Proxy CONNECT aborted due to timeout") /* likely */;
            return 28;
        }
        if ((uint8_t)sub_1416e9be0(a1, (uint32_t)v2) == 0) {
            return 0;
        }
        if (v3->f0x4004_32 == 0) {
            v27 = 0;
        } else {
            for (;;) {
                v28 = v3->f0x4010_64;
                if (v28 >= (uint64_t)&v3->f0x4000_32) {
                    sub_1416e8fe0(v1, "CONNECT response too large!", v28) /* likely */;
                    return 56;
                }
                v29 = (uint32_t)sub_1416e92d0(a1, v5, v28, 1, &local_60) /* likely */;
                if (v29 == 81) {
                    return 0;
                }
                if ((uint32_t)sub_1416f5c30(a1) != 0) {
                    return 42;
                }
                if (v29 != 0) {
                    v27 = 0;
                } else {
                    if ((int64_t)local_60 >= 1) {
                        if ((int32_t)v3->f0x4004_32 < 2) {
                            v30 = (struct s_1416ec760_33 *)v3->f0x4010_64;
                            v3->f0x4000_32 = v3->f0x4000_32 + 1;
                            if (v30->f0x0_8 != 10) {
                                v3->f0x4010_64 = (uint64_t)&v30->f0x1_8;
                                goto continue_b84;
                            }
                            if (v1->f0xea1_8 != 0) {
                                sub_1416e8f20(v1, 1, v3->f0x4008_64, (int64_t)(int32_t)v3->f0x4000_32) /* likely */;
                            }
                            if (v1->f0xeb5_8 == 0) {
                                v31 = sub_1416e8f00(a1, (uint32_t)(v1->f0xe9c_8 != 0) + 2, v3->f0x4008_64, (int64_t)(int32_t)v3->f0x4000_32);
                                if ((uint32_t)v31 != 0) {
                                    return v31;
                                }
                            }
                            v1->f0x1540_64 = v1->f0x1540_64 + (int32_t)v3->f0x4000_32;
                            v1->f0x108_64 = v1->f0x108_64 + (int32_t)v3->f0x4000_32;
                            v32 = (struct s_1416ec760_33 *)v3->f0x4008_64;
                            v33 = v32->f0x0_8;
                            if (v33 != 13 && v33 != 10) {
                                *(uint8_t *)((void *)v32 + (int32_t)v3->f0x4000_32) = 0;
                                if ((uint32_t)sub_1416ec1d0("WWW-Authenticate:", v3->f0x4008_64, 17) != 0) {
                                    v34 = v1->f0x178_32;
                                    if (v34 == 401) {
                                        v35 = v34;
                                        goto L_b53;
                                    }
                                }
                                if ((uint32_t)sub_1416ec1d0("Proxy-authenticate:", v3->f0x4008_64, 19) != 0) {
                                    v36 = v1->f0x178_32;
                                    if (v36 == 407) {
                                        v35 = v36;
                                        goto L_b53;
                                    }
                                }
                                if ((uint32_t)sub_1416ec1d0("Content-Length:", v3->f0x4008_64, 15) != 0) {
                                    v37 = v1->f0x178_32;
                                    if (v37 - 200 > 99) {
                                        sub_1416f8590(v3->f0x4008_64 + 15, 0, 10, (void *)v3 + 0x4018);
                                        goto L_b71;
                                    }
                                    sub_1416e9160(v1, "Ignoring Content-Length in CONNECT %03d response\n", v37) /* likely */;
                                    goto L_b71;
                                }
                                if ((uint8_t)sub_1416f3390(v3->f0x4008_64, "Connection:", "close") != 0) {
                                    v3->f0x4025_8 = 1;
                                    goto L_b71;
                                }
                                if ((uint32_t)sub_1416ec1d0("Transfer-Encoding:", v3->f0x4008_64, 18) == 0) {
                                    if ((uint8_t)sub_1416f3390(v3->f0x4008_64, "Proxy-Connection:", "close") != 0) {
                                        v3->f0x4025_8 = 1;
                                        goto L_b71;
                                    }
                                    if ((uint32_t)sub_1411ebbd0(v3->f0x4008_64, "HTTP/1.%d %d", &shadow_0, (void *)v1 + 376) /* likely */ != 2) goto L_b71;
                                    v1->f0x152c_32 = v1->f0x178_32;
                                    goto L_b71;
                                }
                                v38 = v1->f0x178_32;
                                if (v38 - 200 <= 99) {
                                    sub_1416e9160(v1, "Ignoring Transfer-Encoding in CONNECT %03d response\n", v38) /* likely */;
                                    goto L_b71;
                                }
                                if ((uint8_t)sub_1416f3390(v3->f0x4008_64, "Transfer-Encoding:", "chunked") != 0) {
                                    sub_1416e9160(v1, "CONNECT responded chunked\n") /* likely */;
                                    v3->f0x4024_8 = 1;
                                    sub_141702700(a1);
                                    goto L_b71;
                                L_b53:
                                    v39 = (struct s_1416f3880_2 *)sub_1416f3480(v3->f0x4008_64);
                                    if (v39 == NULL) {
                                        return 27;
                                    }
                                    v40 = (uint32_t)sub_1416f3880(a1, v35 == 407, v39);
                                    ((fn_t)*(uint64_u *)&g_1423a8758)(v39) /* likely */;
                                    if (v40 != 0) {
                                        v11 = v40;
                                        return (uint64_t)v11;
                                    }
                                    v5 = local_68;
                                }
                            L_b71:
                                v3->f0x4000_32 = 0;
                                v3->f0x4010_64 = (uint64_t)v3;
                                v3->f0x4008_64 = (uint64_t)v3;
                                goto continue_b84;
                            }
                            v3->f0x4010_64 = (uint64_t)v3;
                            if (v1->f0x178_32 != 407) {
                                v3->f0x4004_32 = 0;
                            } else if (v1->f0x1519_8 != 0) {
                                v3->f0x4004_32 = 0;
                            } else {
                                v41 = v3->f0x4018_64;
                                v3->f0x4004_32 = 2;
                                if (v41 == 0) {
                                    if (v3->f0x4024_8 == 0) {
                                        v3->f0x4004_32 = 0;
                                    } else {
                                        sub_1416e9160(v1, "Ignore chunked response-body\n", v41) /* likely */;
                                        v1->f0x65b_8 = 1;
                                        v42 = (struct s_1416ec760_33 *)(v3->f0x4008_64 + 1);
                                        if (v42->f0x0_8 == 10) {
                                            v3->f0x4008_64 = (uint64_t)v42;
                                        }
                                        if ((uint32_t)sub_141702710(a1, v3->f0x4008_64 + 1, 1, &local_60, local_74) == -1) {
                                            sub_1416e9160(v1, "chunk reading DONE\n") /* likely */;
                                            v3->f0x4020_32 = 2;
                                            v3->f0x4004_32 = 0;
                                        }
                                    }
                                } else {
                                    sub_1416e9160(v1, "Ignore %I64d bytes of response-body\n", v41) /* likely */;
                                }
                            }
                            if (v3->f0x4018_64 != 0) goto continue_b84;
                        } else {
                            v43 = v3->f0x4018_64;
                            v3->f0x4010_64 = (uint64_t)v3;
                            if (v43 != 0) {
                                v44 = v43 - 1;
                                v3->f0x4018_64 = v44;
                                if (v44 > 0) goto continue_b84;
                                v3->f0x4020_32 = 2;
                                v27 = 0;
                                v3->f0x4004_32 = 0;
                                break;
                            }
                            local_50 = 0;
                            if ((uint32_t)sub_141702710(a1, v3, 1, &local_50, local_78) != -1) goto continue_b84;
                            sub_1416e9160(v1, "chunk reading DONE\n") /* likely */;
                            v3->f0x4004_32 = 0;
                        }
                        v3->f0x4020_32 = 2;
                        goto continue_b84;
                    }
                    if (v1->f0x6b0_32 == 0) {
                        sub_1416e8fe0(v1, "Proxy CONNECT aborted") /* likely */;
                        v27 = 1;
                        v3->f0x4004_32 = 0;
                        break;
                    }
                    if (v1->f0x11a0_32 != 0) {
                        a1->f0x401_8 = 1;
                        sub_1416e9160(v1, "Proxy CONNECT connection closed\n") /* likely */;
                        v27 = 0;
                        v3->f0x4004_32 = 0;
                        break;
                    }
                    sub_1416e8fe0(v1, "Proxy CONNECT aborted") /* likely */;
                    v27 = 1;
                }
                v3->f0x4004_32 = 0;
                break;
            continue_b84:
                if (v3->f0x4004_32 == 0) {
                    v27 = 0;
                    break;
                }
            }
            v2 = shadow_1;
        }
        if ((uint32_t)sub_1416f5c30(a1) != 0) {
            return 42;
        }
        if (v27 != 0) {
            return 56;
        }
        if (v1->f0x152c_32 - 200 >= 100) {
            v31 = sub_1416f3580(a1);
            if ((uint32_t)v31 != 0) {
                return v31;
            }
            if (a1->f0x3ec_8 != (uint8_t)v31) {
                v3->f0x4025_8 = 1;
            }
        }
        if (v3->f0x4025_8 == 0 || v1->f0x1c8_64 == 0) {
            if (v1->f0x1c8_64 != 0) {
                if (v3->f0x4020_32 == 2) {
                    v45 = (struct s_1416ec760_33 *)a1->f0x8a0_64;
                    v45->f0x4020_32 = 0;
                    v45->f0x4004_32 = 1;
                    v45->f0x4008_64 = (uint64_t)v45;
                    v45->f0x4010_64 = (uint64_t)v45;
                    v45->f0x4018_64 = 0;
                    v45->f0x4025_8 = 0;
                }
                if (v1->f0x1c8_64 != 0) goto continue_1416ed06e;
            }
            v46 = (void *)local_58;
        } else {
            v46 = (void *)local_58;
            sub_1416e9b50(a1, *(uint64_u *)v46);
            *(uint64_u *)v46 = 0xffffffffffffffff;
        }
        if (v1->f0x152c_32 - 200 < 100) {
            v3->f0x4020_32 = 2;
            ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x470_64) /* likely */;
            a1->f0x470_64 = 0;
            v47 = v1->f0x152c_32;
            v1->f0x11a4_16 = 1;
            sub_1416e9160(v1, "Proxy replied %d to CONNECT request\n", v47) /* likely */;
            v1->f0x65b_8 = 0;
            a1->f0x3fd_8 = 0;
            return 0;
        }
        if (v3->f0x4025_8 == 0 || v1->f0x1c8_64 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x1c8_64) /* likely */;
            v1->f0x1c8_64 = 0;
            sub_1416e9c60(a1, 2);
            sub_1416e9b50(a1, *(uint64_u *)v46);
            *(uint64_u *)v46 = 0xffffffffffffffff;
        } else {
            a1->f0x401_8 = 1;
            sub_1416e9160(v1, "Connect me again please\n") /* likely */;
            *(uint32_u *)(a1->f0x8a0_64 + 0x4020) = 2;
            sub_1416e9160(a1->f0x0_64, "CONNECT phase completed!\n") /* likely */;
        }
        v3->f0x4020_32 = 0;
        if (a1->f0x401_8 != 0) {
            return 0;
        }
        sub_1416e8fe0(v1, "Received HTTP code %d from proxy after CONNECT", v1->f0x178_32) /* likely */;
        return 56;
    continue_1416ed06e:
        v6 = shadow_3;
        a3 = shadow_2;
    }
    return 27;
}
