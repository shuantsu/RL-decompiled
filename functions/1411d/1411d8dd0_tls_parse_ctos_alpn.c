/* tls_parse_ctos_alpn @ 0x1411d8dd0
 * name: tls_parse_ctos_alpn (string, likely)
 * source (likely, from 6 reporter calls): ssl\statem\extensions_srvr.c:433-452, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:421-430
 * name from strings (likely, unique): "tls_parse_ctos_alpn" in ssl\statem\extensions_srvr.c:433-452
 * 620 bytes, 21 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d8dd7 __chkstk
 *   0x1411d8f0f sub_1411e1720
 *   0x1411d8f33 sub_1411e1720
 *   0x1411d8f65 sub_1411edb30
 *   0x1411d8f8d sub_1411f1920
 *   0x1411d8fa5 sub_1411f1a40
 *   0x1411d8fba sub_1411a0480
 *   0x1411d8fcc sub_1411f1920
 *   0x1411d8fe4 sub_1411f1a40
 *   0x1411d8ff7 sub_1411a0480
 *   0x1411d9004 sub_1411f1920
 *   0x1411d901c sub_1411f1a40
 *   0x1411d902f sub_1411a0480
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63e88 "tls_parse_ctos_alpn"
 * interface:
 *   signature: i32@rax tls_parse_ctos_alpn(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d8dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[456];
    uint64_t f0x498_64;
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8dd0_0) == 1192, "");

// 0x1411d8dd0 tls_parse_ctos_alpn (620 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_alpn(struct s_1411d8dd0_0 *a1, void *a2)
{
    uint128_t v1, v7, v8, v9;
    uint64_t v2, v4, v6, v12, v13;
    void *v3, *v5, *v10;
    uint8_t v11;
    uint8_t local_28[16];
    uint128_t local_18;

    __chkstk();
    if (a1->f0x240_64 != 0 && a1->f0x2c8_64 != 0) {
        return 1;
    }
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_28 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 >= 2) {
        v3 = *(ptr_u *)local_28;
        v4 = v2 - 2;
        *(uint64_u *)&local_28[8] = v4;
        v5 = v3 + 2;
        v6 = ((uint64_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1);
        *(ptr_u *)local_28 = v5;
        if (v4 >= v6) {
            *(ptr_u *)local_28 = v5 + v6;
            *(uint64_u *)&local_28[8] = v4 - v6;
            if (v4 == v6) {
                v7 = *(uint128_u *)local_28;
                *(ptr_u *)local_28 = v5;
                *(uint64_u *)&local_28[8] = v6;
                *(uint128_u *)a2 = v7;
                if (v6 >= 2) {
                    v8 = *(uint128_u *)local_28;
                    local_18 = v8;
                    v9 = v8;
                    for (;;) {
                        *(uint128_u *)local_28 = v9;
                        if (v6 == 0) break;
                        v10 = v5 + 1;
                        v11 = *(uint8_t *)v5;
                        v12 = *(uint64_u *)&local_28[8] - 1;
                        *(ptr_u *)local_28 = v10;
                        *(uint64_u *)&local_28[8] = v12;
                        if (v12 < v11) break;
                        *(ptr_u *)local_28 = v10 + v11;
                        *(uint64_u *)&local_28[8] = v12 - v11;
                        v9 = *(uint128_u *)local_28;
                        *(uint128_u *)local_28 = v9;
                        if (v11 == 0) break;
                        if (v12 != v11) goto continue_1411d8eea;
                        sub_1411e1720();
                        a1->f0x498_64 = 0;
                        a1->f0x4a0_64 = 0;
                        sub_1411e1720();
                        a1->f0x498_64 = 0;
                        a1->f0x4a0_64 = 0;
                        if ((uint64_t)(v8 >> 64) != 0) {
                            v13 = sub_1411edb30((uint64_t)v8, (uint64_t)(v8 >> 64), "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 430) /* likely */;
                            a1->f0x498_64 = v13;
                            if (v13 == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 452, "tls_parse_ctos_alpn");
                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                return 0;
                            }
                            a1->f0x4a0_64 = (uint64_t)(v8 >> 64);
                        }
                        return 1;
                    continue_1411d8eea:
                        v6 = *(uint64_u *)&local_28[8];
                        v5 = *(ptr_u *)local_28;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 442, "tls_parse_ctos_alpn");
                    sub_1411a0480(a1, 50, 110, 0);
                    return 0;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 433, "tls_parse_ctos_alpn");
    sub_1411a0480(a1, 50, 110, 0);
    return 0;
}
