/* tls_process_cke_rsa @ 0x1411bb7e0
 * name: tls_process_cke_rsa (string, likely)
 * source (likely, from 7 reporter calls): ssl\statem\statem_srvr.c:2870-2950
 * name from strings (likely, unique): "tls_process_cke_rsa" in ssl\statem\statem_srvr.c:2870-2894
 * 950 bytes, 33 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bb7f0 __chkstk
 *   0x1411bb81c sub_1411f1920
 *   0x1411bb834 sub_1411f1a40
 *   0x1411bb846 sub_1411a0480
 *   0x1411bb8d5 sub_1411f1920
 *   0x1411bb8ed sub_1411f1a40
 *   0x1411bb900 sub_1411a0480
 *   0x1411bb939 sub_1411e16d0
 *   0x1411bb946 sub_1411f1920
 *   0x1411bb95e sub_1411f1a40
 *   0x1411bb973 sub_1411a0480
 *   0x1411bb993 sub_141218e40
 *   0x1411bb9a0 sub_1411f1920
 *   0x1411bb9b8 sub_1411f1a40
 *   0x1411bb9ce sub_1412232e0
 *   0x1411bb9e3 sub_14121d450
 *   0x1411bba0b sub_1412154e0
 *   0x1411bba4a sub_1412154e0
 *   0x1411bba71 sub_141215300
 *   0x1411bba9c sub_141218f20
 *   0x1411bbac0 EVP_PKEY_decrypt
 *   0x1411bbad9 sub_14000b700
 *   0x1411bbade sub_1411f1920
 *   0x1411bbaf7 sub_1411c3100
 *   0x1411bbb08 sub_1411f1920
 *   0x1411bbb14 sub_1411f1920
 *   0x1411bbb2c sub_1411f1a40
 *   0x1411bbb40 sub_1411a0480
 *   0x1411bbb55 sub_1411e1720
 *   0x1411bbb5d sub_141218840
 *   0x1411bbb84 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5aea8 "tls_process_cke_rsa"
 *   0x141f5aec0 "tls-client-version"
 *   0x141f5aed8 "tls-negotiated-version"
 * interface:
 *   signature: i32@rax tls_process_cke_rsa(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bb7e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2188];
    uint64_t f0x890_64; /* struct s_1411bb7e0_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411bb7e0_33 * */
    uint8_t _pad_0x9a8[56];
    uint32_t f0x9e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb7e0_0) == 2532, "");

struct s_1411bb7e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb7e0_1) == 16, "");

struct s_1411bb7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14121a190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb7e0_32) == 48, "");

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_1411bb7e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb7e0_33) == 1072, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

struct s_1411bb7e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb7e0_34) == 40, "");

struct s_1411bb7e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb7e0_35) == 40, "");

struct s_1411bb7e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb7e0_36) == 40, "");

