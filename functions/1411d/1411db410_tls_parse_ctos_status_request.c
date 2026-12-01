/* tls_parse_ctos_status_request @ 0x1411db410
 * name: tls_parse_ctos_status_request (string, likely)
 * source (likely, from 9 reporter calls): ssl\statem\extensions_srvr.c:315-395
 * name from strings (likely, unique): "tls_parse_ctos_status_request" in ssl\statem\extensions_srvr.c:315-395
 * 1041 bytes, 34 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411db429 __chkstk
 *   0x1411db4a6 sub_1411b5bd0
 *   0x1411db4af sub_1411f1920
 *   0x1411db4c7 sub_1411f1a40
 *   0x1411db4da sub_1411a0480
 *   0x1411db4f1 sub_1411ec580
 *   0x1411db500 sub_1411ec470
 *   0x1411db511 sub_1411f1920
 *   0x1411db529 sub_1411f1a40
 *   0x1411db53e sub_1411a0480
 *   0x1411db5e6 sub_1412050a0
 *   0x1411db60c sub_1411ec620
 *   0x1411db62b sub_141205050
 *   0x1411db630 sub_1411f1920
 *   0x1411db648 sub_1411f1a40
 *   0x1411db65d sub_1411a0480
 *   0x1411db66c sub_141205050
 *   0x1411db671 sub_1411f1920
 *   0x1411db689 sub_1411f1a40
 *   0x1411db69c sub_1411a0480
 *   0x1411db6a8 sub_1411f1920
 *   0x1411db6c0 sub_1411f1a40
 *   0x1411db6d3 sub_1411a0480
 *   0x1411db6df sub_1411f1920
 *   0x1411db6f7 sub_1411f1a40
 *   0x1411db70a sub_1411a0480
 *   0x1411db71e sub_1411c7e30
 *   0x1411db727 sub_1411f1920
 *   0x1411db73f sub_1411f1a40
 *   0x1411db752 sub_1411a0480
 *   0x1411db784 sub_1411ec580
 *   0x1411db793 sub_1411ff9f0
 *   0x1411db7b3 sub_1411f1920
 *   0x1411db7cb sub_1411f1a40
 *   0x1411db7de sub_1411a0480
 *   0x1411db7ea sub_1411f1920
 *   0x1411db802 sub_1411f1a40
 *   0x1411db815 sub_1411a0480
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63e68 "tls_parse_ctos_status_request"
 * interface:
 *   signature: i32@rax tls_parse_ctos_status_request(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411db410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1412];
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[20];
    uint64_t f0xa70_64; /* struct s_1411ec580_0 * */
    uint64_t f0xa78_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db410_0) == 2688, "");

struct s_1411db410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db410_1) == 16, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411db410 tls_parse_ctos_status_request (1041 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_status_request(struct s_1411db410_0 *a1, struct s_1411db410_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v6, v8, v10, v11, v12, v14;
    bool v2;
    uint128_t v4;
    void *v5, *v7, *v9;
    struct s_1411ec580_0 *v13;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x4d0_32 != 0) {
        return 1;
    }
    if (a4 != 0) {
        return 1;
    }
    if (a2->f0x8_64 == a4) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 315, "tls_parse_ctos_status_request");
        sub_1411a0480(a1, 50, 110, 0);
        return 0;
    }
    a1->f0xa58_32 = *(uint8_t *)a2->f0x0_64;
    a2->f0x0_64 = a2->f0x0_64 + 1;
    a2->f0x8_64 = a2->f0x8_64 - 1;
    if (a1->f0xa58_32 == 1) {
        if ((uint32_t)sub_1411b5bd0(a2, local_38) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 328, "tls_parse_ctos_status_request");
            sub_1411a0480(a1, 50, 110, 0);
            return 0;
        }
        sub_1411ec580(a1->f0xa70_64, sub_141205050);
        v1 = *(uint64_u *)&local_38[8];
        v2 = v1 == 0;
        if (v2) {
            a1->f0xa70_64 = 0;
        } else {
            v3 = sub_1411ec470();
            a1->f0xa70_64 = v3;
            if (v3 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 340, "tls_parse_ctos_status_request");
                sub_1411a0480(a1, 80, 0xc0100, 0);
                return 0;
            }
        }
        if (!v2) {
            v4 = *(uint128_u *)local_38;
            for (;;) {
                *(uint128_u *)local_48 = v4;
                if (v1 >= 2) {
                    v5 = *(ptr_u *)local_38;
                    v6 = *(uint64_u *)&local_48[8] - 2;
                    *(uint64_u *)&local_48[8] = v6;
                    v7 = v5 + 2;
                    v8 = *(uint8_t *)(v5 + 1) | ((uint64_t)*(uint8_t *)v5 << 8);
                    *(ptr_u *)local_48 = v7;
                    if (v6 >= v8) {
                        v9 = v7 + v8;
                        *(ptr_u *)local_48 = v9;
                        *(uint64_u *)&local_48[8] = v6 - v8;
                        v4 = *(uint128_u *)local_48;
                        *(uint128_u *)local_38 = v4;
                        if (v8 != 0) {
                            shadow_0 = (uint64_t)v7;
                            v10 = sub_1412050a0(0, &shadow_0, v8);
                            if (v10 == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 362, "tls_parse_ctos_status_request");
                                sub_1411a0480(a1, 50, 110, 0);
                                return 0;
                            }
                            if (shadow_0 != (uint64_t)v9) {
                                sub_141205050(v10);
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 368, "tls_parse_ctos_status_request");
                                sub_1411a0480(a1, 50, 110, 0);
                                return 0;
                            }
                            if ((uint32_t)sub_1411ec620(a1->f0xa70_64, v10) == 0) {
                                sub_141205050(v10);
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 375, "tls_parse_ctos_status_request");
                                sub_1411a0480(a1, 80, 0xc0103, 0);
                                return 0;
                            }
                            if (v6 == v8) break;
                            goto continue_1411db61e;
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 354, "tls_parse_ctos_status_request");
                sub_1411a0480(a1, 50, 110, 0);
                return 0;
            continue_1411db61e:
                v1 = *(uint64_u *)&local_38[8];
            }
        }
        if ((uint32_t)sub_1411c7e30(a2, local_38) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 383, "tls_parse_ctos_status_request");
            sub_1411a0480(a1, 50, 110, 0);
            return 0;
        }
        v11 = *(uint64_u *)&local_38[8];
        if (v11 != 0) {
            v12 = *(uint64_u *)local_38;
            v13 = (struct s_1411ec580_0 *)a1->f0xa78_64;
            shadow_0 = v12;
            sub_1411ec580(v13, sub_1411ff9d0);
            v14 = sub_1411ff9f0(0, &shadow_0, (uint32_t)v11);
            a1->f0xa78_64 = v14;
            if (v14 == 0 || shadow_0 != v12 + v11) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 395, "tls_parse_ctos_status_request");
                sub_1411a0480(a1, 50, 110, 0);
                return 0;
            }
        }
    } else {
        a1->f0xa58_32 = 0xffffffff;
    }
    return 1;
}
