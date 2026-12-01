/* tls_construct_cke_rsa @ 0x1411caf60
 * name: tls_construct_cke_rsa (string, likely)
 * source (likely, from 9 reporter calls): ssl\statem\statem_clnt.c:2835-2896
 * name from strings (likely, unique): "tls_construct_cke_rsa" in ssl\statem\statem_clnt.c:2835-2873
 * 848 bytes, 28 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411caf69 __chkstk
 *   0x1411caf95 sub_1411f1920
 *   0x1411cafad sub_1411f1a40
 *   0x1411cafc1 sub_1411a0480
 *   0x1411cafd5 sub_141200540
 *   0x1411cafe7 sub_1411fb330
 *   0x1411caff0 sub_1411f1920
 *   0x1411cb008 sub_1411f1a40
 *   0x1411cb01d sub_1411a0480
 *   0x1411cb048 sub_1411e16d0
 *   0x1411cb055 sub_1411f1920
 *   0x1411cb06d sub_1411f1a40
 *   0x1411cb081 sub_1411a0480
 *   0x1411cb0b5 sub_141203d00
 *   0x1411cb0be sub_1411f1920
 *   0x1411cb0d6 sub_1411f1a40
 *   0x1411cb0f6 sub_141205b70
 *   0x1411cb0ff sub_1411f1920
 *   0x1411cb117 sub_1411f1a40
 *   0x1411cb13b sub_141218e40
 *   0x1411cb14f sub_141223500
 *   0x1411cb172 EVP_PKEY_encrypt
 *   0x1411cb18c sub_141205100
 *   0x1411cb1b2 EVP_PKEY_encrypt
 *   0x1411cb1be sub_141218840
 *   0x1411cb1d0 sub_1412051a0
 *   0x1411cb1d9 sub_1411f1920
 *   0x1411cb201 sub_14119e6f0
 *   0x1411cb223 sub_1411f1920
 *   0x1411cb23b sub_1411f1a40
 *   0x1411cb248 sub_1411f1920
 *   0x1411cb260 sub_1411f1a40
 *   0x1411cb275 sub_1411a0480
 *   0x1411cb28f sub_1411e1820
 *   0x1411cb297 sub_141218840
 * structure: 14 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55da0 "RSA"
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62028 "tls_construct_cke_rsa"
 * interface:
 *   signature: i32@rax tls_construct_cke_rsa(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411caf60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[860];
            uint64_t f0x360_64; /* pointer */
            uint64_t f0x368_64;
            uint8_t _pad_0x370[1440];
            uint64_t f0x910_64; /* struct s_1411caf60_32 * */
            uint8_t _pad_0x918[136];
            uint64_t f0x9a0_64; /* struct s_1411caf60_33 * */
            uint8_t _pad_0x9a8[92];
            uint8_t f0xa04_8;
            uint8_t _pad_0xa05[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2564];
            uint32_t f0xa04_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411caf60_0) == 2568, "");

struct s_141205100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411caf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141200540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411caf60_32) == 704, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

struct s_1411caf60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411caf60_33) == 1072, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

// 0x1411caf60 tls_construct_cke_rsa (848 bytes)
// likely: the result (heuristic)
int32_t tls_construct_cke_rsa(struct s_1411caf60_0 *a1, struct s_141205100_0 *a2)
{
    struct s_1411caf60_32 *v1;
    struct s_141200540_0 *v2;
    struct s_1411fb330_0 *v3;
    void *v4;
    uint64_t v5, v6, v9, v10, v11, v12, v13;
    struct s_141218840_0 *v7;
    struct s_1411caf60_33 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_1411caf60_32 *)a1->f0x910_64;
    shadow_2 = 0;
    v2 = (struct s_141200540_0 *)v1->f0x2b8_64;
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2835, "tls_construct_cke_rsa");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    v3 = (struct s_1411fb330_0 *)sub_141200540(v2);
    if ((uint32_t)sub_1411fb330(v3, "RSA") == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2841, "tls_construct_cke_rsa");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    v4 = (void *)sub_1411e16d0(48);
    if (v4 != NULL) {
        *(uint8_t *)v4 = (uint8_t)(a1->f0xa04_32 >> 8);
        *(uint8_t *)(v4 + 1) = a1->f0xa04_8;
        if ((int32_t)sub_141203d00(*(uint64_u *)a1->f0x9a0_64, v4 + 2, 46, 0) /* likely */ > 0) {
            if ((int32_t)a1->f0x0_32 >= 769) {
                if ((uint32_t)sub_141205b70(a2, 2) == 0) {
                    sub_1411f1920();
                    v5 = 2861;
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v5, "tls_construct_cke_rsa");
                    v6 = 0xc0103;
                    v7 = NULL;
                    sub_1411a0480(a1, 80, v6, 0);
                    goto L_b25;
                }
            }
            v8 = (struct s_1411caf60_33 *)a1->f0x9a0_64;
            v7 = (struct s_141218840_0 *)sub_141218e40(v8->f0x0_64, v3, v8->f0x428_64);
            if (v7 != NULL) {
                if ((int32_t)sub_141223500(v7) >= 1) {
                    if ((int32_t)EVP_PKEY_encrypt(v7, 0, &shadow_0, v4, 48) >= 1) {
                        if ((uint32_t)sub_141205100(a2, shadow_0, &shadow_2) != 0) {
                            if ((int32_t)EVP_PKEY_encrypt(v7, shadow_2, &shadow_0, v4, 48) >= 1) {
                                sub_141218840(v7);
                                if ((int32_t)a1->f0x0_32 >= 769) {
                                    if ((uint32_t)sub_1412051a0(a2) == 0) {
                                        sub_1411f1920();
                                        v9 = 2881;
                                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v9, "tls_construct_cke_rsa");
                                        v10 = 0xc0103;
                                        v7 = NULL;
                                        sub_1411a0480(a1, 80, v10, 0);
                                        goto L_b25;
                                    }
                                }
                                if ((uint32_t)sub_14119e6f0(a1, shadow_2, shadow_0, v4, 48) == 0) {
                                    v7 = NULL;
                                    goto L_b25;
                                }
                                a1->f0x360_64 = (uint64_t)v4;
                                a1->f0x368_64 = 48;
                                return 1;
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2873, "tls_construct_cke_rsa");
                        v11 = 119;
                        sub_1411a0480(a1, 80, v11, 0);
                        goto L_b25;
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2868, "tls_construct_cke_rsa");
            v12 = 0x80006;
            sub_1411a0480(a1, 80, v12, 0);
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2855, "tls_construct_cke_rsa");
            v13 = 0xc0100;
            v7 = NULL;
            sub_1411a0480(a1, 80, v13, 0);
        }
    L_b25:
        sub_1411e1820(v4, 48, "ssl\\statem\\statem_clnt.c", 2896) /* likely */;
        sub_141218840(v7);
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2848, "tls_construct_cke_rsa");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v4 + 80), 0xc0100, 0);
    }
    return 0;
}
