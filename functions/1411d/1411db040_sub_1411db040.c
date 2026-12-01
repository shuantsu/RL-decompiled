/* sub_1411db040 @ 0x1411db040
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:253
 * contains code of (likely; no name: none is this function's alone): tls_parse_ctos_session_ticket (ssl\statem\extensions_srvr.c:253)
 * 119 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411db047 __chkstk
 *   0x1411db06c (indirect)
 *   0x1411db072 sub_1411f1920
 *   0x1411db08a sub_1411f1a40
 *   0x1411db09f sub_1411a0480
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63e10 "tls_parse_ctos_session_ticket"
 * interface:
 *   signature: i32@rax sub_1411db040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411db040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2784];
    uint64_t f0xae0_64;
    uint64_t f0xae8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db040_0) == 2800, "");

struct s_1411db040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db040_1) == 12, "");

// 0x1411db040 sub_1411db040 (119 bytes)
// likely: the result (heuristic)
int32_t sub_1411db040(struct s_1411db040_0 *a1, struct s_1411db040_1 *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0xae0_64;
    if (v1 != 0) {
        if ((uint32_t)((fn_t)v1)(a1, a2->f0x0_64, a2->f0x8_32, a1->f0xae8_64) /* likely */ == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 253, "tls_parse_ctos_session_ticket");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    return 1;
}
