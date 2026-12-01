/* sub_1411cb880 @ 0x1411cb880
 * source (likely, from 10 reporter calls): ssl\statem\statem_clnt.c:2980-3320
 * contains code of (likely; no name: none is this function's alone): tls_construct_cke_ecdhe (ssl\statem\statem_clnt.c:2980-2998), tls_construct_cke_srp (ssl\statem\statem_clnt.c:3266)
 * 937 bytes, 38 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cb894 __chkstk
 *   0x1411cb8b7 tls_construct_cke_psk_preamble
 *   0x1411cb8d0 tls_construct_cke_rsa
 *   0x1411cb904 tls_construct_cke_dhe
 *   0x1411cb929 sub_1411f1920
 *   0x1411cb94a sub_1411c3400
 *   0x1411cb957 sub_1411f1920
 *   0x1411cb96f sub_1411f1a40
 *   0x1411cb983 sub_1411a0480
 *   0x1411cb999 ssl_derive
 *   0x1411cb9ae sub_1411fa6d0
 *   0x1411cb9b8 sub_1411f1920
 *   0x1411cb9d0 sub_1411f1a40
 *   0x1411cb9e5 sub_1411a0480
 *   0x1411cb9fd sub_141205cf0
 *   0x1411cba06 sub_1411f1920
 *   0x1411cba1e sub_1411f1a40
 *   0x1411cba33 sub_1411a0480
 *   0x1411cba52 sub_1411e1720
 *   0x1411cba5a sub_1411fa4c0
 *   0x1411cba78 tls_construct_cke_gost
 *   0x1411cba8e tls_construct_cke_gost18
 *   0x1411cbab7 sub_141214820
 *   0x1411cbad9 sub_141205c60
 *   0x1411cbaf2 sub_141213d20
 *   0x1411cbb12 sub_1411e1720
 *   0x1411cbb2b sub_1411edbf0
 *   0x1411cbb52 sub_1411f1920
 *   0x1411cbb6a sub_1411f1a40
 *   0x1411cbb77 sub_1411f1920
 *   0x1411cbb94 sub_1411f1920
 *   0x1411cbbac sub_1411f1a40
 *   0x1411cbbc1 sub_1411a0480
 *   0x1411cbbe1 sub_1411e1820
 *   0x1411cbc0f sub_1411e1820
 * structure: 18 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62058 "tls_construct_cke_ecdhe"
 *   0x141f620a8 "tls_construct_cke_srp"
 *   0x141f620c0 "tls_construct_client_key_exchange"
 * interface:
 *   signature: i32@rax sub_1411cb880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cb880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411cb880_32 * */
    uint8_t _pad_0x2e8[120];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint64_t f0x370_64; /* pointer */
    uint64_t f0x378_64;
    uint8_t _pad_0x380[304];
    uint64_t f0x4b0_64; /* struct s_14120b7c0_1 * */
    uint8_t _pad_0x4b8[1112];
    uint64_t f0x910_64; /* struct s_1411cb880_33 * */
    uint8_t _pad_0x918[720];
    uint64_t f0xbe8_64; /* pointer */
    uint8_t _pad_0xbf0[32];
    uint64_t f0xc10_64; /* struct s_141213d20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb880_0) == 3096, "");

struct s_141205100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cb880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb880_32) == 32, "");

struct s_14120b7c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cb880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb880_33) == 872, "");

// 0x1411cb880 sub_1411cb880 (937 bytes)
// likely: the result (heuristic)
int32_t sub_1411cb880(struct s_1411cb880_0 *a1, struct s_141205100_0 *a2)
{
    uint32_t v1, v17;
    uint64_t v2, v4, v6, v7, v9, v11, v13, v15, v18, v19, v20, v21;
    void *v3, *v8, *v14, *v22;
    struct s_141213d20_0 *v5;
    bool v10;
    struct s_14120b7c0_1 *v12;
    struct s_1411fa4c0_0 *v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x2e0_64 + 28);
    if ((v1 & 0x1c8) != 0) {
        if ((uint32_t)tls_construct_cke_psk_preamble(a1, a2) == 0) goto L_b36;
    }
    if (((uint8_t)v1 & 0x41) == 0) {
        if ((v1 & 0x102) == 0) {
            if (((uint8_t)v1 & 0x84) == 0) {
                if (((uint8_t)v1 & 0x10) == 0) {
                    if (!((v1 >> 9) & 1)) {
                        if (((uint8_t)v1 & 0x20) == 0) {
                            if (((uint8_t)v1 & 8) != 0) {
                                return 1;
                            }
                            sub_1411f1920();
                            v2 = 3310;
                            v3 = (void *)"tls_construct_client_key_exchange";
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v2, v3);
                            v4 = 0xc0103;
                        } else {
                            v5 = (struct s_141213d20_0 *)a1->f0xc10_64;
                            shadow_0 = 0;
                            if (v5 != NULL) {
                                if ((uint32_t)sub_141205c60(a2, (int64_t)((int32_t)((uint32_t)sub_141214820(v5) + 7) / 8), &shadow_0, 2) != 0) {
                                    sub_141213d20(a1->f0xc10_64, shadow_0);
                                    sub_1411e1720();
                                    v6 = sub_1411edbf0(a1->f0xbe8_64, "ssl\\statem\\statem_clnt.c", 3264) /* likely */;
                                    *(uint64_u *)(a1->f0x910_64 + 864) = v6;
                                    if (*(uint64_u *)(a1->f0x910_64 + 864) != 0) {
                                        return 1;
                                    }
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3266, "tls_construct_cke_srp");
                                    v4 = 0xc0100;
                                    goto L_b35;
                                }
                            }
                            sub_1411f1920();
                            v7 = 3258;
                            v8 = (void *)"tls_construct_cke_srp";
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v7, v8);
                            v4 = 0xc0103;
                        }
                    L_b35:
                        sub_1411a0480(a1, 80, v4, 0);
                        goto L_b36;
                    }
                    v9 = tls_construct_cke_gost18(a1, a2);
                    v10 = (uint32_t)v9 == 0;
                } else {
                    v11 = tls_construct_cke_gost(a1, a2);
                    v10 = (uint32_t)v11 == 0;
                }
            } else {
                v12 = (struct s_14120b7c0_1 *)a1->f0x4b0_64;
                shadow_0 = 0;
                if (v12 == NULL) {
                    sub_1411f1920();
                    v13 = 2974;
                    v14 = (void *)"tls_construct_cke_ecdhe";
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v13, v14);
                    v15 = 0xc0103;
                    sub_1411a0480(a1, 80, v15, 0);
                    goto L_b36;
                }
                v16 = (struct s_1411fa4c0_0 *)sub_1411c3400(a1, v12);
                if (v16 != NULL) {
                    if ((uint32_t)ssl_derive(a1, v16, v12, 0) == 0) {
                        v17 = 0;
                    } else {
                        v18 = sub_1411fa6d0(v16, &shadow_0);
                        if (v18 != 0) {
                            if ((uint32_t)sub_141205cf0(a2, shadow_0, v18, 1) != 0) {
                                v17 = 1;
                            } else {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2998, "tls_construct_cke_ecdhe");
                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                v17 = 0;
                            }
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2993, "tls_construct_cke_ecdhe");
                            sub_1411a0480(a1, 80, 0x80010, 0);
                            v17 = 0;
                        }
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2980, "tls_construct_cke_ecdhe");
                    sub_1411a0480(a1, (uint32_t)((uint64_t)v16 + 80), 0xc0100, 0);
                    v17 = 0;
                }
                sub_1411e1720();
                sub_1411fa4c0(v16);
                v10 = v17 == 0;
            }
        } else {
            v19 = tls_construct_cke_dhe(a1, a2);
            v10 = (uint32_t)v19 == 0;
        }
    } else {
        v20 = tls_construct_cke_rsa(a1, a2);
        v10 = (uint32_t)v20 == 0;
    }
    if (!v10) {
        return 1;
    }
L_b36:
    sub_1411e1820(a1->f0x360_64, a1->f0x368_64, "ssl\\statem\\statem_clnt.c", 3316) /* likely */;
    v21 = a1->f0x378_64;
    v22 = (void *)a1->f0x370_64;
    a1->f0x360_64 = 0;
    a1->f0x368_64 = 0;
    sub_1411e1820(v22, v21, "ssl\\statem\\statem_clnt.c", 3320) /* likely */;
    a1->f0x370_64 = 0;
    a1->f0x378_64 = 0;
    return 0;
}
