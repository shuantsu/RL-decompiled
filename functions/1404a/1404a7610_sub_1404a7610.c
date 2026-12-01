/* sub_1404a7610 @ 0x1404a7610
 * 207 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a7619 sub_140434250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404a7610(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a7610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint8_t f0xb2_8;
    uint8_t _pad_0xb3[1];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint8_t f0xc2_8;
    uint8_t _pad_0xc3[1];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint8_t f0xd2_8;
    uint8_t _pad_0xd3[1];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[1];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint8_t f0xf2_8;
    uint8_t _pad_0xf3[1];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
    uint8_t f0x102_8;
    uint8_t _pad_0x103[1];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint16_t f0x110_16;
    uint8_t f0x112_8;
    uint8_t _pad_0x113[1];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7610_0) == 280, "");

// 0x1404a7610 sub_1404a7610 (207 bytes)
// likely: the result (heuristic)
struct s_1404a7610_0 *sub_1404a7610(struct s_1404a7610_0 *a1)
{
    sub_140434250(a1);
    a1->f0xa8_64 = 0;
    a1->f0xb0_16 = 0;
    a1->f0xb2_8 = 0;
    a1->f0xb4_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_16 = 0;
    a1->f0xc2_8 = 0;
    a1->f0xc4_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_16 = 0;
    a1->f0xd2_8 = 0;
    a1->f0xd4_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_16 = 0;
    a1->f0xe2_8 = 0;
    a1->f0xe4_32 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_16 = 0;
    a1->f0xf2_8 = 0;
    a1->f0xf4_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_16 = 0;
    a1->f0x102_8 = 0;
    a1->f0x104_32 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_16 = 0;
    a1->f0x112_8 = 0;
    a1->f0x114_32 = 0;
    return a1;
}
