/* sub_14122f110 @ 0x14122f110
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_lib.c:184
 * contains code of (likely; no name: none is this function's alone): OSSL_DECODER_CTX_set_input_type (crypto\encode_decode\decoder_lib.c:184)
 * 84 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122f115 __chkstk
 *   0x14122f122 sub_1411f1920
 *   0x14122f13a sub_1411f1a40
 *   0x14122f14b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f85c80 "crypto\\encode_decode\\decoder_lib.c"
 *   0x141f85dd0 "OSSL_DECODER_CTX_set_input_type"
 * interface:
 *   signature: i32@rax sub_14122f110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122e240_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14122f110 sub_14122f110 (84 bytes)
// likely: the result (heuristic)
int32_t sub_14122f110(void *a1, uint64_t a2)
{
    __chkstk();
    if (a1 != NULL) {
        *(uint64_u *)a1 = a2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 184, "OSSL_DECODER_CTX_set_input_type");
    sub_1411f1b40(60, 0xc0102, 0) /* likely */;
    return 0;
}
