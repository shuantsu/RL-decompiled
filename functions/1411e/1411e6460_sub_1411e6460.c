/* sub_1411e6460 @ 0x1411e6460
 * source (likely, from 1 reporter call): crypto\x509\x_pubkey.c:470
 * contains code of (likely; no name: none is this function's alone): X509_PUBKEY_get (crypto\x509\x_pubkey.c:470, in 11 functions)
 * 103 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e6467 __chkstk
 *   0x1411e646f X509_PUBKEY_get0
 *   0x1411e647f sub_1411fbb30
 *   0x1411e6488 sub_1411f1920
 *   0x1411e64a0 sub_1411f1a40
 *   0x1411e64b1 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ed0 "crypto\\x509\\x_pubkey.c"
 *   0x141f64f78 "X509_PUBKEY_get"
 * interface:
 *   signature: i64@rax sub_1411e6460(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e64d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fbb30_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e6460 sub_1411e6460 (103 bytes)
// likely: the result (heuristic)
struct s_1411fbb30_0 *sub_1411e6460(struct s_1411e64d0_0 *a1)
{
    struct s_1411fbb30_0 *v1;

    __chkstk();
    v1 = (struct s_1411fbb30_0 *)X509_PUBKEY_get0(a1);
    if (v1 != NULL) {
        if ((uint32_t)sub_1411fbb30(v1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x_pubkey.c", 470, "X509_PUBKEY_get");
            sub_1411f1b40(11, 0xc0103, 0) /* likely */;
            return NULL;
        }
    }
    return v1;
}
