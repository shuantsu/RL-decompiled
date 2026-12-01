/* sub_1411ddb70 @ 0x1411ddb70
 * source (likely, from 2 reporter calls): ssl\statem\extensions_clnt.c:341
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_status_request (ssl\statem\extensions_clnt.c:341)
 * 655 bytes, 31 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ddb78 __chkstk
 *   0x1411ddba6 sub_1412058f0
 *   0x1411ddbbb sub_141205b70
 *   0x1411ddbd3 sub_1412058f0
 *   0x1411ddbe8 sub_141205b70
 *   0x1411ddc0d sub_1411ec540
 *   0x1411ddc29 sub_1411ec790
 *   0x1411ddc36 sub_1412050e0
 *   0x1411ddc57 sub_141205c60
 *   0x1411ddc6c sub_1412050e0
 *   0x1411ddc82 sub_1411ec540
 *   0x1411ddc8e sub_1412051a0
 *   0x1411ddca3 sub_141205b70
 *   0x1411ddcc2 sub_1411ffa10
 *   0x1411ddcce sub_1411f1920
 *   0x1411ddce6 sub_1411f1a40
 *   0x1411ddcfb sub_1411a0480
 *   0x1411ddd18 sub_1411f1920
 *   0x1411ddd36 sub_141205100
 *   0x1411ddd4b sub_1411ffa10
 *   0x1411ddd54 sub_1411f1920
 *   0x1411ddd6d sub_1412051a0
 *   0x1411ddd79 sub_1412051a0
 *   0x1411ddd8c sub_1411f1920
 *   0x1411ddda2 sub_1411f1920
 *   0x1411dddb8 sub_1411f1920
 *   0x1411dddd0 sub_1411f1a40
 *   0x1411ddde5 sub_1411a0480
 * structure: 19 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64378 "tls_construct_ctos_status_request"
 * interface:
 *   signature: i32@rax sub_1411ddb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_141205100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ddb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2648];
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[20];
    uint64_t f0xa70_64; /* struct s_1411ec790_0 * */
    uint64_t f0xa78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ddb70_0) == 2688, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ddb70 sub_1411ddb70 (655 bytes)
// likely: the result (heuristic)
int32_t sub_1411ddb70(struct s_1411ddb70_0 *a1, struct s_141205100_0 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v4, v7;
    int32_t v3, v6, v8;
    void *v5;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 != 0) {
        return 2;
    }
    if (a1->f0xa58_32 != 1) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 5, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_1412058f0(a2, 1, 1) != 0) {
                if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                    if ((int32_t)sub_1411ec540(a1->f0xa70_64) >= 1) {
                        v1 = 0;
                        for (;;) {
                            v2 = sub_1411ec790(a1->f0xa70_64, v1);
                            v3 = (uint32_t)sub_1412050e0(v2, 0);
                            if (v3 >= 1) {
                                if ((uint32_t)sub_141205c60(a2, (int64_t)v3, shadow_3, 2) != 0) {
                                    if ((uint32_t)sub_1412050e0(v2, shadow_3) == (uint32_t)v3) goto continue_1411ddc79;
                                }
                            }
                            sub_1411f1920();
                            v4 = 353;
                            v5 = (void *)"tls_construct_ctos_status_request";
                            goto L_b17;
                        continue_1411ddc79:
                            v6 = v1 + 1;
                            if (v6 < (int32_t)sub_1411ec540(a1->f0xa70_64)) {
                                v1 = v6;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint32_t)sub_1412051a0(a2) == 0) {
                        sub_1411f1920();
                        v4 = 359;
                        v5 = (void *)"tls_construct_ctos_status_request";
                    } else if ((uint32_t)sub_141205b70(a2, 2) == 0) {
                        sub_1411f1920();
                        v4 = 359;
                        v5 = (void *)"tls_construct_ctos_status_request";
                    } else {
                        v7 = a1->f0xa78_64;
                        if (v7 != 0) {
                            v8 = (uint32_t)sub_1411ffa10(v7, 0);
                            if (v8 <= -1) {
                                sub_1411f1920();
                                v4 = 367;
                                v5 = (void *)"tls_construct_ctos_status_request";
                                goto L_b17;
                            }
                            if ((uint32_t)sub_141205100(a2, (int64_t)v8, shadow_3) != 0) {
                                if ((uint32_t)sub_1411ffa10(a1->f0xa78_64, shadow_3) == (uint32_t)v8) goto L_b23;
                            }
                            sub_1411f1920();
                            v4 = 373;
                            v5 = (void *)"tls_construct_ctos_status_request";
                            goto L_b17;
                        }
                    L_b23:
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            if ((uint32_t)sub_1412051a0(a2) != 0) {
                                return 1;
                            }
                        }
                        sub_1411f1920();
                        v4 = 378;
                        v5 = (void *)"tls_construct_ctos_status_request";
                    }
                L_b17:
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v4, v5);
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 341, "tls_construct_ctos_status_request");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
