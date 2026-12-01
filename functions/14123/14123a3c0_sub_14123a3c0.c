/* sub_14123a3c0 @ 0x14123a3c0
 * source (likely, from 1 reporter call): crypto\encode_decode\encoder_meth.c:465
 * contains code of (likely; no name: none is this function's alone): OSSL_ENCODER_get0_provider (crypto\encode_decode\encoder_meth.c:465)
 * 79 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a3c5 __chkstk
 *   0x14123a3d2 sub_1411f1920
 *   0x14123a3ea sub_1411f1a40
 *   0x14123a3fb sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f87558 "crypto\\encode_decode\\encoder_meth.c"
 *   0x141f875d0 "OSSL_ENCODER_get0_provider"
 * interface:
 *   signature: i64@rax sub_14123a3c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14123a3c0 sub_14123a3c0 (79 bytes)
// likely: the result (heuristic)
void *sub_14123a3c0(void *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return *(ptr_u *)a1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 465, "OSSL_ENCODER_get0_provider");
    sub_1411f1b40(59, 0xc0102, 0) /* likely */;
    return NULL;
}
