/* sub_141700fb0 @ 0x141700fb0
 * 2191 bytes, 120 blocks, 527 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141701026 memset (import)
 *   0x14170107f sub_1416e9160
 *   0x1417010a3 sub_1416e9160
 *   0x1417010b5 sub_1416ea6c0
 *   0x1417010d1 sub_1416e8fe0
 *   0x1417010e8 sub_141700990
 *   0x1417010f9 sub_1416ebda0
 *   0x141701120 sub_1416e8fe0
 *   0x141701157 sub_1416e9160
 *   0x1417011a5 sub_141700990
 *   0x1417011be sub_1416e9160
 *   0x1417011e2 sub_1416e9610
 *   0x14170120e sub_141700990
 *   0x141701223 sub_1416ebda0
 *   0x14170124a sub_1416e8fe0
 *   0x141701267 sub_1416e8fe0
 *   0x14170127d sub_141700990
 *   0x14170129f sub_141701840
 *   0x1417012e7 sub_141708430
 *   0x141701368 sub_1416e8fe0
 *   0x141701382 memcpy (import)
 *   0x1417013b2 sub_1416e8fe0
 *   0x1417013cf memcpy (import)
 *   0x1417013f4 sub_1416e9610
 *   0x141701420 sub_141701840
 *   0x14170144e sub_1416e8fe0
 *   0x1417014e1 memcpy (import)
 *   0x14170150a sub_1416f69d0
 *   0x141701520 sub_1416e9160
 *   0x141701547 sub_1416f0490
 *   0x141701562 sub_1416decc0
 *   0x14170159f sub_1416f0460
 *   0x1417015d6 sub_1416f69d0
 *   0x141701634 sub_1416e9160
 *   0x141701647 sub_1416e8fe0
 *   0x141701658 sub_1416f0700
 *   0x141701690 sub_1416e8fe0
 *   0x1417016b9 sub_1416e9610
 *   0x1417016ec sub_1416e8fe0
 *   0x141701715 sub_141701840
 *   0x141701782 sub_141701840
 *   0x1417017b9 sub_1416e8fe0
 *   0x1417017c7 sub_1416e9160
 *   0x1417017d4 sub_141700990
 *   0x1417017f3 sub_1416e8fe0
 *   0x141701812 sub_1416e8fe0
 *   0x141701826 __security_check_cookie
 * structure: 54 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420612b0 "Connection time-out"
 *   0x142061610 "%s:%d"
 *   0x1420669c8 "SOCKS5: connecting to HTTP proxy %s port %d\n"
 *   0x142066a00 "SOCKS5: server resolving disabled for hostnames of length > ..."
 *   0x142066a58 "SOCKS5: no connection here"
 *   0x142066a78 "SOCKS5: connection timeout"
 *   0x142066a98 "SOCKS5: error occurred during connection"
 *   0x142066ac8 "warning: unsupported value passed to CURLOPT_SOCKS5_AUTH: %l..."
 *   0x142066b08 "SOCKS5 communication to %s:%d\n"
 *   0x142066b28 "Unable to send initial SOCKS5 request."
 *   0x142066b50 "SOCKS5 nothing to read"
 *   0x142066b68 "SOCKS5 read timeout"
 *   0x142066b80 "SOCKS5 read error occurred"
 *   0x142066ba0 "Unable to receive initial SOCKS5 response."
 *   0x142066bd0 "Received invalid version in initial SOCKS5 response."
 *   0x142066c08 "Unable to negotiate SOCKS5 GSS-API context."
 *   (20 more)
 * interface:
 *   signature: i32@rax sub_141700fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141700fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141700fb0_33 * */
    uint8_t _pad_0x8[300];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[698];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[1173];
    uint32_t f0x888_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700fb0_32) == 2188, "");

struct s_141700fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1716];
    uint32_t f0x6b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700fb0_33) == 1720, "");

struct s_141700fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700fb0_34) == 40, "");

struct s_1416f0700_1; /* likely: accessed elsewhere (types.h) */

