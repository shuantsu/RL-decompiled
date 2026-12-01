/* tls_parse_ctos_renegotiate @ 0x1411dac30
 * name: tls_parse_ctos_renegotiate (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_srvr.c:50
 * name from strings (likely, unique): "tls_parse_ctos_renegotiate" in ssl\statem\extensions_srvr.c:50
 * 260 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dac37 __chkstk
 *   0x1411dac8a sub_1411f1920
 *   0x1411daca2 sub_1411f1a40
 *   0x1411dacb8 sub_1411a0480
 *   0x1411daccf memcmp (import)
 *   0x1411dacd8 sub_1411f1920
 *   0x1411dacf9 sub_1411f1920
 *   0x1411dad11 sub_1411f1a40
 *   0x1411dad27 sub_1411a0480
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d58 "tls_parse_ctos_renegotiate"
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 * interface:
 *   signature: i32@rax tls_parse_ctos_renegotiate(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dac30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[72];
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dac30_0) == 1156, "");

struct s_1411dac30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dac30_1) == 16, "");

// 0x1411dac30 tls_parse_ctos_renegotiate (260 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_renegotiate(struct s_1411dac30_0 *a1, struct s_1411dac30_1 *a2)
{
    uint64_t v1, v3, v4, v6, v7;
    void *v2, *v5;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = v1 - 1;
        v4 = *(uint8_t *)v2;
        v5 = v2 + 1;
        a2->f0x0_64 = (uint64_t)v5;
        a2->f0x8_64 = v3;
        if (v3 >= v4) {
            a2->f0x0_64 = (uint64_t)v5 + v4;
            a2->f0x8_64 = v3 - v4;
            v6 = a1->f0x430_64;
            if (v4 == v6) {
                if ((uint32_t)memcmp(v5, (void *)a1 + 1008, v6, v4) /* likely */ == 0) {
                    a1->f0x480_32 = 1;
                    return 1;
                }
                sub_1411f1920();
                v7 = 62;
            } else {
                sub_1411f1920();
                v7 = 56;
            }
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v7, "tls_parse_ctos_renegotiate");
            sub_1411a0480(a1, 40, 337, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 50, "tls_parse_ctos_renegotiate");
    sub_1411a0480(a1, 50, 336, 0);
    return 0;
}
