/* sub_141269140 @ 0x141269140
 * source (likely, from 1 reporter call): crypto\dsa\dsa_pmeth.c
 * 158 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126914b __chkstk
 *   0x141269166 sub_1411e16d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94ee0 "crypto\\dsa\\dsa_pmeth.c"
 * interface:
 *   signature: i64@rax sub_141269140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141269140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269140_1) == 160, "");

struct s_141269140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64; /* struct s_141269140_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269140_0) == 160, "");

struct s_141269140_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269140_16) == 32, "");

struct s_141269140_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269140_32) == 32, "");

// 0x141269140 sub_141269140 (158 bytes)
// likely: the result (heuristic)
struct s_141269140_16 *sub_141269140(struct s_141269140_0 *a1, struct s_141269140_1 *a2)
{
    struct s_141269140_16 *v1;
    struct s_141269140_32 *v2;

    __chkstk();
    v1 = (struct s_141269140_16 *)sub_1411e16d0(32);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x0_32 = 2048;
    v1->f0x4_32 = 224;
    v1->f0x8_64 = 0;
    v1->f0x18_64 = 0;
    a1->f0x98_64 = (uint64_t)v1;
    a1->f0x68_64 = (uint64_t)v1 + 16;
    a1->f0x70_32 = 2;
    v2 = (struct s_141269140_32 *)a2->f0x98_64;
    v1->f0x0_32 = v2->f0x0_32;
    v1->f0x4_32 = v2->f0x4_32;
    v1->f0x8_64 = v2->f0x8_64;
    v1->f0x18_64 = v2->f0x18_64;
    return (struct s_141269140_16 *)1;
}
