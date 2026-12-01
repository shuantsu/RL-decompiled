/* sub_141700ad0 @ 0x141700ad0
 * 1236 bytes, 57 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141700b31 sub_1416ea6c0
 *   0x141700b45 sub_1416e8fe0
 *   0x141700b87 sub_1416e9160
 *   0x141700b91 sub_141700990
 *   0x141700ba6 sub_1416e9160
 *   0x141700bdf sub_1416f0490
 *   0x141700c00 sub_1416decc0
 *   0x141700c24 sub_1416f0460
 *   0x141700c61 sub_1416e9160
 *   0x141700c74 sub_1416e8fe0
 *   0x141700c81 sub_1416f0700
 *   0x141700c98 sub_1416e8fe0
 *   0x141700cea memcpy (import)
 *   0x141700d81 sub_1416e9610
 *   0x141700dc9 sub_1416e9610
 *   0x141700e01 sub_141701840
 *   0x141700e91 sub_1416e8fe0
 *   0x141700eb9 sub_1416e8fe0
 *   0x141700ef0 sub_1416e8fe0
 *   0x141700f27 sub_1416e8fe0
 *   0x141700f4e sub_1416e9160
 *   0x141700f5b sub_141700990
 *   0x141700f77 sub_1416e8fe0
 *   0x141700f8b __security_check_cookie
 * structure: 27 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420612b0 "Connection time-out"
 *   0x142066648 "SOCKS4%s: connecting to HTTP proxy %s port %d\n"
 *   0x142066678 "SOCKS4 communication to %s:%d\n"
 *   0x142066698 "SOCKS4 connect to IPv4 %s (locally resolved)\n"
 *   0x1420666c8 "SOCKS4 connection to %s not supported\n"
 *   0x1420666f0 "Failed to resolve \"%s\" for SOCKS4 connect."
 *   0x142066720 "Too long SOCKS proxy name, can't use!\n"
 *   0x142066748 "Failed to send SOCKS4 connect request."
 *   0x142066770 "Failed to receive SOCKS4 connect request ack."
 *   0x1420667a0 "SOCKS4 reply has wrong version, version should be 0."
 *   0x1420667d8 "SOCKS4%s request granted.\n"
 *   0x142066800 "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), re..."
 *   0x142066860 "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), re..."
 *   0x1420668f0 "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), re..."
 *   0x142066980 "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Un..."
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142015fb8 g_142015fb8 addr
 * interface:
 *   signature: i32@rax sub_141700ad0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141700ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
    uint8_t _pad_0x8[300];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[698];
    uint8_t f0x3f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700ad0_32) == 1011, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_141700ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700ad0_33) == 40, "");

struct s_1416f0700_1; /* likely: accessed elsewhere (types.h) */

