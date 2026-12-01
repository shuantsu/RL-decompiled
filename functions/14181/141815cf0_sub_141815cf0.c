/* sub_141815cf0 @ 0x141815cf0
 * 123 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141815cf0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141815cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[76];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[12];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[12];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815cf0_0) == 372, "");

// 0x141815cf0 sub_141815cf0 (123 bytes)
// likely: the result (heuristic)
int32_t sub_141815cf0(struct s_141815cf0_0 *a1)
{
    a1->f0xb0_32 = 0x42c80000;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_32 = 0x42c80000;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0x42c80000;
    a1->f0x140_64 = 0;
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0x42c80000;
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_32 = 0x42c80000;
    return 0;
}
