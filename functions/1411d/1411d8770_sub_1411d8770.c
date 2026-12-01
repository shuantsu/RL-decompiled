/* sub_1411d8770 @ 0x1411d8770
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1395
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_session_ticket (ssl\statem\extensions_srvr.c:1395)
 * 187 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d877b __chkstk
 *   0x1411d8792 sub_1411aff60
 *   0x1411d87a7 sub_1412058f0
 *   0x1411d87b9 sub_1412058f0
 *   0x1411d87d2 sub_1411f1920
 *   0x1411d87ea sub_1411f1a40
 *   0x1411d87ff sub_1411a0480
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f64060 "tls_construct_stoc_session_ticket"
 * interface:
 *   signature: i32@rax sub_1411d8770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d8770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2704];
    uint32_t f0xa90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8770_0) == 2708, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d8770 sub_1411d8770 (187 bytes)
// likely: the result (heuristic)
int32_t sub_1411d8770(struct s_1411d8770_0 *a1, struct s_1412058f0_0 *a2)
{
    __chkstk();
    if (a1->f0xa90_32 == 0) {
        a1->f0xa90_32 = 0;
        return 2;
    }
    if ((uint32_t)sub_1411aff60(a1) == 0) {
        a1->f0xa90_32 = 0;
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 35, 2) != 0) {
        if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1395, "tls_construct_stoc_session_ticket");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