// 0x1411bb7e0 tls_process_cke_rsa (950 bytes)
// likely: the result (heuristic)
int32_t tls_process_cke_rsa(struct s_1411bb7e0_0 *a1, struct s_1411bb7e0_1 *a2)
{
    struct s_14121a190_1 *v1;
    uint128_t v2;
    uint32_t v3, v14, v19, v22, v23;
    uint64_t v4, v6, v8, v9, v16, v18, v20, v21;
    void *v5, *v7, *v10;
    struct s_1411bb7e0_33 *v11;
    struct s_141218840_0 *v12;
    struct s_1411bb7e0_34 *v13;
    struct s_1411bb7e0_35 *v15;
    struct s_1411bb7e0_36 *v17;
    uint8_t local_108[16];
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint128_t local_a0;
    uint128_t local_90;
    uint64_t local_80;
    uint8_t local_78[48];

    __chkstk();
    v1 = *(ptr_u *)(a1->f0x890_64 + 40);
    if (v1 != NULL) {
        v2 = *(uint128_u *)a2;
        v3 = a1->f0x0_32 - 256;
        *(uint128_u *)local_108 = v2;
        if ((v3 & 0xfffffdff) != 0) {
            v4 = v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if (v4 >= 2) {
                v5 = *(ptr_u *)local_108;
                v6 = v4 - 2;
                v7 = v5 + 2;
                v8 = (uint64_t)*(uint8_t *)v5 << 8;
                *(ptr_u *)local_108 = v7;
                *(uint64_u *)&local_108[8] = v6;
                v9 = v8 | *(uint8_t *)(v5 + 1);
                if (v6 >= v9) {
                    *(ptr_u *)local_108 = v7 + v9;
                    *(uint64_u *)&local_108[8] = v6 - v9;
                    *(uint128_u *)a2 = *(uint128_u *)local_108;
                    if (a2->f0x8_64 == 0) goto L_b8;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2880, "tls_process_cke_rsa");
            sub_1411a0480(a1, 50, 159, 0);
            return 0;
        }
        v7 = *(ptr_u *)local_108;
        v9 = *(uint64_u *)&local_108[8];
    L_b8:
        *(uint64_u *)local_108 = 48;
        v10 = (void *)sub_1411e16d0(48);
        if (v10 != NULL) {
            v11 = (struct s_1411bb7e0_33 *)a1->f0x9a0_64;
            v12 = (struct s_141218840_0 *)sub_141218e40(v11->f0x0_64, v1, v11->f0x428_64);
            if (v12 != NULL) {
                if ((int32_t)sub_1412232e0(v12) >= 1) {
                    if ((int32_t)sub_14121d450(v12, 7) >= 1) {
                        v13 = (struct s_1411bb7e0_34 *)sub_1412154e0(local_f8, "tls-client-version", (void *)a1 + 2564);
                        local_c8 = *(uint128_u *)v13;
                        local_b8 = *(uint128_u *)((void *)v13 + 16);
                        v14 = a1->f0x9e0_32;
                        local_a8 = v13->f0x20_64;
                        if ((v14 >> 23) & 1) {
                            v15 = (struct s_1411bb7e0_35 *)sub_1412154e0(local_f8, "tls-negotiated-version", a1);
                            local_a0 = *(uint128_u *)v15;
                            local_90 = *(uint128_u *)((void *)v15 + 16);
                            local_80 = v15->f0x20_64;
                            v16 = (uint64_t)local_78;
                        } else {
                            v16 = (uint64_t)&local_a0;
                        }
                        v17 = (struct s_1411bb7e0_36 *)sub_141215300(local_f8);
                        *(uint128_u *)v16 = *(uint128_u *)v17;
                        *(uint128_u *)(v16 + 16) = *(uint128_u *)((void *)v17 + 16);
                        *(uint64_u *)(v16 + 32) = v17->f0x20_64;
                        if ((uint32_t)sub_141218f20(v12, &local_c8) != 0) {
                            if ((int32_t)EVP_PKEY_decrypt(v12, v10, local_108, v7, v9) >= 1) {
                                if (*(uint64_u *)local_108 != 48) {
                                    sub_14000b700(v10, 48);
                                    sub_1411f1920();
                                    v18 = 2937;
                                    goto L_b24;
                                }
                                if ((uint32_t)sub_1411c3100(a1, v10, 48, 0) == 0) {
                                    v19 = 0;
                                    goto L_b26;
                                }
                                v19 = 1;
                                goto L_b26;
                            }
                        }
                        sub_1411f1920();
                        v18 = 2927;
                        goto L_b24;
                    }
                }
                sub_1411f1920();
                v18 = 2911;
            L_b24:
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v18, "tls_process_cke_rsa");
                v20 = 51;
                v21 = 147;
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2894, "tls_process_cke_rsa");
                v20 = (uint32_t)((uint64_t)v12 + 80);
                v21 = 0xc0100;
            }
            sub_1411a0480(a1, v20, v21, 0);
            v19 = 0;
        L_b26:
            sub_1411e1720();
            sub_141218840(v12);
            v22 = v19;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2888, "tls_process_cke_rsa");
            sub_1411a0480(a1, (uint32_t)((uint64_t)v10 + 80), 0xc0100, 0);
            v22 = 0;
        }
        return v22;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2870, "tls_process_cke_rsa");
    v23 = (uint64_t)v1 + 80;
    sub_1411a0480(a1, v23, v23 + 88, 0);
    return 0;
}
