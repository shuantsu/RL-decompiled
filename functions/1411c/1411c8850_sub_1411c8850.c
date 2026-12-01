/* sub_1411c8850 @ 0x1411c8850
 * source (likely, from 14 reporter calls): ssl\statem\statem_clnt.c:1023-3649
 * contains code of (likely; no name: none is this function's alone): ossl_statem_client_process_message (ssl\statem\statem_clnt.c:1023), dtls_process_hello_verify (ssl\statem\statem_clnt.c:1285), tls_process_cert_status_body (ssl\statem\statem_clnt.c:2637-2648, in 2 functions), tls_process_initial_server_flight (ssl\statem\statem_clnt.c:2699-2704, in 2 functions), tls_process_server_done (ssl\statem\statem_clnt.c:2725-2731), tls_process_hello_req (ssl\statem\statem_clnt.c:3601), tls_process_encrypted_extensions (ssl\statem\statem_clnt.c:3632)
 * 1874 bytes, 64 blocks, 461 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c8860 __chkstk
 *   0x1411c8925 memcpy (import)
 *   0x1411c894f sub_1411f1920
 *   0x1411c8967 sub_1411f1a40
 *   0x1411c897a sub_1411a0480
 *   0x1411c8a39 sub_1411e16d0
 *   0x1411c8a53 sub_1411f1920
 *   0x1411c8a6b sub_1411f1a40
 *   0x1411c8a7f sub_1411a0480
 *   0x1411c8aab sub_1411b5af0
 *   0x1411c8ab4 sub_1411f1920
 *   0x1411c8acc sub_1411f1a40
 *   0x1411c8af5 sub_1411f1920
 *   0x1411c8b01 sub_1411f1920
 *   0x1411c8b19 sub_1411f1a40
 *   0x1411c8b2e sub_1411a0480
 *   0x1411c8b81 sub_1411f1920
 *   0x1411c8b99 sub_1411f1a40
 *   0x1411c8bac sub_1411a0480
 *   0x1411c8bd5 sub_1411bda10
 *   0x1411c8bde sub_1411f1920
 *   0x1411c8bf6 sub_1411f1a40
 *   0x1411c8c0d ssl3_check_cert_and_algorithm
 *   0x1411c8c40 (indirect)
 *   0x1411c8c46 sub_1411f1920
 *   0x1411c8c5e sub_1411f1a40
 *   0x1411c8c77 sub_1411f1920
 *   0x1411c8c8f sub_1411f1a40
 *   0x1411c8cb3 ssl_validate_ct
 *   0x1411c8d2c sub_1411f1920
 *   0x1411c8d44 sub_1411f1a40
 *   0x1411c8d57 sub_1411a0480
 *   0x1411c8d8b sub_1411c39f0
 *   0x1411c8db8 sub_14119cef0
 *   0x1411c8dd4 sub_14119cf40
 *   0x1411c8e91 tls_collect_extensions
 *   0x1411c8eb7 sub_1411c5620
 *   0x1411c8ed2 sub_1411e1720
 *   0x1411c8eee sub_1411f1920
 *   0x1411c8f06 sub_1411f1a40
 *   0x1411c8f19 sub_1411a0480
 *   0x1411c8f30 sub_1411e1720
 *   0x1411c8f5e sub_1411f1920
 *   0x1411c8f76 sub_1411f1a40
 *   0x1411c8f8b sub_1411a0480
 * tail calls:
 *   sub_1411cd9f0
 *   tls_process_server_certificate
 *   tls_process_cert_verify
 *   sub_1411cc9b0
 *   tls_process_certificate_request
 *   tls_process_change_cipher_spec
 *   tls_process_new_session_ticket
 *   tls_process_finished
 *   tls_process_key_update
 * structure: 29 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61da8 "ossl_statem_client_process_message"
 *   0x141f61e18 "dtls_process_hello_verify"
 *   0x141f61fa8 "tls_process_cert_status_body"
 *   0x141f61fc8 "tls_process_initial_server_flight"
 *   0x141f61ff0 "tls_process_server_done"
 *   0x141f62198 "tls_process_hello_req"
 *   0x141f621b0 "tls_process_encrypted_extensions"
 * interface:
 *   signature: i32@rax sub_1411c8850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c8850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c8850_34 * */
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[640];
    uint64_t f0x2e0_64; /* struct s_1411c8850_33 * */
    uint8_t _pad_0x2e8[464];
    uint64_t f0x4b8_64; /* struct s_1411c8850_32 * */
    uint8_t _pad_0x4c0[1184];
    uint8_t f0x960_8;
    uint8_t _pad_0x961[63];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[56];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[116];
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[36];
    uint64_t f0xa80_64;
    uint64_t f0xa88_64;
    uint8_t _pad_0xa90[208];
    uint64_t f0xb60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8850_0) == 2920, "");

