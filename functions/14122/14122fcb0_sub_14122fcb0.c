/* sub_14122fcb0 @ 0x14122fcb0
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_pkey.c:435
 * contains code of (likely; no name: none is this function's alone): OSSL_DECODER_CTX_new_for_pkey (crypto\encode_decode\decoder_pkey.c:435)
 * 249 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122fccb __chkstk
 *   0x14122fcdf sub_14122e2a0
 *   0x14122fcec sub_1411f1920
 *   0x14122fd04 sub_1411f1a40
 *   0x14122fd14 sub_1411f1b40
 *   0x14122fd21 sub_14122f110
 *   0x14122fd30 sub_14122f0b0
 *   0x14122fd40 sub_14122f170
 *   0x14122fd64 ossl_decoder_ctx_setup_for_pkey
 *   0x14122fd76 OSSL_DECODER_CTX_add_extra
 *   0x14122fd87 sub_14122e240
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85fd0 "crypto\\encode_decode\\decoder_pkey.c"
 *   0x141f86040 "OSSL_DECODER_CTX_new_for_pkey"
 * interface:
 *   signature: i64@rax sub_14122fcb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122e240_0; /* likely: accessed elsewhere (types.h) */

// 0x14122fcb0 sub_14122fcb0 (249 bytes)
// likely: the result (heuristic)
void *sub_14122fcb0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_14122e240_0 *v4;

    v1 = a7;
    v2 = (void *)a6;
    v3 = a5;
    __chkstk();
    v4 = (struct s_14122e240_0 *)sub_14122e2a0();
    if (v4 != NULL) {
        if ((uint32_t)sub_14122f110(v4, a2) == 0) {
            sub_14122e240(v4);
            return NULL;
        }
        if ((uint32_t)sub_14122f0b0(v4, a3) == 0) {
            sub_14122e240(v4);
            return NULL;
        }
        if ((uint32_t)sub_14122f170(v4, v3) != 0) {
            if ((uint32_t)ossl_decoder_ctx_setup_for_pkey(v4, a1, a4, v2, v1) != 0) {
                if ((uint32_t)OSSL_DECODER_CTX_add_extra(v4, v2, v1) /* likely */ != 0) {
                    return (void *)v4;
                }
            }
        }
        sub_14122e240(v4);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\decoder_pkey.c", 435, "OSSL_DECODER_CTX_new_for_pkey");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 60), 0xc0100, 0) /* likely */;
    }
    return NULL;
}
