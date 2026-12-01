/* sub_1404f6ba0 @ 0x1404f6ba0
 * 109 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f6bed sub_1404f2b90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404f6ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f6ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6ba0_0) == 57, "");

struct s_1404f6ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f6ba0_1) == 57, "");

// 0x1404f6ba0 sub_1404f6ba0 (109 bytes)
// likely: the result (heuristic)
struct s_1404f6ba0_0 *sub_1404f6ba0(struct s_1404f6ba0_0 *a1, struct s_1404f6ba0_1 *a2)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    sub_1404f2b90((void *)a1 + 40, (void *)a2 + 40);
    a1->f0x38_8 = a2->f0x38_8;
    return a1;
}
