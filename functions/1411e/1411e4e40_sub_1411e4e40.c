/* sub_1411e4e40 @ 0x1411e4e40
 * source (likely, from 1 reporter call): crypto\x509\x509_lu.c:399
 * contains code of (likely; no name: none is this function's alone): X509_STORE_add_cert (crypto\x509\x509_lu.c:399)
 * 88 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e4e45 __chkstk
 *   0x1411e4e50 sub_1411e5480
 *   0x1411e4e59 sub_1411f1920
 *   0x1411e4e71 sub_1411f1a40
 *   0x1411e4e82 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f64ae0 "crypto\\x509\\x509_lu.c"
 *   0x141f64b30 "X509_STORE_add_cert"
 * interface:
 *   signature: i32@rax sub_1411e4e40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5090_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411e5480_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e4e40 sub_1411e4e40 (88 bytes)
// likely: the result (heuristic)
int32_t sub_1411e4e40(struct s_1411e5480_0 *a1, struct s_1411e82c0_0 *a2)
{
    __chkstk();
    if ((uint32_t)sub_1411e5480(a1, a2, 0) != 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_lu.c", 399, "X509_STORE_add_cert");
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    return 0;
}
