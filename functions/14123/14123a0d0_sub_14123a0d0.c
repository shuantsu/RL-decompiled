/* sub_14123a0d0 @ 0x14123a0d0
 * source (likely, from 2 reporter calls): crypto\encode_decode\encoder_meth.c:610
 * contains code of (likely; no name: none is this function's alone): OSSL_ENCODER_CTX_new (crypto\encode_decode\encoder_meth.c:610)
 * 98 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a0d7 __chkstk
 *   0x14123a0ef sub_1411e1a00
 *   0x14123a0fc sub_1411f1920
 *   0x14123a114 sub_1411f1a40
 *   0x14123a124 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87558 "crypto\\encode_decode\\encoder_meth.c"
 *   0x141f87630 "OSSL_ENCODER_CTX_new"
 * interface:
 *   signature: i64@rax sub_14123a0d0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14123a0d0 sub_14123a0d0 (98 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14123a0d0(void)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411e1a00(104);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 610, "OSSL_ENCODER_CTX_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 59), 0xc0100, 0) /* likely */;
    }
    return v1;
}
