/* tls_parse_stoc_renegotiate @ 0x1411df530
 * name: tls_parse_stoc_renegotiate (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\extensions_clnt.c:1213-1231
 * name from strings (likely, unique): "tls_parse_stoc_renegotiate" in ssl\statem\extensions_clnt.c:1213-1231
 * 604 bytes, 20 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411df53b __chkstk
 *   0x1411df56f sub_1411f1920
 *   0x1411df587 sub_1411f1a40
 *   0x1411df59c sub_1411a0480
 *   0x1411df5d9 sub_1411f1920
 *   0x1411df5f1 sub_1411f1a40
 *   0x1411df606 sub_1411a0480
 *   0x1411df622 sub_1411f1920
 *   0x1411df63a sub_1411f1a40
 *   0x1411df64f sub_1411a0480
 *   0x1411df69a memcmp (import)
 *   0x1411df6d2 memcmp (import)
 *   0x1411df6ec sub_1411f1920
 *   0x1411df704 sub_1411f1a40
 *   0x1411df719 sub_1411a0480
 *   0x1411df735 sub_1411f1920
 *   0x1411df748 sub_1411f1920
 *   0x1411df760 sub_1411f1a40
 *   0x1411df775 sub_1411a0480
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64558 "tls_parse_stoc_renegotiate"
 * interface:
 *   signature: i32@rax tls_parse_stoc_renegotiate(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411df530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[64];
    uint64_t f0x478_64;
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df530_0) == 1156, "");

struct s_1411df530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df530_1) == 16, "");

// 0x1411df530 tls_parse_stoc_renegotiate (604 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_renegotiate(struct s_1411df530_0 *a1, struct s_1411df530_1 *a2)
{
    uint64_t v1, v2, v3, v5, v7, v8, v10, v11, v14, v15;
    bool v4;
    void *v6, *v9, *v12, *v13;

    __chkstk();
    v1 = a1->f0x478_64;
    v2 = a1->f0x430_64;
    v3 = v2 + v1;
    v4 = v3 == 0;
    if (!v4 && (v2 == 0 || (!v4 && v1 == 0))) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1213, "tls_parse_stoc_renegotiate");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    v5 = a2->f0x8_64;
    if (v5 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1219, "tls_parse_stoc_renegotiate");
        sub_1411a0480(a1, 50, 336, 0);
        return 0;
    }
    v6 = (void *)a2->f0x0_64;
    v7 = v5 - 1;
    v8 = *(uint8_t *)v6;
    v9 = v6 + 1;
    a2->f0x0_64 = (uint64_t)v9;
    a2->f0x8_64 = v7;
    if (v7 != v8) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1225, "tls_parse_stoc_renegotiate");
        sub_1411a0480(a1, 50, 336, 0);
        return 0;
    }
    if (v8 != v3) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1231, "tls_parse_stoc_renegotiate");
        sub_1411a0480(a1, 47, 337, 0);
        return 0;
    }
    v10 = a1->f0x430_64;
    if (v7 < v10) {
        sub_1411f1920();
        v11 = 1238;
        v12 = (void *)"tls_parse_stoc_renegotiate";
    } else {
        v13 = v9 + v10;
        v14 = v7 - v10;
        a2->f0x0_64 = (uint64_t)v13;
        a2->f0x8_64 = v14;
        if ((uint32_t)memcmp(v9, (void *)a1 + 1008, a1->f0x430_64) /* likely */ != 0) {
            sub_1411f1920();
            v11 = 1238;
            v12 = (void *)"tls_parse_stoc_renegotiate";
        } else {
            v15 = a1->f0x478_64;
            if (v14 >= v15) {
                a2->f0x0_64 = (uint64_t)v13 + v15;
                a2->f0x8_64 = v14 - v15;
                if ((uint32_t)memcmp(v13, (void *)a1 + 1080, a1->f0x478_64) /* likely */ == 0) {
                    a1->f0x480_32 = 1;
                    return 1;
                }
            }
            sub_1411f1920();
            v11 = 1245;
            v12 = (void *)"tls_parse_stoc_renegotiate";
        }
    }
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v11, v12);
    sub_1411a0480(a1, 47, 337, 0);
    return 0;
}
