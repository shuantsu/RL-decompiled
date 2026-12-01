/* sub_1411dbc10 @ 0x1411dbc10
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:421
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_alpn (ssl\statem\extensions_clnt.c:421)
 * 260 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dbc1b __chkstk
 *   0x1411dbc65 sub_1412058f0
 *   0x1411dbc76 sub_141205b70
 *   0x1411dbc96 sub_141205cf0
 *   0x1411dbca2 sub_1412051a0
 *   0x1411dbcc5 sub_1411f1920
 *   0x1411dbcdd sub_1411f1a40
 *   0x1411dbcf2 sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f643b8 "tls_construct_ctos_alpn"
 * interface:
 *   signature: i32@rax sub_1411dbc10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dbc10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[472];
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[1620];
    uint64_t f0xb00_64;
    uint64_t f0xb08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dbc10_0) == 2832, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dbc10 sub_1411dbc10 (260 bytes)
// likely: the result (heuristic)
int32_t sub_1411dbc10(struct s_1411dbc10_0 *a1, struct s_1412051a0_0 *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0xb00_64;
    a1->f0x4a8_32 = 0;
    if (v1 == 0 || (a1->f0x240_64 != 0 && a1->f0x2c8_64 != 0)) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 16, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_141205cf0(a2, a1->f0xb00_64, a1->f0xb08_64, 2) != 0) {
                if ((uint32_t)sub_1412051a0(a2) != 0) {
                    a1->f0x4a8_32 = 1;
                    return 1;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 421, "tls_construct_ctos_alpn");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
