/* sub_1411dc570 @ 0x1411dc570
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:516
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_ems (ssl\statem\extensions_clnt.c:516)
 * 168 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dc57b __chkstk
 *   0x1411dc5ae sub_1412058f0
 *   0x1411dc5c0 sub_1412058f0
 *   0x1411dc5d9 sub_1411f1920
 *   0x1411dc5f1 sub_1411f1a40
 *   0x1411dc606 sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64420 "tls_construct_ctos_ems"
 * interface:
 *   signature: i32@rax sub_1411dc570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dc570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2528];
    uint8_t f0x9e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dc570_0) == 2529, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dc570 sub_1411dc570 (168 bytes)
// likely: the result (heuristic)
int32_t sub_1411dc570(struct s_1411dc570_0 *a1, struct s_1412058f0_0 *a2)
{
    __chkstk();
    if ((a1->f0x9e0_8 & 1) != 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 23, 2) != 0) {
        if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 516, "tls_construct_ctos_ems");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
