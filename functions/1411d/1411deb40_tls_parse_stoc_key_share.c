/* tls_parse_stoc_key_share @ 0x1411deb40
 * name: tls_parse_stoc_key_share (string, likely)
 * source (likely, from 11 reporter calls): ssl\statem\extensions_clnt.c:1745-1843
 * name from strings (likely, unique): "tls_parse_stoc_key_share" in ssl\statem\extensions_clnt.c:1745-1843
 * 1256 bytes, 50 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411deb4a __chkstk
 *   0x1411debc3 sub_1411f1920
 *   0x1411debdb sub_1411f1a40
 *   0x1411debed sub_1411a0480
 *   0x1411dec04 sub_1411f1920
 *   0x1411dec1c sub_1411f1a40
 *   0x1411dec2f sub_1411a0480
 *   0x1411dec48 sub_1411ade90
 *   0x1411dec71 sub_1411f1920
 *   0x1411dec89 sub_1411f1a40
 *   0x1411dec9c sub_1411a0480
 *   0x1411decb9 sub_1411afeb0
 *   0x1411decd0 sub_1411fa4c0
 *   0x1411decf1 sub_1411f1920
 *   0x1411ded09 sub_1411f1a40
 *   0x1411ded1c sub_1411a0480
 *   0x1411ded4a sub_1411a2850
 *   0x1411ded57 sub_1411f1920
 *   0x1411ded6f sub_1411f1a40
 *   0x1411ded83 sub_1411a0480
 *   0x1411ded96 sub_1411a14d0
 *   0x1411dedb2 sub_1411adf70
 *   0x1411dedbf sub_1411f1920
 *   0x1411dedd7 sub_1411f1a40
 *   0x1411dedea sub_1411a0480
 *   0x1411dee79 EVP_PKEY_new
 *   0x1411dee8c EVP_PKEY_copy_parameters
 *   0x1411dee9e sub_1411acf50
 *   0x1411deea7 sub_1411f1920
 *   0x1411deebf sub_1411f1a40
 *   0x1411deee0 ssl_derive
 *   0x1411deefe sub_1411f1920
 *   0x1411def16 sub_1411f1a40
 *   0x1411def2c sub_1411a0480
 *   0x1411def34 sub_1411fa4c0
 *   0x1411def67 ssl_decapsulate
 *   0x1411def7e sub_1411f1920
 *   0x1411def96 sub_1411f1a40
 *   0x1411defa9 sub_1411a0480
 *   0x1411defb0 sub_1411f1920
 *   0x1411defc8 sub_1411f1a40
 *   0x1411defdb sub_1411a0480
 *   0x1411defeb sub_1411f1920
 *   0x1411df003 sub_1411f1a40
 *   0x1411df018 sub_1411a0480
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f646b8 "tls_parse_stoc_key_share"
 * interface:
 *   signature: i32@rax tls_parse_stoc_key_share(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411deb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64; /* struct s_1411f9ef0_1 * */
    uint8_t _pad_0x2f0[445];
    uint8_t f0x4ad_8;
    uint16_t f0x4ae_16;
    uint64_t f0x4b0_64; /* struct s_1411f9ef0_0 * */
    uint8_t _pad_0x4b8[24];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411deb40_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411adf70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411deb40_0) == 2472, "");

struct s_1411deb40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411deb40_1) == 16, "");

struct s_1411f9ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411deb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[764];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411deb40_32) == 768, "");

struct s_1411adf70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411deb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411deb40_33) == 49, "");

