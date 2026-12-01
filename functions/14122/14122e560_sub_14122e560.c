/* sub_14122e560 @ 0x14122e560
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_meth.c:456
 * contains code of (likely; no name: none is this function's alone): OSSL_DECODER_get0_provider (crypto\encode_decode\decoder_meth.c:456)
 * 79 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e565 __chkstk
 *   0x14122e572 sub_1411f1920
 *   0x14122e58a sub_1411f1a40
 *   0x14122e59b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f85b40 "crypto\\encode_decode\\decoder_meth.c"
 *   0x141f85bf0 "OSSL_DECODER_get0_provider"
 * interface:
 *   signature: i64@rax sub_14122e560(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122e560 sub_14122e560 (79 bytes)
// likely: the result (heuristic)
void *sub_14122e560(void *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return *(ptr_u *)a1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\decoder_meth.c", 456, "OSSL_DECODER_get0_provider");
    sub_1411f1b40(60, 0xc0102, 0) /* likely */;
    return NULL;
}
