/* sub_1411e0a00 @ 0x1411e0a00
 * source (likely, from 1 reporter call): ssl\ssl_rsa.c:143
 * contains code of (likely; no name: none is this function's alone): SSL_use_PrivateKey (ssl\ssl_rsa.c:143)
 * 87 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e0a05 __chkstk
 *   0x1411e0a12 sub_1411f1920
 *   0x1411e0a2a sub_1411f1a40
 *   0x1411e0a3b sub_1411f1b40
 * tail calls:
 *   sub_1411e12e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f64768 "ssl\\ssl_rsa.c"
 *   0x141f64788 "SSL_use_PrivateKey"
 * interface:
 *   signature: i32@rax sub_1411e0a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411e0a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e0a00_0) == 2200, "");

// 0x1411e0a00 sub_1411e0a00 (87 bytes)
// likely: the result (heuristic)
int32_t sub_1411e0a00(struct s_1411e0a00_0 *a1, struct s_1411fa3e0_1 *a2)
{
    __chkstk();
    if (a2 != NULL) {
        return sub_1411e12e0(a1->f0x890_64, a2);
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_rsa.c", 143, "SSL_use_PrivateKey");
    sub_1411f1b40(20, 0xc0102, 0) /* likely */;
    return 0;
}
