/* sub_1411d7ce0 @ 0x1411d7ce0
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1535
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_etm (ssl\statem\extensions_srvr.c:1535)
 * 247 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d7ceb __chkstk
 *   0x1411d7d53 sub_1412058f0
 *   0x1411d7d65 sub_1412058f0
 *   0x1411d7d7e sub_1411f1920
 *   0x1411d7d96 sub_1411f1a40
 *   0x1411d7dab sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f64110 "tls_construct_stoc_etm"
 * interface:
 *   signature: i32@rax sub_1411d7ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d7ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411d7ce0_32 * */
    uint8_t _pad_0x2e8[2108];
    uint32_t f0xb24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d7ce0_0) == 2856, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d7ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d7ce0_32) == 44, "");

// 0x1411d7ce0 sub_1411d7ce0 (247 bytes)
// likely: the result (heuristic)
int32_t sub_1411d7ce0(struct s_1411d7ce0_0 *a1, struct s_1412058f0_0 *a2)
{
    struct s_1411d7ce0_32 *v1;
    uint32_t v2;

    __chkstk();
    if (a1->f0xb24_32 == 0) {
        return 2;
    }
    v1 = (struct s_1411d7ce0_32 *)a1->f0x2e0_64;
    if (v1->f0x28_32 == 64) {
        a1->f0xb24_32 = 0;
        return 2;
    }
    v2 = v1->f0x24_32;
    if (v2 == 4 || v2 == 1024 || v2 == 0x40000 || v2 == 0x400000 || v2 == 0x800000) {
        a1->f0xb24_32 = 0;
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 22, 2) != 0) {
        if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1535, "tls_construct_stoc_etm");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
