/* sub_1411de6b0 @ 0x1411de6b0
 * source (likely, from 3 reporter calls): ssl\statem\extensions_clnt.c:1878, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:421-430
 * contains code of (likely; no name: none is this function's alone): tls_parse_stoc_cookie (ssl\statem\extensions_clnt.c:1878)
 * 304 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411de6c0 __chkstk
 *   0x1411de744 sub_1411e1720
 *   0x1411de771 sub_1411edb30
 *   0x1411de79e sub_1411f1920
 *   0x1411de7b6 sub_1411f1a40
 *   0x1411de7c9 sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f646d8 "tls_parse_stoc_cookie"
 * interface:
 *   signature: i32@rax sub_1411de6b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411de6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2864];
    uint64_t f0xb30_64;
    uint64_t f0xb38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de6b0_0) == 2880, "");

// 0x1411de6b0 sub_1411de6b0 (304 bytes)
// likely: the result (heuristic)
int32_t sub_1411de6b0(struct s_1411de6b0_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v4, v6, v7;
    void *v3, *v5;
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
                *(uint128_u *)a2 = *(uint128_u *)local_18;
                sub_1411e1720();
                a1->f0xb30_64 = 0;
                a1->f0xb38_64 = 0;
                if (v6 == 0) {
                    return 1;
                }
                v7 = sub_1411edb30(v5, v6, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 430) /* likely */;
                a1->f0xb30_64 = v7;
                if (v7 != 0) {
                    a1->f0xb38_64 = v6;
                    return 1;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1878, "tls_parse_stoc_cookie");
    sub_1411a0480(a1, 50, 159, 0);
    return 0;
}
