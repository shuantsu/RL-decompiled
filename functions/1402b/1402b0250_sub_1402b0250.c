/* sub_1402b0250 @ 0x1402b0250
 * 480 bytes, 1 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402b0250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b0250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b0250_0) == 84, "");

struct s_1402b0250_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b0250_1) == 12, "");

struct s_1402b0250_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b0250_2) == 44, "");

struct s_1402b0250_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b0250_3) == 44, "");

struct s_1402b0250_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b0250_32) == 12, "");

struct s_1402b0250_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b0250_33) == 12, "");

// 0x1402b0250 sub_1402b0250 (480 bytes)
// likely: the result (heuristic)
struct s_1402b0250_0 *sub_1402b0250(struct s_1402b0250_0 *a1, struct s_1402b0250_1 *a2, struct s_1402b0250_2 *a3, struct s_1402b0250_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1402b0250_33 *v1;
    struct s_1402b0250_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (struct s_1402b0250_33 *)a6;
    v2 = (struct s_1402b0250_32 *)a5;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x8_f32;
    v5 = a2->f0x4_f32;
    v6 = v5 * a3->f0x14_f32 + v3 * a3->f0x10_f32 + v4 * a3->f0x18_f32;
    v7 = v5 * a3->f0x24_f32 + v3 * a3->f0x20_f32 + v4 * a3->f0x28_f32;
    a1->f0x10_f32 = v5 * a3->f0x4_f32 + v3 * a3->f0x0_f32 + v4 * a3->f0x8_f32;
    a1->f0x14_f32 = v6;
    a1->f0x18_f32 = v7;
    a1->f0x1c_32 = 0;
    v8 = as_f32(a2->f0x8_32 ^ 0x80000000);
    v9 = as_f32(a2->f0x4_32 ^ 0x80000000);
    v10 = as_f32(a2->f0x0_32 ^ 0x80000000);
    v11 = v9 * a4->f0x14_f32 + v10 * a4->f0x10_f32 + v8 * a4->f0x18_f32;
    v12 = v9 * a4->f0x24_f32 + v10 * a4->f0x20_f32 + v8 * a4->f0x28_f32;
    a1->f0x20_f32 = v9 * a4->f0x4_f32 + v10 * a4->f0x0_f32 + v8 * a4->f0x8_f32;
    a1->f0x24_f32 = v11;
    a1->f0x28_f32 = v12;
    a1->f0x2c_32 = 0;
    v13 = a1->f0x10_f32;
    v14 = v2->f0x4_f32 * a1->f0x14_f32;
    v15 = v2->f0x8_f32 * a1->f0x18_f32;
    a1->f0x30_f32 = v13 * v2->f0x0_f32;
    a1->f0x34_f32 = v14;
    a1->f0x38_f32 = v15;
    a1->f0x3c_32 = 0;
    v16 = v1->f0x4_f32 * a1->f0x24_f32;
    v17 = a1->f0x20_f32;
    v18 = v1->f0x8_f32 * a1->f0x28_f32;
    a1->f0x40_f32 = v17 * v1->f0x0_f32;
    a1->f0x44_f32 = v16;
    a1->f0x48_f32 = v18;
    a1->f0x4c_32 = 0;
    a1->f0x50_f32 = v16 * a1->f0x24_f32 + v17 * a1->f0x40_f32 + v18 * a1->f0x28_f32 + (a1->f0x14_f32 * a1->f0x34_f32 + v13 * a1->f0x30_f32 + a1->f0x18_f32 * a1->f0x38_f32);
    return a1;
}
