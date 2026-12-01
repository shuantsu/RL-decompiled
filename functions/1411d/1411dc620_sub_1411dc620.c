/* sub_1411dc620 @ 0x1411dc620
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:480
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_etm (ssl\statem\extensions_clnt.c:480)
 * 172 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dc62b __chkstk
 *   0x1411dc662 sub_1412058f0
 *   0x1411dc674 sub_1412058f0
 *   0x1411dc68d sub_1411f1920
 *   0x1411dc6a5 sub_1411f1a40
 *   0x1411dc6ba sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f643f0 "tls_construct_ctos_etm"
 * interface:
 *   signature: i32@rax sub_1411dc620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dc620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2528];
    uint32_t f0x9e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dc620_0) == 2532, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dc620 sub_1411dc620 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1411dc620(struct s_1411dc620_0 *a1, struct s_1412058f0_0 *a2)
{
    __chkstk();
    if ((a1->f0x9e0_32 >> 19) & 1) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 22, 2) != 0) {
        if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 480, "tls_construct_ctos_etm");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