struct s_1411c8850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8850_1) == 16, "");

struct s_1411c8850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8850_32) == 264, "");

struct s_1411c8850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8850_33) == 29, "");

struct s_1411c8850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c8850_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8850_34) == 200, "");

struct s_1411c8850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8850_35) == 97, "");

// 0x1411c8850 sub_1411c8850 (1874 bytes)
// likely: the result (heuristic)
int32_t sub_1411c8850(struct s_1411c8850_0 *a1, struct s_1411c8850_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v7, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v28,
        v30, v32, v33;
    uint128_t v3, v27, v34;
    void *v5, *v8, *v10, *v13, *v24, *v29, *v31;
    uint8_t v12;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x5c_32 - 2;
    if (v1 <= 43) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            v2 = a2->f0x8_64;
            if (v2 >= 2) {
                a2->f0x0_64 = a2->f0x0_64 + 2;
                a2->f0x8_64 = v2 - 2;
                v3 = *(uint128_u *)a2;
                *(uint128_u *)local_18 = v3;
                v4 = v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                if (v4 != 0) {
                    v5 = *(ptr_u *)local_18;
                    v6 = v4 - 1;
                    *(uint64_u *)&local_18[8] = v6;
                    v7 = *(uint8_t *)v5;
                    v8 = v5 + 1;
                    *(ptr_u *)local_18 = v8;
                    if (v6 >= v7) {
                        *(uint64_u *)&local_18[8] = v6 - v7;
                        *(ptr_u *)local_18 = v8 + v7;
                        *(uint128_u *)a2 = *(uint128_u *)local_18;
                        memcpy(a1->f0x4b8_64, v8, v7) /* likely */;
                        *(uint64_u *)(a1->f0x4b8_64 + 256) = v7;
                        return 1;
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1285, "dtls_process_hello_verify");
            sub_1411a0480(a1, 50, 159, 0);
            return 0;
        case 1:
            return sub_1411cd9f0(a1, a2);
        case 2:
            return tls_process_server_certificate(a1, a2);
        case 3:
            v9 = a2->f0x8_64;
            if (v9 != 0) {
                v10 = (void *)a2->f0x0_64;
                v11 = v9 - 1;
                v12 = *(uint8_t *)v10;
                v13 = v10 + 1;
                a2->f0x0_64 = (uint64_t)v13;
                a2->f0x8_64 = v11;
                if (v12 == 1) {
                    if (v11 < 3) {
                        sub_1411f1920();
                        v14 = 2642;
                    } else {
                        v15 = v9 - 4;
                        v16 = *(uint8_t *)(v10 + 3);
                        v17 = ((uint64_t)*(uint8_t *)v13 << 8) | *(uint8_t *)(v10 + 2);
                        a2->f0x0_64 = (uint64_t)v10 + 4;
                        v18 = (v17 << 8) | v16;
                        a2->f0x8_64 = v15;
                        if (v15 == v18) {
                            v19 = sub_1411e16d0(v18);
                            a1->f0xa80_64 = v19;
                            if (v19 == 0) {
                                a1->f0xa88_64 = 0;
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2648, "tls_process_cert_status_body");
                                sub_1411a0480(a1, 80, 0xc0100, 0);
                                return 0;
                            }
                            a1->f0xa88_64 = v18;
                            if ((uint32_t)sub_1411b5af0(a2, v19, v18) != 0) {
                                return 3;
                            }
                            sub_1411f1920();
                            v20 = 2653;
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v20, "tls_process_cert_status_body");
                            v21 = 159;
                            sub_1411a0480(a1, 50, v21, 0);
                            return 0;
                        }
                        sub_1411f1920();
                        v14 = 2642;
                    }
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v14, "tls_process_cert_status_body");
                    v21 = 159;
                    sub_1411a0480(a1, 50, v21, 0);
                    return 0;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2637, "tls_process_cert_status_body");
            v21 = 329;
            sub_1411a0480(a1, 50, v21, 0);
            return 0;
        case 4:
            return sub_1411cc9b0(a1, a2);
        case 5:
            return tls_process_certificate_request(a1, a2);
        case 6:
            if (a2->f0x8_64 == 0) {
                if ((*(uint8_t *)(a1->f0x2e0_64 + 28) & 0x20) != 0) {
                    if ((int32_t)sub_1411bda10(a1) <= 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2731, "tls_process_server_done");
                        v22 = 80;
                        v23 = 361;
                        sub_1411a0480(a1, v22, v23, 0);
                        return 0;
                    }
                }
                if ((uint32_t)ssl3_check_cert_and_algorithm(a1) == 0) {
                    return 0;
                }
                if (a1->f0xa58_32 != -1) {
                    v24 = (void *)a1->f0x9a0_64;
                    v25 = *(uint64_u *)(v24 + 584);
                    if (v25 != 0) {
                        v26 = ((fn_t)v25)(a1, *(uint64_u *)(v24 + 592)) /* likely */;
                        if ((uint32_t)v26 == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2699, "tls_process_initial_server_flight");
                            v22 = 113;
                            v23 = 328;
                            sub_1411a0480(a1, v22, v23, 0);
                            return 0;
                        }
                        if ((v26 >> 31) & 1) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2704, "tls_process_initial_server_flight");
                            v22 = 80;
                            v23 = 305;
                            sub_1411a0480(a1, v22, v23, 0);
                            return 0;
                        }
                    }
                }
                if (a1->f0xb60_64 != 0) {
                    if ((uint32_t)ssl_validate_ct(a1) == 0 && (a1->f0x960_8 & 1) != 0) {
                        return 0;
                    }
                }
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2725, "tls_process_server_done");
            v22 = 50;
            v23 = 159;
            sub_1411a0480(a1, v22, v23, 0);
            return 0;
        case 7:
            return tls_process_new_session_ticket(a1, a2);
        case 8:
            return tls_process_change_cipher_spec(a1, a2);
        case 9:
            return tls_process_finished(a1, a2);
        case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 38: case 40: case 41: case 42:
            break;
        case 36:
            v27 = *(uint128_u *)a2;
            shadow_0 = 0;
            *(uint128_u *)local_18 = v27;
            v28 = v_shuffle8x16(v27, v27, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if (v28 >= 2) {
                v29 = *(ptr_u *)local_18;
                v30 = v28 - 2;
                v31 = v29 + 2;
                v32 = (uint64_t)*(uint8_t *)v29 << 8;
                *(ptr_u *)local_18 = v31;
                *(uint64_u *)&local_18[8] = v30;
                v33 = v32 | *(uint8_t *)(v29 + 1);
                if (v30 >= v33) {
                    *(ptr_u *)local_18 = v31 + v33;
                    *(uint64_u *)&local_18[8] = v30 - v33;
                    if (v30 == v33) {
                        v34 = *(uint128_u *)local_18;
                        *(ptr_u *)local_18 = v31;
                        *(uint64_u *)&local_18[8] = v33;
                        *(uint128_u *)a2 = v34;
                        if (a2->f0x8_64 == 0) {
                            if ((uint32_t)tls_collect_extensions(a1, local_18, 1024, &shadow_0, 0, 1) == 0) {
                                sub_1411e1720();
                                return 0;
                            }
                            if ((uint32_t)sub_1411c5620(a1, 1024, shadow_0, 0, 0, 1) == 0) {
                                sub_1411e1720();
                                return 0;
                            }
                            sub_1411e1720();
                            return 3;
                        }
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3632, "tls_process_encrypted_extensions");
            sub_1411a0480(a1, 50, 159, 0);
            sub_1411e1720();
            return 0;
        case 37:
            return tls_process_cert_verify(a1, a2);
        case 39:
            if (a2->f0x8_64 != 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3601, "tls_process_hello_req");
                sub_1411a0480(a1, 50, 159, 0);
                return 0;
            }
            if ((a1->f0x9e0_32 >> 30) & 1) {
                sub_1411c39f0(a1, 1, 100);
                return 1;
            }
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
                sub_14119cf40(a1);
                return 1;
            }
            sub_14119cef0(a1);
            return 1;
        case 43:
            return tls_process_key_update(a1, a2);
        default:
            __unreachable();
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1023, "ossl_statem_client_process_message");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
