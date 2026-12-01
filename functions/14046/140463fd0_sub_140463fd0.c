/* sub_140463fd0 @ 0x140463fd0
 * 774 bytes, 6 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140464046 sub_140417690
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140463fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140463fd0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463fd0_0) == 16, "");

struct s_140463fd0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140463fd0_2) == 60, "");

struct s_140463fd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463fd0_1) == 16, "");

// 0x140463fd0 sub_140463fd0 (774 bytes)
// likely: the result (heuristic)
struct s_140463fd0_1 *sub_140463fd0(struct s_140463fd0_0 *a1, struct s_140463fd0_1 *a2, struct s_140463fd0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    uint128_t v7, v18, v19;

    v1 = a3->f0x10_f32;
    v2 = a3->f0x28_f32;
    v3 = a3->f0x14_f32;
    v4 = a3->f0x24_f32;
    v5 = a3->f0x18_f32;
    v6 = a3->f0x20_f32;
    v7 = sub_140417690(a3);
    v8 = a3->f0x4_f32;
    v9 = a1->f0x4_f32;
    v10 = a1->f0x0_f32;
    v11 = a1->f0x8_f32;
    v12 = a3->f0x8_f32;
    v13 = (a3->f0x8_f32 * v4 - v8 * v2) * v9 + (v3 * v2 - v5 * v4) * v10 + (v8 * v5 - v12 * v3) * v11 + 0.0f;
    v14 = a3->f0x0_f32;
    v15 = (a3->f0x0_f32 * v2 - v12 * v6) * v9 + (v6 * v5 - v1 * v2) * v10 + (a3->f0x8_f32 * v1 - v14 * v5) * v11 + 0.0f;
    v16 = (a3->f0x4_f32 * v6 - v14 * v4) * v9 + (a3->f0x10_f32 * v4 - v6 * v3) * v10 + (a3->f0x0_f32 * v3 - a3->f0x4_f32 * a3->f0x10_f32) * v11 + 0.0f;
    v17 = v15 * v15 + v13 * v13 + v16 * v16;
    if (!(v17 > 0.0f)) {
        v18 = 0;
        v19 = 0;
        v20 = 0.0f;
    } else {
        v21 = 1.0f / f32_sqrt(v17);
        v18 = (uint128_t)as_u32(v13 * v21);
        v19 = (uint128_t)as_u32(v15 * v21);
        v20 = v16 * v21;
    }
    if (0.0f > as_f32((uint32_t)v7)) {
        v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) * -1.0f), 0, 32);
        v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) * -1.0f), 0, 32);
        v20 = v20 * -1.0f;
    }
    v22 = a1->f0xc_f32;
    v23 = v10 * v22;
    v24 = v11 * v22;
    v25 = v9 * v22;
    v26 = v23 * a3->f0x0_f32;
    v27 = v23 * a3->f0x8_f32;
    v28 = v23 * a3->f0x4_f32;
    a2->f0x0_64 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
    v29 = v26 + v25 * a3->f0x10_f32;
    a2->f0x8_f32 = v20;
    a2->f0xc_f32 = (v29 + v24 * v6 + a3->f0x30_f32) * as_f32((uint32_t)v18) + (v28 + v25 * v3 + v24 * v4 + a3->f0x34_f32) * as_f32((uint32_t)v19) + (v27 + v25 * v5 + v24 * v2 + a3->f0x38_f32) * v20;
    return a2;
}
