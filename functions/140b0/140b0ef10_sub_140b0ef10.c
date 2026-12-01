/* sub_140b0ef10 @ 0x140b0ef10
 * 175 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0ef19 sub_140942d60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b0ef10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0ef10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[1];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[1];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t f0x5a_8;
    uint8_t _pad_0x5b[1];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[1];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t f0x7a_8;
    uint8_t _pad_0x7b[1];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[1];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint8_t f0x9a_8;
    uint8_t _pad_0x9b[1];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0ef10_0) == 160, "");

// 0x140b0ef10 sub_140b0ef10 (175 bytes)
// likely: the result (heuristic)
struct s_140b0ef10_0 *sub_140b0ef10(struct s_140b0ef10_0 *a1)
{
    sub_140942d60(a1);
    a1->f0x10_64 = 0;
    a1->f0x18_16 = 0;
    a1->f0x1a_8 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_16 = 0;
    a1->f0x2a_8 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_16 = 0;
    a1->f0x3a_8 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_16 = 0;
    a1->f0x4a_8 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_16 = 0;
    a1->f0x5a_8 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_16 = 0;
    a1->f0x6a_8 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_16 = 0;
    a1->f0x7a_8 = 0;
    a1->f0x7c_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_16 = 0;
    a1->f0x8a_8 = 0;
    a1->f0x8c_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_16 = 0;
    a1->f0x9a_8 = 0;
    a1->f0x9c_32 = 0;
    return a1;
}
