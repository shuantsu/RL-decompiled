/* sub_1411d84b0 @ 0x1411d84b0
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1901
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_psk (ssl\statem\extensions_srvr.c:1901)
 * 203 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d84bb __chkstk
 *   0x1411d84ee sub_1412058f0
 *   0x1411d84ff sub_141205b70
 *   0x1411d8517 sub_1412058f0
 *   0x1411d8523 sub_1412051a0
 *   0x1411d853c sub_1411f1920
 *   0x1411d8554 sub_1411f1a40
 *   0x1411d8569 sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f641f0 "tls_construct_stoc_psk"
 * interface:
 *   signature: i32@rax sub_1411d84b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d84b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1652];
    uint32_t f0xb48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d84b0_0) == 2892, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d84b0 sub_1411d84b0 (203 bytes)
// likely: the result (heuristic)
int32_t sub_1411d84b0(struct s_1411d84b0_0 *a1, struct s_1412051a0_0 *a2)
{
    __chkstk();
    if (a1->f0x4d0_32 == 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 41, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_1412058f0(a2, a1->f0xb48_32, 2) != 0) {
                if ((uint32_t)sub_1412051a0(a2) != 0) {
                    return 1;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1901, "tls_construct_stoc_psk");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
