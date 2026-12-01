/* sub_1416f3c60 @ 0x1416f3c60
 * 4271 bytes, 233 blocks, 926 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f3caf memchr (import)
 *   0x1416f3ce7 sub_1416f4fb0
 *   0x1416f3d1e sub_1416f4e20
 *   0x1416f3d9d sub_1411ebbd0
 *   0x1416f3dc8 sub_1411ebbd0
 *   0x1416f3e20 sub_1416e9160
 *   0x1416f3e45 sub_1416e9160
 *   0x1416f3e68 sub_1411ebbd0
 *   0x1416f3e89 sub_1416f4e20
 *   0x1416f3ede sub_1411ebbd0
 *   0x1416f3fae sub_1416e9160
 *   0x1416f3fbb sub_1416e9c60
 *   0x1416f4052 sub_1416ec2a0
 *   0x1416f4075 sub_1416f8590
 *   0x1416f40a2 sub_1416f59f0
 *   0x1416f40c9 sub_1416e9c60
 *   0x1416f40d8 sub_1416e9160
 *   0x1416f40f6 sub_1416ec2a0
 *   0x1416f4106 sub_1416f3480
 *   0x1416f411f (indirect)
 *   0x1416f4131 (indirect)
 *   0x1416f416c sub_1416f3390
 *   0x1416f417a sub_1416e9c60
 *   0x1416f4189 sub_1416e9160
 *   0x1416f41bc sub_1416f3390
 *   0x1416f41cd sub_1416e9c60
 *   0x1416f41dc sub_1416e9160
 *   0x1416f4205 sub_1416f3390
 *   0x1416f4213 sub_1416e9c60
 *   0x1416f4222 sub_1416e9160
 *   0x1416f4241 sub_1416f3390
 *   0x1416f4252 sub_1416e9c60
 *   0x1416f427d sub_1416ec2a0
 *   0x1416f42b6 sub_1416ec2a0
 *   0x1416f42da sub_1416ec480
 *   0x1416f4300 sub_1416ec2a0
 *   0x1416f431b sub_1416f7e20
 *   0x1416f433f sub_1416f8590
 *   0x1416f4357 _time64 (import)
 *   0x1416f438d sub_1416ec2a0
 *   0x1416f43b3 sub_141701980
 *   0x1416f43cf sub_141701980
 *   0x1416f43e8 sub_1416f8590
 *   0x1416f4452 sub_1416ec2a0
 *   0x1416f4466 sub_1416ec6e0
 *   0x1416f44c2 sub_1416dc500
 *   0x1416f44cf sub_1416ec720
 *   0x1416f44f6 sub_1416ec2a0
 *   0x1416f4513 _time64 (import)
 *   0x1416f452e sub_1416f7e20
 *   0x1416f4567 sub_1416ec2a0
 *   0x1416f4592 sub_1416ec2a0
 *   0x1416f45b0 sub_1416f3480
 *   0x1416f45d0 sub_1416f3880
 *   0x1416f45da (indirect)
 *   0x1416f4603 sub_1416ec2a0
 *   0x1416f4620 sub_1416f3480
 *   0x1416f4641 sub_1416ec2a0
 *   0x1416f466b sub_1416e9160
 *   0x1416f4673 (indirect)
 *   0x1416f46a6 sub_1416ec2a0
 *   0x1416f46c0 sub_1416f3480
 *   0x1416f46d6 (indirect)
 *   0x1416f46f1 (indirect)
 *   0x1416f470a sub_1416f51d0
 *   0x1416f4756 sub_1416e8f20
 *   0x1416f476c sub_1416e8f00
 *   0x1416f481e sub_1416d9de0
 *   0x1416f4872 sub_1416e9160
 *   0x1416f487f sub_1416e9c60
 *   0x1416f48c4 sub_1416e9160
 *   0x1416f490c sub_1416e9160
 *   0x1416f495d sub_1416f53b0
 *   0x1416f498c sub_1416e8f00
 *   0x1416f49cb sub_1416f3580
 *   0x1416f4a26 sub_1416d9de0
 *   0x1416f4a47 sub_1416e9160
 *   0x1416f4a6b sub_1416e9160
 *   0x1416f4a78 sub_1416e9c60
 *   0x1416f4a83 sub_1416ed570
 *   0x1416f4ab9 sub_1416e9160
 *   0x1416f4b10 sub_1416e9c60
 *   0x1416f4b57 sub_1416e8fe0
 *   0x1416f4b66 sub_1416f5690
 *   0x1416f4b8b sub_1416e8fe0
 *   0x1416f4ba4 sub_1416e8fe0
 *   0x1416f4bd8 sub_1416e9160
 *   0x1416f4c2f sub_1416f59f0
 *   0x1416f4c73 sub_1416e8f20
 *   0x1416f4c8e sub_1416e8fe0
 *   0x1416f4ca3 sub_1416f4fb0
 *   0x1416f4cc7 sub_1416f4e20
 *   0x1416f4ce4 sub_1416e9c60
 *   0x1416f4d00 sub_1416e8fe0
 * structure: 129 ifs, 0 switches, 2 loops, 35 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d28c "false"
 *   0x14202f584 "close"
 *   0x14205fa98 "Set-Cookie:"
 *   0x1420617b8 "WWW-Authenticate:"
 *   0x1420617d0 "Proxy-authenticate:"
 *   0x1420617e8 "Content-Length:"
 *   0x142061830 "Connection:"
 *   0x142061840 "Transfer-Encoding:"
 *   0x1420618b0 "Proxy-Connection:"
 *   0x142062458 "The requested URL returned error: %d"
 *   0x142062620 "Content-Type:"
 *   0x142062b20 "Received HTTP/0.9 when not allowed\n"
 *   0x142062b48 "Received 101\n"
 *   0x142062b58 "no chunk, no close, no size. Assume close to signal end\n"
 *   0x142062b98 "Connection closure while negotiating auth (HTTP 1.0?)\n"
 *   0x142062bd0 "HTTP error before end of send, keep sending\n"
 *   (24 more)
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416f3c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416f3c60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[232];
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[16];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[32];
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            uint64_t f0x150_64; /* pointer */
            uint64_t f0x158_64; /* pointer */
            uint64_t f0x160_64;
            uint64_t f0x168_64; /* pointer */
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[20];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint8_t _pad_0x198[8];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[16];
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[4];
            uint64_t f0x1c0_64; /* pointer */
            uint64_t f0x1c8_64;
            uint8_t _pad_0x1d0[1160];
            uint8_t f0x658_8;
            uint8_t f0x659_8;
            uint8_t f0x65a_8;
            uint8_t f0x65b_8;
            uint8_t f0x65c_8;
            uint8_t f0x65d_8;
            uint8_t _pad_0x65e[914];
            uint32_t f0x9f0_32;
            uint8_t _pad_0x9f4[12];
            uint32_t f0xa00_32;
            uint8_t _pad_0xa04[396];
            uint64_t f0xb90_64;
            uint8_t _pad_0xb98[120];
            uint64_t f0xc10_64;
            uint8_t _pad_0xc18[633];
            uint8_t f0xe91_8;
            uint8_t _pad_0xe92[5];
            uint8_t f0xe97_8;
            uint8_t f0xe98_8;
            uint8_t f0xe99_8;
            uint8_t _pad_0xe9a[2];
            uint8_t f0xe9c_8;
            uint8_t _pad_0xe9d[2];
            uint8_t f0xe9f_8;
            uint8_t _pad_0xea0[1];
            uint8_t f0xea1_8;
            uint8_t _pad_0xea2[5];
            uint8_t f0xea7_8;
            uint8_t _pad_0xea8[21];
            uint8_t f0xebd_8;
            uint8_t _pad_0xebe[42];
            uint64_t f0xee8_64; /* struct s_1416dc500_1 * */
            uint8_t _pad_0xef0[424];
            uint64_t f0x1098_64; /* pointer */
            uint8_t _pad_0x10a0[236];
            uint32_t f0x118c_32;
            uint8_t _pad_0x1190[720];
            uint32_t f0x1460_32;
            uint8_t _pad_0x1464[12];
            uint64_t f0x1470_64;
            uint8_t _pad_0x1478[120];
            uint64_t f0x14f0_64;
            uint8_t _pad_0x14f8[33];
            uint8_t f0x1519_8;
            uint8_t _pad_0x151a[2];
            uint8_t f0x151c_8;
            uint8_t _pad_0x151d[5];
            uint8_t f0x1522_8;
            uint8_t _pad_0x1523[5];
            uint32_t f0x1528_32;
            uint8_t _pad_0x152c[4];
            uint32_t f0x1530_32;
            uint8_t _pad_0x1534[4];
            uint64_t f0x1538_64;
            uint64_t f0x1540_64;
            uint8_t _pad_0x1548[24];
            uint64_t f0x1560_64; /* pointer */
            uint8_t _pad_0x1568[8];
            uint64_t f0x1570_64;
            uint8_t _pad_0x1578[136];
            uint8_t f0x1600_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint64_t f0x148_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3c60_0) == 5633, "");

