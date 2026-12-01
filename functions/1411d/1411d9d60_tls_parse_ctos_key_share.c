/* tls_parse_ctos_key_share @ 0x1411d9d60
 * name: tls_parse_ctos_key_share (string, likely)
 * source (likely, from 6 reporter calls): ssl\statem\extensions_srvr.c:584-669
 * name from strings (likely, unique): "tls_parse_ctos_key_share" in ssl\statem\extensions_srvr.c:584-669
 * 946 bytes, 41 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d9d80 __chkstk
 *   0x1411d9dad sub_1411f1920
 *   0x1411d9dc5 sub_1411f1a40
 *   0x1411d9e47 sub_1411ade90
 *   0x1411d9e67 sub_1411f1920
 *   0x1411d9e7f sub_1411f1a40
 *   0x1411d9ea4 sub_1411f1920
 *   0x1411d9ebc sub_1411f1a40
 *   0x1411d9fa6 sub_1411b0280
 *   0x1411d9fc9 sub_1411b0280
 *   0x1411d9fd8 sub_1411c3310
 *   0x1411da00e sub_1411acf50
 *   0x1411da03b sub_1411f1920
 *   0x1411da04a sub_1411f1920
 *   0x1411da062 sub_1411f1a40
 *   0x1411da074 sub_1411f1920
 *   0x1411da08c sub_1411f1a40
 *   0x1411da09e sub_1411f1920
 *   0x1411da0ad sub_1411f1920
 *   0x1411da0c0 sub_1411f1920
 *   0x1411da0d8 sub_1411f1a40
 *   0x1411da0ed sub_1411a0480
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63ed8 "tls_parse_ctos_key_share"
 * interface:
 *   signature: i32@rax tls_parse_ctos_key_share(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d9d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1198];
    uint16_t f0x4ae_16;
    uint64_t f0x4b0_64; /* struct s_1411fa8c0_0 * */
    uint8_t _pad_0x4b8[24];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411d9d60_32 * */
    uint8_t _pad_0x918[432];
    uint64_t f0xac8_64;
    uint64_t f0xad0_64; /* pointer */
    uint8_t _pad_0xad8[72];
    uint8_t f0xb20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9d60_0) == 2849, "");

struct s_1411d9d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[764];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9d60_32) == 768, "");

