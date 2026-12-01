/* sub_14044d480 @ 0x14044d480
 * 1436 bytes, 1 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14044d480(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044d480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    union { uint32_t f0x268_32; float f0x268_f32; };
    union { uint32_t f0x26c_32; float f0x26c_f32; };
    uint8_t _pad_0x270[24];
    union { uint32_t f0x288_32; float f0x288_f32; };
    union { uint32_t f0x28c_32; float f0x28c_f32; };
    union { uint32_t f0x290_32; float f0x290_f32; };
    union { uint32_t f0x294_32; float f0x294_f32; };
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[24];
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    union { uint32_t f0x2b8_32; float f0x2b8_f32; };
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044d480_0) == 728, "");

struct s_14044d480_1 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044d480_1) == 96, "");

// 0x14044d480 sub_14044d480 (1436 bytes)
// likely: the result (heuristic)
float sub_14044d480(struct s_14044d480_0 *a1, struct s_14044d480_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;

    v1 = a1->f0x288_f32;
    v2 = a1->f0x26c_f32 * 0.5f;
    v3 = a1->f0x268_f32 * 0.5f;
    v4 = v2 * a1->f0x2d0_f32 + a1->f0x294_f32 + v3 * a1->f0x2c4_f32 - v1 * a1->f0x2b8_f32;
    v5 = v2 * a1->f0x2d4_f32 + a1->f0x298_f32 + v3 * a1->f0x2c8_f32 - v1 * a1->f0x2bc_f32;
    a2->f0x0_f32 = v2 * a1->f0x2cc_f32 + a1->f0x290_f32 + v3 * a1->f0x2c0_f32 - v1 * a1->f0x2b4_f32;
    a2->f0x4_f32 = v4;
    a2->f0x8_f32 = v5;
    v6 = a1->f0x288_f32;
    v7 = v2 * a1->f0x2d0_f32 + a1->f0x294_f32 - v3 * a1->f0x2c4_f32 - v6 * a1->f0x2b8_f32;
    v8 = v2 * a1->f0x2d4_f32 + a1->f0x298_f32 - v3 * a1->f0x2c8_f32 - v6 * a1->f0x2bc_f32;
    a2->f0xc_f32 = v2 * a1->f0x2cc_f32 + a1->f0x290_f32 - v3 * a1->f0x2c0_f32 - v6 * a1->f0x2b4_f32;
    a2->f0x10_f32 = v7;
    a2->f0x14_f32 = v8;
    v9 = a1->f0x288_f32;
    v10 = a1->f0x294_f32 - v2 * a1->f0x2d0_f32 - v3 * a1->f0x2c4_f32 - v9 * a1->f0x2b8_f32;
    v11 = a1->f0x298_f32 - v2 * a1->f0x2d4_f32 - v3 * a1->f0x2c8_f32 - v9 * a1->f0x2bc_f32;
    a2->f0x18_f32 = a1->f0x290_f32 - v2 * a1->f0x2cc_f32 - v3 * a1->f0x2c0_f32 - v9 * a1->f0x2b4_f32;
    a2->f0x1c_f32 = v10;
    a2->f0x20_f32 = v11;
    v12 = a1->f0x288_f32;
    v13 = a1->f0x294_f32 - v2 * a1->f0x2d0_f32 + v3 * a1->f0x2c4_f32 - v12 * a1->f0x2b8_f32;
    v14 = a1->f0x298_f32 - v2 * a1->f0x2d4_f32 + v3 * a1->f0x2c8_f32 - v12 * a1->f0x2bc_f32;
    a2->f0x24_f32 = a1->f0x290_f32 - v2 * a1->f0x2cc_f32 + v3 * a1->f0x2c0_f32 - v12 * a1->f0x2b4_f32;
    a2->f0x28_f32 = v13;
    a2->f0x2c_f32 = v14;
    v15 = a1->f0x28c_f32;
    v16 = v2 * a1->f0x2d0_f32 + a1->f0x294_f32 + v3 * a1->f0x2c4_f32 - v15 * a1->f0x2b8_f32;
    v17 = v2 * a1->f0x2d4_f32 + a1->f0x298_f32 + v3 * a1->f0x2c8_f32 - v15 * a1->f0x2bc_f32;
    a2->f0x30_f32 = v2 * a1->f0x2cc_f32 + a1->f0x290_f32 + v3 * a1->f0x2c0_f32 - v15 * a1->f0x2b4_f32;
    a2->f0x34_f32 = v16;
    a2->f0x38_f32 = v17;
    v18 = a1->f0x28c_f32;
    v19 = v2 * a1->f0x2d0_f32 + a1->f0x294_f32 - v3 * a1->f0x2c4_f32 - v18 * a1->f0x2b8_f32;
    v20 = v2 * a1->f0x2d4_f32 + a1->f0x298_f32 - v3 * a1->f0x2c8_f32 - v18 * a1->f0x2bc_f32;
    a2->f0x3c_f32 = v2 * a1->f0x2cc_f32 + a1->f0x290_f32 - v3 * a1->f0x2c0_f32 - v18 * a1->f0x2b4_f32;
    a2->f0x40_f32 = v19;
    a2->f0x44_f32 = v20;
    v21 = a1->f0x28c_f32;
    v22 = a1->f0x294_f32 - v2 * a1->f0x2d0_f32 - v3 * a1->f0x2c4_f32 - v21 * a1->f0x2b8_f32;
    v23 = a1->f0x298_f32 - v2 * a1->f0x2d4_f32 - v3 * a1->f0x2c8_f32 - v21 * a1->f0x2bc_f32;
    a2->f0x48_f32 = a1->f0x290_f32 - v2 * a1->f0x2cc_f32 - v3 * a1->f0x2c0_f32 - v21 * a1->f0x2b4_f32;
    a2->f0x4c_f32 = v22;
    a2->f0x50_f32 = v23;
    v24 = a1->f0x28c_f32;
    v25 = a1->f0x294_f32 - v2 * a1->f0x2d0_f32 + v3 * a1->f0x2c4_f32 - v24 * a1->f0x2b8_f32;
    v26 = a1->f0x298_f32 - v2 * a1->f0x2d4_f32 + v3 * a1->f0x2c8_f32 - v24 * a1->f0x2bc_f32;
    v27 = a1->f0x290_f32 - v2 * a1->f0x2cc_f32 + v3 * a1->f0x2c0_f32 - v24 * a1->f0x2b4_f32;
    a2->f0x54_f32 = v27;
    a2->f0x58_f32 = v25;
    a2->f0x5c_f32 = v26;
    return v27;
}
