/* sub_1402b87e0 @ 0x1402b87e0
 * 825 bytes, 7 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1402b87e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b87e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[39];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[36];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[52];
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    uint8_t _pad_0x1dc[4];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b87e0_2) == 492, "");

struct s_1402b87e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint32_t f0xdc_32;
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint32_t f0xec_32;
            uint64_t f0xf0_64; /* struct s_1402b87e0_2 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b87e0_1) == 248, "");

// 0x1402b87e0 sub_1402b87e0 (825 bytes)
// likely: the result (heuristic)
int32_t sub_1402b87e0(uint64_t a1, struct s_1402b87e0_1 *a2, struct s_1402b87e0_2 *a3, float a4)
{
    struct s_1402b87e0_2 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v1 = (a3->f0x108_8 & 2) == 0 ? NULL : a3;
    }
    a2->f0x40_64 = 0;
    a2->f0x48_64 = 0;
    a2->f0x50_64 = 0;
    a2->f0x58_64 = 0;
    a2->f0x90_64 = 0;
    a2->f0x98_64 = 0;
    a2->f0xa0_64 = 0;
    a2->f0xa8_64 = 0;
    if (v1 == NULL) {
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x14_64 = 0x3f800000;
        a2->f0x1c_64 = 0;
        a2->f0x24_32 = 0;
        a2->f0x28_64 = 0x3f800000;
        a2->f0x30_64 = 0;
        a2->f0x38_64 = 0;
        *(uint128_u *)&a2->f0x80_32 = 0;
        a2->f0x60_32 = 0x3f800000;
        a2->f0x64_32 = 0x3f800000;
        a2->f0x68_64 = 0x3f800000;
        a2->f0x70_32 = 0x3f800000;
        a2->f0x74_32 = 0x3f800000;
        a2->f0x78_64 = 0x3f800000;
        a2->f0xf0_64 = 0;
        a2->f0xb0_64 = 0;
        a2->f0xb8_64 = 0;
        a2->f0xc0_64 = 0;
        a2->f0xc8_64 = 0;
        a2->f0xd0_64 = 0;
        a2->f0xd8_64 = 0;
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
    } else {
        *(uint128_u *)a2 = *(uint128_u *)((void *)v1 + 16);
        *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)((void *)v1 + 32);
        *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)v1 + 48);
        *(uint128_u *)&a2->f0x30_64 = *(uint128_u *)((void *)v1 + 64);
        v5 = v1->f0x180_f32;
        v6 = v5 * v1->f0x198_f32;
        v7 = v5 * v1->f0x194_f32;
        a2->f0x80_f32 = v5 * v1->f0x190_f32;
        a2->f0x84_f32 = v7;
        a2->f0x88_f32 = v6;
        a2->f0x8c_32 = 0;
        a2->f0xf0_64 = (uint64_t)v1;
        *(uint128_u *)&a2->f0x60_32 = *(uint128_u *)((void *)v1 + 912);
        *(uint128_u *)&a2->f0x70_32 = *(uint128_u *)&v1->f0x190_32;
        *(uint128_u *)&a2->f0xb0_64 = *(uint128_u *)((void *)v1 + 352);
        *(uint128_u *)&a2->f0xc0_64 = *(uint128_u *)((void *)v1 + 368);
        v8 = v1->f0x180_f32;
        v9 = v8 * v1->f0x1d4_f32 * a4;
        v10 = v8 * v1->f0x1d8_f32 * a4;
        a2->f0xd0_f32 = v8 * v1->f0x1d0_f32 * a4;
        a2->f0xd4_f32 = v9;
        a2->f0xd8_f32 = v10;
        a2->f0xdc_32 = 0;
        v11 = v1->f0x1e0_f32;
        v12 = v1->f0x1e4_f32;
        v13 = v1->f0x1e8_f32;
        v2 = (v12 * v1->f0x140_f32 + v11 * v1->f0x130_f32 + v13 * v1->f0x150_f32) * a4;
        v3 = (v12 * v1->f0x144_f32 + v11 * v1->f0x134_f32 + v13 * v1->f0x154_f32) * a4;
        v4 = (v12 * v1->f0x148_f32 + v11 * v1->f0x138_f32 + v13 * v1->f0x158_f32) * a4;
    }
    a2->f0xe0_f32 = v2;
    a2->f0xe4_f32 = v3;
    a2->f0xe8_f32 = v4;
    a2->f0xec_32 = 0;
    return 12;
}
