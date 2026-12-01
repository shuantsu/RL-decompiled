/* tls_construct_stoc_key_share @ 0x1411d7de0
 * name: tls_construct_stoc_key_share (string, likely)
 * source (likely, from 15 reporter calls): ssl\statem\extensions_srvr.c:1596-1692
 * name from strings (likely, unique): "tls_construct_stoc_key_share" in ssl\statem\extensions_srvr.c:1596-1688
 * 1247 bytes, 43 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d7df0 __chkstk
 *   0x1411d7e25 sub_1412058f0
 *   0x1411d7e34 sub_141205b70
 *   0x1411d7e4b sub_1412058f0
 *   0x1411d7e57 sub_1412051a0
 *   0x1411d7e73 sub_1411f1920
 *   0x1411d7e8b sub_1411f1a40
 *   0x1411d7ea0 sub_1411a0480
 *   0x1411d7ecb sub_1411b5100
 *   0x1411d7ed4 sub_1411f1920
 *   0x1411d7eec sub_1411f1a40
 *   0x1411d7f01 sub_1411a0480
 *   0x1411d7f46 sub_1412058f0
 *   0x1411d7f5b sub_141205b70
 *   0x1411d7f78 sub_1412058f0
 *   0x1411d7f93 sub_1411adf70
 *   0x1411d7f9d sub_1411f1920
 *   0x1411d7fb5 sub_1411f1a40
 *   0x1411d7fca sub_1411a0480
 *   0x1411d7ff6 sub_1411c3400
 *   0x1411d8003 sub_1411f1920
 *   0x1411d801b sub_1411f1a40
 *   0x1411d802f sub_1411a0480
 *   0x1411d8043 sub_1411fa6d0
 *   0x1411d804d sub_1411f1920
 *   0x1411d8065 sub_1411f1a40
 *   0x1411d807a sub_1411a0480
 *   0x1411d8082 sub_1411fa4c0
 *   0x1411d809f sub_141205cf0
 *   0x1411d80ab sub_1412051a0
 *   0x1411d80c6 sub_1411e1720
 *   0x1411d80e1 ssl_derive
 *   0x1411d80f3 sub_1411f1920
 *   0x1411d810b sub_1411f1a40
 *   0x1411d8120 sub_1411a0480
 *   0x1411d8128 sub_1411fa4c0
 *   0x1411d813f sub_1411e1720
 *   0x1411d8165 ssl_encapsulate
 *   0x1411d817c sub_1411f1920
 *   0x1411d8194 sub_1411f1a40
 *   0x1411d81a9 sub_1411a0480
 *   0x1411d81c7 sub_141205cf0
 *   0x1411d81d3 sub_1412051a0
 *   0x1411d81ee sub_1411e1720
 *   0x1411d8204 sub_1411c3650
 *   0x1411d822e sub_1411f1920
 *   0x1411d8246 sub_1411f1a40
 *   0x1411d825b sub_1411a0480
 *   0x1411d8272 sub_1411e1720
 *   0x1411d827b sub_1411f1920
 *   0x1411d8293 sub_1411f1a40
 *   0x1411d82a8 sub_1411a0480
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f64168 "tls_construct_stoc_key_share"
 * interface:
 *   signature: i32@rax tls_construct_stoc_key_share(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d7de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x2f0[112];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint8_t _pad_0x370[317];
    uint8_t f0x4ad_8;
    uint16_t f0x4ae_16;
    uint64_t f0x4b0_64; /* struct s_14120b7c0_1 * */
    uint8_t _pad_0x4b8[24];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1036];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[188];
    uint64_t f0x9a0_64; /* struct s_1411adf70_0 * */
    uint8_t _pad_0x9a8[376];
    uint8_t f0xb20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d7de0_0) == 2849, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120b7c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411adf70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d7de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d7de0_32) == 49, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d7de0 tls_construct_stoc_key_share (1247 bytes)
