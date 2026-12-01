/* sub_1411da240 @ 0x1411da240
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1216
 * contains code of (likely; no name: none is this function's alone): tls_parse_ctos_post_handshake_auth (ssl\statem\extensions_srvr.c:1216)
 * 104 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411da247 __chkstk
 *   0x1411da259 sub_1411f1920
 *   0x1411da271 sub_1411f1a40
 *   0x1411da286 sub_1411a0480
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63f80 "tls_parse_ctos_post_handshake_auth"
 * interface:
 *   signature: i32@rax sub_1411da240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411da240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da240_1) == 16, "");

struct s_1411da240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2976];
    uint32_t f0xba0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411da240_0) == 2980, "");

// 0x1411da240 sub_1411da240 (104 bytes)
// likely: the result (heuristic)
int32_t sub_1411da240(struct s_1411da240_0 *a1, struct s_1411da240_1 *a2)
{
    __chkstk();
    if (a2->f0x8_64 == 0) {
        a1->f0xba0_32 = 2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1216, "tls_parse_ctos_post_handshake_auth");
    sub_1411a0480(a1, 50, 278, 0);
    return 0;
}
