/* sub_1412684f0 @ 0x1412684f0
 * source (likely, from 2 reporter calls): crypto\dh\dh_pmeth.c:59
 * contains code of (likely; no name: none is this function's alone): pkey_dh_init (crypto\dh\dh_pmeth.c:59, in 2 functions)
 * 153 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412684f7 __chkstk
 *   0x141268510 sub_1411e1a00
 *   0x14126851a sub_1411f1920
 *   0x141268532 sub_1411f1a40
 *   0x141268543 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94d80 "crypto\\dh\\dh_pmeth.c"
 *   0x141f94d98 "pkey_dh_init"
 * interface:
 *   signature: i32@rax sub_1412684f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412684f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64; /* struct s_1412684f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412684f0_0) == 160, "");

struct s_1412684f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412684f0_32) == 45, "");

// 0x1412684f0 sub_1412684f0 (153 bytes)
// likely: the result (heuristic)
int32_t sub_1412684f0(struct s_1412684f0_0 *a1)
{
    struct s_1412684f0_32 *v1;

    __chkstk();
    v1 = (struct s_1412684f0_32 *)sub_1411e1a00(88);
    if (v1 != NULL) {
        v1->f0x0_32 = 2048;
        v1->f0xc_32 = 0xffffffff;
        v1->f0x4_32 = 2;
        v1->f0x2c_8 = 1;
        a1->f0x98_64 = (uint64_t)v1;
        a1->f0x68_64 = (uint64_t)v1 + 36;
        a1->f0x70_32 = 2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_pmeth.c", 59, "pkey_dh_init");
    sub_1411f1b40(5, 0xc0100, 0) /* likely */;
    return 0;
}
