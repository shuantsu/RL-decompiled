/* sub_1411e45a0 @ 0x1411e45a0
 * source (likely, from 2 reporter calls): crypto\x509\x509_lu.c:451
 * contains code of (likely; no name: none is this function's alone): X509_OBJECT_new (crypto\x509\x509_lu.c:451)
 * 103 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e45a5 __chkstk
 *   0x1411e45bd sub_1411e1a00
 *   0x1411e45c7 sub_1411f1920
 *   0x1411e45df sub_1411f1a40
 *   0x1411e45f0 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f64ae0 "crypto\\x509\\x509_lu.c"
 *   0x141f64b60 "X509_OBJECT_new"
 * interface:
 *   signature: i64@rax sub_1411e45a0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e45a0 sub_1411e45a0 (103 bytes)
// likely: the result (heuristic)
void *sub_1411e45a0(void)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411e1a00(16);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_lu.c", 451, "X509_OBJECT_new");
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    return NULL;
}
