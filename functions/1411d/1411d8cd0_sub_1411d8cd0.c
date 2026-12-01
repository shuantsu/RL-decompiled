/* sub_1411d8cd0 @ 0x1411d8cd0
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:1505
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_use_srtp (ssl\statem\extensions_srvr.c:1505)
 * 246 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d8cdb __chkstk
 *   0x1411d8d0f sub_1412058f0
 *   0x1411d8d20 sub_141205b70
 *   0x1411d8d34 sub_1412058f0
 *   0x1411d8d50 sub_1412058f0
 *   0x1411d8d62 sub_1412058f0
 *   0x1411d8d6e sub_1412051a0
 *   0x1411d8d87 sub_1411f1920
 *   0x1411d8d9f sub_1411f1a40
 *   0x1411d8db4 sub_1411a0480
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f640f0 "tls_construct_stoc_use_srtp"
 * interface:
 *   signature: i32@rax sub_1411d8cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d8cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2960];
    uint64_t f0xb90_64; /* struct s_1411d8cd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8cd0_0) == 2968, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d8cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8cd0_32) == 12, "");

// 0x1411d8cd0 sub_1411d8cd0 (246 bytes)
// likely: the result (heuristic)
int32_t sub_1411d8cd0(struct s_1411d8cd0_0 *a1, struct s_1412051a0_0 *a2)
{
    __chkstk();
    if (a1->f0xb90_64 == 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 14, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_1412058f0(a2, 2, 2) != 0) {
                if ((uint32_t)sub_1412058f0(a2, *(uint32_u *)(a1->f0xb90_64 + 8), 2) != 0) {
                    if ((uint32_t)sub_1412058f0(a2, 0, 1) != 0) {
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1505, "tls_construct_stoc_use_srtp");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
