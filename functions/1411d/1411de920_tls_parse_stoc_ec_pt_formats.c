/* tls_parse_stoc_ec_pt_formats @ 0x1411de920
 * name: tls_parse_stoc_ec_pt_formats (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\extensions_clnt.c:1327-1342
 * name from strings (likely, unique): "tls_parse_stoc_ec_pt_formats" in ssl\statem\extensions_clnt.c:1327-1342
 * 406 bytes, 13 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411de930 __chkstk
 *   0x1411de9a9 sub_1411f1920
 *   0x1411de9c1 sub_1411f1a40
 *   0x1411de9f0 sub_1411e1720
 *   0x1411dea05 sub_1411e16d0
 *   0x1411dea1d sub_1411f1920
 *   0x1411dea35 sub_1411f1a40
 *   0x1411dea57 memcpy (import)
 *   0x1411dea71 sub_1411f1920
 *   0x1411dea89 sub_1411f1a40
 *   0x1411dea9f sub_1411a0480
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f645b8 "tls_parse_stoc_ec_pt_formats"
 * interface:
 *   signature: i32@rax tls_parse_stoc_ec_pt_formats(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411de920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1492];
    uint64_t f0xaa8_64;
    uint64_t f0xab0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de920_0) == 2744, "");

// 0x1411de920 tls_parse_stoc_ec_pt_formats (406 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_ec_pt_formats(struct s_1411de920_0 *a1, void *a2)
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
                if (a1->f0x4d0_32 != 0) {
                    return 1;
                }
                if (v5 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1333, "tls_parse_stoc_ec_pt_formats");
                    v7 = 271;
                    v8 = 50;
                    sub_1411a0480(a1, v8, v7, 0);
                    return 0;
                }
                a1->f0xaa8_64 = 0;
                sub_1411e1720();
                v9 = sub_1411e16d0(v5);
                a1->f0xab0_64 = v9;
                if (v9 == 0) {
                    a1->f0xaa8_64 = v9;
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1342, "tls_parse_stoc_ec_pt_formats");
                    v8 = 80;
                    v7 = 0xc0103;
                    sub_1411a0480(a1, v8, v7, 0);
                    return 0;
                }
                a1->f0xaa8_64 = v5;
                memcpy(v9, v6, v5) /* likely */;
                return 1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1327, "tls_parse_stoc_ec_pt_formats");
    v7 = 110;
    v8 = 50;
    sub_1411a0480(a1, v8, v7, 0);
    return 0;
}
