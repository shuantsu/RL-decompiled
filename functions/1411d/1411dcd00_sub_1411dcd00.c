/* sub_1411dcd00 @ 0x1411dcd00
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:1184
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_post_handshake_auth (ssl\statem\extensions_clnt.c:1184)
 * 189 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dcd0b __chkstk
 *   0x1411dcd3e sub_1412058f0
 *   0x1411dcd4f sub_141205b70
 *   0x1411dcd5b sub_1412051a0
 *   0x1411dcd7e sub_1411f1920
 *   0x1411dcd96 sub_1411f1a40
 *   0x1411dcdab sub_1411a0480
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64530 "tls_construct_ctos_post_handshake_auth"
 * interface:
 *   signature: i32@rax sub_1411dcd00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dcd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2976];
    uint32_t f0xba0_32;
    uint32_t f0xba4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dcd00_0) == 2984, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dcd00 sub_1411dcd00 (189 bytes)
// likely: the result (heuristic)
int32_t sub_1411dcd00(struct s_1411dcd00_0 *a1, struct s_1412051a0_0 *a2)
{
    __chkstk();
    if (a1->f0xba4_32 == 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 49, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_1412051a0(a2) != 0) {
                a1->f0xba0_32 = 1;
                return 1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1184, "tls_construct_ctos_post_handshake_auth");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
