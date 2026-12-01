/* tls_parse_ctos_maxfragmentlen @ 0x1411da120
 * name: tls_parse_ctos_maxfragmentlen (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_srvr.c:172
 * name from strings (likely, unique): "tls_parse_ctos_maxfragmentlen" in ssl\statem\extensions_srvr.c:172
 * 232 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411da127 __chkstk
 *   0x1411da170 sub_1411f1920
 *   0x1411da188 sub_1411f1a40
 *   0x1411da19e sub_1411a0480
 *   0x1411da1c3 sub_1411f1920
 *   0x1411da1cf sub_1411f1920
 *   0x1411da1e7 sub_1411f1a40
 *   0x1411da1fb sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63db8 "tls_parse_ctos_maxfragmentlen"
 * interface:
 *   signature: i32@rax tls_parse_ctos_maxfragmentlen(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411da120_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da120_1) == 16, "");

struct s_1411da120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411da120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da120_0) == 2328, "");

struct s_1411da120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da120_32) == 857, "");

// 0x1411da120 tls_parse_ctos_maxfragmentlen (232 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_maxfragmentlen(struct s_1411da120_0 *a1, struct s_1411da120_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    __chkstk();
    if (a2->f0x8_64 != 1) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 172, "tls_parse_ctos_maxfragmentlen");
        sub_1411a0480(a1, 50, 110, 0);
        return 0;
    }
    v1 = (void *)a2->f0x0_64;
    v2 = *(uint8_t *)v1;
    a2->f0x0_64 = (uint64_t)v1 + 1;
    a2->f0x8_64 = 0;
    if ((uint8_t)(v2 - 1) > 3) {
        sub_1411f1920();
        v3 = 179;
    } else {
        if (a1->f0x4d0_32 == 0 || *(uint8_t *)(a1->f0x910_64 + 856) == v2) {
            *(uint8_t *)(a1->f0x910_64 + 856) = v2;
            return 1;
        }
        sub_1411f1920();
        v3 = 190;
    }
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v3, "tls_parse_ctos_maxfragmentlen");
    sub_1411a0480(a1, 47, 232, 0);
    return 0;
}
