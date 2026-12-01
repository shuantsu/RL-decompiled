/* sub_1411dbd20 @ 0x1411dbd20
 * source (likely, from 2 reporter calls): ssl\statem\extensions_clnt.c:722-728
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_cookie (ssl\statem\extensions_clnt.c:722)
 * 264 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dbd30 __chkstk
 *   0x1411dbd68 sub_1412058f0
 *   0x1411dbd79 sub_141205b70
 *   0x1411dbd99 sub_141205cf0
 *   0x1411dbda5 sub_1412051a0
 *   0x1411dbdb5 sub_1411f1920
 *   0x1411dbdcd sub_1411f1a40
 *   0x1411dbde2 sub_1411a0480
 *   0x1411dbdfb sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f644b8 "tls_construct_ctos_cookie"
 * interface:
 *   signature: i32@rax sub_1411dbd20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411dbd20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2864];
    uint64_t f0xb30_64;
    uint64_t f0xb38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dbd20_0) == 2880, "");

// 0x1411dbd20 sub_1411dbd20 (264 bytes)
// likely: the result (heuristic)
int32_t sub_1411dbd20(struct s_1411dbd20_0 *a1, struct s_1412051a0_0 *a2)
{
    uint32_t v1;

    __chkstk();
    if (a1->f0xb38_64 == 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 44, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_141205cf0(a2, a1->f0xb30_64, a1->f0xb38_64, 2) != 0) {
                if ((uint32_t)sub_1412051a0(a2) != 0) {
                    v1 = 1;
                    goto L_b8;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 722, "tls_construct_ctos_cookie");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    v1 = 0;
L_b8:
    sub_1411e1720();
    a1->f0xb30_64 = 0;
    a1->f0xb38_64 = 0;
    return v1;
}