// likely: the result (heuristic)
int32_t tls_construct_stoc_key_share(struct s_1411d7de0_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_14120b7c0_1 *v1;
    uint64_t v2, v5, v6, v8;
    uint32_t v3;
    struct s_1411d7de0_32 *v4;
    struct s_1411fa4c0_0 *v7;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_14120b7c0_1 *)a1->f0x4b0_64;
    if (a1->f0x8e0_32 == 1) {
        if (v1 != NULL) {
            return 2;
        }
        if ((uint32_t)sub_1412058f0(a2, 51, 2) != 0) {
            v2 = (uint32_t)((uint64_t)v1 + 2);
            if ((uint32_t)sub_141205b70(a2, v2) != 0) {
                if ((uint32_t)sub_1412058f0(a2, a1->f0x4ae_16, v2) != 0) {
                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                        return (uint64_t)v1 + 1;
                    }
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1596, "tls_construct_stoc_key_share");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    v3 = a1->f0x4d0_32;
    if (v1 == NULL) {
        if (v3 != 0) {
            if ((uint32_t)sub_1411b5100(a1, 0, 0) != 0) {
                return 2;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1606, "tls_construct_stoc_key_share");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    if (v3 != 0 && (a1->f0xb20_8 & 2) == 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 51, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_1412058f0(a2, a1->f0x4ae_16, 2) != 0) {
                v4 = (struct s_1411d7de0_32 *)sub_1411adf70(a1->f0x9a0_64, a1->f0x4ae_16);
                if (v4 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1627, "tls_construct_stoc_key_share");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
                if (v4->f0x30_8 != 0) {
                    shadow_0 = 0;
                    local_10 = 0;
                    if ((uint32_t)ssl_encapsulate(a1, v1, &shadow_0, &local_10, 0) == 0) {
                        return 0;
                    }
                    v5 = local_10;
                    if (v5 != 0) {
                        if ((uint32_t)sub_141205cf0(a2, shadow_0, v5, 2) != 0) {
                            if ((uint32_t)sub_1412051a0(a2) != 0) {
                                sub_1411e1720();
                                if ((uint32_t)sub_1411c3650(a1, a1->f0x360_64, a1->f0x368_64) == 0) {
                                    return 0;
                                }
                                a1->f0x4ad_8 = 1;
                                return 1;
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1688, "tls_construct_stoc_key_share");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1681, "tls_construct_stoc_key_share");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                    }
                    sub_1411e1720();
                    v6 = 0;
                } else {
                    v7 = (struct s_1411fa4c0_0 *)sub_1411c3400(a1, v1);
                    if (v7 != NULL) {
                        v8 = sub_1411fa6d0(v7, &local_18);
                        if (v8 != 0) {
                            if ((uint32_t)sub_141205cf0(a2, local_18, v8, 2) != 0) {
                                if ((uint32_t)sub_1412051a0(a2) != 0) {
                                    sub_1411e1720();
                                    a1->f0x2e8_64 = (uint64_t)v7;
                                    v6 = ssl_derive(a1, v7, v1, 1);
                                    if ((uint32_t)v6 != 0) {
                                        a1->f0x4ad_8 = 1;
                                        return 1;
                                    }
                                    return v6;
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1649, "tls_construct_stoc_key_share");
                            sub_1411a0480(a1, 80, 0xc0103, 0);
                            sub_1411fa4c0(v7);
                            sub_1411e1720();
                            v6 = 0;
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1642, "tls_construct_stoc_key_share");
                            sub_1411a0480(a1, 80, 0x80010, 0);
                            sub_1411fa4c0(v7);
                            v6 = 0;
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1635, "tls_construct_stoc_key_share");
                        sub_1411a0480(a1, (uint32_t)((uint64_t)v7 + 80), 0xc0100, 0);
                        v6 = 0;
                    }
                }
                return v6;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1622, "tls_construct_stoc_key_share");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
