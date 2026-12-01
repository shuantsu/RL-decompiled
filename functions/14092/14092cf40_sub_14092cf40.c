/* sub_14092cf40 @ 0x14092cf40
 * 760 bytes, 1 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092cfd1 sub_140375a70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14092cf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14092c6c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14092cf40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14092cf40_33 * */
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_14092cf40_32 * */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* struct s_14092cf40_1 * */
            uint64_t f0x38_64; /* struct s_14092cf40_2 * */
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[8];
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[4];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint32_t f0xa0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[4];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092cf40_0) == 164, "");

struct s_14092cf40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092cf40_2) == 12, "");

struct s_14092cf40_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092cf40_1) == 12, "");

struct s_14092cf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092cf40_32) == 44, "");

struct s_14092cf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092cf40_33) == 40, "");

// 0x14092cf40 sub_14092cf40 (760 bytes)
// likely: the result (heuristic)
struct s_14092cf40_0 *sub_14092cf40(struct s_14092cf40_0 *a1, struct s_14092cf40_1 *a2, struct s_14092cf40_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4;
    struct s_14092cf40_33 *v2;
    void *v5;
    uint128_t v6, v12;
    float v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29;
    struct s_14092cf40_32 *v27;

    v1 = a6;
    v2 = (struct s_14092cf40_33 *)a5;
    a1->f0x0_64 = (uint64_t)v2;
    v3 = v2->f0x8_64;
    v4 = v3 + 176;
    a1->f0x8_64 = v4;
    a1->f0x10_64 = v4;
    a1->f0x18_64 = v3 + 192;
    v5 = (void *)v2->f0x20_64;
    v6 = sub_140375a70(0, *(uint128_u *)(v5 + 16), *(uint128_u *)(v5 + 32), *(uint128_u *)(v5 + 48));
    a1->f0x20_64 = v1;
    a1->f0x38_64 = (uint64_t)a3;
    a1->f0x80_32 = 0x3dcccccd;
    a1->f0x84_32 = 0x3dcccccd;
    a1->f0x88_32 = 0x3dcccccd;
    a1->f0x28_32 = a4;
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0xa0_32 = 0;
    v7 = a2->f0x4_f32;
    v8 = a2->f0x8_f32;
    v9 = as_f32((uint32_t)__clobbered_xmm1);
    v10 = as_f32((uint32_t)__clobbered_xmm2);
    v11 = a2->f0x0_f32;
    v12 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    v13 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5));
    v14 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
    v15 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
    v16 = as_f32((uint32_t)__clobbered_xmm3);
    v17 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6));
    v18 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
    a1->f0x40_64 = ((uint64_t)as_u32(v7 * as_f32((uint32_t)v12) + v11 * v13 + v8 * v15 + v18) << 32) | as_u32(v7 * v9 + v11 * as_f32((uint32_t)v6) + v8 * v10 + v16);
    v19 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
    v20 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
    v21 = v7 * v14 + v11 * v17 + v8 * v19 + v20;
    a1->f0x48_f32 = v21;
    v22 = a3->f0x0_f32;
    v23 = a3->f0x4_f32;
    v24 = a3->f0x8_f32;
    v25 = v14 * v23 + v17 * v22 + v19 * v24 + v20;
    a1->f0x4c_64 = v_shuffle32x4(insert128(__clobbered_xmm1, as_u32(v9 * v23 + as_f32((uint32_t)v6) * v22 + v10 * v24 + v16), 0, 32), insert128(v12, as_u32(as_f32((uint32_t)v12) * v23 + v13 * v22 + v15 * v24 + v18), 0, 32), 0, 4, 1, 5);
    a1->f0x54_f32 = v25;
    v26 = a1->f0x50_f32 - a1->f0x44_f32;
    a1->f0x60_f32 = a1->f0x4c_f32 - a1->f0x40_f32;
    a1->f0x64_f32 = v26;
    a1->f0x68_f32 = v25 - v21;
    v27 = (struct s_14092cf40_32 *)a1->f0x20_64;
    v28 = 1.0f / a1->f0x64_f32;
    v29 = 1.0f / a1->f0x68_f32;
    a1->f0x70_f32 = 1.0f / a1->f0x60_f32;
    a1->f0x74_f32 = v28;
    a1->f0x78_f32 = v29;
    v27->f0x28_32 = 0x7f7fffff;
    return a1;
}
