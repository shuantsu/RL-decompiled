/* sub_14079d1d0 @ 0x14079d1d0
 * 572 bytes, 1 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14079d1d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14079cdf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14079d1d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_14079d1d0_33 * */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* struct s_14079d1d0_1 * */
            uint64_t f0x38_64; /* struct s_14079d1d0_2 * */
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
_Static_assert(sizeof(struct s_14079d1d0_0) == 164, "");

struct s_14079d1d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d1d0_2) == 12, "");

struct s_14079d1d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d1d0_1) == 12, "");

struct s_14079d1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d1d0_32) == 924, "");

struct s_14079d1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d1d0_33) == 44, "");

// 0x14079d1d0 sub_14079d1d0 (572 bytes)
// likely: the result (heuristic)
struct s_14079d1d0_0 *sub_14079d1d0(struct s_14079d1d0_0 *a1, struct s_14079d1d0_1 *a2, struct s_14079d1d0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4;
    void *v2;
    struct s_14079d1d0_32 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    struct s_14079d1d0_33 *v16;

    v1 = a6;
    v2 = (void *)a5;
    a1->f0x0_64 = (uint64_t)v2;
    v3 = *(uint64_u *)v2;
    v4 = v3 + 768;
    a1->f0x8_64 = v4;
    a1->f0x10_64 = v4;
    a1->f0x18_64 = v3 + 784;
    v5 = *(ptr_u *)v2;
    a1->f0x38_64 = (uint64_t)a3;
    a1->f0x20_64 = v1;
    a1->f0x80_32 = 0x3dcccccd;
    a1->f0x84_32 = 0x3dcccccd;
    a1->f0x88_32 = 0x3dcccccd;
    a1->f0x28_32 = a4;
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0xa0_32 = 0;
    v6 = a2->f0x0_f32;
    v7 = a2->f0x4_f32;
    v8 = a2->f0x8_f32;
    v9 = v7 * v5->f0x378_f32 + v6 * v5->f0x368_f32 + v8 * v5->f0x388_f32 + v5->f0x398_f32;
    a1->f0x40_64 = ((uint64_t)as_u32(v7 * v5->f0x374_f32 + v6 * v5->f0x364_f32 + v8 * v5->f0x384_f32 + v5->f0x394_f32) << 32) | as_u32(v7 * v5->f0x370_f32 + v6 * v5->f0x360_f32 + v8 * v5->f0x380_f32 + v5->f0x390_f32);
    a1->f0x48_f32 = v9;
    v10 = a3->f0x0_f32;
    v11 = a3->f0x4_f32;
    v12 = a3->f0x8_f32;
    v13 = v11 * v5->f0x378_f32 + v10 * v5->f0x368_f32 + v12 * v5->f0x388_f32 + v5->f0x398_f32;
    a1->f0x4c_64 = ((uint64_t)as_u32(v11 * v5->f0x374_f32 + v10 * v5->f0x364_f32 + v12 * v5->f0x384_f32 + v5->f0x394_f32) << 32) | as_u32(v11 * v5->f0x370_f32 + v10 * v5->f0x360_f32 + v12 * v5->f0x380_f32 + v5->f0x390_f32);
    a1->f0x54_f32 = v13;
    v14 = a1->f0x50_f32 - a1->f0x44_f32;
    v15 = v13 - a1->f0x48_f32;
    a1->f0x60_f32 = a1->f0x4c_f32 - a1->f0x40_f32;
    a1->f0x64_f32 = v14;
    a1->f0x68_f32 = v15;
    v16 = (struct s_14079d1d0_33 *)a1->f0x20_64;
    v17 = 1.0f / a1->f0x64_f32;
    v18 = 1.0f / a1->f0x68_f32;
    a1->f0x70_f32 = 1.0f / a1->f0x60_f32;
    a1->f0x74_f32 = v17;
    a1->f0x78_f32 = v18;
    v16->f0x28_32 = 0x7f7fffff;
    return a1;
}
