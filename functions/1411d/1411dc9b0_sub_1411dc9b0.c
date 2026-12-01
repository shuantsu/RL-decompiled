/* sub_1411dc9b0 @ 0x1411dc9b0
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:78
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_maxfragmentlen (ssl\statem\extensions_clnt.c:78)
 * 204 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dc9bb __chkstk
 *   0x1411dc9ee sub_1412058f0
 *   0x1411dc9ff sub_141205b70
 *   0x1411dca18 sub_1412058f0
 *   0x1411dca24 sub_1412051a0
 *   0x1411dca3d sub_1411f1920
 *   0x1411dca55 sub_1411f1a40
 *   0x1411dca6a sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64268 "tls_construct_ctos_maxfragmentlen"
 * interface:
 *   signature: i32@rax sub_1411dc9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dc9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2884];
    uint8_t f0xb44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dc9b0_0) == 2885, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dc9b0 sub_1411dc9b0 (204 bytes)
// likely: the result (heuristic)
int32_t sub_1411dc9b0(struct s_1411dc9b0_0 *a1, struct s_1412051a0_0 *a2)
{
    __chkstk();
    if (a1->f0xb44_8 == 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 1, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_1412058f0(a2, a1->f0xb44_8, 1) != 0) {
                if ((uint32_t)sub_1412051a0(a2) != 0) {
                    return 1;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 78, "tls_construct_ctos_maxfragmentlen");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
