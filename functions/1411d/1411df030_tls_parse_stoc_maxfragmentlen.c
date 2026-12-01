/* tls_parse_stoc_maxfragmentlen @ 0x1411df030
 * name: tls_parse_stoc_maxfragmentlen (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_clnt.c:1260
 * name from strings (likely, unique): "tls_parse_stoc_maxfragmentlen" in ssl\statem\extensions_clnt.c:1260
 * 216 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411df037 __chkstk
 *   0x1411df070 sub_1411f1920
 *   0x1411df088 sub_1411f1a40
 *   0x1411df09e sub_1411a0480
 *   0x1411df0c3 sub_1411f1920
 *   0x1411df0cf sub_1411f1920
 *   0x1411df0e7 sub_1411f1a40
 *   0x1411df0fb sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64578 "tls_parse_stoc_maxfragmentlen"
 * interface:
 *   signature: i32@rax tls_parse_stoc_maxfragmentlen(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411df030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df030_1) == 16, "");

struct s_1411df030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_1411df030_32 * */
    uint8_t _pad_0x918[556];
    uint8_t f0xb44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df030_0) == 2885, "");

struct s_1411df030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df030_32) == 857, "");

// 0x1411df030 tls_parse_stoc_maxfragmentlen (216 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_maxfragmentlen(struct s_1411df030_0 *a1, struct s_1411df030_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    __chkstk();
    if (a2->f0x8_64 != 1) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1260, "tls_parse_stoc_maxfragmentlen");
        sub_1411a0480(a1, 50, 110, 0);
        return 0;
    }
    v1 = (void *)a2->f0x0_64;
    v2 = *(uint8_t *)v1;
    a2->f0x0_64 = (uint64_t)v1 + 1;
    a2->f0x8_64 = 0;
    if ((uint8_t)(v2 - 1) > 3) {
        sub_1411f1920();
        v3 = 1267;
    } else {
        if (v2 == a1->f0xb44_8) {
            *(uint8_t *)(a1->f0x910_64 + 856) = v2;
            return 1;
        }
        sub_1411f1920();
        v3 = 1279;
    }
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v3, "tls_parse_stoc_maxfragmentlen");
    sub_1411a0480(a1, 47, 232, 0);
    return 0;
}
