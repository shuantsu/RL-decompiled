/* sub_1410cee10 @ 0x1410cee10
 * 197 bytes, 1 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410cee10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cee10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint16_t f0x74_16;
    uint8_t _pad_0x76[2];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[3];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cee10_0) == 148, "");

// 0x1410cee10 sub_1410cee10 (197 bytes)
// likely: the result (heuristic)
struct s_1410cee10_0 *sub_1410cee10(struct s_1410cee10_0 *a1)
{
    a1->f0x8_32 = 0x447a0000;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0x3f800000;
    a1->f0x10_16 = 256;
    a1->f0x14_64 = 0;
    a1->f0x1c_32 = 0x447a0000;
    a1->f0x20_32 = 0x3f800000;
    a1->f0x24_16 = 256;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0x447a0000;
    a1->f0x34_32 = 0x3f800000;
    a1->f0x38_16 = 256;
    a1->f0x3c_64 = 0;
    a1->f0x44_32 = 0x447a0000;
    a1->f0x48_32 = 0x3f800000;
    a1->f0x4c_16 = 256;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0x447a0000;
    a1->f0x5c_32 = 0x3f800000;
    a1->f0x60_16 = 256;
    a1->f0x64_64 = 0;
    a1->f0x6c_32 = 0x447a0000;
    a1->f0x70_32 = 0x3f800000;
    a1->f0x74_16 = 256;
    a1->f0x78_32 = 0;
    a1->f0x7c_32 = 0x42480000;
    a1->f0x80_64 = 0x42480000;
    a1->f0x88_8 = 1;
    a1->f0x8c_32 = 0x3f800000;
    a1->f0x90_32 = 0x42c80000;
    return a1;
}
