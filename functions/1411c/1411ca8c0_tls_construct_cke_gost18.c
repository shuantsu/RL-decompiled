/* tls_construct_cke_gost18 @ 0x1411ca8c0
 * name: tls_construct_cke_gost18 (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\statem_clnt.c:3168-3242
 * name from strings (likely, unique): "tls_construct_cke_gost18" in ssl\statem\statem_clnt.c:3168
 * 908 bytes, 37 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ca8d5 __chkstk
 *   0x1411ca93a sub_14119e2b0
 *   0x1411ca94b sub_1411f8690
 *   0x1411ca962 sub_1411f7d50
 *   0x1411ca97f sub_1411f7dd0
 *   0x1411ca99c sub_1411f7dd0
 *   0x1411ca9b6 sub_1411f7bf0
 *   0x1411ca9c6 sub_1411f85e0
 *   0x1411ca9ce sub_14119e320
 *   0x1411ca9e9 sub_1411e16d0
 *   0x1411caa18 sub_141203d00
 *   0x1411caa57 sub_141200540
 *   0x1411caa70 sub_141218e40
 *   0x1411caa8f sub_141223500
 *   0x1411caac3 sub_141218370
 *   0x1411caafa sub_141218370
 *   0x1411cab30 EVP_PKEY_encrypt
 *   0x1411cab52 sub_1412057f0
 *   0x1411cab65 sub_141218840
 *   0x1411cab85 sub_1411f85e0
 *   0x1411cab8d sub_14119e320
 *   0x1411caba1 sub_1411f1920
 *   0x1411cabb6 sub_1411f1a40
 *   0x1411cabc6 sub_1411a0480
 *   0x1411cabce sub_141218840
 *   0x1411cabe6 sub_1411e1820
 *   0x1411cabed sub_1411f1920
 *   0x1411cac05 sub_1411f1a40
 *   0x1411cac1a sub_1411a0480
 *   0x1411cac2c __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62088 "tls_construct_cke_gost18"
 * interface:
 *   signature: i32@rax tls_construct_cke_gost18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ca8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411ca8c0_32 * */
    uint8_t _pad_0x2e8[120];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint8_t _pad_0x370[1440];
    uint64_t f0x910_64; /* struct s_1411ca8c0_34 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411ca8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca8c0_0) == 2472, "");

struct s_1412057f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ca8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca8c0_32) == 40, "");

struct s_1411ca8c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca8c0_33) == 1072, "");

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ca8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141200540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca8c0_34) == 704, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_141218370_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ca8c0 tls_construct_cke_gost18 (908 bytes)
// likely: the result (heuristic)
int32_t tls_construct_cke_gost18(struct s_1411ca8c0_0 *a1, struct s_1412057f0_0 *a2)
{
    uint32_t v1, v2, v7, v8, v12;
    struct s_1411ca8c0_33 *v3, *v13;
    struct s_1407045a0_0 *v4;
    struct s_1411f7bf0_0 *v5;
    void *v6;
    struct s_141218370_0 *v9;
    uint64_t v10;
    struct s_141200540_0 *v11;
    struct s_14121a190_1 *v14;
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_168[32];
    uint8_t local_148[256];

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x2e0_64 + 36);
    if ((v1 >> 22) & 1) {
        v2 = 1188;
    } else {
        if (!((v1 >> 23) & 1)) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3168, "tls_construct_cke_gost18");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
        v2 = 1013;
    }
    v3 = (struct s_1411ca8c0_33 *)a1->f0x9a0_64;
    v4 = (struct s_1407045a0_0 *)sub_14119e2b0(v3->f0x0_64, 982, v3->f0x428_64);
    if (v4 != NULL) {
        v5 = (struct s_1411f7bf0_0 *)sub_1411f8690();
        if (v5 != NULL) {
            if ((int32_t)sub_1411f7d50(v5, v4) >= 1) {
                if ((int32_t)sub_1411f7dd0(v5, (void *)a1 + 352, 32) >= 1) {
                    if ((int32_t)sub_1411f7dd0(v5, (void *)a1 + 320, 32) >= 1) {
                        if ((int32_t)sub_1411f7bf0(v5, local_168, local_170) >= 1) {
                            sub_1411f85e0(v5);
                            sub_14119e320(v4);
                            v6 = (void *)sub_1411e16d0(32);
                            if (v6 == NULL) {
                                v7 = 3181;
                                v8 = 0xc0100;
                                v9 = NULL;
                                v10 = 32;
                                goto L_b32;
                            }
                            if ((int32_t)sub_141203d00(*(uint64_u *)a1->f0x9a0_64, v6, 32, 0) /* likely */ <= 0) {
                                v7 = 3186;
                                v9 = NULL;
                                v10 = 32;
                                goto L_b31;
                            }
                            v11 = *(ptr_u *)(a1->f0x910_64 + 696);
                            if (v11 == NULL) {
                                v7 = 3194;
                                v8 = 330;
                                v12 = (uint64_t)v11 + 40;
                                v9 = NULL;
                                v10 = 32;
                                goto L_b33;
                            }
                            v13 = (struct s_1411ca8c0_33 *)a1->f0x9a0_64;
                            v14 = (struct s_14121a190_1 *)sub_141200540(v11);
                            v9 = (struct s_141218370_0 *)sub_141218e40(*(uint64_u *)a1->f0x9a0_64, v14, v13->f0x428_64);
                            if (v9 == NULL) {
                                v7 = 3202;
                                v8 = 0xc0100;
                                v10 = 32;
                                goto L_b32;
                            }
                            if ((int32_t)sub_141223500(v9) <= 0) {
                                v7 = 3207;
                                v10 = 32;
                                goto L_b31;
                            }
                            if ((int32_t)sub_141218370(v9, 0xffffffff, 512, 8, 32, local_168) <= 0) {
                                v7 = 3214;
                                v8 = 274;
                                v10 = 32;
                                goto L_b32;
                            }
                            if ((int32_t)sub_141218370(v9, 0xffffffff, 512, 12, v2, 0) <= 0) {
                                v7 = 3220;
                                v8 = 274;
                                v10 = 32;
                                goto L_b32;
                            }
                            local_178 = 255;
                            if ((int32_t)EVP_PKEY_encrypt(v9, local_148, &local_178, v6, 32) <= 0) {
                                v7 = 3226;
                                v8 = 274;
                                v10 = 32;
                                goto L_b32;
                            }
                            if ((uint32_t)sub_1412057f0(a2, local_148, local_178) != 0) {
                                sub_141218840(v9);
                                a1->f0x360_64 = (uint64_t)v6;
                                a1->f0x368_64 = 32;
                                return 1;
                            }
                            v7 = 3231;
                            v10 = 32;
                            goto L_b31;
                        }
                    }
                }
            }
        }
        sub_1411f85e0(v5);
        sub_14119e320(v4);
    }
    v7 = 3173;
    v9 = NULL;
    v6 = NULL;
    v10 = 0;
L_b31:
    v8 = 0xc0103;
L_b32:
    v12 = 80;
L_b33:
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v7, "tls_construct_cke_gost18");
    sub_1411a0480(a1, v12, v8, 0);
    sub_141218840(v9);
    sub_1411e1820(v6, v10, "ssl\\statem\\statem_clnt.c", 3242) /* likely */;
    return 0;
}
