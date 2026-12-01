/* sub_140b94d70 @ 0x140b94d70
 * 827 bytes, 6 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b94dc0 sub_1404649f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140b94d70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b94d70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94d70_1) == 12, "");

struct s_140b94d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[108];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94d70_0) == 264, "");

struct s_140b94d70_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b94d70_32) == 60, "");

// 0x140b94d70 sub_140b94d70 (827 bytes)
// likely: the result (heuristic)
struct s_140b94d70_1 *sub_140b94d70(struct s_140b94d70_0 *a1, struct s_140b94d70_1 *a2)
{
    struct s_140b94d70_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t v30;
    uint8_t local_d8[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140b94d70_32 *)sub_1404649f0((void *)a1 + 80, local_d8);
    v2 = a1->f0xfc_f32;
    v3 = a1->f0x100_f32;
    v4 = a1->f0x104_f32;
    v5 = v3 * v1->f0x10_f32 + v2 * v1->f0x0_f32 + v4 * v1->f0x20_f32 + v1->f0x30_f32 * 0.0f;
    v6 = v3 * v1->f0x14_f32 + v2 * v1->f0x4_f32 + v4 * v1->f0x24_f32 + v1->f0x34_f32 * 0.0f;
    v7 = v3 * v1->f0x18_f32 + v2 * v1->f0x8_f32 + v4 * v1->f0x28_f32 + v1->f0x38_f32 * 0.0f;
    v8 = v6 * v6 + v5 * v5 + v7 * v7;
    if (!(v8 > 1e-8f)) {
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
    } else {
        v12 = 1.0f / f32_sqrt(v8);
        v9 = v5 * v12;
        v10 = v6 * v12;
        v11 = v7 * v12;
    }
    v13 = a1->f0x58_f32;
    v14 = a1->f0x5c_f32;
    v15 = a1->f0x68_f32;
    v16 = a1->f0x7c_f32;
    v17 = a1->f0x8c_f32;
    v18 = a1->f0x88_f32;
    v19 = v13 * a1->f0x6c_f32 - v14 * v15;
    v20 = a1->f0x74_f32;
    v21 = a1->f0x84_f32;
    shadow_0 = as_u32(v9);
    a2->f0x0_f32 = v9;
    v22 = a1->f0x78_f32;
    a2->f0x4_f32 = v10;
    a2->f0x8_f32 = v11;
    v23 = v16 * v13 - v22 * v14;
    v24 = a1->f0x64_f32;
    v25 = v16 * v15 - v22 * a1->f0x6c_f32;
    v26 = a1->f0x54_f32;
    v27 = v17 * v13 - v18 * v14;
    v28 = v17 * v15 - v18 * a1->f0x6c_f32;
    v29 = v17 * v22 - v18 * v16;
    if (0.0f > (v29 * v24 - v28 * v20 + v25 * v21) * a1->f0x50_f32 - (v29 * v26 - v27 * v20 + v23 * v21) * a1->f0x60_f32 + (v28 * v26 - v27 * v24 + v19 * v21) * a1->f0x70_f32 - (v25 * v26 - v23 * v24 + v19 * v20) * a1->f0x80_f32) {
        v30 = shadow_0;
        a2->f0x4_32 = as_u32(v10) ^ 0x80000000;
        a2->f0x0_32 = v30 ^ 0x80000000;
        a2->f0x8_32 = as_u32(v11) ^ 0x80000000;
    }
    return a2;
}