struct s_1411f9ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411deb40 tls_parse_stoc_key_share (1256 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_key_share(struct s_1411deb40_0 *a1, struct s_1411deb40_1 *a2, uint16_t a3)
{
    struct s_1411f9ef0_1 *v1, *v8;
    uint64_t v2, v5, v7, v14, v16, v18, v20, v21, v22, v23;
    void *v3, *v6, *v15, *v17;
    uint32_t v4, v9;
    struct s_1411deb40_32 *v10, *v11;
    struct s_1411deb40_33 *v12;
    uint128_t v13;
    struct s_1411f9ef0_0 *v19;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411f9ef0_1 *)a1->f0x2e8_64;
    if (v1 != NULL) {
        if (a1->f0x4b0_64 == 0) {
            v2 = a2->f0x8_64;
            if (v2 < 2) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1750, "tls_parse_stoc_key_share");
                sub_1411a0480(a1, 50, 159, 0);
                return 0;
            }
            v3 = (void *)a2->f0x0_64;
            v4 = *(uint8_t *)(v3 + 1) | ((uint32_t)*(uint8_t *)v3 << 8);
            a2->f0x8_64 = v2 - 2;
            a2->f0x0_64 = (uint64_t)v3 + 2;
            if ((a3 >> 11) & 1) {
                shadow_0 = 0;
                if (v2 == 2) {
                    if (v4 != a1->f0x4ae_16) {
                        sub_1411ade90(a1, &shadow_0, local_28);
                        v5 = *(uint64_u *)local_28;
                        if (v5 != 0) {
                            v6 = (void *)shadow_0;
                            v7 = 0;
                            do {
                                if (v4 != *(uint16_u *)(v6 + (v7 << 1))) goto continue_1411dec69;
                                if (v7 >= v5) break;
                                if ((uint32_t)sub_1411afeb0(a1, (uint16_t)v4, 0x20004) == 0) break;
                                v8 = (struct s_1411f9ef0_1 *)a1->f0x2e8_64;
                                a1->f0x4ae_16 = v4;
                                sub_1411fa4c0(v8);
                                a1->f0x2e8_64 = 0;
                                return 1;
                            continue_1411dec69:
                                v7 = v7 + 1;
                            } while (v7 < v5);
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1780, "tls_parse_stoc_key_share");
                        sub_1411a0480(a1, 47, 108, 0);
                        v9 = 0;
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1768, "tls_parse_stoc_key_share");
                        sub_1411a0480(a1, 47, 108, 0);
                        v9 = 0;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1759, "tls_parse_stoc_key_share");
                    sub_1411a0480(a1, 50, 159, 0);
                    v9 = 0;
                }
            } else if (v4 == a1->f0x4ae_16) {
                v10 = (struct s_1411deb40_32 *)a1->f0x910_64;
                if (a1->f0x4d0_32 != 0) {
                    if (v4 != v10->f0x2fc_32) {
                        v11 = (struct s_1411deb40_32 *)sub_1411a2850(v10, 0);
                        if (v11 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1813, "tls_parse_stoc_key_share");
                            sub_1411a0480(a1, (uint32_t)((uint64_t)v11 + 80), 0xc0100, 0);
                            return 0;
                        }
                        sub_1411a14d0(a1->f0x910_64);
                        a1->f0x910_64 = (uint64_t)v11;
                        v11->f0x2fc_32 = v4;
                    }
                } else {
                    v10->f0x2fc_32 = v4;
                }
                v12 = (struct s_1411deb40_33 *)sub_1411adf70(a1->f0x9a0_64, (uint16_t)v4);
                if (v12 != NULL) {
                    v13 = *(uint128_u *)a2;
                    *(uint128_u *)local_28 = v13;
                    v14 = v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    if (v14 >= 2) {
                        v15 = *(ptr_u *)local_28;
                        v16 = v14 - 2;
                        *(uint64_u *)&local_28[8] = v16;
                        v17 = v15 + 2;
                        v18 = ((uint64_t)*(uint8_t *)v15 << 8) | *(uint8_t *)(v15 + 1);
                        *(ptr_u *)local_28 = v17;
                        if (v16 >= v18) {
                            *(ptr_u *)local_28 = v17 + v18;
                            *(uint64_u *)&local_28[8] = v16 - v18;
                            if (v16 == v18) {
                                *(uint128_u *)a2 = *(uint128_u *)local_28;
                                if (v18 != 0) {
                                    if (v12->f0x30_8 != 0) {
                                        if ((uint32_t)ssl_decapsulate(a1, v1, v17, v18, 1) == 0) {
                                            return 0;
                                        }
                                        a1->f0x4ad_8 = 1;
                                        return 1;
                                    }
                                    v19 = (struct s_1411f9ef0_0 *)EVP_PKEY_new();
                                    if (v19 != NULL) {
                                        if ((int32_t)EVP_PKEY_copy_parameters(v19, v1) >= 1) {
                                            if ((int32_t)sub_1411acf50(v19, v17, v18) > 0) {
                                                if ((uint32_t)ssl_derive(a1, v1, v19, 1) == 0) {
                                                    sub_1411fa4c0(v19);
                                                    return 0;
                                                }
                                                a1->f0x4b0_64 = (uint64_t)v19;
                                                a1->f0x4ad_8 = 1;
                                                return 1;
                                            }
                                            sub_1411f1920();
                                            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1843, "tls_parse_stoc_key_share");
                                            v20 = 47;
                                            v21 = 306;
                                            sub_1411a0480(a1, v20, v21, 0);
                                            sub_1411fa4c0(v19);
                                            return 0;
                                        }
                                    }
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1836, "tls_parse_stoc_key_share");
                                    v22 = 80;
                                    v23 = 296;
                                    sub_1411a0480(a1, v22, v23, 0);
                                    sub_1411fa4c0(v19);
                                    return 0;
                                }
                            }
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1828, "tls_parse_stoc_key_share");
                    sub_1411a0480(a1, 50, 159, 0);
                    return 0;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1822, "tls_parse_stoc_key_share");
                sub_1411a0480(a1, 47, 108, 0);
                v9 = 0;
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1795, "tls_parse_stoc_key_share");
                sub_1411a0480(a1, 47, 108, 0);
                v9 = 0;
            }
            return v9;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1745, "tls_parse_stoc_key_share");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