// 0x141700ad0 sub_141700ad0 (1236 bytes)
// likely: the result (heuristic)
int32_t sub_141700ad0(void *a1, void *a2, uint32_t a3, int32_t a4, uint64_t a5)
{
    struct s_141700ad0_32 *v1;
    struct s_1416e8fe0_0 *v2;
    uint64_t v3, v10, v11, v13, v14, v15, v17, v18, v19, v22, v23, v24, v25, v26, v27, v31, v32;
    uint32_t v4, v6, v33;
    bool v5, v16;
    void *v7, *v9, *v12, *v20;
    struct s_141700ad0_33 *v8;
    uint8_t v21, v28, v29, v30, v34, v35;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1a8[2];
    uint8_t local_1a6;
    uint8_t local_1a5;
    uint8_t local_1a4[4];
    uint8_t local_1a0;
    uint8_t local_98[64];

    v1 = (struct s_141700ad0_32 *)a5;
    v2 = (struct s_1416e8fe0_0 *)v1->f0x0_64;
    v3 = *(uint64_u *)((void *)v1 + ((int64_t)a4 << 3) + 600);
    v4 = v1->f0x134_32;
    local_1c0 = v3;
    if ((int64_t)sub_1416ea6c0(v2, 0, 1) > -1) {
        if (v1->f0x3f2_8 != 0) {
            sub_1416e9160(v1->f0x0_64, "SOCKS4%s: connecting to HTTP proxy %s port %d\n", v4 == 6 ? (uint64_t)&g_142015fb8 : (uint64_t)&g_141f45ceb, a2, a3) /* likely */;
        }
        sub_141700990(v3, 0);
        sub_1416e9160(v2, "SOCKS4 communication to %s:%d\n", a2, a3) /* likely */;
        *(uint16_u *)local_1a8 = 260;
        local_1a6 = (uint8_t)(a3 >> 8);
        local_1a5 = a3;
        v5 = v4 == 6;
        if (!v5) {
            v6 = (uint32_t)sub_1416f0490(v1, a2, a3, 0, &local_1c8);
            if (v6 == -1) {
                return 5;
            }
            if (v6 == 1) {
                sub_1416decc0(v1, &local_1c8);
            }
            v7 = (void *)local_1c8;
            if (v7 == NULL) {
                sub_1416e8fe0(v2, "Failed to resolve \"%s\" for SOCKS4 connect.", a2) /* likely */;
                return 6;
            }
            v8 = *(ptr_u *)v7;
            if (v8 == NULL) {
                sub_1416e8fe0(v2, "Failed to resolve \"%s\" for SOCKS4 connect.", a2) /* likely */;
                return 6;
            }
            sub_1416f0460(v8, local_98, 64);
            if (v8->f0x4_32 != 2) {
                sub_1416e8fe0(v2, "SOCKS4 connection to %s not supported\n", local_98) /* likely */;
                v8 = NULL;
            } else {
                v9 = (void *)v8->f0x20_64;
                *(uint8_t *)local_1a4 = *(uint8_t *)(v9 + 4);
                *(uint8_t *)&local_1a4[1] = *(uint8_t *)(v9 + 5);
                *(uint8_t *)&local_1a4[2] = *(uint8_t *)(v9 + 6);
                *(uint8_t *)&local_1a4[3] = *(uint8_t *)(v9 + 7);
                sub_1416e9160(v2, "SOCKS4 connect to IPv4 %s (locally resolved)\n", local_98) /* likely */;
            }
            sub_1416f0700(v2, local_1c8);
            if (v8 == NULL) {
                sub_1416e8fe0(v2, "Failed to resolve \"%s\" for SOCKS4 connect.", a2) /* likely */;
                return 6;
            }
        }
        local_1a0 = 0;
        if (a1 != NULL) {
            v10 = 0xffffffffffffffff;
            for (;;) {
                v11 = v10 + 1;
                if (*(uint8_t *)(a1 + v11) != 0) {
                    v10 = v11;
                } else {
                    break;
                }
            }
            if (v11 >= 254) {
                v12 = (void *)"Too long SOCKS proxy name, can't use!\n";
                sub_1416e8fe0(v2, v12) /* likely */;
                return 7;
            }
            memcpy(&local_1a0, a1, v10 + 2) /* likely */;
        }
        v13 = 0xffffffffffffffff;
        for (;;) {
            v14 = v13 + 1;
            if (*(uint8_t *)((void *)&local_1a0 + v14) != 0) {
                v13 = v14;
            } else {
                break;
            }
        }
        v15 = v13 + 10;
        v16 = v4 != 6;
        if (v16) {
            v17 = 0;
        } else {
            *(uint32_u *)local_1a4 = 0x1000000;
            v18 = 0xffffffffffffffff;
            for (;;) {
                v19 = v18 + 1;
                if (*(uint8_t *)(a2 + v19) != 0) {
                    v18 = v19;
                } else {
                    break;
                }
            }
            v17 = v18 + 2;
            if ((int64_t)(v15 + v17) > 262) {
                v17 = 0;
            } else {
                v20 = a2;
                do {
                    v21 = *(uint8_t *)v20;
                    *(uint8_t *)(local_1a8 + (v15 - (uint64_t)a2) + (uint64_t)v20) = v21;
                    v20 = v20 + 1;
                } while (v21 != 0);
            }
        }
        v22 = v15 + v17;
        if ((uint32_t)sub_1416e9610(v1, local_1c0, local_1a8, v22, &local_1c8) != 0 || local_1c8 != v22) {
            v12 = (void *)"Failed to send SOCKS4 connect request.";
            sub_1416e8fe0(v2, v12) /* likely */;
            return 7;
        }
        if (!v16 && v17 == 0) {
            v23 = 0xffffffffffffffff;
            for (;;) {
                v24 = v23 + 1;
                if (*(uint8_t *)(a2 + v24) != 0) {
                    v23 = v24;
                } else {
                    break;
                }
            }
            v25 = v23 + 2;
            if ((uint32_t)sub_1416e9610(v1, local_1c0, a2, v25, &local_1c8) != 0 || local_1c8 != v25) {
                v12 = (void *)"Failed to send SOCKS4 connect request.";
                sub_1416e8fe0(v2, v12) /* likely */;
                return 7;
            }
        }
        v26 = local_1c0;
        v27 = sub_141701840(v1, v26, local_1a8, 8, &local_1b8);
        if ((uint32_t)v27 != 0 || local_1b8 != 8) {
            v12 = (void *)"Failed to receive SOCKS4 connect request ack.";
            sub_1416e8fe0(v2, v12) /* likely */;
            return 7;
        }
        if (*(uint8_t *)local_1a8 != (uint8_t)v27) {
            v12 = (void *)"SOCKS4 reply has wrong version, version should be 0.";
            sub_1416e8fe0(v2, v12) /* likely */;
            return 7;
        }
        v28 = *(uint8_t *)&local_1a8[1];
        if (v28 == 90) {
            sub_1416e9160(v2, "SOCKS4%s request granted.\n", v5 ? (uint64_t)&g_142015fb8 : (uint64_t)&g_141f45ceb) /* likely */;
            sub_141700990(v26, 1);
            return 0;
        }
        v29 = local_1a6;
        v30 = local_1a5;
        v31 = *(uint8_t *)&local_1a4[1];
        v32 = *(uint8_t *)local_1a4;
        if (v28 == 91) {
            sub_1416e8fe0(v2, "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed.", v32, v31, *(uint8_t *)&local_1a4[2], *(uint8_t *)&local_1a4[3], ((uint32_t)v29 << 8) | v30, 91) /* likely */;
            return 7;
        }
        if (v28 == 92) {
            sub_1416e8fe0(v2, "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect to identd on the client.", v32, v31, *(uint8_t *)&local_1a4[2], *(uint8_t *)&local_1a4[3], ((uint32_t)v29 << 8) | v30, 92) /* likely */;
            return 7;
        }
        v33 = ((uint32_t)v29 << 8) | v30;
        v34 = *(uint8_t *)&local_1a4[3];
        v35 = *(uint8_t *)&local_1a4[2];
        if (v28 == 93) {
            sub_1416e8fe0(v2, "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd report different user-ids.", v32, v31, v35, v34, v33, 93) /* likely */;
            return 7;
        }
        sub_1416e8fe0(v2, "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.", v32, v31, v35, v34, v33, v28) /* likely */;
        return 7;
    }
    sub_1416e8fe0(v2, "Connection time-out") /* likely */;
    return 28;
}
