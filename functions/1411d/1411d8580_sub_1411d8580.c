/* sub_1411d8580 @ 0x1411d8580
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1245
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_renegotiate (ssl\statem\extensions_srvr.c:1245)
 * 262 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d858b __chkstk
 *   0x1411d85c0 sub_1412058f0
 *   0x1411d85d1 sub_141205b70
 *   0x1411d85e2 sub_141205b70
 *   0x1411d85fc sub_1412057f0
 *   0x1411d8616 sub_1412057f0
 *   0x1411d8622 sub_1412051a0
 *   0x1411d862e sub_1412051a0
 *   0x1411d8647 sub_1411f1920
 *   0x1411d865f sub_1411f1a40
 *   0x1411d8674 sub_1411a0480
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63fa8 "tls_construct_stoc_renegotiate"
 * interface:
 *   signature: i32@rax sub_1411d8580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d8580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[64];
    uint64_t f0x478_64;
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8580_0) == 1156, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d8580 sub_1411d8580 (262 bytes)
// likely: the result (heuristic)
int32_t sub_1411d8580(struct s_1411d8580_0 *a1, struct s_1412051a0_0 *a2)
{
    __chkstk();
    if (a1->f0x480_32 == 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 0xff01, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 1) != 0) {
                if ((uint32_t)sub_1412057f0(a2, (void *)a1 + 1008, a1->f0x430_64) != 0) {
                    if ((uint32_t)sub_1412057f0(a2, (void *)a1 + 1080, a1->f0x478_64) != 0) {
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            if ((uint32_t)sub_1412051a0(a2) != 0) {
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1245, "tls_construct_stoc_renegotiate");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
