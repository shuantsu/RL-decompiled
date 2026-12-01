/* sub_1411e0130 @ 0x1411e0130
 * source (likely, from 1 reporter call): ssl\ssl_rsa.c:348
 * contains code of (likely; no name: none is this function's alone): SSL_CTX_use_PrivateKey (ssl\ssl_rsa.c:348)
 * 87 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e0135 __chkstk
 *   0x1411e0142 sub_1411f1920
 *   0x1411e015a sub_1411f1a40
 *   0x1411e016b sub_1411f1b40
 * tail calls:
 *   sub_1411e12e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f64768 "ssl\\ssl_rsa.c"
 *   0x141f647e0 "SSL_CTX_use_PrivateKey"
 * interface:
 *   signature: i32@rax sub_1411e0130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411e0130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e0130_0) == 344, "");

// 0x1411e0130 sub_1411e0130 (87 bytes)
// likely: the result (heuristic)
int32_t sub_1411e0130(struct s_1411e0130_0 *a1, struct s_1411fa3e0_1 *a2)
{
    __chkstk();
    if (a2 != NULL) {
        return sub_1411e12e0(a1->f0x150_64, a2);
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_rsa.c", 348, "SSL_CTX_use_PrivateKey");
    sub_1411f1b40(20, 0xc0102, 0) /* likely */;
    return 0;
}
