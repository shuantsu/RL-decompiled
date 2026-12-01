/* sub_141237c60 @ 0x141237c60
 * source (likely, from 1 reporter call): crypto\asn1\x_algor.c:153
 * contains code of (likely; no name: none is this function's alone): ossl_x509_algor_get_md (crypto\asn1\x_algor.c:153)
 * 121 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141237c65 __chkstk
 *   0x141237c83 sub_1411f2410
 *   0x141237c8a sub_1411f2340
 *   0x141237c92 sub_1411f9a40
 *   0x141237c9f sub_1411f1920
 *   0x141237cb7 sub_1411f1a40
 *   0x141237cc7 sub_1411f1b40
 * tail calls:
 *   sub_141258660
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87280 "ossl_x509_algor_get_md"
 *   0x141f87298 "crypto\\asn1\\x_algor.c"
 * interface:
 *   signature: i64@rax sub_141237c60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x141237c60 sub_141237c60 (121 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141237c60(void *a1)
{
    uint64_t v1;
    void *v2;

    __chkstk();
    if (a1 == NULL) {
        return sub_141258660();
    }
    v1 = sub_1411f2410(*(uint64_u *)a1);
    v2 = (void *)sub_1411f9a40(sub_1411f2340((uint32_t)v1));
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\x_algor.c", 153, "ossl_x509_algor_get_md");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 13), 229, 0) /* likely */;
    }
    return v2;
}
