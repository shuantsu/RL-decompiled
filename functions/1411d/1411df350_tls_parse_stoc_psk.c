/* tls_parse_stoc_psk @ 0x1411df350
 * name: tls_parse_stoc_psk (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\extensions_clnt.c:1930-1953
 * name from strings (likely, unique): "tls_parse_stoc_psk" in ssl\statem\extensions_clnt.c:1930-1953
 * 469 bytes, 19 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411df35b __chkstk
 *   0x1411df3a7 sub_1411f1920
 *   0x1411df3bf sub_1411f1a40
 *   0x1411df3f1 sub_1411a14d0
 *   0x1411df41b sub_1411f1920
 *   0x1411df433 sub_1411f1a40
 *   0x1411df4a7 sub_1411a14d0
 *   0x1411df4e7 sub_1411f1920
 *   0x1411df4ff sub_1411f1a40
 *   0x1411df513 sub_1411a0480
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64710 "tls_parse_stoc_psk"
 * interface:
 *   signature: i32@rax tls_parse_stoc_psk(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411df350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[1096];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411df350_33 * */
    uint64_t f0x918_64; /* struct s_1411df350_32 * */
    uint8_t _pad_0x920[524];
    uint32_t f0xb2c_32;
    uint8_t _pad_0xb30[24];
    uint32_t f0xb48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df350_0) == 2892, "");

struct s_1411df350_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df350_1) == 16, "");

struct s_1411df350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df350_32) == 836, "");

struct s_1411df350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df350_33) == 836, "");

// 0x1411df350 tls_parse_stoc_psk (469 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_psk(struct s_1411df350_0 *a1, struct s_1411df350_1 *a2)
{
    uint64_t v1, v5, v6;
    void *v2;
    uint32_t v3, v4;
    struct s_1411df350_32 *v7, *v8;
    struct s_1411df350_33 *v9;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 >= 2) {
        v2 = (void *)a2->f0x0_64;
        v3 = *(uint8_t *)(v2 + 1) | ((uint32_t)*(uint8_t *)v2 << 8);
        a2->f0x0_64 = (uint64_t)v2 + 2;
        a2->f0x8_64 = v1 - 2;
        if (v1 == 2) {
            v4 = a1->f0xb48_32;
            if (v3 >= v4) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1935, "tls_parse_stoc_psk");
                v5 = 47;
                v6 = 114;
                sub_1411a0480(a1, v5, v6, 0);
                return 0;
            }
            if (v3 == 0) {
                v7 = (struct s_1411df350_32 *)a1->f0x918_64;
                if (v7 == NULL || v4 == 2) {
                    a1->f0x4d0_32 = 1;
                    sub_1411a14d0(v7);
                    a1->f0x918_64 = 0;
                    return 1;
                }
            }
            v8 = (struct s_1411df350_32 *)a1->f0x918_64;
            if (v8 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1953, "tls_parse_stoc_psk");
                v5 = 80;
                v6 = 0xc0103;
                sub_1411a0480(a1, v5, v6, 0);
                return 0;
            }
            if (((a1->f0x84_32 - 3) & 0xfffffffb) == 0) {
                v9 = (struct s_1411df350_33 *)a1->f0x910_64;
                if (v9->f0x340_32 == 0 && v8->f0x340_32 != 0) goto L_b14;
            }
            v9 = (struct s_1411df350_33 *)a1->f0x910_64;
            *(uint128_u *)((void *)a1 + 1340) = *(uint128_u *)((void *)v8 + 16);
            *(uint128_u *)((void *)a1 + 1356) = *(uint128_u *)((void *)v8 + 32);
            *(uint128_u *)((void *)a1 + 1372) = *(uint128_u *)((void *)v8 + 48);
            *(uint128_u *)((void *)a1 + 1388) = *(uint128_u *)((void *)v8 + 64);
        L_b14:
            sub_1411a14d0(v9);
            a1->f0x910_64 = a1->f0x918_64;
            a1->f0x918_64 = 0;
            a1->f0x4d0_32 = 1;
            if (v3 != 0) {
                a1->f0xb2c_32 = 0;
            }
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1930, "tls_parse_stoc_psk");
    v5 = 50;
    v6 = 159;
    sub_1411a0480(a1, v5, v6, 0);
    return 0;
}
