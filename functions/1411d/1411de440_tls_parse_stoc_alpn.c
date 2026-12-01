/* tls_parse_stoc_alpn @ 0x1411de440
 * name: tls_parse_stoc_alpn (string, likely)
 * source (likely, from 6 reporter calls): ssl\statem\extensions_clnt.c:1568-1613
 * name from strings (likely, unique): "tls_parse_stoc_alpn" in ssl\statem\extensions_clnt.c:1568
 * 622 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411de44b __chkstk
 *   0x1411de462 sub_1411f1920
 *   0x1411de47a sub_1411f1a40
 *   0x1411de48d sub_1411a0480
 *   0x1411de516 sub_1411e1720
 *   0x1411de52a sub_1411e16d0
 *   0x1411de542 sub_1411f1920
 *   0x1411de55a sub_1411f1a40
 *   0x1411de578 sub_1411b5af0
 *   0x1411de581 sub_1411f1920
 *   0x1411de5bd memcmp (import)
 *   0x1411de5e3 sub_1411f1920
 *   0x1411de609 sub_1411edb30
 *   0x1411de638 sub_1411f1920
 *   0x1411de66a sub_1411f1920
 *   0x1411de682 sub_1411f1a40
 *   0x1411de697 sub_1411a0480
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64660 "tls_parse_stoc_alpn"
 * interface:
 *   signature: i32@rax tls_parse_stoc_alpn(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411de440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
    uint64_t f0x490_64;
    uint8_t _pad_0x498[16];
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[36];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411de440_32 * */
    uint8_t _pad_0x918[532];
    uint32_t f0xb2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de440_0) == 2864, "");

struct s_1411de440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de440_1) == 16, "");

struct s_1411de440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de440_32) == 856, "");

// 0x1411de440 tls_parse_stoc_alpn (622 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_alpn(struct s_1411de440_0 *a1, struct s_1411de440_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v8, v9, v10, v11, v12, v14, v15, v17;
    void *v5, *v7;
    struct s_1411de440_32 *v13, *v16;

    __chkstk();
    if (a1->f0x4a8_32 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1568, "tls_parse_stoc_alpn");
        sub_1411a0480(a1, 110, 110, 0);
        return 0;
    }
    v1 = a2->f0x8_64;
    if (v1 < 2) {
        sub_1411f1920();
        v2 = 1580;
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v2, "tls_parse_stoc_alpn");
        v3 = 50;
        v4 = 110;
    } else {
        v5 = (void *)a2->f0x0_64;
        v6 = v1 - 2;
        v7 = v5 + 2;
        v8 = ((uint64_t)*(uint8_t *)v5 << 8) | *(uint8_t *)(v5 + 1);
        a2->f0x0_64 = (uint64_t)v7;
        a2->f0x8_64 = v6;
        if (v6 != v8) {
            sub_1411f1920();
            v9 = 1580;
        } else if (v1 == 2) {
            sub_1411f1920();
            v9 = 1580;
        } else {
            v10 = *(uint8_t *)v7;
            a2->f0x0_64 = (uint64_t)v5 + 3;
            v11 = v1 - 3;
            a2->f0x8_64 = v11;
            if (v11 == v10) {
                sub_1411e1720();
                v12 = sub_1411e16d0(v10);
                a1->f0x488_64 = v12;
                if (v12 != 0) {
                    if ((uint32_t)sub_1411b5af0(a2, v12, v10) == 0) {
                        sub_1411f1920();
                        v9 = 1591;
                        goto L_b23;
                    }
                    v13 = (struct s_1411de440_32 *)a1->f0x910_64;
                    a1->f0x490_64 = v10;
                    v14 = v13->f0x348_64;
                    if (v14 == 0) {
                        a1->f0xb2c_32 = 0;
                    } else if (v13->f0x350_64 != v10) {
                        a1->f0xb2c_32 = 0;
                    } else if ((uint32_t)memcmp(v14, a1->f0x488_64, v10) /* likely */ != 0) {
                        a1->f0xb2c_32 = 0;
                    }
                    if (a1->f0x4d0_32 != 0) {
                        return 1;
                    }
                    if (v13->f0x348_64 == 0) {
                        v15 = sub_1411edb30(a1->f0x488_64, v10, "ssl\\statem\\extensions_clnt.c", 1613) /* likely */;
                        *(uint64_u *)(a1->f0x910_64 + 840) = v15;
                        v16 = (struct s_1411de440_32 *)a1->f0x910_64;
                        if (v16->f0x348_64 != 0) {
                            v16->f0x350_64 = a1->f0x490_64;
                            return 1;
                        }
                        v16->f0x350_64 = 0;
                        sub_1411f1920();
                        v17 = 1616;
                    } else {
                        sub_1411f1920();
                        v17 = 1609;
                    }
                } else {
                    a1->f0x490_64 = v12;
                    sub_1411f1920();
                    v17 = 1587;
                }
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v17, "tls_parse_stoc_alpn");
                v3 = 80;
                v4 = 0xc0103;
                sub_1411a0480(a1, v3, v4, 0);
                return 0;
            }
            sub_1411f1920();
            v9 = 1580;
        }
    L_b23:
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v9, "tls_parse_stoc_alpn");
        v3 = 50;
        v4 = 110;
    }
    sub_1411a0480(a1, v3, v4, 0);
    return 0;
}
