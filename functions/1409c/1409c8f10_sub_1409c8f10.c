/* sub_1409c8f10 @ 0x1409c8f10
 * 141 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8f48 sub_1402d3fe0
 *   0x1409c8f63 sub_140b5cdf0
 *   0x1409c8f70 sub_1402d3fe0
 *   0x1409c8f7d sub_1409c5dc0
 *   0x1409c8f8a sub_1409c5e60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409c8f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c8f10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8f10_1) == 66, "");

struct s_1409c8f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8f10_0) == 66, "");

// 0x1409c8f10 sub_1409c8f10 (141 bytes)
// likely: the result (heuristic)
struct s_1409c8f10_0 *sub_1409c8f10(struct s_1409c8f10_0 *a1, struct s_1409c8f10_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_64 = a2->f0x28_64;
    sub_1402d3fe0((void *)a1 + 48, (void *)a2 + 48);
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x41_8 = a2->f0x41_8;
    sub_140b5cdf0((void *)a1 + 72, (void *)a2 + 72);
    sub_1402d3fe0((void *)a1 + 88, (void *)a2 + 88);
    sub_1409c5dc0((void *)a1 + 104, (void *)a2 + 104);
    sub_1409c5e60((void *)a1 + 120, (void *)a2 + 120);
    return a1;
}
