/* sub_1404124f0 @ 0x1404124f0
 * 275 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140412546 sub_14040eba0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404124f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404124f0_0 (likely: the first parameter of 6 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1404124f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[208];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[16];
    uint64_t f0x14c_64;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404124f0_1) == 344, "");

struct s_1404124f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[208];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[16];
    uint64_t f0x14c_64;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404124f0_0) == 344, "");

// 0x1404124f0 sub_1404124f0 (275 bytes)
// likely: the result (heuristic)
struct s_1404124f0_0 *sub_1404124f0(struct s_1404124f0_0 *a1, struct s_1404124f0_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_64 = a2->f0xc_64;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_64 = a2->f0x24_64;
    a1->f0x2c_32 = a2->f0x2c_32;
    sub_14040eba0((void *)a1 + 48, (void *)a2 + 48);
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x108_64 = a2->f0x108_64;
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x118_64 = a2->f0x118_64;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_32 = a2->f0x128_32;
    a1->f0x12c_32 = a2->f0x12c_32;
    a1->f0x130_32 = a2->f0x130_32;
    a1->f0x134_32 = a2->f0x134_32;
    a1->f0x138_32 = a2->f0x138_32;
    *(uint128_u *)((void *)a1 + 316) = *(uint128_u *)((void *)a2 + 316);
    a1->f0x14c_64 = a2->f0x14c_64;
    a1->f0x154_32 = a2->f0x154_32;
    return a1;
}
