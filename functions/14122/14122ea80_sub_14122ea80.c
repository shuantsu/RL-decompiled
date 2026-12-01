/* sub_14122ea80 @ 0x14122ea80
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_meth.c:477
 * contains code of (likely; no name: none is this function's alone): ossl_decoder_parsed_properties (crypto\encode_decode\decoder_meth.c:477)
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122ea85 __chkstk
 *   0x14122ea92 sub_1411f1920
 *   0x14122eaaa sub_1411f1a40
 *   0x14122eabb sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f85b40 "crypto\\encode_decode\\decoder_meth.c"
 *   0x141f85c30 "ossl_decoder_parsed_properties"
 * interface:
 *   signature: i64@rax sub_14122ea80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14122ea80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122ea80_0) == 40, "");

// 0x14122ea80 sub_14122ea80 (80 bytes)
// likely: the result (heuristic)
void *sub_14122ea80(struct s_14122ea80_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return (void *)a1->f0x20_64;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\decoder_meth.c", 477, "ossl_decoder_parsed_properties");
    sub_1411f1b40(60, 0xc0102, 0) /* likely */;
    return NULL;
}
