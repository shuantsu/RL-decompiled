/* tls_parse_ctos_server_name @ 0x1411dad40
 * name: tls_parse_ctos_server_name (string, likely)
 * source (likely, from 7 reporter calls): ssl\statem\extensions_srvr.c:103-147, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:450-453
 * name from strings (likely, unique): "tls_parse_ctos_server_name" in ssl\statem\extensions_srvr.c:103-147
 * 757 bytes, 32 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dad47 __chkstk
 *   0x1411daea1 sub_14000b770
 *   0x1411daec5 sub_1411f1920
 *   0x1411daedd sub_1411f1a40
 *   0x1411daef1 sub_1411a0480
 *   0x1411daf15 memchr (import)
 *   0x1411daf1f sub_1411f1920
 *   0x1411daf46 sub_1411e1720
 *   0x1411daf63 sub_1411e1720
 *   0x1411daf7b sub_1411edc60
 *   0x1411daf90 sub_1411f1920
 *   0x1411dafa8 sub_1411f1a40
 *   0x1411dafbb sub_1411f1920
 *   0x1411dafd3 sub_1411f1a40
 *   0x1411dafe6 sub_1411a0480
 *   0x1411daffd sub_1411f1920
 *   0x1411db015 sub_1411f1a40
 *   0x1411db028 sub_1411a0480
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63d98 "tls_parse_ctos_server_name"
 * interface:
 *   signature: i32@rax tls_parse_ctos_server_name(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dad40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411dad40_32 * */
    uint8_t _pad_0x10[1216];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411dad40_34 * */
    uint8_t _pad_0x918[312];
    uint64_t f0xa50_64; /* pointer */
    uint8_t _pad_0xa58[256];
    uint32_t f0xb58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dad40_0) == 2908, "");

struct s_1411dad40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411dad40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dad40_32) == 200, "");

struct s_1411dad40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dad40_33) == 97, "");

struct s_1411dad40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* struct s_1411dad40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dad40_34) == 808, "");

struct s_1411dad40_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dad40_35) == 2, "");

// 0x1411dad40 tls_parse_ctos_server_name (757 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_server_name(struct s_1411dad40_0 *a1, void *a2)
{
    uint128_t v1, v7;
    uint64_t v2, v4, v6, v8, v12, v19, v20, v21, v22, v23;
    void *v3, *v5, *v10, *v11, *v24;
    uint8_t v9;
    struct s_1411dad40_32 *v13;
    int32_t v14;
    struct s_1411dad40_35 *v15, *v18;
    uint32_t v16, v17;
    uint8_t local_18[16];

    __chkstk();
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_18 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 >= 2) {
        v3 = *(ptr_u *)local_18;
        v4 = v2 - 2;
        *(uint64_u *)&local_18[8] = v4;
        v5 = v3 + 2;
        v6 = ((uint64_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1);
        *(ptr_u *)local_18 = v5;
        if (v4 >= v6) {
            *(ptr_u *)local_18 = v5 + v6;
            *(uint64_u *)&local_18[8] = v4 - v6;
            if (v4 == v6) {
                v7 = *(uint128_u *)local_18;
                *(ptr_u *)local_18 = v5;
                *(uint64_u *)&local_18[8] = v6;
                *(uint128_u *)a2 = v7;
                if (v6 != 0) {
                    v8 = v6 - 1;
                    v9 = *(uint8_t *)v5;
                    v10 = v3 + 3;
                    *(ptr_u *)local_18 = v10;
                    *(uint64_u *)&local_18[8] = v8;
                    if (v9 == 0) {
                        *(uint128_u *)local_18 = *(uint128_u *)local_18;
                        if (v8 >= 2) {
                            v11 = v3 + 5;
                            v12 = *(uint8_t *)(v3 + 4) | ((uint64_t)*(uint8_t *)v10 << 8);
                            if (*(uint64_u *)&local_18[8] - 2 == v12) {
                                if (a1->f0x4d0_32 != 0) {
                                    v13 = (struct s_1411dad40_32 *)a1->f0x8_64;
                                    if ((*(uint8_t *)(v13->f0xc0_64 + 96) & 8) == 0) {
                                        v14 = v13->f0x0_32;
                                        if (v14 >= 772 && v14 != 65536) goto L_b20;
                                    }
                                    v15 = *(ptr_u *)(a1->f0x910_64 + 800);
                                    if (v15 == NULL) {
                                        v16 = 0;
                                        a1->f0xb58_32 = v16;
                                        return 1;
                                    }
                                    if (v15->f0x0_8 == 0) {
                                        v17 = 0;
                                    } else {
                                        v17 = 0;
                                        v18 = v15;
                                        for (;;) {
                                            if (v17 > 0x7fffffff) break;
                                            v17 = v17 + 1;
                                            if (v18->f0x1_8 != 0) {
                                                v18 = (void *)v18 + 1;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    v19 = v17 & 0x7fffffff;
                                    if (v12 != v19) {
                                        v16 = 0;
                                        a1->f0xb58_32 = v16;
                                        return 1;
                                    }
                                    if ((uint32_t)sub_14000b770(v11, v15, v19) != 0) {
                                        v16 = 0;
                                        a1->f0xb58_32 = v16;
                                        return 1;
                                    }
                                    v16 = 1;
                                    a1->f0xb58_32 = v16;
                                    return 1;
                                }
                            L_b20:
                                if (v12 < 256) {
                                    if (memchr(v11, 0, v12, a2) /* likely */ == 0) {
                                        sub_1411e1720();
                                        a1->f0xa50_64 = 0;
                                        sub_1411e1720();
                                        v20 = sub_1411edc60(v11, v12, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 453) /* likely */;
                                        a1->f0xa50_64 = v20;
                                        if (v20 != 0) {
                                            v16 = 1;
                                            a1->f0xb58_32 = v16;
                                            return 1;
                                        }
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 147, "tls_parse_ctos_server_name");
                                        v21 = 80;
                                        v22 = 0xc0103;
                                        sub_1411a0480(a1, v21, v22, 0);
                                        return 0;
                                    }
                                    sub_1411f1920();
                                    v23 = 136;
                                    v24 = (void *)"tls_parse_ctos_server_name";
                                } else {
                                    sub_1411f1920();
                                    v23 = 131;
                                    v24 = (void *)"tls_parse_ctos_server_name";
                                }
                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v23, v24);
                                v21 = 112;
                                v22 = 110;
                                sub_1411a0480(a1, v21, v22, 0);
                                return 0;
                            }
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 121, "tls_parse_ctos_server_name");
                    sub_1411a0480(a1, 50, 110, 0);
                    return 0;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 103, "tls_parse_ctos_server_name");
    sub_1411a0480(a1, 50, 110, 0);
    return 0;
}
