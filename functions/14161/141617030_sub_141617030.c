/* sub_141617030 @ 0x141617030
 * 110 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141617055 sub_141648280
 *   0x14161708b sub_1416518a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141617030(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141617030_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141617030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141617030_32 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617030_0) == 32, "");

struct s_141617030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617030_32) == 40, "");

// 0x141617030 sub_141617030 (110 bytes)
// likely: the result (heuristic)
struct s_141617030_0 *sub_141617030(struct s_141617030_0 *a1)
{
    struct s_141617030_32 *v1;
    uint64_t v2;

    a1->f0x0_64 = 0xffffffffffffffe0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = (struct s_141617030_32 *)sub_141648280(a1, 64);
    a1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_64 = 0;
    *(uint64_u *)(a1->f0x10_64 + 32) = 0;
    *(uint64_u *)(a1->f0x10_64 + 16) = 0;
    v2 = a1->f0x10_64;
    a1->f0x8_64 = v2 + 40;
    a1->f0x0_64 = v2 + 8;
    sub_1416518a0(a1, 1);
    return a1;
}
