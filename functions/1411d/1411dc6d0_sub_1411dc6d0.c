/* sub_1411dc6d0 @ 0x1411dc6d0
 * source (likely, from 6 reporter calls): ssl\statem\extensions_clnt.c:638-688
 * contains code of (likely; no name: none is this function's alone): add_key_share (ssl\statem\extensions_clnt.c), tls_construct_ctos_key_share (ssl\statem\extensions_clnt.c:664-688)
 * 733 bytes, 31 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dc6dd __chkstk
 *   0x1411dc701 sub_1412058f0
 *   0x1411dc714 sub_141205b70
 *   0x1411dc727 sub_141205b70
 *   0x1411dc741 sub_1411ade90
 *   0x1411dc772 sub_1411afeb0
 *   0x1411dc785 sub_1411f1920
 *   0x1411dc79d sub_1411f1a40
 *   0x1411dc7b0 sub_1411a0480
 *   0x1411dc7fa sub_1411f1920
 *   0x1411dc812 sub_1411f1a40
 *   0x1411dc827 sub_1411a0480
 *   0x1411dc84b ssl_generate_pkey_group
 *   0x1411dc860 sub_1411fa6d0
 *   0x1411dc888 sub_1412058f0
 *   0x1411dc8a2 sub_141205cf0
 *   0x1411dc8cb sub_1411e1720
 *   0x1411dc8d3 sub_1412051a0
 *   0x1411dc8df sub_1412051a0
 *   0x1411dc8f2 sub_1411f1920
 *   0x1411dc912 sub_1411f1920
 *   0x1411dc927 sub_1411f1a40
 *   0x1411dc939 sub_1411a0480
 *   0x1411dc94b sub_1411fa4c0
 *   0x1411dc962 sub_1411e1720
 *   0x1411dc96c sub_1411f1920
 *   0x1411dc984 sub_1411f1a40
 *   0x1411dc999 sub_1411a0480
 * structure: 17 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64488 "add_key_share"
 *   0x141f64498 "tls_construct_ctos_key_share"
 * interface:
 *   signature: i32@rax sub_1411dc6d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dc6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x2f0[446];
    uint16_t f0x4ae_16;
    uint8_t _pad_0x4b0[1072];
    uint32_t f0x8e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dc6d0_0) == 2276, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dc6d0 sub_1411dc6d0 (733 bytes)
// likely: the result (heuristic)
int32_t sub_1411dc6d0(struct s_1411dc6d0_0 *a1, struct s_1412051a0_0 *a2)
{
    uint16_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v10;
    struct s_1411fa4c0_0 *v6;
    void *v9;
    uint32_t v11, v12;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    __chkstk();
    local_30 = 0;
    local_28 = 0;
    if ((uint32_t)sub_1412058f0(a2, 51, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                sub_1411ade90(a1, &local_28, &local_30);
                v1 = a1->f0x4ae_16;
                if (v1 == 0) {
                    if (local_30 != 0) {
                        v2 = 0;
                        do {
                            v3 = v2 << 1;
                            if ((uint32_t)sub_1411afeb0(a1, *(uint16_u *)(local_28 + v3), 0x20004) != 0) {
                                v4 = *(uint16_u *)(local_28 + v3);
                                if (v4 == 0) break;
                                v5 = v4;
                                goto L_b10;
                            }
                            v2 = v2 + 1;
                        } while (v2 < local_30);
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 688, "tls_construct_ctos_key_share");
                    sub_1411a0480(a1, 80, 101, 0);
                    return 0;
                }
                v5 = v1;
            L_b10:
                local_38 = 0;
                v6 = (struct s_1411fa4c0_0 *)a1->f0x2e8_64;
                v7 = v5;
                if (v6 == NULL) {
                    v6 = (struct s_1411fa4c0_0 *)ssl_generate_pkey_group(a1, v5);
                    if (v6 == NULL) {
                        return 0;
                    }
                } else if (a1->f0x8e0_32 != 1) {
                    sub_1411f1920();
                    v8 = 601;
                    v9 = (void *)"add_key_share";
                    goto L_b13;
                }
                v10 = sub_1411fa6d0(v6, &local_38);
                if (v10 != 0) {
                    if ((uint32_t)sub_1412058f0(a2, v5, 2) != 0) {
                        if ((uint32_t)sub_141205cf0(a2, local_38, v10, 2) != 0) {
                            a1->f0x2e8_64 = (uint64_t)v6;
                            a1->f0x4ae_16 = v5;
                            sub_1411e1720();
                            if ((uint32_t)sub_1412051a0(a2) != 0) {
                                if ((uint32_t)sub_1412051a0(a2) != 0) {
                                    return 1;
                                }
                            }
                            sub_1411f1920();
                            v8 = 698;
                            v9 = (void *)"tls_construct_ctos_key_share";
                            goto L_b13;
                        }
                    }
                    v11 = 627;
                    v12 = 0xc0103;
                } else {
                    v11 = 620;
                    v12 = 0x80010;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v11, "add_key_share");
                sub_1411a0480(a1, 80, v12, 0);
                if (a1->f0x2e8_64 == 0) {
                    sub_1411fa4c0(v6);
                }
                sub_1411e1720();
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 664, "tls_construct_ctos_key_share");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
L_b13:
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v8, v9);
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
