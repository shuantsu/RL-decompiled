/* sub_14110e550 @ 0x14110e550
 * 293 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14110e550(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110e550_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint16_t f0x15_16;
            uint8_t f0x17_8;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[8];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint64_t f0x44_64;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e550_0) == 116, "");

// 0x14110e550 sub_14110e550 (293 bytes)
// likely: the result (heuristic)
struct s_14110e550_0 *sub_14110e550(struct s_14110e550_0 *a1)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_38[32];

    a1->f0x34_32 = 0x3e99999a;
    a1->f0x38_32 = 0x3f800000;
    a1->f0x3c_32 = 0x3f666666;
    a1->f0x40_32 = 0x3dcccccd;
    a1->f0x44_64 = 0x40400000;
    a1->f0x4c_32 = 2;
    a1->f0x58_32 = 0x3e99999a;
    a1->f0x5c_32 = 0x3f800000;
    a1->f0x60_32 = 0x3f666666;
    a1->f0x64_32 = 0x3dcccccd;
    a1->f0x68_64 = 0x40400000;
    a1->f0x70_32 = 2;
    a1->f0x15_16 = 0;
    a1->f0x17_8 = 0;
    *(uint64_u *)&local_38[8] = 0x3f8000003e99999a;
    *(uint64_u *)&local_38[16] = 0x3dcccccd3f666666;
    *(uint32_u *)&local_38[4] = 1;
    *(uint32_u *)local_38 = 0x240001;
    v1 = *(uint128_u *)local_38;
    *(uint64_u *)&local_38[24] = 0x40400000;
    v2 = *(uint128_u *)&local_38[16];
    *(uint32_u *)&local_38[4] = 1;
    *(uint128_u *)((void *)a1 + 44) = v1;
    *(uint32_u *)local_38 = 0x240001;
    *(uint64_u *)&local_38[8] = 0x3f8000003e99999a;
    *(uint64_u *)&local_38[16] = 0x3dcccccd3f666666;
    *(uint64_u *)&local_38[24] = 0x40400000;
    v3 = *(uint128_u *)local_38;
    a1->f0x4_32 = 0x3f800000;
    *(uint128_u *)&a1->f0x3c_32 = v2;
    a1->f0x4c_32 = 2;
    v4 = *(uint128_u *)&local_38[16];
    a1->f0x8_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 80) = v3;
    a1->f0x14_8 = 1;
    *(uint128_u *)&a1->f0x60_32 = v4;
    a1->f0x70_32 = 2;
    a1->f0x58_64 = 0x3f800000;
    a1->f0x18_64 = 100;
    a1->f0x20_32 = 0x3f333333;
    a1->f0x28_32 = 0x40400000;
    a1->f0x24_32 = 20;
    a1->f0xc_32 = 1;
    a1->f0x10_32 = 0x3dcccccd;
    a1->f0x0_32 = 0x740001;
    return a1;
}
