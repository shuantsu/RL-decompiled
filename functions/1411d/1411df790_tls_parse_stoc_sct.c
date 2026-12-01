/* tls_parse_stoc_sct @ 0x1411df790
 * name: tls_parse_stoc_sct (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\extensions_clnt.c:1443-1470
 * name from strings (likely, unique): "tls_parse_stoc_sct" in ssl\statem\extensions_clnt.c:1451-1470
 * 467 bytes, 13 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411df7a5 __chkstk
 *   0x1411df7ec sub_1411e1720
 *   0x1411df81a sub_1411e16d0
 *   0x1411df832 sub_1411f1920
 *   0x1411df84a sub_1411f1a40
 *   0x1411df85e sub_1411a0480
 *   0x1411df873 sub_1411b5af0
 *   0x1411df880 sub_1411f1920
 *   0x1411df898 sub_1411f1a40
 *   0x1411df8ad sub_1411a0480
 *   0x1411df8d8 sub_14119fe30
 *   0x1411df8e2 sub_1411f1920
 *   0x1411df8fa sub_1411f1a40
 *   0x1411df90d sub_1411a0480
 *   0x1411df93c custom_ext_parse
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64618 "tls_parse_stoc_sct"
 * interface:
 *   signature: i32@rax tls_parse_stoc_sct(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411df790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df790_1) == 16, "");

struct s_1411df790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* pointer */
    uint8_t _pad_0x898[456];
    uint64_t f0xa60_64;
    uint16_t f0xa68_16;
    uint8_t _pad_0xa6a[246];
    uint64_t f0xb60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df790_0) == 2920, "");

// 0x1411df790 tls_parse_stoc_sct (467 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_sct(struct s_1411df790_0 *a1, struct s_1411df790_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    __chkstk();
    if (a3 == 0x4000) {
        return 1;
    }
    if (a1->f0xb60_64 == 0) {
        if (sub_14119fe30(a1->f0x890_64 + 472, ~(a3 >> 7) & 2, 18, 0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1470, "tls_parse_stoc_sct");
            sub_1411a0480(a1, 110, 110, 0);
            return 0;
        }
        if ((uint32_t)custom_ext_parse(a1, a3, 18, a2->f0x0_64, a2->f0x8_64, a4, v1) /* likely */ != 0) {
            return 1;
        }
    } else {
        v2 = a2->f0x8_64;
        sub_1411e1720();
        a1->f0xa68_16 = v2;
        a1->f0xa60_64 = 0;
        if (v2 == 0) {
            return 1;
        }
        v3 = sub_1411e16d0(v2);
        a1->f0xa60_64 = v3;
        if (v3 != 0) {
            if ((uint32_t)sub_1411b5af0(a2, v3, v2) != 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1455, "tls_parse_stoc_sct");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
        a1->f0xa68_16 = 0;
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1451, "tls_parse_stoc_sct");
        sub_1411a0480(a1, 80, 0xc0100, 0);
    }
    return 0;
}
