/* tls_parse_stoc_server_name @ 0x1411df970
 * name: tls_parse_stoc_server_name (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\extensions_clnt.c:1296-1312
 * name from strings (likely, unique): "tls_parse_stoc_server_name" in ssl\statem\extensions_clnt.c:1296-1312
 * 357 bytes, 10 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411df977 __chkstk
 *   0x1411df98e sub_1411f1920
 *   0x1411df9a6 sub_1411f1a40
 *   0x1411df9bb sub_1411a0480
 *   0x1411df9cf sub_1411f1920
 *   0x1411df9e7 sub_1411f1a40
 *   0x1411df9fa sub_1411a0480
 *   0x1411dfa25 sub_1411f1920
 *   0x1411dfa3d sub_1411f1a40
 *   0x1411dfa52 sub_1411a0480
 *   0x1411dfa6c sub_1411edbf0
 *   0x1411dfa90 sub_1411f1920
 *   0x1411dfaa8 sub_1411f1a40
 *   0x1411dfabd sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64598 "tls_parse_stoc_server_name"
 * interface:
 *   signature: i32@rax tls_parse_stoc_server_name(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411df970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411df970_32 * */
    uint8_t _pad_0x918[312];
    uint64_t f0xa50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df970_0) == 2648, "");

struct s_1411df970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df970_1) == 16, "");

struct s_1411df970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411df970_32) == 808, "");

// 0x1411df970 tls_parse_stoc_server_name (357 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_server_name(struct s_1411df970_0 *a1, struct s_1411df970_1 *a2)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)a1->f0xa50_64;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1296, "tls_parse_stoc_server_name");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    if (a2->f0x8_64 != 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1301, "tls_parse_stoc_server_name");
        sub_1411a0480(a1, 50, 110, 0);
        return 0;
    }
    if (a1->f0x4d0_32 != 0) {
        return 1;
    }
    if (*(uint64_u *)(a1->f0x910_64 + 800) != 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1307, "tls_parse_stoc_server_name");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    v2 = sub_1411edbf0(v1, "ssl\\statem\\extensions_clnt.c", 1310) /* likely */;
    *(uint64_u *)(a1->f0x910_64 + 800) = v2;
    if (*(uint64_u *)(a1->f0x910_64 + 800) == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1312, "tls_parse_stoc_server_name");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    return 1;
}
