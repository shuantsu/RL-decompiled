/* sub_1402affc0 @ 0x1402affc0
 * 654 bytes, 1 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402affc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402affc0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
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
_Static_assert(sizeof(struct s_1402affc0_0) == 84, "");

struct s_1402affc0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402affc0_3) == 12, "");

struct s_1402affc0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402affc0_1) == 44, "");

struct s_1402affc0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402affc0_2) == 44, "");

struct s_1402affc0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402affc0_32) == 12, "");

struct s_1402affc0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402affc0_33) == 12, "");

struct s_1402affc0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402affc0_34) == 12, "");

// 0x1402affc0 sub_1402affc0 (654 bytes)
// likely: the result (heuristic)
struct s_1402affc0_0 *sub_1402affc0(struct s_1402affc0_0 *a1, struct s_1402affc0_1 *a2, struct s_1402affc0_2 *a3, struct s_1402affc0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10)
{
    float v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_1402affc0_34 *v3;
    struct s_1402affc0_33 *v4;
    struct s_1402affc0_32 *v5;

    v1 = as_f32(a10);
    v2 = as_f32(a8);
    v3 = (struct s_1402affc0_34 *)a9;
    v4 = (struct s_1402affc0_33 *)a7;
    v5 = (struct s_1402affc0_32 *)a5;
    *(uint128_u *)a1 = *(uint128_u *)a6;
    v6 = a4->f0x0_f32;
    v7 = a1->f0x8_f32;
    v8 = a1->f0x0_f32;
    v9 = a1->f0x4_f32;
    v10 = v7 * a4->f0x4_f32 - v9 * a4->f0x8_f32;
    v11 = v8 * a4->f0x8_f32 - v6 * v7;
    v12 = v6 * v9 - v8 * a4->f0x4_f32;
    v13 = v11 * a2->f0x14_f32 + v10 * a2->f0x10_f32 + v12 * a2->f0x18_f32;
    v14 = v11 * a2->f0x24_f32 + v10 * a2->f0x20_f32 + v12 * a2->f0x28_f32;
    a1->f0x10_f32 = v11 * a2->f0x4_f32 + v10 * a2->f0x0_f32 + v12 * a2->f0x8_f32;
    a1->f0x14_f32 = v13;
    a1->f0x18_f32 = v14;
    a1->f0x1c_32 = 0;
    v15 = v5->f0x8_f32;
    v16 = v5->f0x4_f32;
    v17 = v5->f0x0_f32;
    v18 = as_f32(as_u32(v9) ^ 0x80000000);
    v19 = as_f32(as_u32(v8) ^ 0x80000000);
    v20 = as_f32(as_u32(v7) ^ 0x80000000);
    v21 = v16 * v20 - v15 * v18;
    v22 = v15 * v19 - v17 * v20;
    v23 = v17 * v18 - v16 * v19;
    v24 = v22 * a3->f0x14_f32 + v21 * a3->f0x10_f32 + v23 * a3->f0x18_f32;
    v25 = v22 * a3->f0x24_f32 + v21 * a3->f0x20_f32 + v23 * a3->f0x28_f32;
    a1->f0x20_f32 = v22 * a3->f0x4_f32 + v21 * a3->f0x0_f32 + v23 * a3->f0x8_f32;
    a1->f0x24_f32 = v24;
    a1->f0x28_f32 = v25;
    a1->f0x2c_32 = 0;
    v26 = v4->f0x8_f32 * a1->f0x18_f32;
    v27 = v4->f0x4_f32 * a1->f0x14_f32;
    v28 = a1->f0x10_f32;
    a1->f0x30_f32 = v28 * v4->f0x0_f32;
    a1->f0x34_f32 = v27;
    a1->f0x38_f32 = v26;
    a1->f0x3c_32 = 0;
    v29 = a1->f0x20_f32;
    v30 = v3->f0x4_f32 * a1->f0x24_f32;
    v31 = v3->f0x8_f32 * a1->f0x28_f32;
    a1->f0x40_f32 = v29 * v3->f0x0_f32;
    a1->f0x44_f32 = v30;
    a1->f0x48_f32 = v31;
    a1->f0x4c_32 = 0;
    a1->f0x50_f32 = a1->f0x14_f32 * a1->f0x34_f32 + v28 * a1->f0x30_f32 + a1->f0x18_f32 * a1->f0x38_f32 + v2 + v1 + (v30 * a1->f0x24_f32 + v29 * a1->f0x40_f32 + v31 * a1->f0x28_f32);
    return a1;
}
