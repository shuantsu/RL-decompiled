/* sub_14122f960 @ 0x14122f960
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_lib.c:292
 * contains code of (likely; no name: none is this function's alone): ossl_decoder_ctx_add_decoder_inst (crypto\encode_decode\decoder_lib.c:292, in 2 functions)
 * 138 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122f96b __chkstk
 *   0x14122f982 sub_1411ec470
 *   0x14122f990 sub_1411f1920
 *   0x14122f9a8 sub_1411f1a40
 *   0x14122f9b9 sub_1411f1b40
 *   0x14122f9d1 sub_1411ec620
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85c80 "crypto\\encode_decode\\decoder_lib.c"
 *   0x141f85ee0 "ossl_decoder_ctx_add_decoder_inst"
 * interface:
 *   signature: i32@rax sub_14122f960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122e240_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14122f960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f960_0) == 32, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14122f960 sub_14122f960 (138 bytes)
// likely: the result (heuristic)
int32_t sub_14122f960(struct s_14122f960_0 *a1, void *a2)
{
    struct s_1411ec620_0 *v1;
    bool v2;

    __chkstk();
    v1 = (struct s_1411ec620_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        v1 = (struct s_1411ec620_0 *)sub_1411ec470();
        a1->f0x18_64 = (uint64_t)v1;
        if (v1 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 292, "ossl_decoder_ctx_add_decoder_inst");
            sub_1411f1b40(60, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    v2 = (int32_t)sub_1411ec620(v1, a2) > 0;
    return v2;
}
