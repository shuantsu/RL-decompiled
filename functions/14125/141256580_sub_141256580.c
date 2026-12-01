/* sub_141256580 @ 0x141256580
 * source (likely, from 2 reporter calls): crypto\asn1\x_info.c:22
 * contains code of (likely; no name: none is this function's alone): X509_INFO_new (crypto\asn1\x_info.c:22)
 * 90 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141256585 __chkstk
 *   0x14125659b sub_1411e1a00
 *   0x1412565a5 sub_1411f1920
 *   0x1412565bd sub_1411f1a40
 *   0x1412565ce sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8d630 "crypto\\asn1\\x_info.c"
 *   0x141f8d648 "X509_INFO_new"
 * interface:
 *   signature: i64@rax sub_141256580()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141256580 sub_141256580 (90 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141256580(void)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411e1a00(64);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\x_info.c", 22, "X509_INFO_new");
        sub_1411f1b40(13, 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    return v1;
}
