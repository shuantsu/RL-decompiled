/* sub_1402c4310 @ 0x1402c4310
 * 950 bytes, 6 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c464a sqrtf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402c4310(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c4310_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4310_1) == 16, "");

struct s_1402c4310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
    uint8_t _pad_0x3c[308];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[68];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4310_0) == 460, "");

// 0x1402c4310 sub_1402c4310 (950 bytes)
// likely: the result (heuristic)
struct s_1402c4310_1 *sub_1402c4310(struct s_1402c4310_0 *a1, struct s_1402c4310_1 *a2, float a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;

    v1 = a1->f0x34_f32;
    v2 = 1.0f / a1->f0x1c4_f32;
    local_b8 = as_u32(a3);
    v3 = 1.0f / a1->f0x1c8_f32;
    v4 = 1.0f / a1->f0x1c0_f32;
    v5 = a1->f0x38_f32 * v3;
    v6 = v1 * v2;
    local_bc = as_u32(v5);
    v7 = a1->f0x10_f32;
    v8 = a1->f0x14_f32;
    v9 = a1->f0x18_f32;
    v10 = a1->f0x28_f32;
    v11 = a1->f0x20_f32;
    v12 = a1->f0x24_f32;
    v13 = a1->f0x30_f32 * v4;
    v14 = v9 * v3;
    v15 = v8 * v2;
    local_c0 = as_u32(v13);
    v16 = v10 * v3;
    v17 = v7 * v4;
    v18 = v12 * v2;
    v19 = v11 * v4;
    v20 = a1->f0x170_f32;
    v21 = (v15 * v12 + v17 * v11 + v14 * v10) * a1->f0x174_f32 + (v15 * v8 + v17 * v7 + v14 * v9) * v20 + (v15 * a1->f0x34_f32 + v17 * a1->f0x30_f32 + v14 * a1->f0x38_f32) * a1->f0x178_f32;
    local_c8 = as_u32(v21);
    v22 = a1->f0x174_f32;
    v23 = a1->f0x178_f32;
    v24 = (v18 * v8 + v19 * v7 + v16 * v9) * v20 + (v18 * v12 + v19 * v11 + v16 * v10) * v22 + (v18 * a1->f0x34_f32 + v19 * a1->f0x30_f32 + v16 * a1->f0x38_f32) * v23;
    v25 = v6 * a1->f0x34_f32;
    v26 = v6 * v12;
    local_c4 = as_u32(v26);
    v27 = v5 * a1->f0x38_f32;
    v28 = v25 + v13 * a1->f0x30_f32;
    a2->f0xc_32 = 0;
    v29 = (v26 + v13 * v11 + v5 * v10) * v22 + (v6 * v8 + v13 * v7 + v5 * v9) * v20 + (v28 + v27) * v23;
    v30 = v24 * v23;
    v31 = v24 * v20 - v21 * v22;
    v32 = v21 * v23 - v29 * v20;
    a2->f0x8_f32 = v31;
    v33 = v29 * v22 - v30;
    v34 = v31 * v31;
    a2->f0x4_f32 = v32;
    a2->f0x0_f32 = v33;
    v35 = v33 * v33 + v32 * v32 + v34;
    if (!(v35 > a3 * a3)) {
        return a2;
    }
    if (0.0f > v35) {
        v36 = as_f32((uint32_t)sqrtf(v35, v34, v35, v30) /* likely */);
    } else {
        v36 = f32_sqrt(v35);
    }
    v37 = 1.0f / v36 * a3;
    a2->f0x0_f32 = v33 * v37;
    a2->f0x4_f32 = v32 * v37;
    a2->f0x8_f32 = v31 * v37;
    return a2;
}
