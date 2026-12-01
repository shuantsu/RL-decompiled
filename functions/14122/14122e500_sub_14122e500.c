/* sub_14122e500 @ 0x14122e500
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_meth.c:466
 * contains code of (likely; no name: none is this function's alone): OSSL_DECODER_get0_properties (crypto\encode_decode\decoder_meth.c:466)
 * 84 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e505 __chkstk
 *   0x14122e512 sub_1411f1920
 *   0x14122e52a sub_1411f1a40
 *   0x14122e53b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f85b40 "crypto\\encode_decode\\decoder_meth.c"
 *   0x141f85c10 "OSSL_DECODER_get0_properties"
 * interface:
 *   signature: i64@rax sub_14122e500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122e500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14122e500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122e500_0) == 32, "");

struct s_14122e500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122e500_32) == 16, "");

// 0x14122e500 sub_14122e500 (84 bytes)
// likely: the result (heuristic)
uint64_t sub_14122e500(struct s_14122e500_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return *(uint64_u *)(a1->f0x18_64 + 8);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\decoder_meth.c", 466, "OSSL_DECODER_get0_properties");
    sub_1411f1b40(60, 0xc0102, 0) /* likely */;
    return 0;
}
