/* tls_construct_cke_gost @ 0x1411ca520
 * name: tls_construct_cke_gost (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\statem_clnt.c:3032-3110
 * name from strings (likely, unique): "tls_construct_cke_gost" in ssl\statem\statem_clnt.c:3032-3040
 * 913 bytes, 32 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ca52b __chkstk
 *   0x1411ca570 sub_1411f1920
 *   0x1411ca588 sub_1411f1a40
 *   0x1411ca59c sub_1411a0480
 *   0x1411ca5bf sub_141200540
 *   0x1411ca5d8 sub_141218e40
 *   0x1411ca5e5 sub_1411f1920
 *   0x1411ca5fd sub_1411f1a40
 *   0x1411ca612 sub_1411a0480
 *   0x1411ca638 sub_1411e16d0
 *   0x1411ca657 sub_141223500
 *   0x1411ca678 sub_141203d00
 *   0x1411ca685 sub_1411f8690
 *   0x1411ca6a5 sub_1411f2340
 *   0x1411ca6ad sub_1411f9a40
 *   0x1411ca6b8 sub_1411f7d50
 *   0x1411ca6d5 sub_1411f7dd0
 *   0x1411ca6f2 sub_1411f7dd0
 *   0x1411ca70c sub_1411f7bf0
 *   0x1411ca71c sub_1411f85e0
 *   0x1411ca745 sub_141218370
 *   0x1411ca77f EVP_PKEY_encrypt
 *   0x1411ca7a3 sub_1412058f0
 *   0x1411ca7c6 sub_1412058f0
 *   0x1411ca7e2 sub_141205cf0
 *   0x1411ca7ee sub_141218840
 *   0x1411ca824 sub_1411f1920
 *   0x1411ca839 sub_1411f1a40
 *   0x1411ca84b sub_1411a0480
 *   0x1411ca853 sub_141218840
 *   0x1411ca86d sub_1411e1820
 *   0x1411ca875 sub_1411f85e0
 *   0x1411ca89f __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62070 "tls_construct_cke_gost"
 * interface:
 *   signature: i32@rax tls_construct_cke_gost(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ca520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411ca520_32 * */
    uint8_t _pad_0x2e8[120];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint8_t _pad_0x370[1440];
    uint64_t f0x910_64; /* struct s_1411ca520_33 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411ca520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca520_0) == 2472, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ca520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca520_32) == 36, "");

struct s_1411ca520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141200540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca520_33) == 704, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ca520_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca520_34) == 1072, "");

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_141218370_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ca520 tls_construct_cke_gost (913 bytes)
// likely: the result (heuristic)
int32_t tls_construct_cke_gost(struct s_1411ca520_0 *a1, struct s_1412058f0_0 *a2)
{
    uint32_t v1, v8, v9, v11;
    struct s_141200540_0 *v2;
    struct s_1411ca520_34 *v3;
    struct s_14121a190_1 *v4;
    struct s_141218370_0 *v5;
    void *v6;
    struct s_1411f7bf0_0 *v7;
    uint64_t v10;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[32];
    uint8_t local_138[256];

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x2e0_64 + 32) & 0x80;
    v2 = *(ptr_u *)(a1->f0x910_64 + 696);
    if (v2 != NULL) {
        v3 = (struct s_1411ca520_34 *)a1->f0x9a0_64;
        v4 = (struct s_14121a190_1 *)sub_141200540(v2);
        v5 = (struct s_141218370_0 *)sub_141218e40(*(uint64_u *)a1->f0x9a0_64, v4, v3->f0x428_64);
        if (v5 != NULL) {
            v6 = (void *)sub_1411e16d0(32);
            if (v6 != NULL) {
                if ((int32_t)sub_141223500(v5) >= 1) {
                    if ((int32_t)sub_141203d00(*(uint64_u *)a1->f0x9a0_64, v6, 32, 0) /* likely */ >= 1) {
                        v7 = (struct s_1411f7bf0_0 *)sub_1411f8690();
                        if (v7 != NULL) {
                            if ((int32_t)sub_1411f7d50(v7, sub_1411f9a40(sub_1411f2340(v1 == 0 ? (uint32_t)809 : 982))) >= 1) {
                                if ((int32_t)sub_1411f7dd0(v7, (void *)a1 + 352, 32) >= 1) {
                                    if ((int32_t)sub_1411f7dd0(v7, (void *)a1 + 320, 32) >= 1) {
                                        if ((int32_t)sub_1411f7bf0(v7, local_158, local_160) >= 1) {
                                            sub_1411f85e0(v7);
                                            if ((int32_t)sub_141218370(v5, 0xffffffff, 512, 8, 8, local_158) <= 0) {
                                                v8 = 3083;
                                                v9 = 274;
                                                v7 = NULL;
                                                goto L_b27;
                                            }
                                            local_168 = 255;
                                            if ((int32_t)EVP_PKEY_encrypt(v5, local_138, &local_168, v6, 32) <= 0) {
                                                v8 = 3092;
                                                v9 = 274;
                                                v7 = NULL;
                                                goto L_b27;
                                            }
                                            if ((uint32_t)sub_1412058f0(a2, 48, 1) != 0) {
                                                v10 = local_168;
                                                if (v10 >= 128) {
                                                    if ((uint32_t)sub_1412058f0(a2, 129, 1) == 0) goto L_b23;
                                                    v10 = local_168;
                                                }
                                                if ((uint32_t)sub_141205cf0(a2, local_138, v10, 1) != 0) {
                                                    sub_141218840(v5);
                                                    a1->f0x360_64 = (uint64_t)v6;
                                                    a1->f0x368_64 = 32;
                                                    return 1;
                                                }
                                            }
                                        L_b23:
                                            v8 = 3099;
                                            v7 = NULL;
                                            goto L_b26;
                                        }
                                    }
                                }
                            }
                        }
                        v8 = 3076;
                        goto L_b26;
                    }
                }
                v8 = 3061;
                v7 = NULL;
            L_b26:
                v9 = 0xc0103;
            } else {
                v8 = 3053;
                v9 = 0xc0100;
                v7 = NULL;
            }
        L_b27:
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v8, "tls_construct_cke_gost");
            sub_1411a0480(a1, 80, v9, 0);
            sub_141218840(v5);
            sub_1411e1820(v6, 32, "ssl\\statem\\statem_clnt.c", 3110) /* likely */;
            sub_1411f85e0(v7);
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3040, "tls_construct_cke_gost");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v5 + 80), 0xc0100, 0);
        v11 = 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3032, "tls_construct_cke_gost");
        sub_1411a0480(a1, 40, 330, 0);
        v11 = 0;
    }
    return v11;
}
