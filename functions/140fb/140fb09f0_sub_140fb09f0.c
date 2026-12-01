/* sub_140fb09f0 @ 0x140fb09f0
 * 490 bytes, 1 blocks, 85 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fb09f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb09f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[64];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[14];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[96];
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint64_t f0x12c_64;
            uint64_t f0x134_64;
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
            uint64_t f0x148_64;
            uint16_t f0x150_16;
            uint8_t f0x152_8;
            uint8_t f0x153_8;
            uint8_t _pad_0x154[4];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[324];
            uint64_t f0x2c0_64;
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint64_t f0x2d8_64;
            uint64_t f0x2e0_64;
            uint32_t f0x2e8_32;
            uint8_t f0x2ec_8;
            uint8_t _pad_0x2ed[3];
            uint8_t f0x2f0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[364];
            uint64_t f0x16c_64;
            uint64_t f0x174_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb09f0_0) == 753, "");

// 0x140fb09f0 sub_140fb09f0 (490 bytes)
// likely: the result (heuristic)
struct s_140fb09f0_0 *sub_140fb09f0(struct s_140fb09f0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint8_t v7, v8;

    a1->f0x98_16 = 0xff00;
    a1->f0x30_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x7c_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_64 = 0x3ffc00c;
    v1 = (void *)a1 + 176;
    *(uint128_u *)v1 = 0;
    v2 = (void *)a1 + 192;
    *(uint128_u *)v2 = 0;
    v3 = (void *)a1 + 208;
    *(uint128_u *)v3 = 0;
    v4 = (void *)a1 + 224;
    *(uint128_u *)v4 = 0;
    v5 = (void *)a1 + 240;
    *(uint128_u *)v5 = 0;
    v6 = (void *)a1 + 256;
    *(uint128_u *)v6 = 0;
    a1->f0x110_64 = 0;
    a1->f0x153_8 = a1->f0x153_8 & 0xf8;
    a1->f0x152_8 = 0;
    a1->f0x158_64 = 0;
    a1->f0x164_32 = 0;
    a1->f0x2c0_64 = 0;
    a1->f0x2c8_64 = 0;
    a1->f0x2e0_64 = 0;
    a1->f0x16c_64 = 0;
    a1->f0x174_64 = 0;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)v2 = 0;
    *(uint128_u *)v3 = 0;
    *(uint128_u *)v4 = 0;
    *(uint128_u *)v5 = 0;
    *(uint128_u *)v6 = 0;
    a1->f0x110_64 = 0;
    v7 = a1->f0x153_8;
    a1->f0x12c_64 = 0;
    a1->f0x134_64 = 0;
    a1->f0x152_8 = 0;
    a1->f0x153_8 = v7 & 0xf8;
    a1->f0x13c_32 = 0;
    a1->f0x150_16 = 0;
    a1->f0x128_32 = 0x3f800000;
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x2d0_64 = 0;
    a1->f0x2d8_64 = 0;
    a1->f0x2e0_64 = 0;
    v8 = a1->f0x2f0_8;
    a1->f0x2ec_8 = a1->f0x2ec_8 & 0xfe;
    a1->f0x2e8_32 = 0;
    a1->f0x2f0_8 = (v8 & 0xf3) | 3;
    a1->f0x38_32 = 0;
    return a1;
}
