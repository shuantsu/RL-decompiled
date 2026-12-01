/* sub_14123a360 @ 0x14123a360
 * source (likely, from 1 reporter call): crypto\encode_decode\encoder_meth.c:475
 * contains code of (likely; no name: none is this function's alone): OSSL_ENCODER_get0_properties (crypto\encode_decode\encoder_meth.c:475)
 * 84 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a365 __chkstk
 *   0x14123a372 sub_1411f1920
 *   0x14123a38a sub_1411f1a40
 *   0x14123a39b sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f87558 "crypto\\encode_decode\\encoder_meth.c"
 *   0x141f875f0 "OSSL_ENCODER_get0_properties"
 * interface:
 *   signature: i64@rax sub_14123a360(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123a360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14123a360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a360_0) == 32, "");

struct s_14123a360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a360_32) == 16, "");

// 0x14123a360 sub_14123a360 (84 bytes)
// likely: the result (heuristic)
uint64_t sub_14123a360(struct s_14123a360_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return *(uint64_u *)(a1->f0x18_64 + 8);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 475, "OSSL_ENCODER_get0_properties");
    sub_1411f1b40(59, 0xc0102, 0) /* likely */;
    return 0;
}
