/* sub_14123ab40 @ 0x14123ab40
 * source (likely, from 1 reporter call): crypto\encode_decode\encoder_meth.c:486
 * contains code of (likely; no name: none is this function's alone): ossl_encoder_parsed_properties (crypto\encode_decode\encoder_meth.c:486)
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123ab45 __chkstk
 *   0x14123ab52 sub_1411f1920
 *   0x14123ab6a sub_1411f1a40
 *   0x14123ab7b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f87558 "crypto\\encode_decode\\encoder_meth.c"
 *   0x141f87610 "ossl_encoder_parsed_properties"
 * interface:
 *   signature: i64@rax sub_14123ab40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14123ab40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ab40_0) == 40, "");

// 0x14123ab40 sub_14123ab40 (80 bytes)
// likely: the result (heuristic)
void *sub_14123ab40(struct s_14123ab40_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return (void *)a1->f0x20_64;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 486, "ossl_encoder_parsed_properties");
    sub_1411f1b40(59, 0xc0102, 0) /* likely */;
    return NULL;
}
