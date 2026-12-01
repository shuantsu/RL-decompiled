/* sub_140b4bd50 @ 0x140b4bd50
 * 895 bytes, 10 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b4bd50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4bd50_3 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4bd50_3) == 60, "");

struct s_140b4bd50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4bd50_32) == 56, "");

struct s_140b4bd50_33 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4bd50_33) == 60, "");

// 0x140b4bd50 sub_140b4bd50 (895 bytes)
// likely: that there is no result (heuristic)
void sub_140b4bd50(void *a1, void *a2, uint32_t a3, struct s_140b4bd50_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140b4bd50_33 *v1;
    struct s_140b4bd50_32 *v2;
    uint64_t v3;
    void *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = (struct s_140b4bd50_33 *)a5;
    v2 = (struct s_140b4bd50_32 *)a6;
    v3 = a3;
    v4 = a1 + v3 * 12;
    v5 = *(float_u *)v4;
    v6 = *(float_u *)(v4 + 4);
    v7 = *(float_u *)(v4 + 8);
    v8 = v6 * a4->f0x18_f32 + v5 * a4->f0x8_f32 + v7 * a4->f0x28_f32 + a4->f0x38_f32;
    v2->f0x0_64 = ((uint64_t)as_u32(v6 * a4->f0x14_f32 + v5 * a4->f0x4_f32 + v7 * a4->f0x24_f32 + a4->f0x34_f32) << 32) | as_u32(v6 * a4->f0x10_f32 + v5 * a4->f0x0_f32 + v7 * a4->f0x20_f32 + a4->f0x30_f32);
    v2->f0x8_f32 = v8;
    v9 = a4->f0x10_f32 * 0.0f + a4->f0x0_f32 + a4->f0x20_f32 * 0.0f + a4->f0x30_f32 * 0.0f;
    v10 = a4->f0x14_f32 * 0.0f + a4->f0x4_f32 + a4->f0x24_f32 * 0.0f + a4->f0x34_f32 * 0.0f;
    v11 = a4->f0x18_f32 * 0.0f + a4->f0x8_f32 + a4->f0x28_f32 * 0.0f + a4->f0x38_f32 * 0.0f;
    v12 = v10 * v10 + v9 * v9 + v11 * v11;
    if (!(v12 > 1e-8f)) {
        v13 = 0.0f;
        v14 = 0.0f;
        v15 = 0.0f;
    } else {
        v16 = 1.0f / f32_sqrt(v12);
        v13 = v16 * v9;
        v14 = v16 * v10;
        v15 = v16 * v11;
    }
    v2->f0xc_f32 = v13;
    v2->f0x10_f32 = v14;
    v2->f0x14_f32 = v15;
    v17 = a4->f0x0_f32 * 0.0f + a4->f0x10_f32 + a4->f0x20_f32 * 0.0f + a4->f0x30_f32 * 0.0f;
    v18 = a4->f0x4_f32 * 0.0f + a4->f0x14_f32 + a4->f0x24_f32 * 0.0f + a4->f0x34_f32 * 0.0f;
    v19 = a4->f0x8_f32 * 0.0f + a4->f0x18_f32 + a4->f0x28_f32 * 0.0f + a4->f0x38_f32 * 0.0f;
    v20 = v18 * v18 + v17 * v17 + v19 * v19;
    if (!(v20 > 1e-8f)) {
        v21 = 0.0f;
        v22 = 0.0f;
        v23 = 0.0f;
    } else {
        v24 = 1.0f / f32_sqrt(v20);
        v21 = v24 * v17;
        v22 = v24 * v18;
        v23 = v24 * v19;
    }
    v2->f0x18_f32 = v21;
    v2->f0x1c_f32 = v22;
    v2->f0x20_f32 = v23;
    v25 = v1->f0x10_f32 * 0.0f + v1->f0x0_f32 * 0.0f + v1->f0x20_f32 + v1->f0x30_f32 * 0.0f;
    v26 = v1->f0x14_f32 * 0.0f + v1->f0x4_f32 * 0.0f + v1->f0x24_f32 + v1->f0x34_f32 * 0.0f;
    v27 = v1->f0x18_f32 * 0.0f + v1->f0x8_f32 * 0.0f + v1->f0x28_f32 + v1->f0x38_f32 * 0.0f;
    v28 = v26 * v26 + v25 * v25 + v27 * v27;
    if (!(v28 > 1e-8f)) {
        v29 = 0.0f;
        v30 = 0.0f;
        v31 = 0.0f;
    } else {
        v32 = 1.0f / f32_sqrt(v28);
        v29 = v32 * v25;
        v30 = v32 * v26;
        v31 = v32 * v27;
    }
    v2->f0x24_f32 = v29;
    v2->f0x28_f32 = v30;
    v2->f0x2c_f32 = v31;
    v2->f0x30_64 = *(uint64_u *)(a2 + (v3 << 3));
    return;
}
