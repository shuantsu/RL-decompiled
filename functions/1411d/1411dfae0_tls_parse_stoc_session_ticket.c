/* tls_parse_stoc_session_ticket @ 0x1411dfae0
 * name: tls_parse_stoc_session_ticket (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\extensions_clnt.c:1366-1375
 * name from strings (likely, unique): "tls_parse_stoc_session_ticket" in ssl\statem\extensions_clnt.c:1366-1375
 * 264 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dfaeb __chkstk
 *   0x1411dfb13 (indirect)
 *   0x1411dfb19 sub_1411f1920
 *   0x1411dfb31 sub_1411f1a40
 *   0x1411dfb45 sub_1411a0480
 *   0x1411dfb5a sub_1411aff60
 *   0x1411dfb63 sub_1411f1920
 *   0x1411dfb7b sub_1411f1a40
 *   0x1411dfb8e sub_1411a0480
 *   0x1411dfba7 sub_1411f1920
 *   0x1411dfbbf sub_1411f1a40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f645d8 "tls_parse_stoc_session_ticket"
 * interface:
 *   signature: i32@rax tls_parse_stoc_session_ticket(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dfae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2704];
    uint32_t f0xa90_32;
    uint8_t _pad_0xa94[76];
    uint64_t f0xae0_64;
    uint64_t f0xae8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfae0_0) == 2800, "");

struct s_1411dfae0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfae0_1) == 16, "");

// 0x1411dfae0 tls_parse_stoc_session_ticket (264 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_session_ticket(struct s_1411dfae0_0 *a1, struct s_1411dfae0_1 *a2)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = a1->f0xae0_64;
    if (v1 != 0) {
        if ((uint32_t)((fn_t)v1)(a1, a2->f0x0_64, a2->f0x8_32, a1->f0xae8_64) /* likely */ == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1366, "tls_parse_stoc_session_ticket");
            v2 = 40;
            sub_1411a0480(a1, v2, 110, 0);
            return 0;
        }
    }
    if ((uint32_t)sub_1411aff60(a1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1371, "tls_parse_stoc_session_ticket");
        sub_1411a0480(a1, 110, 110, 0);
        return 0;
    }
    if (a2->f0x8_64 == 0) {
        a1->f0xa90_32 = 1;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1375, "tls_parse_stoc_session_ticket");
    v2 = 50;
    sub_1411a0480(a1, v2, 110, 0);
    return 0;
}
