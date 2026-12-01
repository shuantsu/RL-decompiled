/* sub_140a5b4e0 @ 0x140a5b4e0
 * 376 bytes, 4 blocks, 109 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140a5b4e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5b4e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_140a5b4e0_32 * */
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[24];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[20];
            uint64_t f0x6c_64;
            uint32_t f0x74_32;
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t _pad_0x80[36];
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[86];
            uint16_t f0x56_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b4e0_1) == 176, "");

struct s_140a5b4e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a5b4e0_1 * */
    uint64_t f0x8_64; /* struct s_140a5b4e0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b4e0_0) == 92, "");

struct s_140a5b4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b4e0_32) == 148, "");

// 0x140a5b4e0 sub_140a5b4e0 (376 bytes)
// likely: the result (heuristic)
float sub_140a5b4e0(struct s_140a5b4e0_0 *a1, struct s_140a5b4e0_1 *a2)
{
    struct s_140a5b4e0_32 *v1;
    uint64_t v2;
    float v3, v4, v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (struct s_140a5b4e0_32 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1;
    v2 = a2->f0x10_64;
    a1->f0x10_64 = v2;
    a1->f0x48_64 = v2;
    a1->f0x18_64 = a2->f0xa8_64;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 92);
    a1->f0x30_64 = a2->f0x6c_64;
    a1->f0x38_32 = a2->f0x74_32;
    v3 = a2->f0x7c_f32;
    v4 = v3 * v3;
    a1->f0x3c_f32 = v4;
    v5 = a2->f0x78_f32;
    a1->f0x40_f32 = v5 * v5;
    a1->f0x44_32 = a2->f0xa4_32;
    a1->f0x50_32 = a2->f0x30_32;
    a1->f0x54_32 = a2->f0x4c_32;
    v6 = (((a2->f0x54_32 >> 13) ^ a1->f0x58_32) & 1) ^ a1->f0x58_32;
    a1->f0x58_32 = v6;
    v7 = (((a2->f0x54_32 >> 13) ^ v6) & 2) ^ v6;
    a1->f0x58_32 = v7;
    v8 = (((a2->f0x54_32 >> 7) ^ v7) & 4) ^ v7;
    a1->f0x58_32 = v8;
    v9 = (((v1->f0x90_32 >> 6) ^ v8) & 8) ^ v8;
    a1->f0x58_32 = v9;
    v10 = (((a2->f0x54_32 << 4) ^ v9) & 0x10) ^ v9;
    a1->f0x58_32 = v10;
    v11 = (((a2->f0x54_32 << 4) ^ v10) & 0x20) ^ v10;
    a1->f0x58_32 = v11;
    v12 = (((a2->f0x54_32 >> 14) ^ v11) & 0x40) ^ v11;
    a1->f0x58_32 = v12;
    v13 = (((a2->f0x54_32 >> 8) ^ v12) & 0x80) ^ v12;
    a1->f0x58_32 = v13;
    if (((uint8_t)v13 & 8) == 0) {
        v14 = (uint8_t)(v1->f0x90_32 >> 11);
    } else {
        v14 = 0;
    }
    v15 = (((v14 << 8) ^ v13) & 0x700) ^ v13;
    a1->f0x58_32 = v15;
    v16 = (((a2->f0x54_32 >> 10) ^ v15) & 0x800) ^ v15;
    a1->f0x58_32 = v16;
    v17 = ((a2->f0x56_16 ^ v16) & 0x1000) ^ v16;
    a1->f0x58_32 = v17;
    v18 = ((a2->f0x56_16 ^ v17) & 0x2000) ^ v17;
    a1->f0x58_32 = v18;
    a1->f0x58_32 = ((a2->f0x56_16 ^ v18) & 0x4000) ^ v18;
    return v4;
}
