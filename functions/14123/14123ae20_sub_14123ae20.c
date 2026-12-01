/* sub_14123ae20 @ 0x14123ae20
 * source (likely, from 1 reporter call): crypto\encode_decode\encoder_lib.c:330
 * contains code of (likely; no name: none is this function's alone): OSSL_ENCODER_CTX_set_construct (crypto\encode_decode\encoder_lib.c:330)
 * 85 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123ae25 __chkstk
 *   0x14123ae32 sub_1411f1920
 *   0x14123ae4a sub_1411f1a40
 *   0x14123ae5b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f87680 "crypto\\encode_decode\\encoder_lib.c"
 *   0x141f878c8 "OSSL_ENCODER_CTX_set_construct"
 * interface:
 *   signature: i32@rax sub_14123ae20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123ae20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ae20_0) == 40, "");

// 0x14123ae20 sub_14123ae20 (85 bytes)
// likely: the result (heuristic)
int32_t sub_14123ae20(struct s_14123ae20_0 *a1, uint64_t a2)
{
    __chkstk();
    if (a1 != NULL) {
        a1->f0x20_64 = a2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 330, "OSSL_ENCODER_CTX_set_construct");
    sub_1411f1b40(59, 0xc0102, 0) /* likely */;
    return 0;
}
