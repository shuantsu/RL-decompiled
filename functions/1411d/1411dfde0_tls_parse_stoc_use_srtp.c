/* tls_parse_stoc_use_srtp @ 0x1411dfde0
 * name: tls_parse_stoc_use_srtp (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\extensions_clnt.c:1639-1670
 * name from strings (likely, unique): "tls_parse_stoc_use_srtp" in ssl\statem\extensions_clnt.c:1639-1670
 * 505 bytes, 17 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dfdeb __chkstk
 *   0x1411dfe7c sub_1411f1920
 *   0x1411dfe94 sub_1411f1a40
 *   0x1411dfea9 sub_1411a0480
 *   0x1411dfec3 sub_1411e16a0
 *   0x1411dfed0 sub_1411f1920
 *   0x1411dfee8 sub_1411f1a40
 *   0x1411dfefc sub_1411a0480
 *   0x1411dff1d sub_1411ec540
 *   0x1411dff2b sub_1411ec790
 *   0x1411dff3a sub_1411ec540
 *   0x1411dff43 sub_1411f1920
 *   0x1411dff5b sub_1411f1a40
 *   0x1411dff70 sub_1411a0480
 *   0x1411dff9a sub_1411f1920
 *   0x1411dffb2 sub_1411f1a40
 *   0x1411dffc7 sub_1411a0480
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64678 "tls_parse_stoc_use_srtp"
 * interface:
 *   signature: i32@rax tls_parse_stoc_use_srtp(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411dfde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2960];
    uint64_t f0xb90_64; /* struct s_1411dfde0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfde0_0) == 2968, "");

struct s_1411dfde0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfde0_1) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dfde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfde0_32) == 12, "");

// 0x1411dfde0 tls_parse_stoc_use_srtp (505 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_use_srtp(struct s_1411dfde0_0 *a1, struct s_1411dfde0_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v7;
    uint32_t v5, v6, v10;
    uint8_t v8;
    struct s_1411ec790_0 *v9;
    struct s_1411dfde0_32 *v11;
    int32_t v12;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 >= 2) {
        v2 = (void *)a2->f0x0_64;
        v3 = v1 - 2;
        v4 = v2 + 2;
        v5 = *(uint8_t *)(v2 + 1) | ((uint32_t)*(uint8_t *)v2 << 8);
        a2->f0x0_64 = (uint64_t)v4;
        a2->f0x8_64 = v3;
        if (v5 == 2 && v3 >= 2) {
            v6 = *(uint8_t *)(v2 + 3) | ((uint32_t)*(uint8_t *)v4 << 8);
            v7 = v2 + 4;
            a2->f0x0_64 = (uint64_t)v7;
            a2->f0x8_64 = v1 - 4;
            if (v1 != 4) {
                v8 = *(uint8_t *)v7;
                a2->f0x0_64 = (uint64_t)v2 + 5;
                a2->f0x8_64 = v1 - 5;
                if (v1 == 5) {
                    if (v8 != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1645, "tls_parse_stoc_use_srtp");
                        sub_1411a0480(a1, 47, 352, 0);
                        return 0;
                    }
                    v9 = (struct s_1411ec790_0 *)sub_1411e16a0(a1);
                    if (v9 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1652, "tls_parse_stoc_use_srtp");
                        sub_1411a0480(a1, (uint32_t)((uint64_t)v9 + 50), 359, 0);
                        return 0;
                    }
                    if ((int32_t)sub_1411ec540(v9) >= 1) {
                        v10 = 0;
                        for (;;) {
                            v11 = (struct s_1411dfde0_32 *)sub_1411ec790(v9, v10);
                            if (v11->f0x8_32 == v6) {
                                a1->f0xb90_64 = (uint64_t)v11;
                                return 1;
                            }
                            v12 = v10 + 1;
                            if (v12 < (int32_t)sub_1411ec540(v9)) {
                                v10 = v12;
                            } else {
                                break;
                            }
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1670, "tls_parse_stoc_use_srtp");
                    sub_1411a0480(a1, 50, 353, 0);
                    return 0;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1639, "tls_parse_stoc_use_srtp");
    sub_1411a0480(a1, 50, 353, 0);
    return 0;
}
