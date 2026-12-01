/* sub_141269900 @ 0x141269900
 * source (likely, from 2 reporter calls): crypto\ec\ec_pmeth.c:52
 * contains code of (likely; no name: none is this function's alone): pkey_ec_init (crypto\ec\ec_pmeth.c:52, in 2 functions)
 * 120 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141269907 __chkstk
 *   0x141269920 sub_1411e1a00
 *   0x14126992a sub_1411f1920
 *   0x141269942 sub_1411f1a40
 *   0x141269953 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 *   0x141f95048 "pkey_ec_init"
 * interface:
 *   signature: i32@rax sub_141269900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141269900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269900_0) == 160, "");

struct s_141269900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269900_32) == 26, "");

// 0x141269900 sub_141269900 (120 bytes)
// likely: the result (heuristic)
int32_t sub_141269900(struct s_141269900_0 *a1)
{
    struct s_141269900_32 *v1;

    __chkstk();
    v1 = (struct s_141269900_32 *)sub_1411e1a00(64);
    if (v1 != NULL) {
        v1->f0x18_16 = 511;
        a1->f0x98_64 = (uint64_t)v1;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 52, "pkey_ec_init");
    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
    return 0;
}