struct s_1416f3c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[328];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint8_t _pad_0x228[452];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[5];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[1];
    uint8_t f0x3f4_8;
    uint8_t f0x3f5_8;
    uint8_t _pad_0x3f6[6];
    uint8_t f0x3fc_8;
    uint8_t f0x3fd_8;
    uint8_t _pad_0x3fe[50];
    uint64_t f0x430_64; /* struct s_1416f3c60_32 * */
    uint8_t _pad_0x438[112];
    uint64_t f0x4a8_64;
    uint8_t _pad_0x4b0[168];
    uint32_t f0x558_32;
    uint32_t f0x55c_32;
    uint8_t _pad_0x560[240];
    uint32_t f0x650_32;
    uint32_t f0x654_32;
    uint8_t _pad_0x658[120];
    uint8_t f0x6d0_8;
    uint8_t f0x6d1_8;
    uint8_t _pad_0x6d2[470];
    uint64_t f0x8a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3c60_1) == 2224, "");

struct s_1416f3c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3c60_32) == 128, "");

struct s_1416dc500_1; /* likely: accessed elsewhere (types.h) */

struct s_1416f3880_2; /* likely: accessed elsewhere (types.h) */

// 0x1416f3c60 sub_1416f3c60 (4271 bytes)
// likely: the result (heuristic)
int32_t sub_1416f3c60(struct s_1416f3c60_0 *a1, struct s_1416f3c60_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v4, v5, v7, v16, v21, v24, v25, v27, v32, v33, v35, v44, v46, v48, v51, v55, v57,
        v58, v60;
    void *v2, *v8, *v13, *v14, *v26, *v28, *v34, *v39, *v42, *v47, *v49, *v56;
    uint32_t v6, v10, v11, v12, v15, v19, v20, v36, v37, v38, v40, v50, v53, v54;
    uint8_t v9, v29, v30, v31, v43;
    int32_t v17, v18, v52;
    int64_t v22, v23, v59;
    bool v41;
    struct s_1416f3880_2 *v45;
    uint8_t local_68[4];
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint64_u *)a3;
    v2 = (void *)a1->f0x150_64;
    local_40 = (uint64_t)v2;
    for (;;) {
        a1->f0x158_64 = (uint64_t)v2;
        v3 = memchr(v2, 10, *(uint64_u *)a3) /* likely */;
        a1->f0x160_64 = v3;
        if (v3 != 0) {
            *(uint64_u *)a3 = *(uint64_u *)a3 + (a1->f0x150_64 - v3 - 1);
            v4 = a1->f0x160_64 + 1;
            a1->f0x150_64 = v4;
            v5 = sub_1416f4fb0(a1, (void *)a1 + 232, v4 - a1->f0x158_64);
            if ((uint32_t)v5 != 0) break;
            v6 = a1->f0x13c_32;
            a1->f0x160_64 = a1->f0x140_64;
            a1->f0x168_64 = a1->f0x1098_64;
            if (v6 == 0) {
                if ((uint32_t)sub_1416f4e20(a1, a1->f0x1098_64, a1->f0x148_64) == 2) {
                    sub_1416e9c60(a2, 2);
                    if (a1->f0xebd_8 == 0) {
                        sub_1416e8fe0(a1, "Received HTTP/0.9 when not allowed\n") /* likely */;
                        return 1;
                    }
                    a1->f0x658_8 = 0;
                    if (*(uint64_u *)a3 == 0) {
                        v7 = local_40;
                        a1->f0x138_32 = 2;
                        *(uint64_u *)a3 = v1;
                        a1->f0x150_64 = v7;
                        return 0;
                    }
                    a1->f0x138_32 = 1;
                    return 0;
                }
            }
            v8 = (void *)a1->f0x168_64;
            v9 = *(uint8_t *)v8;
            if (v9 == 10) {
                if (v9 == 13) {
                    a1->f0x168_64 = (uint64_t)v8 + 1;
                }
            } else {
                if (v9 != 13) {
                    v10 = a1->f0x13c_32;
                    a1->f0x13c_32 = v10 + 1;
                    if (v10 == 0) {
                        v11 = *(uint32_u *)(a2->f0x430_64 + 124);
                        if (((uint8_t)v11 & 3) == 0) {
                            if (!((v11 >> 18) & 1)) {
                                a1->f0x658_8 = 0;
                                return 0;
                            }
                            if ((uint32_t)sub_1411ebbd0(v8, " RTSP/%1d.%1d%c%3d", &local_60, (void *)a2 + 548, &shadow_2, (void *)a1 + 376) /* likely */ != 4 || shadow_2 != 32) {
                                a1->f0x658_8 = 0;
                                return 0;
                            }
                            v12 = local_60;
                            a2->f0x220_32 = 11;
                            a2->f0x224_32 = a2->f0x224_32 + v12 * 10;
                            v13 = (void *)a1 + 376;
                            v14 = (void *)a2 + 544;
                        } else {
                            v15 = (uint32_t)sub_1411ebbd0(v8, " HTTP/%1d.%1d%c%3d", &local_64, (void *)a2 + 544, &shadow_0, (void *)a1 + 376) /* likely */;
                            if (v15 != 1) {
                                if (v15 != 4) {
                                    if (v15 != 0) {
                                        sub_1416e8fe0(a1, "Unsupported HTTP version in response") /* likely */;
                                        return 1;
                                    }
                                    v16 = sub_1411ebbd0(a1->f0x168_64, " HTTP %3d", (void *)a1 + 376) /* likely */;
                                    a2->f0x220_32 = 10;
                                    if ((uint32_t)v16 != 0) {
                                        v13 = (void *)a1 + 376;
                                        v14 = (void *)a2 + 544;
                                        goto L_b28;
                                    }
                                    if ((uint32_t)sub_1416f4e20(a1, a1->f0x168_64, a1->f0x148_64) != 1) {
                                        a1->f0x658_8 = 0;
                                        return 0;
                                    }
                                    a1->f0x178_32 = 200;
                                    a2->f0x220_32 = 10;
                                    v13 = (void *)a1 + 376;
                                    v14 = (void *)a2 + 544;
                                    goto L_b28;
                                }
                                if (shadow_0 != 32) {
                                    sub_1416e8fe0(a1, "Unsupported HTTP version in response") /* likely */;
                                    return 1;
                                }
                            } else {
                                if ((int32_t)local_64 < 2) {
                                    sub_1416e8fe0(a1, "Unsupported HTTP version in response") /* likely */;
                                    return 1;
                                }
                                if ((uint32_t)sub_1411ebbd0(a1->f0x168_64, " HTTP/%1[23] %d", local_68, (void *)a1 + 376) /* likely */ != 2) {
                                    sub_1416e8fe0(a1, "Unsupported HTTP version in response") /* likely */;
                                    return 1;
                                }
                                a2->f0x220_32 = 0;
                                shadow_0 = 32;
                            }
                            a2->f0x220_32 = a2->f0x220_32 + local_64 * 10;
                            if (a1->f0x194_32 == 2) {
                                if (a2->f0x220_32 == 20) {
                                    v13 = (void *)a1 + 376;
                                    v14 = (void *)a2 + 544;
                                    goto L_b28;
                                }
                                sub_1416e9160(a1, "Lying server, not serving HTTP/2\n") /* likely */;
                            }
                            if ((int32_t)a2->f0x220_32 > 19) {
                                v13 = (void *)a1 + 376;
                                v14 = (void *)a2 + 544;
                            } else {
                                *(uint32_u *)a2->f0x8a8_64 = 0xffffffff;
                                sub_1416e9160(a1, "Mark bundle as not supporting multiuse\n") /* likely */;
                                v13 = (void *)a1 + 376;
                                v14 = (void *)a2 + 544;
                            }
                        }
                    L_b28:
                        a1->f0x1528_32 = *(uint32_u *)v13;
                        a1->f0x1530_32 = *(uint32_u *)v14;
                        v17 = a1->f0x1460_32;
                        if (v17 == 0 || v17 > *(int32_u *)v14) {
                            a1->f0x1460_32 = *(uint32_u *)v14;
                        }
                        if (a1->f0x1470_64 == 0 || a1->f0xa00_32 != 1 || *(uint32_u *)v13 != 416) {
                            if (a1->f0xe97_8 != 0) {
                                v18 = *(uint32_u *)v13;
                                if (v18 >= 400 && (v18 != 401 || a2->f0x3f4_8 == 0) && (v18 != 407 || a2->f0x3f5_8 == 0)) {
                                    sub_1416f5690(a1);
                                    return 22;
                                }
                            }
                        } else {
                            a1->f0x65b_8 = 1;
                        }
                        v19 = *(uint32_u *)v14;
                        if (v19 != 10) {
                            if (v19 == 20 || (a1->f0x194_32 == 1 && *(uint32_u *)v13 == 101)) {
                                *(uint32_u *)a2->f0x8a8_64 = 2;
                            }
                        } else {
                            sub_1416e9160(a1, "HTTP 1.0, assume close after body\n") /* likely */;
                            sub_1416e9c60(a2, 1);
                        }
                        v20 = *(uint32_u *)v13;
                        a1->f0x65c_8 = v20 - 100 < 100;
                        if (v20 != 204) {
                            if (v20 != 304) goto L_b53;
                            if (a1->f0x9f0_32 != 0) {
                                a1->f0x1600_8 = 1;
                            }
                        }
                        a1->f0x65c_8 = 1;
                        a1->f0xe8_64 = 0;
                        a1->f0xf0_64 = 0;
                    }
                L_b53:
                    if (a1->f0x65c_8 == 0 && a1->f0xea7_8 == 0) {
                        if ((uint32_t)sub_1416ec1d0("Content-Length:", a1->f0x168_64, 15) != 0) {
                            v21 = sub_1416f8590(a1->f0x168_64 + 15, 0, 10, &local_50);
                            if ((uint32_t)v21 != 0) {
                                if ((uint32_t)v21 != 1) {
                                    sub_1416e8fe0(a1, "Invalid Content-Length: value") /* likely */;
                                    v5 = 8;
                                    break;
                                }
                                if (a1->f0xb90_64 == 0) {
                                    sub_1416e9c60(a2, (uint32_t)(v21 + 1));
                                    sub_1416e9160(a1, "Overflow Content-Length: value!\n") /* likely */;
                                    goto L_b140;
                                }
                            } else {
                                v22 = a1->f0xb90_64;
                                v23 = local_50;
                                if (v22 == 0 || v23 <= v22) {
                                    a1->f0xe8_64 = v23;
                                    a1->f0xf0_64 = v23;
                                    sub_1416f59f0(a1, v23);
                                    goto L_b140;
                                }
                            }
                            sub_1416e8fe0(a1, "Maximum file size exceeded") /* likely */;
                            return 63;
                        }
                    }
                    if ((uint32_t)sub_1416ec1d0("Content-Type:", a1->f0x168_64, 13) == 0) {
                        if (a2->f0x220_32 == 10 && a2->f0x3f2_8 != 0) {
                            if ((uint8_t)sub_1416f3390(a1->f0x168_64, "Proxy-Connection:", "keep-alive") != 0) {
                                sub_1416e9c60(a2, 0);
                                sub_1416e9160(a1, "HTTP/1.0 proxy connection set to keep alive!\n") /* likely */;
                                goto L_b140;
                            }
                        }
                        if (a2->f0x220_32 == 11 && a2->f0x3f2_8 != 0) {
                            if ((uint8_t)sub_1416f3390(a1->f0x168_64, "Proxy-Connection:", "close") != 0) {
                                sub_1416e9c60(a2, 1);
                                sub_1416e9160(a1, "HTTP/1.1 proxy connection set close!\n") /* likely */;
                                goto L_b140;
                            }
                        }
                        if (a2->f0x220_32 == 10) {
                            if ((uint8_t)sub_1416f3390(a1->f0x168_64, "Connection:", "keep-alive") != 0) {
                                sub_1416e9c60(a2, 0);
                                sub_1416e9160(a1, "HTTP/1.0 connection set to keep alive!\n") /* likely */;
                                goto L_b140;
                            }
                        }
                        if ((uint8_t)sub_1416f3390(a1->f0x168_64, "Connection:", "close") != 0) {
                            sub_1416e9c60(a2, 2);
                            goto L_b140;
                        }
                        if (a1->f0x65c_8 == 0) {
                            if ((uint32_t)sub_1416ec1d0("Transfer-Encoding:", a1->f0x168_64, 18) == 0) {
                                if (a1->f0x65c_8 != 0) goto L_1416f42ec;
                                if ((uint32_t)sub_1416ec1d0("Content-Encoding:", a1->f0x168_64, 17) == 0 || a1->f0xc10_64 == 0) goto L_1416f42ec;
                                v24 = a1->f0x168_64 + 17;
                                v25 = 0;
                            } else {
                                v24 = a1->f0x168_64 + 18;
                                v25 = 1;
                            }
                            v5 = sub_1416ec480(a2, v24, v25);
                            if ((uint32_t)v5 != 0) break;
                            goto L_b140;
                        }
                    L_1416f42ec:
                        if ((uint32_t)sub_1416ec1d0("Retry-After:", a1->f0x168_64, 12) != 0) {
                            v26 = (void *)(a1->f0x168_64 + 12);
                            local_58 = 0;
                            v27 = sub_1416f7e20(v26);
                            if (v27 != -1) {
                                a1->f0x1570_64 = v27 - _time64(0) /* likely */;
                                goto L_b140;
                            }
                            sub_1416f8590(a1->f0x168_64 + 12, 0, (uint32_t)(v27 + 11), &local_58);
                            a1->f0x1570_64 = local_58;
                            goto L_b140;
                        }
                        if (a1->f0x65c_8 == 0) {
                            if ((uint32_t)sub_1416ec1d0("Content-Range:", a1->f0x168_64, 14) != 0) {
                                v28 = (void *)(a1->f0x168_64 + 14);
                                v29 = *(uint8_t *)v28;
                                v30 = v29;
                                while (v30 != 0) {
                                    if ((uint32_t)sub_141701980(v30) != 0 || *(uint8_t *)v28 == 42) break;
                                    v28 = v28 + 1;
                                    v31 = *(uint8_t *)v28;
                                    v30 = v31;
                                }
                                if ((uint32_t)sub_141701980(*(uint8_t *)v28) == 0) {
                                    a1->f0x1470_64 = 0;
                                    goto L_b140;
                                }
                                if ((uint32_t)sub_1416f8590(v28, 0, 10, (void *)a1 + 368) != 0 || a1->f0x1470_64 != a1->f0x170_64) goto L_b140;
                                a1->f0x659_8 = 1;
                                goto L_b140;
                            }
                        }
                        if (a1->f0xee8_64 != 0 && a1->f0x1522_8 != 0) {
                            if ((uint32_t)sub_1416ec1d0("Set-Cookie:", a1->f0x168_64, 11) != 0) {
                                sub_1416ec6e0(a1, 2);
                                v32 = a2->f0x4a8_64;
                                if (v32 == 0) {
                                    v32 = a2->f0xd0_64;
                                }
                                sub_1416dc500(a1, a1->f0xee8_64, 1, 0, a1->f0x168_64 + 11, v32, a1->f0x14f0_64, (uint8_t)(*(uint32_u *)(a2->f0x430_64 + 124) >> 1) & 1);
                                sub_1416ec720(a1, 2);
                                goto L_b140;
                            }
                        }
                        if (a1->f0x65c_8 == 0) {
                            if ((uint32_t)sub_1416ec1d0("Last-Modified:", a1->f0x168_64, 14) != 0 && (a1->f0x9f0_32 != 0 || a1->f0xe91_8 != 0)) {
                                v33 = _time64(0) /* likely */;
                                v34 = (void *)(a1->f0x168_64 + 14);
                                local_48 = v33;
                                v35 = sub_1416f7e20(v34);
                                a1->f0x1a0_64 = v35;
                                if (a1->f0xe91_8 == 0) goto L_b140;
                                a1->f0x1538_64 = v35;
                                goto L_b140;
                            }
                        }
                        if ((uint32_t)sub_1416ec1d0("WWW-Authenticate:", a1->f0x168_64, 17) != 0) {
                            v36 = a1->f0x178_32;
                            if (v36 == 401) {
                                v37 = v36;
                                goto L_b122;
                            }
                        }
                        if ((uint32_t)sub_1416ec1d0("Proxy-authenticate:", a1->f0x168_64, 19) != 0) {
                            v38 = a1->f0x178_32;
                            if (v38 == 407) {
                                v37 = v38;
                                goto L_b122;
                            }
                        }
                        if ((uint32_t)sub_1416ec1d0("Persistent-Auth", a1->f0x168_64, 15) != 0) {
                            if (a1->f0x118c_32 != 4) goto L_b140;
                            v39 = (void *)sub_1416f3480(a1->f0x168_64);
                            if (v39 == NULL) {
                                return 27;
                            }
                            v40 = (uint32_t)sub_1416ec1d0("false", v39, 5);
                            a2->f0x6d1_8 = 1;
                            v41 = v40 != 0;
                            a2->f0x6d0_8 = v41;
                            sub_1416e9160(a1, "Negotiate: noauthpersist -> %d, header part: %s", v41, v39) /* likely */;
                            ((fn_t)*(uint64_u *)&g_1423a8758)(v39) /* likely */;
                            goto L_b140;
                        }
                        if (a1->f0x178_32 - 300 <= 99) {
                            if ((uint32_t)sub_1416ec1d0("Location:", a1->f0x168_64, 9) != 0) {
                                if (a1->f0x1c0_64 == 0) {
                                    v42 = (void *)sub_1416f3480(a1->f0x168_64);
                                    if (v42 == NULL) {
                                        return 27;
                                    }
                                    if (*(uint8_t *)v42 == 0) {
                                        ((fn_t)*(uint64_u *)&g_1423a8758)(v42) /* likely */;
                                        goto L_b140;
                                    }
                                    v43 = a1->f0xe99_8;
                                    a1->f0x1c0_64 = (uint64_t)v42;
                                    if (v43 == 0) goto L_b140;
                                    v44 = ((fn_t)*(uint64_u *)&g_1423a8768)(v42) /* likely */;
                                    a1->f0x1c8_64 = v44;
                                    if (v44 == 0) {
                                        return 27;
                                    }
                                    v5 = sub_1416f51d0(a2);
                                    if ((uint32_t)v5 != 0) break;
                                    goto L_b140;
                                }
                            }
                        }
                        if ((*(uint32_u *)(a2->f0x430_64 + 124) & 0x40000) == 0) goto L_b140;
                        v5 = 4;
                        break;
                    L_b122:
                        v45 = (struct s_1416f3880_2 *)sub_1416f3480(a1->f0x168_64);
                        if (v45 != NULL) {
                            v46 = sub_1416f3880(a2, v37 == 407, v45);
                            ((fn_t)*(uint64_u *)&g_1423a8758)(v45) /* likely */;
                            if ((uint32_t)v46 != 0) {
                                v5 = (uint32_t)v46;
                                break;
                            }
                            goto L_b140;
                        }
                    } else {
                        v47 = (void *)sub_1416f3480(a1->f0x168_64);
                        if (v47 != NULL) {
                            if (*(uint8_t *)v47 != 0) {
                                ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x1560_64) /* likely */;
                                a1->f0x1560_64 = (uint64_t)v47;
                                goto L_b140;
                            }
                            ((fn_t)*(uint64_u *)&g_1423a8758)(v47) /* likely */;
                            goto L_b140;
                        }
                    }
                    return 27;
                L_b140:
                    v48 = a1->f0xe9c_8 != 0;
                    if (a1->f0xea1_8 != 0) {
                        sub_1416e8f20(a1, 1, a1->f0x168_64, a1->f0x148_64) /* likely */;
                    }
                    v5 = sub_1416e8f00(a2, v48 + 2, a1->f0x168_64, a1->f0x148_64);
                    if ((uint32_t)v5 != 0) break;
                    a1->f0x1540_64 = a1->f0x1540_64 + (int32_t)a1->f0x148_32;
                    a1->f0x108_64 = a1->f0x108_64 + (int32_t)a1->f0x148_32;
                    goto continue_b199;
                }
                a1->f0x168_64 = (uint64_t)v8 + 1;
            }
            v49 = (void *)a1->f0x168_64;
            if (*(uint8_t *)v49 == 10) {
                a1->f0x168_64 = (uint64_t)v49 + 1;
            }
            v50 = a1->f0x178_32;
            if (v50 - 100 > 99) {
                v51 = a1->f0xe8_64;
                a1->f0x658_8 = 0;
                if (v51 == -1 && a1->f0x65d_8 == 0) {
                    if (a2->f0x3ec_8 != 0) goto L_b164;
                    if (a2->f0x220_32 == 11 && (*(uint32_u *)(a2->f0x430_64 + 124) & 0x40000) == 0 && a1->f0xa00_32 != 6) {
                        sub_1416e9160(a1, "no chunk, no close, no size. Assume close to signal end\n") /* likely */;
                        sub_1416e9c60(a2, 2);
                    }
                }
            } else if (v50 == 100) {
                v52 = a1->f0x190_32;
                a1->f0x658_8 = 1;
                a1->f0x13c_32 = 0;
                if (v52 >= 1) {
                    a1->f0x1b8_32 = a1->f0x1b8_32 | 2;
                    a1->f0x190_32 = 0;
                    sub_1416d9de0(a1, 0);
                }
            } else if (v50 == 101) {
                if (a1->f0x194_32 == 1) {
                    sub_1416e9160(a1, "Received 101\n") /* likely */;
                    a1->f0x194_32 = 2;
                    a1->f0x658_8 = 1;
                    a1->f0x13c_32 = 0;
                    v5 = 1;
                    break;
                }
                a1->f0x658_8 = 0;
            } else {
                a1->f0x658_8 = 1;
                a1->f0x13c_32 = 0;
            }
            if (a2->f0x3ec_8 != 0) {
            L_b164:
                v53 = a1->f0x178_32;
                if ((v53 == 401 && a2->f0x558_32 == 2) || (v53 == 407 && a2->f0x55c_32 == 2)) {
                    sub_1416e9160(a1, "Connection closure while negotiating auth (HTTP 1.0\?)\n") /* likely */;
                    a1->f0x1519_8 = 1;
                }
                if (a2->f0x3ec_8 != 0) {
                    v54 = a1->f0x178_32;
                    if ((v54 == 401 && a2->f0x650_32 == 1) || (v54 == 407 && a2->f0x654_32 == 1)) {
                        sub_1416e9160(a1, "Connection closure while negotiating auth (HTTP 1.0\?)\n") /* likely */;
                        a1->f0x1519_8 = 1;
                    }
                }
            }
            if (a2->f0x650_32 == 3 && a1->f0x178_32 != 401) {
                a2->f0x650_32 = 4;
            }
            if (a2->f0x654_32 == 3 && a1->f0x178_32 != 407) {
                a2->f0x654_32 = 4;
            }
            v55 = sub_1416f53b0(a2);
            if ((uint32_t)v55 != 0) {
                sub_1416e8fe0(a1, "The requested URL returned error: %d", a1->f0x178_32) /* likely */;
                v5 = 22;
                break;
            }
            v56 = (void *)a1->f0x1098_64;
            v57 = a1->f0x168_64 - (uint64_t)v56;
            v5 = sub_1416e8f00(a2, (uint32_t)(a1->f0xe9c_8 != (uint8_t)v55) + 2, v56, v57);
            if ((uint32_t)v5 != 0) break;
            v58 = (int32_t)v57;
            a1->f0x108_64 = a1->f0x108_64 + v58;
            a1->f0x1540_64 = a1->f0x1540_64 + v58;
            a1->f0x110_64 = a1->f0x178_32 - 100 < 100 ? a1->f0x108_64 : 0;
            v5 = sub_1416f3580(a2);
            if ((uint32_t)v5 != 0) break;
            if ((int32_t)a1->f0x178_32 >= 300) {
                if (a2->f0x3fc_8 == (uint8_t)v5 && a2->f0x3ec_8 == (uint8_t)v5) {
                    if (a2->f0x3fd_8 != (uint8_t)v5) goto L_b197;
                    if (a1->f0xa00_32 - 2 <= 3) {
                        sub_1416d9de0(a1, 0);
                        if (a1->f0x65a_8 == 0) {
                            if (a1->f0xe98_8 == 0) {
                                sub_1416e9160(a1, "HTTP error before end of send, stop sending\n") /* likely */;
                                sub_1416e9c60(a2, 2);
                                v5 = sub_1416ed570(a2, (void *)a1 + 232);
                                if ((uint32_t)v5 != 0) break;
                                a1->f0x65a_8 = 1;
                                if (a1->f0x151c_8 != (uint8_t)v5) {
                                    a1->f0x190_32 = 3;
                                }
                            } else {
                                sub_1416e9160(a1, "HTTP error before end of send, keep sending\n") /* likely */;
                                if ((int32_t)a1->f0x190_32 >= 1) {
                                    a1->f0x1b8_32 = a1->f0x1b8_32 | 2;
                                    a1->f0x190_32 = 0;
                                }
                            }
                        }
                    }
                }
                if (a2->f0x3fd_8 == 0) goto L_b198;
            L_b197:
                sub_1416e9160(a1, "Keep sending data to get tossed away!\n") /* likely */;
                a1->f0x1b8_32 = a1->f0x1b8_32 | 2;
            }
        L_b198:
            if (a1->f0x658_8 != 0) goto continue_b199;
            if (a1->f0xe9f_8 == 0) {
                if (a1->f0x65d_8 != 0) {
                    a1->f0xe8_64 = 0xffffffffffffffff;
                    a1->f0xf0_64 = 0xffffffffffffffff;
                }
            } else {
                *(uint8_t *)a4 = 1;
            }
            v59 = a1->f0xe8_64;
            if (v59 != -1) {
                sub_1416f59f0(a1, v59);
                a1->f0xf0_64 = a1->f0xe8_64;
            }
            if (a1->f0xf0_64 != 0) {
                if (*(uint8_t *)a4 != 0) {
                    a1->f0x1b8_32 = a1->f0x1b8_32 & 0xfffffffe;
                }
            } else {
                *(uint8_t *)a4 = 1;
                a1->f0x1b8_32 = a1->f0x1b8_32 & 0xfffffffe;
            }
            if (a1->f0xea1_8 == 0) {
                return 0;
            }
            sub_1416e8f20(a1, 1, a1->f0x158_64, v57) /* likely */;
            return 0;
        }
        v5 = sub_1416f4fb0(a1, (void *)a1 + 232, *(uint64_u *)a3);
        if ((uint32_t)v5 != 0) break;
        if (a1->f0x13c_32 != (uint32_t)v5) {
            return 0;
        }
        v60 = sub_1416f4e20(a1, a1->f0x1098_64, a1->f0x148_64);
        if ((uint32_t)v60 != 2) {
            return 0;
        }
        a1->f0x658_8 = 0;
        a1->f0x138_32 = v60;
        sub_1416e9c60(a2, (uint32_t)v60);
        if (a1->f0xebd_8 != 0) {
            return 0;
        }
        sub_1416e8fe0(a1, "Received HTTP/0.9 when not allowed\n") /* likely */;
        return 1;
    continue_b199:
        a1->f0x140_64 = a1->f0x1098_64;
        v2 = (void *)a1->f0x150_64;
        a1->f0x148_64 = 0;
        if (*(uint8_t *)v2 == 0) {
            return 0;
        }
    }
    return v5;
}
