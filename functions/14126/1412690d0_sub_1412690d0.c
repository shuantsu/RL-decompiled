/* sub_1412690d0 @ 0x1412690d0
 * source (likely, from 1 reporter call): crypto\dsa\dsa_pmeth.c
 * 101 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412690d7 __chkstk
 *   0x1412690ef sub_1411e16d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94ee0 "crypto\\dsa\\dsa_pmeth.c"
 * interface:
 *   signature: i64@rax sub_1412690d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412690d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64; /* struct s_1412690d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412690d0_0) == 160, "");

struct s_1412690d0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412690d0_16) == 32, "");

// 0x1412690d0 sub_1412690d0 (101 bytes)
// likely: the result (heuristic)
struct s_1412690d0_16 *sub_1412690d0(struct s_1412690d0_0 *a1)
{
    struct s_1412690d0_16 *v1;

    __chkstk();
    v1 = (struct s_1412690d0_16 *)sub_1411e16d0(32);
    if (v1 != NULL) {
        v1->f0x0_32 = 2048;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x4_32 = 224;
        a1->f0x98_64 = (uint64_t)v1;
        a1->f0x68_64 = (uint64_t)v1 + 16;
        a1->f0x70_32 = 2;
        return (struct s_1412690d0_16 *)1;
    }
    return v1;
}