struct s_1411fa8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d9d60 tls_parse_ctos_key_share (946 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_key_share(struct s_1411d9d60_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v14, v16, v22, v23, v25, v26, v27;
    void *v6, *v8, *v13, *v18, *v21;
    uint32_t v15, v17, v19, v20;
    uint16_t v24;
    struct s_1411d9d60_32 *v28;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x4d0_32 != 0 && (a1->f0xb20_8 & 2) == 0) {
        return 1;
    }
    if (a1->f0x4b0_64 == 0) {
        v1 = *(uint128_u *)a2;
        *(uint128_u *)local_48 = v1;
        v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v2 < 2) {
            sub_1411f1920();
            v3 = 589;
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v3, "tls_parse_ctos_key_share");
            v4 = 50;
            v5 = 159;
        } else {
            v6 = *(ptr_u *)local_48;
            v7 = v2 - 2;
            v8 = v6 + 2;
            v9 = (uint64_t)*(uint8_t *)v6 << 8;
            *(ptr_u *)local_48 = v8;
            *(uint64_u *)&local_48[8] = v7;
            v10 = v9 | *(uint8_t *)(v6 + 1);
            if (v7 < v10) {
                sub_1411f1920();
                v11 = 589;
            } else {
                *(ptr_u *)local_48 = v8 + v10;
                *(uint64_u *)&local_48[8] = v7 - v10;
                if (v7 != v10) {
                    sub_1411f1920();
                    v11 = 589;
                } else {
                    *(uint128_u *)a2 = *(uint128_u *)local_48;
                    sub_1411ade90(a1, local_48, &local_50);
                    v12 = a1->f0xac8_64;
                    v13 = (void *)a1->f0xad0_64;
                    local_58 = (uint64_t)v13;
                    shadow_0 = v12;
                    if (v12 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 604, "tls_parse_ctos_key_share");
                        v4 = 109;
                        v5 = 209;
                        sub_1411a0480(a1, v4, v5, 0);
                        return 0;
                    }
                    if (a1->f0x4ae_16 != 0 && v10 == 0) {
                        sub_1411f1920();
                        v14 = 614;
                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v14, "tls_parse_ctos_key_share");
                        v4 = 47;
                        v5 = 108;
                        sub_1411a0480(a1, v4, v5, 0);
                        return 0;
                    }
                    if (v10 == 0) {
                        return 1;
                    }
                    v15 = 0;
                    for (; v10 >= 2; v10 = *(uint64_u *)&local_38[8], v8 = *(uint64_u *)local_38) {
                        v16 = v10 - 2;
                        v17 = *(uint8_t *)(v8 + 1);
                        v18 = v8 + 2;
                        v19 = (uint32_t)*(uint8_t *)v8 << 8;
                        *(ptr_u *)local_38 = v18;
                        v20 = v17 | v19;
                        *(uint64_u *)&local_38[8] = v16;
                        *(uint128_u *)local_38 = *(uint128_u *)local_38;
                        if (v16 < 2) break;
                        v21 = v8 + 4;
                        v22 = *(uint64_u *)&local_38[8] - 2;
                        v23 = *(uint8_t *)(v8 + 3) | ((uint64_t)*(uint8_t *)v18 << 8);
                        *(ptr_u *)local_38 = v21;
                        *(uint64_u *)&local_38[8] = v22;
                        if (v22 < v23) break;
                        *(ptr_u *)local_38 = v21 + v23;
                        *(uint64_u *)&local_38[8] = v22 - v23;
                        *(uint128_u *)local_38 = *(uint128_u *)local_38;
                        if (v23 == 0) break;
                        if (v15 == 0) {
                            v24 = a1->f0x4ae_16;
                            if (v24 != 0 && (v20 != v24 || v22 != v23)) {
                                sub_1411f1920();
                                v25 = 640;
                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v25, "tls_parse_ctos_key_share");
                                v4 = 47;
                                v5 = 108;
                                sub_1411a0480(a1, v4, v5, 0);
                                return 0;
                            }
                            if ((uint32_t)sub_1411b0280(a1, (uint16_t)v20, v13, v12, 0) == 0) {
                                sub_1411f1920();
                                v26 = 646;
                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v26, "tls_parse_ctos_key_share");
                                v4 = 47;
                                v5 = 108;
                                sub_1411a0480(a1, v4, v5, 0);
                                return 0;
                            }
                            if ((uint32_t)sub_1411b0280(a1, (uint16_t)v20, *(uint64_u *)local_48, local_50, 1) != 0) {
                                v27 = sub_1411c3310(a1, (uint16_t)v20);
                                a1->f0x4b0_64 = v27;
                                if (v27 == 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 658, "tls_parse_ctos_key_share");
                                    v4 = 80;
                                    v5 = 314;
                                    sub_1411a0480(a1, v4, v5, 0);
                                    return 0;
                                }
                                v28 = (struct s_1411d9d60_32 *)a1->f0x910_64;
                                a1->f0x4ae_16 = v20;
                                v28->f0x2fc_32 = v20;
                                if ((int32_t)sub_1411acf50(a1->f0x4b0_64, v21, v23) < 1) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 669, "tls_parse_ctos_key_share");
                                    v4 = 47;
                                    v5 = 306;
                                    sub_1411a0480(a1, v4, v5, 0);
                                    return 0;
                                }
                                v15 = 1;
                            }
                            v12 = shadow_0;
                            v13 = (void *)local_58;
                        }
                        if (v22 == v23) {
                            return 1;
                        }
                    }
                    sub_1411f1920();
                    v11 = 622;
                }
            }
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v11, "tls_parse_ctos_key_share");
            v4 = 50;
            v5 = 159;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 584, "tls_parse_ctos_key_share");
        v4 = 80;
        v5 = 0xc0103;
    }
    sub_1411a0480(a1, v4, v5, 0);
    return 0;
}
