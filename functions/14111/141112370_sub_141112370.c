/* sub_141112370 @ 0x141112370
 * 552 bytes, 1 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141112395 sub_1411145d0
 *   0x14111239e sub_1411145d0
 *   0x1411123a7 sub_1411145d0
 *   0x1411123b0 sub_1411145d0
 *   0x1411123b9 sub_1411145f0
 *   0x1411123c5 sub_1411145f0
 *   0x1411123db sub_1411145d0
 *   0x1411123e7 sub_1411145d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141112370(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141112370_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141112370_0 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64; /* struct s_141112370_0 * */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[132];
            uint64_t f0xa8_64; /* struct s_141112370_0 * */
            uint8_t _pad_0xb0[40];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint32_t f0xe0_32;
            uint64_t f0xe4_64;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t _pad_0xf5[11];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint64_t f0x10c_64;
            uint32_t f0x114_32;
            uint8_t f0x118_8;
            uint8_t _pad_0x119[3];
            uint64_t f0x11c_64;
            uint32_t f0x124_32;
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t f0x134_8;
            uint8_t _pad_0x135[3];
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint8_t f0x150_8;
            uint8_t _pad_0x151[3];
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint64_t f0x15c_64;
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint64_t f0x174_64;
            uint8_t _pad_0x17c[4];
            uint32_t f0x180_32;
            uint64_t f0x184_64;
            uint32_t f0x18c_32;
            uint8_t f0x190_8;
            uint8_t _pad_0x191[3];
            uint32_t f0x194_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[352];
            uint64_t f0x178_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112370_0) == 408, "");

// 0x141112370 sub_141112370 (552 bytes)
// likely: the result (heuristic)
struct s_141112370_0 *sub_141112370(struct s_141112370_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_28[16];
    uint8_t local_18[8];

    a1->f0x10_8 = 1;
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x8_32 = 0x3f800000;
    sub_1411145d0((void *)a1 + 36);
    sub_1411145d0((void *)a1 + 56);
    sub_1411145d0((void *)a1 + 76);
    sub_1411145d0((void *)a1 + 96);
    sub_1411145f0((void *)a1 + 116);
    sub_1411145f0((void *)a1 + 140);
    a1->f0x20_32 = 0;
    a1->f0xa8_64 = 0;
    sub_1411145d0((void *)a1 + 176);
    sub_1411145d0((void *)a1 + 196);
    a1->f0xd8_32 = 0;
    a1->f0xe4_64 = 0x3f800000;
    a1->f0xf0_32 = 0x3f800000;
    a1->f0xec_32 = 0;
    a1->f0xf4_8 = 0;
    a1->f0x100_64 = 0x3f800000;
    a1->f0x108_32 = 0;
    a1->f0x10c_64 = 1;
    a1->f0x118_8 = 1;
    a1->f0x114_32 = 0x3f800000;
    a1->f0x11c_64 = 0x3f800000;
    a1->f0x124_32 = 0;
    a1->f0x128_64 = 1;
    a1->f0x134_8 = 1;
    a1->f0x130_32 = 0x3f800000;
    *(uint128_u *)&a1->f0x138_32 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint128_u *)&a1->f0x148_32 = 0;
    *(uint32_u *)&local_28[8] = 0x3f800000;
    v1 = *(uint128_u *)local_28;
    *(uint8_t *)local_18 = 1;
    *(uint128_u *)&a1->f0x158_32 = 0;
    *(uint128_u *)&a1->f0x168_32 = 0;
    a1->f0x174_64 = 0x3f000000;
    v2 = *(uint64_u *)local_18;
    a1->f0x178_64 = 0x3f19999a;
    a1->f0x13c_32 = 0x3e4ccccd;
    a1->f0x140_32 = 0x3d4ccccd;
    a1->f0x144_32 = 0x3fc00000;
    a1->f0x148_32 = 0x3e800000;
    a1->f0x14c_32 = 0x3ca3d70a;
    a1->f0x154_32 = 0x41000000;
    a1->f0x158_32 = 0x3e4ccccd;
    a1->f0x150_8 = 1;
    a1->f0x15c_64 = 0x41400000;
    a1->f0x164_32 = 0x3e99999a;
    a1->f0x168_32 = 0x3e99999a;
    a1->f0x16c_32 = 0x3f333333;
    a1->f0x170_32 = 0x3f19999a;
    a1->f0x138_32 = 0x440001;
    a1->f0x184_64 = 0;
    a1->f0x18c_32 = 0x3f800000;
    a1->f0x190_8 = 0;
    a1->f0x194_32 = 0;
    *(uint128_u *)a1 = v1;
    a1->f0x180_32 = 0;
    a1->f0x10_64 = v2;
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x18_64 = (uint64_t)a1;
    a1->f0xa8_64 = (uint64_t)a1;
    a1->f0xe0_32 = 0;
    return a1;
}
