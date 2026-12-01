/* tls_parse_ctos_ec_pt_formats @ 0x1411d9b70
 * name: tls_parse_ctos_ec_pt_formats (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\extensions_srvr.c:230-238, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:421-430
 * name from strings (likely, unique): "tls_parse_ctos_ec_pt_formats" in ssl\statem\extensions_srvr.c:230-238
 * 350 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d9b80 __chkstk
 *   0x1411d9c0d sub_1411e1720
 *   0x1411d9c34 sub_1411edb30
 *   0x1411d9c61 sub_1411f1920
 *   0x1411d9c79 sub_1411f1a40
 *   0x1411d9c8b sub_1411f1920
 *   0x1411d9ca3 sub_1411f1a40
 *   0x1411d9cb7 sub_1411a0480
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63df0 "tls_parse_ctos_ec_pt_formats"
 * interface:
 *   signature: i32@rax tls_parse_ctos_ec_pt_formats(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d9b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1492];
    uint64_t f0xaa8_64;
    uint64_t f0xab0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9b70_0) == 2744, "");

// 0x1411d9b70 tls_parse_ctos_ec_pt_formats (350 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_ec_pt_formats(struct s_1411d9b70_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v4, v7, v8, v9;
    void *v3, *v6;
    uint8_t v5;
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
                if (v5 != 0) {
                    if (a1->f0x4d0_32 == 0) {
                        sub_1411e1720();
                        a1->f0xab0_64 = 0;
                        a1->f0xaa8_64 = 0;
                        v7 = sub_1411edb30(v6, v5, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 430) /* likely */;
                        a1->f0xab0_64 = v7;
                        if (v7 == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 238, "tls_parse_ctos_ec_pt_formats");
                            v8 = 80;
                            v9 = 0xc0103;
                            sub_1411a0480(a1, v8, v9, 0);
                            return 0;
                        }
                        a1->f0xaa8_64 = v5;
                    }
                    return 1;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 230, "tls_parse_ctos_ec_pt_formats");
    v8 = 50;
    v9 = 110;
    sub_1411a0480(a1, v8, v9, 0);
    return 0;
}
