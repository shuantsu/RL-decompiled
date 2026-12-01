/* sub_14126b140 @ 0x14126b140
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_pmeth.c:127-129
 * 112 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126b147 __chkstk
 *   0x14126b15f sub_141214310
 *   0x14126b175 sub_1411e1720
 *   0x14126b18b sub_1411e1720
 * tail calls:
 *   sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 * interface:
 *   signature: i64@rax sub_14126b140(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126b140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_14126b140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b140_0) == 160, "");

struct s_14126b140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141214310_0 * */
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b140_32) == 72, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x14126b140 sub_14126b140 (112 bytes)
// likely: the result (heuristic)
uint64_t sub_14126b140(struct s_14126b140_0 *a1)
{
    struct s_14126b140_32 *v1;

    __chkstk();
    v1 = (struct s_14126b140_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        return 32;
    }
    sub_141214310(v1->f0x8_64);
    sub_1411e1720();
    sub_1411e1720();
    return sub_1411e1720();
}