// 0x141700fb0 sub_141700fb0 (2191 bytes)
// likely: the result (heuristic)
int32_t sub_141700fb0(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v15;
    struct s_141700fb0_32 *v2;
    uint32_t v3, v8, v9, v13, v29, v31, v34;
    uint64_t v4, v6, v7, v11, v17, v19, v21, v22, v23, v25, v26, v27, v28, v35, v38, v39, v40, v41, v43,
        v45, v46, v47, v48, v50, v51;
    struct s_141700fb0_33 *v5;
    int64_t v10;
    void *v12, *v18, *v24, *v33, *v36, *v42;
    bool v14, v16;
    uint8_t v20, v30, v32, v49, v52;
    struct s_141700fb0_34 *v37;
    uint16_t v44;
    uint8_t local_588[48];
    uint8_t local_558;
    uint32_t local_554;
    uint8_t local_550[8];
    uint64_t local_548;
    uint8_t local_540[8];
    uint64_t local_538;
    uint64_t local_530;
    uint64_t local_528;
    uint64_t local_520;
    uint8_t local_518[2];
    uint8_t local_516;
    uint8_t local_515;
    uint8_t local_514;
    uint8_t local_513;
    uint8_t local_512;
    uint8_t local_511;
    uint8_t local_50e[598];
    uint64_t local_2b8;
    uint8_t local_2b0[600];

    v1 = a5;
    v2 = (struct s_141700fb0_32 *)a6;
    local_530 = (uint64_t)a3;
    local_528 = a2;
    local_520 = a1;
    *(uint32_u *)local_540 = v1;
    local_2b8 = 0x6e776f6e6b6e75;
    local_554 = a4;
    memset(local_2b0, 0, 592) /* likely */;
    v3 = v2->f0x134_32;
    v4 = *(uint64_u *)((void *)v2 + ((int64_t)v1 << 3) + 600);
    v5 = (struct s_141700fb0_33 *)v2->f0x0_64;
    local_558 = v3 == 5;
    local_548 = v4;
    *(uint32_u *)local_550 = v3;
    v6 = 0xffffffffffffffff;
    for (;;) {
        v7 = v6 + 1;
        if (*(uint8_t *)(a3 + v7) != 0) {
            v6 = v7;
        } else {
            break;
        }
    }
    v8 = v5->f0x6b4_32;
    if (v2->f0x3f2_8 == 0) {
        v9 = v3;
    } else {
        sub_1416e9160(v5, "SOCKS5: connecting to HTTP proxy %s port %d\n", a3, local_554) /* likely */;
        v9 = *(uint32_u *)local_550;
    }
    if (v9 != 5 && v7 >= 256) {
        sub_1416e9160(v2->f0x0_64, "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n", v7) /* likely */;
        local_558 = 1;
    }
    v10 = sub_1416ea6c0(v5, 0, 1);
    *(uint64_u *)local_550 = v10;
    if (v10 > -1) {
        sub_141700990(v4, 1);
        v11 = sub_1416ebda0(0xffffffffffffffff, 0xffffffffffffffff, v4, v10);
        if ((uint32_t)v11 != -1) {
            if ((uint32_t)v11 == 0) {
                sub_1416e8fe0(v2->f0x0_64, "SOCKS5: connection timeout") /* likely */;
                return 28;
            }
            if (((uint8_t)v11 & 4) == 0) {
                if ((v8 & 0xfffffffa) != 0) {
                    sub_1416e9160(v2->f0x0_64, "warning: unsupported value passed to CURLOPT_SOCKS5_AUTH: %lu\n", v8) /* likely */;
                }
                *(uint8_t *)local_518 = 5;
                local_516 = 0;
                v12 = (void *)(((uint8_t)v8 & 1) != 0 ? local_520 : 0);
                v13 = v8 & 4;
                v14 = v13 == 0;
                if (v14) {
                    v15 = 3;
                } else {
                    local_515 = 1;
                    v15 = 4;
                }
                v16 = v12 == NULL;
                if (!v16) {
                    *(uint8_t *)(local_588 + v15 + 112) = 2;
                    v15 = v15 + 1;
                }
                *(uint8_t *)&local_518[1] = (uint8_t)v15 - 2;
                sub_141700990(v4, 0);
                sub_1416e9160(v5, "SOCKS5 communication to %s:%d\n", local_530, local_554) /* likely */;
                v17 = sub_1416e9610(v2, v4, local_518, (uint64_t)*(uint8_t *)&local_518[1] + 2, &local_538);
                if ((uint32_t)v17 != 0 || local_538 != (uint64_t)*(uint8_t *)&local_518[1] + 2) {
                    v18 = (void *)"Unable to send initial SOCKS5 request.";
                } else {
                    sub_141700990(local_548, (uint32_t)(v17 + 1));
                    v19 = sub_1416ebda0(local_548, 0xffffffffffffffff, 0xffffffffffffffff, *(uint64_u *)local_550);
                    if ((uint32_t)v19 == -1) {
                        v5 = (struct s_141700fb0_33 *)v2->f0x0_64;
                        v18 = (void *)"SOCKS5 nothing to read";
                        sub_1416e8fe0(v5, v18) /* likely */;
                        return 7;
                    }
                    if ((uint32_t)v19 == 0) {
                        sub_1416e8fe0(v2->f0x0_64, "SOCKS5 read timeout") /* likely */;
                        return 28;
                    }
                    if (((uint8_t)v19 & 4) != 0) {
                        sub_1416e8fe0(v2->f0x0_64, "SOCKS5 read error occurred") /* likely */;
                        return 56;
                    }
                    sub_141700990(local_548, 0);
                    if ((uint32_t)sub_141701840(v2, local_548, local_518, 2, local_550) != 0 || *(uint64_u *)local_550 != 2) {
                        v18 = (void *)"Unable to receive initial SOCKS5 response.";
                    } else if (*(uint8_t *)local_518 == 5) {
                        v20 = *(uint8_t *)&local_518[1];
                        if (v20 == 0) {
                            v21 = (uint32_t)v17;
                        } else if (v14 || v20 != 1) {
                            if (v20 != 2) {
                                if (v13 == 0 && v20 == 1) {
                                    v18 = (void *)"SOCKS5 GSSAPI per-message authentication is not supported.";
                                    sub_1416e8fe0(v5, v18) /* likely */;
                                    return 7;
                                }
                                if (v20 != 255) {
                                    v18 = (void *)"Undocumented SOCKS5 mode attempted to be used by server.";
                                    sub_1416e8fe0(v5, v18) /* likely */;
                                    return 7;
                                }
                                if (!v16) {
                                    if (*(uint8_t *)v12 != 0) {
                                        v18 = (void *)"No authentication method was acceptable.";
                                        sub_1416e8fe0(v5, v18) /* likely */;
                                        return 7;
                                    }
                                }
                                v18 = (void *)"No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/password, since none was supplied to the server on this connection.)";
                                sub_1416e8fe0(v5, v18) /* likely */;
                                return 7;
                            }
                            if (v16) {
                                v22 = 0;
                                v23 = 0;
                            } else {
                                v24 = (void *)local_528;
                                if (v24 == NULL) {
                                    v22 = 0;
                                    v23 = 0;
                                } else {
                                    v22 = 0xffffffffffffffff;
                                    do {
                                        v22 = v22 + 1;
                                    } while (*(uint8_t *)(v12 + v22) != 0);
                                    v23 = 0xffffffffffffffff;
                                    do {
                                        v23 = v23 + 1;
                                    } while (*(uint8_t *)(v24 + v23) != 0);
                                }
                            }
                            *(uint8_t *)local_518 = 1;
                            *(uint8_t *)&local_518[1] = v22;
                            if (!v16 && v22 != 0) {
                                if (v22 >= 255) {
                                    sub_1416e8fe0(v5, "Excessive user name length for proxy auth") /* likely */;
                                    return 43;
                                }
                                memcpy(&local_516, v12, v22) /* likely */;
                            }
                            v25 = local_528;
                            *(uint8_t *)(local_588 + v22 + 114) = v23;
                            v26 = v22 + 3;
                            if (v25 != 0 && v23 != 0) {
                                if (v23 >= 256) {
                                    sub_1416e8fe0(v5, "Excessive password length for proxy auth") /* likely */;
                                    return 43;
                                }
                                memcpy(local_518 + v26, v25, v23) /* likely */;
                            }
                            v27 = local_548;
                            v28 = v26 + v23;
                            v29 = (uint32_t)sub_1416e9610(v2, v27, local_518, v28, &local_538);
                            if (v29 != 0 || v28 != local_538) {
                                v18 = (void *)"Failed to send SOCKS5 sub-negotiation request.";
                                sub_1416e8fe0(v5, v18) /* likely */;
                                return 7;
                            }
                            if ((uint32_t)sub_141701840(v2, v27, local_518, v29 + 2, local_550) != 0 || *(uint64_u *)local_550 != 2) {
                                v18 = (void *)"Unable to receive SOCKS5 sub-negotiation response.";
                                sub_1416e8fe0(v5, v18) /* likely */;
                                return 7;
                            }
                            v30 = *(uint8_t *)&local_518[1];
                            if (v30 != 0) {
                                sub_1416e8fe0(v5, "User was rejected by the SOCKS5 server (%d %d).", *(uint8_t *)local_518, v30) /* likely */;
                                return 7;
                            }
                            v21 = v29;
                        } else {
                            v31 = (uint32_t)sub_141708430(*(uint32_u *)local_540, v2);
                            if (v31 != 0) {
                                v18 = (void *)"Unable to negotiate SOCKS5 GSS-API context.";
                                sub_1416e8fe0(v5, v18) /* likely */;
                                return 7;
                            }
                            v21 = v31;
                        }
                        v32 = local_558;
                        *(uint16_u *)local_518 = 261;
                        local_516 = 0;
                        if (v32 != 0) {
                            v33 = (void *)local_530;
                            v34 = (uint32_t)sub_1416f0490(v2, v33, local_554, 0, local_540);
                            if (v34 == -1) {
                                return 6;
                            }
                            if (v34 == 1) {
                                v35 = sub_1416decc0(v2, local_540);
                                if ((uint32_t)v35 != 0) {
                                    return v35;
                                }
                                v21 = (uint32_t)v35;
                            }
                            v36 = *(ptr_u *)local_540;
                            if (v36 == NULL) {
                                sub_1416e8fe0(v5, "Failed to resolve \"%s\" for SOCKS5 connect.", v33) /* likely */;
                                return 6;
                            }
                            v37 = *(ptr_u *)v36;
                            if (v37 == NULL) {
                                sub_1416e8fe0(v5, "Failed to resolve \"%s\" for SOCKS5 connect.", v33) /* likely */;
                                return 6;
                            }
                            if (sub_1416f0460(v37, &local_2b8, 600) == 0) {
                                local_2b8 = 0x6e776f6e6b6e75;
                            } else {
                                v38 = 0xffffffffffffffff;
                                for (;;) {
                                    v39 = v38 + 1;
                                    v40 = (uint64_t)&local_2b8 + v39;
                                    if (*(uint8_t *)v40 != 0) {
                                        v38 = v39;
                                    } else {
                                        break;
                                    }
                                }
                                sub_1416f69d0(v40, 599 - v38, ":%d", local_554) /* likely */;
                            }
                            if (v37->f0x4_32 != 2) {
                                sub_1416e8fe0(v5, "SOCKS5 connection to %s not supported\n", &local_2b8) /* likely */;
                                v37 = NULL;
                                v41 = 3;
                            } else {
                                local_515 = 1;
                                v42 = (void *)v37->f0x20_64;
                                local_514 = *(uint8_t *)(v42 + 4);
                                local_513 = *(uint8_t *)(v42 + 5);
                                local_512 = *(uint8_t *)(v42 + 6);
                                local_511 = *(uint8_t *)(v42 + 7);
                                sub_1416e9160(v5, "SOCKS5 connect to IPv4 %s (locally resolved)\n", &local_2b8) /* likely */;
                                v41 = 8;
                            }
                            sub_1416f0700(v5, *(uint64_u *)local_540);
                            if (v37 == NULL) {
                                sub_1416e8fe0(v5, "Failed to resolve \"%s\" for SOCKS5 connect.", v33) /* likely */;
                                return 6;
                            }
                        } else {
                            v43 = local_530;
                            local_515 = 3;
                            local_514 = v7;
                            memcpy(&local_513, v43, v7) /* likely */;
                            sub_1416f69d0(&local_2b8, 600, "%s:%d", local_530, local_554) /* likely */;
                            sub_1416e9160(v5, "SOCKS5 connect to %s (remotely resolved)\n", &local_2b8) /* likely */;
                            v41 = v6 + 6;
                        }
                        v44 = local_554;
                        v45 = (uint64_t)local_588 + v41;
                        *(uint8_t *)(v45 + 112) = (uint8_t)(v44 >> 8);
                        *(uint8_t *)(v45 + 113) = v44;
                        v46 = v41 + 2;
                        if (v2->f0x888_32 == 0) {
                            v47 = local_548;
                            v21 = (uint32_t)sub_1416e9610(v2, v47, local_518, v46, &local_538);
                        } else {
                            sub_1416e8fe0(v5, "SOCKS5 GSS-API protection not yet implemented.") /* likely */;
                            v47 = local_548;
                        }
                        if ((uint32_t)v21 != 0 || v46 != local_538) {
                            v18 = (void *)"Failed to send SOCKS5 connect request.";
                        } else {
                            v48 = (uint32_t)(v21 + 10);
                            if (v2->f0x888_32 == (uint32_t)v21) {
                                if ((uint32_t)sub_141701840(v2, v47, local_518, v48, local_550) != 0 || *(uint64_u *)local_550 != v48) {
                                    v18 = (void *)"Failed to receive SOCKS5 connect request ack.";
                                    sub_1416e8fe0(v5, v18) /* likely */;
                                    return 7;
                                }
                                if (*(uint8_t *)local_518 != 5) {
                                    v18 = (void *)"SOCKS5 reply has wrong version, version should be 5.";
                                    sub_1416e8fe0(v5, v18) /* likely */;
                                    return 7;
                                }
                                v49 = local_515;
                                if (v49 != 3) {
                                    v50 = v49 == 4 ? 22 : v48;
                                } else {
                                    v50 = (uint64_t)local_514 + 7;
                                }
                                if (v2->f0x888_32 == 0 && v50 >= 11) {
                                    v51 = v50 - 10;
                                    if ((uint32_t)sub_141701840(v2, v47, local_50e, v51, local_550) != 0 || v51 != *(uint64_u *)local_550) {
                                        v18 = (void *)"Failed to receive SOCKS5 connect request ack.";
                                        sub_1416e8fe0(v5, v18) /* likely */;
                                        return 7;
                                    }
                                }
                                v52 = *(uint8_t *)&local_518[1];
                                if (v52 == 0) {
                                    sub_1416e9160(v5, "SOCKS5 request granted.\n") /* likely */;
                                    sub_141700990(v47, 1);
                                    return 0;
                                }
                                sub_1416e8fe0(v5, "Can't complete SOCKS5 connection to %s. (%d)", &local_2b8, v52) /* likely */;
                                return 7;
                            }
                            sub_1416e8fe0(v5, "SOCKS5 GSS-API protection not yet implemented.") /* likely */;
                            v18 = (void *)"Failed to receive SOCKS5 connect request ack.";
                        }
                    } else {
                        v18 = (void *)"Received invalid version in initial SOCKS5 response.";
                    }
                }
            } else {
                v5 = (struct s_141700fb0_33 *)v2->f0x0_64;
                v18 = (void *)"SOCKS5: error occurred during connection";
            }
        } else {
            v5 = (struct s_141700fb0_33 *)v2->f0x0_64;
            v18 = (void *)"SOCKS5: no connection here";
        }
        sub_1416e8fe0(v5, v18) /* likely */;
        return 7;
    }
    sub_1416e8fe0(v5, "Connection time-out") /* likely */;
    return 28;
}
