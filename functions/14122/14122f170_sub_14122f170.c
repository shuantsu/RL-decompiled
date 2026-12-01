/* sub_14122f170 @ 0x14122f170
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_lib.c:168
 * contains code of (likely; no name: none is this function's alone): OSSL_DECODER_CTX_set_selection (crypto\encode_decode\decoder_lib.c:168)
 * 84 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122f175 __chkstk
 *   0x14122f182 sub_1411f1920
 *   0x14122f19a sub_1411f1a40
 *   0x14122f1ab sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f85c80 "crypto\\encode_decode\\decoder_lib.c"
 *   0x141f85db0 "OSSL_DECODER_CTX_set_selection"
 * interface:
 *   signature: i32@rax sub_14122f170(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122f170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f170_0) == 20, "");

// 0x14122f170 sub_14122f170 (84 bytes)
// likely: the result (heuristic)
int32_t sub_14122f170(struct s_14122f170_0 *a1, uint32_t a2)
{
    __chkstk();
    if (a1 != NULL) {
        a1->f0x10_32 = a2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 168, "OSSL_DECODER_CTX_set_selection");
    sub_1411f1b40(60, 0xc0102, 0) /* likely */;
    return 0;
}
