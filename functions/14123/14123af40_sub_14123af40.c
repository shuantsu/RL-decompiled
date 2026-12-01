/* sub_14123af40 @ 0x14123af40
 * source (likely, from 1 reporter call): crypto\encode_decode\encoder_lib.c:162
 * contains code of (likely; no name: none is this function's alone): OSSL_ENCODER_CTX_set_output_type (crypto\encode_decode\encoder_lib.c:162)
 * 90 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123af45 __chkstk
 *   0x14123af65 sub_1411f1920
 *   0x14123af7d sub_1411f1a40
 *   0x14123af8e sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f87680 "crypto\\encode_decode\\encoder_lib.c"
 *   0x141f87778 "OSSL_ENCODER_CTX_set_output_type"
 * interface:
 *   signature: i32@rax sub_14123af40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123af40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123af40_0) == 16, "");

// 0x14123af40 sub_14123af40 (90 bytes)
// likely: the result (heuristic)
int32_t sub_14123af40(struct s_14123af40_0 *a1, uint64_t a2)
{
    __chkstk();
    if (a1 == NULL || a2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 162, "OSSL_ENCODER_CTX_set_output_type");
        sub_1411f1b40(59, 0xc0102, 0) /* likely */;
        return 0;
    }
    a1->f0x8_64 = a2;
    return 1;
}
