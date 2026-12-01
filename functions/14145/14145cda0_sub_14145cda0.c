/* sub_14145cda0 @ 0x14145cda0
 * 753 bytes, 1 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145cdff sqrtf (import)
 *   0x14145ce52 sqrtf (import)
 *   0x14145ce9f sqrtf (import)
 *   0x14145ceec sqrtf (import)
 *   0x14145cf39 sqrtf (import)
 *   0x14145cf86 sqrtf (import)
 *   0x14145cfd3 sqrtf (import)
 *   0x14145d020 sqrtf (import)
 *   0x14145d06d sqrtf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14145cda0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14145cda0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[8];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[8];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[8];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[8];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[8];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[8];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint8_t _pad_0x118[8];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[8];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t _pad_0x138[8];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[8];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t _pad_0x158[8];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[8];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint8_t _pad_0x178[8];
    union { uint32_t f0x180_32; float f0x180_f32; };
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint8_t _pad_0x188[8];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    uint8_t _pad_0x198[8];
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    uint8_t _pad_0x1a8[8];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145cda0_0) == 440, "");

// 0x14145cda0 sub_14145cda0 (753 bytes)
// likely: the result (heuristic)
float sub_14145cda0(struct s_14145cda0_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;

    v1 = a1->f0xb0_f32 * 0.70710677f;
    v2 = a1->f0xa4_f32 * 0.70710677f + a1->f0xa0_f32 * 0.70710677f;
    v3 = a1->f0xb4_f32 * 0.70710677f + v1;
    v4 = v2 * v2;
    v5 = as_f32((uint32_t)sqrtf(v3 * v3 + v4, v1, v4) /* likely */) + 0.0f;
    v6 = a1->f0xc4_f32 * 0.70710677f + a1->f0xc0_f32 * 0.70710677f;
    v7 = a1->f0xd0_f32 * 0.70710677f;
    v8 = a1->f0xd4_f32 * 0.70710677f + v7;
    v9 = v6 * v6;
    v10 = v5 + as_f32((uint32_t)sqrtf(v8 * v8 + v9, v7, v9) /* likely */);
    v11 = a1->f0xf0_f32 * 0.70710677f;
    v12 = a1->f0xe4_f32 * 0.70710677f + a1->f0xe0_f32 * 0.70710677f;
    v13 = a1->f0xf4_f32 * 0.70710677f + v11;
    v14 = v12 * v12;
    v15 = v10 + as_f32((uint32_t)sqrtf(v13 * v13 + v14, v11, v14) /* likely */);
    v16 = a1->f0x110_f32 * 0.70710677f;
    v17 = a1->f0x104_f32 * 0.70710677f + a1->f0x100_f32 * 0.70710677f;
    v18 = a1->f0x114_f32 * 0.70710677f + v16;
    v19 = v17 * v17;
    v20 = v15 + as_f32((uint32_t)sqrtf(v18 * v18 + v19, v16, v19) /* likely */);
    v21 = a1->f0x130_f32 * 0.70710677f;
    v22 = a1->f0x124_f32 * 0.70710677f + a1->f0x120_f32 * 0.70710677f;
    v23 = a1->f0x134_f32 * 0.70710677f + v21;
    v24 = v22 * v22;
    v25 = v20 + as_f32((uint32_t)sqrtf(v23 * v23 + v24, v21, v24) /* likely */);
    v26 = a1->f0x150_f32 * 0.70710677f;
    v27 = a1->f0x144_f32 * 0.70710677f + a1->f0x140_f32 * 0.70710677f;
    v28 = a1->f0x154_f32 * 0.70710677f + v26;
    v29 = v27 * v27;
    v30 = v25 + as_f32((uint32_t)sqrtf(v28 * v28 + v29, v26, v29) /* likely */);
    v31 = a1->f0x170_f32 * 0.70710677f;
    v32 = a1->f0x164_f32 * 0.70710677f + a1->f0x160_f32 * 0.70710677f;
    v33 = a1->f0x174_f32 * 0.70710677f + v31;
    v34 = v32 * v32;
    v35 = v30 + as_f32((uint32_t)sqrtf(v33 * v33 + v34, v31, v34) /* likely */);
    v36 = a1->f0x190_f32 * 0.70710677f;
    v37 = a1->f0x184_f32 * 0.70710677f + a1->f0x180_f32 * 0.70710677f;
    v38 = a1->f0x194_f32 * 0.70710677f + v36;
    v39 = v37 * v37;
    v40 = v35 + as_f32((uint32_t)sqrtf(v38 * v38 + v39, v36, v39) /* likely */);
    v41 = a1->f0x1b0_f32 * 0.70710677f;
    v42 = a1->f0x1a4_f32 * 0.70710677f + a1->f0x1a0_f32 * 0.70710677f;
    v43 = a1->f0x1b4_f32 * 0.70710677f + v41;
    v44 = v42 * v42;
    v45 = (v40 + as_f32((uint32_t)sqrtf(v43 * v43 + v44, v41, v44) /* likely */)) / 9.0f;
    return v45;
}
