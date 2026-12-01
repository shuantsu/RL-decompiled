/* sub_1411d7a10 @ 0x1411d7a10
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_early_data (ssl\statem\extensions_srvr.c)
 * 281 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d7a1b __chkstk
 *   0x1411d7a45 sub_1412058f0
 *   0x1411d7a56 sub_141205b70
 *   0x1411d7a6e sub_1412058f0
 *   0x1411d7a7a sub_1412051a0
 *   0x1411d7a93 sub_1411f1920
 *   0x1411d7ac4 sub_1412058f0
 *   0x1411d7ad5 sub_141205b70
 *   0x1411d7ae1 sub_1412051a0
 *   0x1411d7aea sub_1411f1920
 *   0x1411d7b02 sub_1411f1a40
 *   0x1411d7b17 sub_1411a0480
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f641d0 "tls_construct_stoc_early_data"
 * interface:
 *   signature: i32@rax sub_1411d7a10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d7a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2856];
    uint32_t f0xb28_32;
    uint8_t _pad_0xb2c[4356];
    uint32_t f0x1c30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d7a10_0) == 7220, "");

// 0x1411d7a10 sub_1411d7a10 (281 bytes)
// likely: the result (heuristic)
int32_t sub_1411d7a10(struct s_1411d7a10_0 *a1, struct s_1412051a0_0 *a2, uint32_t a3)
{
    uint64_t v1;

    __chkstk();
    if (a3 != 8192) {
        if (a1->f0xb28_32 != 2) {
            return 2;
        }
        if ((uint32_t)sub_1412058f0(a2, 42, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                if ((uint32_t)sub_1412051a0(a2) != 0) {
                    return 1;
                }
            }
        }
        sub_1411f1920();
        v1 = 1884;
    } else {
        if (a1->f0x1c30_32 == 0) {
            return 2;
        }
        if ((uint32_t)sub_1412058f0(a2, 42, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                if ((uint32_t)sub_1412058f0(a2, a1->f0x1c30_32, 4) != 0) {
                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                        return 1;
                    }
                }
            }
        }
        sub_1411f1920();
        v1 = 1871;
    }
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v1, "tls_construct_stoc_early_data");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
