/* sub_1411dd550 @ 0x1411dd550
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:500
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_sct (ssl\statem\extensions_clnt.c:500)
 * 172 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dd55b __chkstk
 *   0x1411dd582 sub_1412058f0
 *   0x1411dd594 sub_1412058f0
 *   0x1411dd5ad sub_1411f1920
 *   0x1411dd5c5 sub_1411f1a40
 *   0x1411dd5da sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64408 "tls_construct_ctos_sct"
 * interface:
 *   signature: i32@rax sub_1411dd550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dd550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2912];
    uint64_t f0xb60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd550_0) == 2920, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dd550 sub_1411dd550 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1411dd550(struct s_1411dd550_0 *a1, struct s_1412058f0_0 *a2, uint64_t a3, uint64_t a4)
{
    __chkstk();
    if (a1->f0xb60_64 == 0 || a4 != 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 18, 2) != 0) {
        if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 500, "tls_construct_ctos_sct");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
