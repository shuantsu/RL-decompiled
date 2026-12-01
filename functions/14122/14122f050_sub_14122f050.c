/* sub_14122f050 @ 0x14122f050
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_lib.c:578
 * contains code of (likely; no name: none is this function's alone): OSSL_DECODER_CTX_set_construct_data (crypto\encode_decode\decoder_lib.c:578)
 * 85 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122f055 __chkstk
 *   0x14122f062 sub_1411f1920
 *   0x14122f07a sub_1411f1a40
 *   0x14122f08b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f85c80 "crypto\\encode_decode\\decoder_lib.c"
 *   0x141f85f48 "OSSL_DECODER_CTX_set_construct_data"
 * interface:
 *   signature: i32@rax sub_14122f050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122e240_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14122f050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f050_0) == 56, "");

// 0x14122f050 sub_14122f050 (85 bytes)
// likely: the result (heuristic)
int32_t sub_14122f050(struct s_14122f050_0 *a1, void *a2)
{
    __chkstk();
    if (a1 != NULL) {
        a1->f0x30_64 = (uint64_t)a2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 578, "OSSL_DECODER_CTX_set_construct_data");
    sub_1411f1b40(60, 0xc0102, 0) /* likely */;
    return 0;
}
