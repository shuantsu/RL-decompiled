/* sub_14185de70 @ 0x14185de70
 * 509 bytes, 1 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14185de70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185de70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185de70_0) == 32, "");

struct s_14185de70_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185de70_3) == 48, "");

struct s_14185de70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185de70_1) == 36, "");

// 0x14185de70 sub_14185de70 (509 bytes)
// likely: that there is no result (heuristic)
void sub_14185de70(struct s_14185de70_0 *a1, struct s_14185de70_1 *a2, uint32_t a3, struct s_14185de70_3 *a4)
{
    uint64_t v1, v2, v8, v14;
    float v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19;

    v1 = a1->f0x18_64 + (uint64_t)a3 * 12;
    v2 = a1->f0x10_64 + (uint64_t)*(uint32_u *)v1 * 12;
    v3 = *(float_u *)(v2 + 4);
    v4 = *(float_u *)v2;
    v5 = *(float_u *)(v2 + 8);
    v6 = v4 * a4->f0xc_f32 + v3 * a4->f0x10_f32 + v5 * a4->f0x14_f32 + a4->f0x28_f32;
    v7 = v4 * a4->f0x18_f32 + v3 * a4->f0x1c_f32 + v5 * a4->f0x20_f32 + a4->f0x2c_f32;
    a2->f0x0_f32 = v4 * a4->f0x0_f32 + v3 * a4->f0x4_f32 + v5 * a4->f0x8_f32 + a4->f0x24_f32;
    a2->f0x4_f32 = v6;
    a2->f0x8_f32 = v7;
    v8 = a1->f0x10_64 + (uint64_t)*(uint32_u *)(v1 + 4) * 12;
    v9 = *(float_u *)(v8 + 4);
    v10 = *(float_u *)v8;
    v11 = *(float_u *)(v8 + 8);
    v12 = v9 * a4->f0x1c_f32 + v10 * a4->f0x18_f32 + v11 * a4->f0x20_f32 + a4->f0x2c_f32;
    v13 = v10 * a4->f0xc_f32 + v9 * a4->f0x10_f32 + v11 * a4->f0x14_f32 + a4->f0x28_f32;
    a2->f0xc_f32 = v9 * a4->f0x4_f32 + v10 * a4->f0x0_f32 + v11 * a4->f0x8_f32 + a4->f0x24_f32;
    a2->f0x14_f32 = v12;
    a2->f0x10_f32 = v13;
    v14 = a1->f0x10_64 + (uint64_t)*(uint32_u *)(v1 + 8) * 12;
    v15 = *(float_u *)(v14 + 4);
    v16 = *(float_u *)v14;
    v17 = *(float_u *)(v14 + 8);
    v18 = v15 * a4->f0x1c_f32 + v16 * a4->f0x18_f32 + v17 * a4->f0x20_f32 + a4->f0x2c_f32;
    v19 = v16 * a4->f0xc_f32 + v15 * a4->f0x10_f32 + v17 * a4->f0x14_f32 + a4->f0x28_f32;
    a2->f0x18_f32 = v15 * a4->f0x4_f32 + v16 * a4->f0x0_f32 + v17 * a4->f0x8_f32 + a4->f0x24_f32;
    a2->f0x20_f32 = v18;
    a2->f0x1c_f32 = v19;
    return;
}
