/* tls_parse_ctos_srp @ 0x1411db2c0
 * name: tls_parse_ctos_srp (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\extensions_srvr.c:210-215, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:450-453
 * name from strings (likely, unique): "tls_parse_ctos_srp" in ssl\statem\extensions_srvr.c:210-215
 * 327 bytes, 9 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411db2d0 __chkstk
 *   0x1411db33f memchr (import)
 *   0x1411db35d sub_1411e1720
 *   0x1411db374 sub_1411edc60
 *   0x1411db385 sub_1411f1920
 *   0x1411db39d sub_1411f1a40
 *   0x1411db3c4 sub_1411f1920
 *   0x1411db3dc sub_1411f1a40
 *   0x1411db3f0 sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63dd8 "tls_parse_ctos_srp"
 * interface:
 *   signature: i32@rax tls_parse_ctos_srp(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411db2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3048];
    uint64_t f0xbe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db2c0_0) == 3056, "");

// 0x1411db2c0 tls_parse_ctos_srp (327 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_srp(struct s_1411db2c0_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    void *v3, *v6;
    uint8_t local_18[16];

    __chkstk();
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_18 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 != 0) {
        v3 = *(ptr_u *)local_18;
        v4 = v2 - 1;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint8_t *)v3;
        v6 = v3 + 1;
        *(ptr_u *)local_18 = v6;
        if (v4 >= v5) {
            *(ptr_u *)local_18 = v6 + v5;
            *(uint64_u *)&local_18[8] = v4 - v5;
            if (v4 == v5) {
                *(uint128_u *)a2 = *(uint128_u *)local_18;
                if (memchr(v6, 0, v5) /* likely */ == 0) {
                    sub_1411e1720();
                    v7 = sub_1411edc60(v6, v5, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 453) /* likely */;
                    a1->f0xbe8_64 = v7;
                    if (v7 != 0) {
                        return 1;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 215, "tls_parse_ctos_srp");
                    v8 = 80;
                    v9 = 0xc0103;
                    sub_1411a0480(a1, v8, v9, 0);
                    return 0;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 210, "tls_parse_ctos_srp");
    v8 = 50;
    v9 = 110;
    sub_1411a0480(a1, v8, v9, 0);
    return 0;
}
