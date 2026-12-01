/* sub_1411df110 @ 0x1411df110
 * source (likely, from 6 reporter calls): ssl\statem\extensions_clnt.c:1501-1549
 * contains code of (likely; no name: none is this function's alone): ssl_next_proto_validate (ssl\statem\extensions_clnt.c:1501), tls_parse_stoc_npn (ssl\statem\extensions_clnt.c:1522-1549)
 * 563 bytes, 19 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411df11b __chkstk
 *   0x1411df154 sub_1411f1920
 *   0x1411df16c sub_1411f1a40
 *   0x1411df17f sub_1411a0480
 *   0x1411df20b sub_1411f1920
 *   0x1411df223 sub_1411f1a40
 *   0x1411df239 sub_1411a0480
 *   0x1411df26f (indirect)
 *   0x1411df276 sub_1411f1920
 *   0x1411df28e sub_1411f1a40
 *   0x1411df2ae sub_1411e1720
 *   0x1411df2c5 sub_1411e16d0
 *   0x1411df2dd sub_1411f1920
 *   0x1411df2f5 sub_1411f1a40
 *   0x1411df318 memcpy (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64630 "ssl_next_proto_validate"
 *   0x141f64648 "tls_parse_stoc_npn"
 * interface:
 *   signature: i32@rax sub_1411df110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411df110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[436];
    uint32_t f0x484_32;
    uint8_t _pad_0x488[1304];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[360];
    uint64_t f0xb10_64;
    uint64_t f0xb18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df110_0) == 2848, "");

struct s_1411df110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df110_1) == 16, "");

// 0x1411df110 sub_1411df110 (563 bytes)
// likely: the result (heuristic)
int32_t sub_1411df110(struct s_1411df110_0 *a1, struct s_1411df110_1 *a2)
{
    void *v1, *v5, *v7;
    uint64_t v2, v4, v6, v9, v10, v11;
    uint128_t v3;
    uint8_t v8;
    uint8_t local_28[16];
    uint8_t local_18[16];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x240_64 != 0 && a1->f0x2c8_64 != 0) {
        return 1;
    }
    v1 = (void *)a1->f0x9a0_64;
    v2 = *(uint64_u *)(v1 + 704);
    if (v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1522, "tls_parse_stoc_npn");
        sub_1411a0480(a1, 110, 110, 0);
        return 0;
    }
    v3 = *(uint128_u *)a2;
    *(uint128_u *)local_18 = v3;
    v4 = v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v4 != 0) {
        for (;;) {
            *(uint128_u *)local_28 = v3;
            if (v4 != 0) {
                v5 = *(ptr_u *)local_18;
                v6 = *(uint64_u *)&local_28[8] - 1;
                *(uint64_u *)&local_28[8] = v6;
                v7 = v5 + 1;
                *(ptr_u *)local_28 = v7;
                v8 = *(uint8_t *)v5;
                if (v6 >= v8) {
                    *(ptr_u *)local_28 = v7 + v8;
                    *(uint64_u *)&local_28[8] = v6 - v8;
                    v3 = *(uint128_u *)local_28;
                    *(uint128_u *)local_18 = v3;
                    if (v8 != 0) {
                        if (v6 == v8) break;
                        goto continue_1411df204;
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1501, "ssl_next_proto_validate");
            v9 = 50;
            v10 = 110;
            sub_1411a0480(a1, v9, v10, 0);
            return 0;
        continue_1411df204:
            v4 = *(uint64_u *)&local_18[8];
        }
    }
    if ((uint32_t)((fn_t)v2)(a1, local_28, &shadow_0, a2->f0x0_64, (uint32_t)a2->f0x8_64, *(uint64_u *)(v1 + 712)) /* likely */ != 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1537, "tls_parse_stoc_npn");
        v9 = 40;
        v10 = 110;
        sub_1411a0480(a1, v9, v10, 0);
        return 0;
    }
    sub_1411e1720();
    v11 = sub_1411e16d0(shadow_0);
    a1->f0xb10_64 = v11;
    if (v11 == 0) {
        a1->f0xb18_64 = v11;
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1549, "tls_parse_stoc_npn");
        v9 = 80;
        v10 = 0xc0103;
        sub_1411a0480(a1, v9, v10, 0);
        return 0;
    }
    memcpy(v11, *(uint64_u *)local_28, shadow_0) /* likely */;
    a1->f0xb18_64 = shadow_0;
    a1->f0x484_32 = 1;
    return 1;
}
