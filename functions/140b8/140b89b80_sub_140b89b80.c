/* sub_140b89b80 @ 0x140b89b80
 * 824 bytes, 19 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: i64@rax sub_140b89b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b89870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b89b80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct class_2272 * */
            uint8_t _pad_0x8[8];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[4];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[68];
            uint64_t f0x90_64; /* pointer */
            uint64_t f0x98_64; /* pointer */
            uint64_t f0xa0_64; /* struct s_140b89b80_32 * */
            uint64_t f0xa8_64; /* struct s_140b89b80_1 * */
            uint64_t f0xb0_64; /* struct s_140b89b80_2 * */
            uint32_t f0xb8_32;
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[188];
            uint64_t f0xbc_64;
            uint8_t _pad1_0xc4[4];
            uint64_t f0xc8_64;
            uint8_t _pad1_0xd0[28];
            uint64_t f0xec_64;
            uint64_t f0xf4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[240];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89b80_0) == 252, "");

struct s_140b89b80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89b80_1) == 12, "");

struct s_140b89b80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89b80_2) == 12, "");

struct class_141d5e630; /* likely: a class, its layout is in types.h */

struct s_140b89b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89b80_32) == 44, "");

// 0x140b89b80 sub_140b89b80 (824 bytes)
// likely: the result; the types of 2 variables (heuristic)
struct s_140b89b80_0 *sub_140b89b80(struct s_140b89b80_0 *a1, struct s_140b89b80_1 *a2, struct s_140b89b80_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140b89b80_32 *v1;
    struct class_141d5e630 *v2;
    void *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = (struct s_140b89b80_32 *)a6;
    v2 = (struct class_141d5e630 *)a5;
    a1->f0x0_64 = (uint64_t)v2;
    v3 = (void *)v2 + 712;
    a1->f0x90_64 = (uint64_t)v3;
    a1->f0x98_64 = (uint64_t)v3;
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)&g_1422b4c20;
    *(uint128_u *)&a1->f0x10_32 = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)&a1->f0x20_32 = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)&a1->f0x30_32 = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)&a1->f0x40_32 = *(uint128_u *)&g_1422b4c20;
    a1->f0xa0_64 = (uint64_t)v1;
    a1->f0xa8_64 = (uint64_t)a2;
    a1->f0xb0_64 = (uint64_t)a3;
    a1->f0xb8_32 = a4;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x4_f32;
    v6 = a2->f0x8_f32;
    v7 = v5 * a1->f0x28_f32 + v4 * a1->f0x18_f32 + v6 * a1->f0x38_f32 + a1->f0x48_f32;
    a1->f0xbc_64 = ((uint64_t)as_u32(v5 * a1->f0x24_f32 + v4 * a1->f0x14_f32 + v6 * a1->f0x34_f32 + a1->f0x44_f32) << 32) | as_u32(v5 * a1->f0x20_f32 + v4 * a1->f0x10_f32 + v6 * a1->f0x30_f32 + a1->f0x40_f32);
    a1->f0xc4_f32 = v7;
    v8 = a3->f0x0_f32;
    v9 = a3->f0x4_f32;
    v10 = a3->f0x8_f32;
    v11 = v9 * a1->f0x28_f32 + v8 * a1->f0x18_f32 + v10 * a1->f0x38_f32 + a1->f0x48_f32;
    a1->f0xc8_64 = ((uint64_t)as_u32(v9 * a1->f0x24_f32 + v8 * a1->f0x14_f32 + v10 * a1->f0x34_f32 + a1->f0x44_f32) << 32) | as_u32(v9 * a1->f0x20_f32 + v8 * a1->f0x10_f32 + v10 * a1->f0x30_f32 + a1->f0x40_f32);
    a1->f0xd0_f32 = v11;
    v12 = v11 - a1->f0xc4_f32;
    v13 = a1->f0xcc_f32 - a1->f0xc0_f32;
    a1->f0xd4_f32 = a1->f0xc8_f32 - a1->f0xbc_f32;
    a1->f0xd8_f32 = v13;
    a1->f0xdc_f32 = v12;
    v14 = a1->f0xd4_f32;
    if (f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f)) {
        v15 = 1.0f / v14;
    } else {
        v15 = 0.0f;
    }
    v16 = a1->f0xd8_f32;
    a1->f0xe0_f32 = v15;
    if (f32_unordered(v16, 0.0f) || f32_lessgreater(v16, 0.0f)) {
        v17 = 1.0f / v16;
    } else {
        v17 = 0.0f;
    }
    v18 = a1->f0xdc_f32;
    a1->f0xe4_f32 = v17;
    if (f32_unordered(v18, 0.0f) || f32_lessgreater(v18, 0.0f)) {
        v19 = 1.0f / v18;
    } else {
        v19 = 0.0f;
    }
    a1->f0xe8_f32 = v19;
    v1->f0x28_32 = 0x7f7fffff;
    v20 = a1->f0xd8_f32;
    if (!(a1->f0xd4_f32 > 0.0f)) {
        if (!(v20 > 0.0f)) {
            a1->f0xec_32 = 3;
            a1->f0xf0_32 = 2;
            a1->f0xf4_64 = 1;
            return a1;
        }
        a1->f0xec_32 = 1;
        a1->f0xf0_64 = 3;
        a1->f0xf8_32 = 2;
        return a1;
    }
    if (!(v20 > 0.0f)) {
        a1->f0xec_64 = 2;
        a1->f0xf4_32 = 3;
        a1->f0xf8_32 = 1;
        return a1;
    }
    a1->f0xec_64 = 0x100000000;
    a1->f0xf4_64 = 0x300000002;
    return a1;
}
