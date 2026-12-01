/* OSSL_ENCODER_CTX_set_selection @ 0x14123afa0
 * name: OSSL_ENCODER_CTX_set_selection (string, likely)
 * source (likely, from 2 reporter calls): crypto\encode_decode\encoder_lib.c:145-150
 * name from strings (likely, unique): "OSSL_ENCODER_CTX_set_selection" in crypto\encode_decode\encoder_lib.c:145-150
 * 140 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123afa5 __chkstk
 *   0x14123afb2 sub_1411f1920
 *   0x14123afca sub_1411f1a40
 *   0x14123afdb sub_1411f1b40
 *   0x14123afeb sub_1411f1920
 *   0x14123b003 sub_1411f1a40
 *   0x14123b014 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f87680 "crypto\\encode_decode\\encoder_lib.c"
 *   0x141f87758 "OSSL_ENCODER_CTX_set_selection"
 * interface:
 *   signature: i32@rax OSSL_ENCODER_CTX_set_selection(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122ef60_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14123afa0 OSSL_ENCODER_CTX_set_selection (140 bytes)
// likely: the result (heuristic)
int32_t OSSL_ENCODER_CTX_set_selection(void *a1, uint32_t a2)
{
    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 145, "OSSL_ENCODER_CTX_set_selection");
        sub_1411f1b40(59, 0xc0102, 0) /* likely */;
        return 0;
    }
    if (a2 != 0) {
        *(uint32_u *)a1 = a2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 150, "OSSL_ENCODER_CTX_set_selection");
    sub_1411f1b40(59, 0x80106, 0) /* likely */;
    return 0;
}
