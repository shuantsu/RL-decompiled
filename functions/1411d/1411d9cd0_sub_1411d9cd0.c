/* sub_1411d9cd0 @ 0x1411d9cd0
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:920
 * contains code of (likely; no name: none is this function's alone): tls_parse_ctos_ems (ssl\statem\extensions_srvr.c:920)
 * 110 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d9cd7 __chkstk
 *   0x1411d9ce9 sub_1411f1920
 *   0x1411d9d01 sub_1411f1a40
 *   0x1411d9d14 sub_1411a0480
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63f30 "tls_parse_ctos_ems"
 * interface:
 *   signature: i32@rax sub_1411d9cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d9cd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9cd0_1) == 16, "");

struct s_1411d9cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[2356];
    uint8_t f0x9e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9cd0_0) == 2529, "");

// 0x1411d9cd0 sub_1411d9cd0 (110 bytes)
// likely: the result (heuristic)
int32_t sub_1411d9cd0(struct s_1411d9cd0_0 *a1, struct s_1411d9cd0_1 *a2)
{
    __chkstk();
    if (a2->f0x8_64 != 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 920, "tls_parse_ctos_ems");
        sub_1411a0480(a1, 50, 110, 0);
        return 0;
    }
    if ((a1->f0x9e0_8 & 1) == 0) {
        a1->f0xa8_32 = a1->f0xa8_32 | 0x200;
    }
    return 1;
}
