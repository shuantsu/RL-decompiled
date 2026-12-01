/* sub_1402ba090 @ 0x1402ba090
 * 1259 bytes, 11 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1402ba090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ba090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[188];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[39];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba090_1) == 388, "");

struct s_1402ba090_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba090_2) == 12, "");

struct s_1402ba090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[228];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba090_0) == 388, "");

struct s_1402ba090_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba090_3) == 12, "");

struct s_1402ba090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ba090_32) == 36, "");

// 0x1402ba090 sub_1402ba090 (1259 bytes)
// likely: the result (heuristic)
float sub_1402ba090(struct s_1402ba090_0 *a1, struct s_1402ba090_1 *a2, struct s_1402ba090_2 *a3, struct s_1402ba090_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_1402ba090_1 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52;
    bool v18;
    struct s_1402ba090_32 *v26;

    v1 = a6;
    if (a2 == NULL || (a2->f0x108_8 & 2) == 0) {
        v2 = NULL;
    } else {
        v2 = a2;
    }
    v3 = a3->f0x4_f32;
    v4 = a3->f0x8_f32;
    v5 = a1->f0x174_f32;
    v6 = a1->f0x178_f32;
    v7 = a3->f0x0_f32;
    v8 = a1->f0x170_f32;
    v9 = v4 - a1->f0x48_f32;
    v10 = v7 - a1->f0x40_f32;
    v11 = v3 - a1->f0x44_f32;
    v12 = v7 - a2->f0x40_f32;
    v13 = v3 - a2->f0x44_f32;
    v14 = v4 - a2->f0x48_f32;
    v15 = v5 * v9 - v6 * v11 + a1->f0x160_f32;
    v16 = v8 * v11 - v5 * v10 + a1->f0x168_f32;
    v17 = v6 * v10 - v8 * v9 + a1->f0x164_f32;
    v18 = v2 == NULL;
    if (v18) {
        v19 = 0.0f;
        v20 = 0.0f;
        v21 = 0.0f;
    } else {
        v22 = v2->f0x174_f32;
        v23 = v2->f0x178_f32;
        v24 = v2->f0x170_f32;
        v19 = v23 * v12 - v24 * v14 + v2->f0x164_f32;
        v20 = v24 * v13 - v22 * v12 + v2->f0x168_f32;
        v21 = v22 * v14 - v23 * v13 + v2->f0x160_f32;
    }
    v25 = a4->f0x4_f32;
    v26 = (struct s_1402ba090_32 *)a5;
    v27 = a4->f0x0_f32;
    v28 = a4->f0x8_f32;
    v29 = as_f32(v1 ^ 0x80000000) * v26->f0x20_f32 / v26->f0xc_f32;
    v30 = (v17 - v19) * v25 + (v15 - v21) * v27 + (v16 - v20) * v28;
    v31 = v28 * v11 - v25 * v9;
    v32 = a4->f0x8_f32 * v10;
    *(float_u *)&a5 = as_f32(as_u32(as_f32(as_u32(v30) ^ 0x80000000) * 0.0f + 1.0f) ^ 0x80000000) * v30;
    v33 = v27 * v9 - v32;
    v34 = v25 * v10 - a4->f0x0_f32 * v11;
    v35 = v33 * a1->f0x140_f32 + v31 * a1->f0x130_f32 + v34 * a1->f0x150_f32;
    v36 = v33 * a1->f0x148_f32 + v31 * a1->f0x138_f32 + v34 * a1->f0x158_f32;
    v37 = v33 * a1->f0x144_f32 + v31 * a1->f0x134_f32 + v34 * a1->f0x154_f32;
    v38 = a4->f0x0_f32;
    v39 = a4->f0x4_f32;
    v40 = a4->f0x8_f32;
    v41 = (v9 * v37 - v11 * v36) * v38 + (v10 * v36 - v9 * v35) * v39 + (v11 * v35 - v10 * v37) * v40 + a1->f0x180_f32;
    if (v18) {
        v42 = 0.0f;
    } else {
        v43 = v3 - v2->f0x44_f32;
        v44 = v4 - v2->f0x48_f32;
        v45 = v7 - v2->f0x40_f32;
        v46 = v43 * v40 - v44 * v39;
        v47 = v44 * v38 - v45 * v40;
        v48 = v45 * v39 - v43 * v38;
        v49 = v47 * v2->f0x140_f32 + v46 * v2->f0x130_f32 + v48 * v2->f0x150_f32;
        v50 = v47 * v2->f0x148_f32 + v46 * v2->f0x138_f32 + v48 * v2->f0x158_f32;
        v51 = v47 * v2->f0x144_f32 + v46 * v2->f0x134_f32 + v48 * v2->f0x154_f32;
        v42 = (v51 * v44 - v50 * v43) * a4->f0x0_f32 + (v50 * v45 - v49 * v44) * v39 + (v49 * v43 - v51 * v45) * v40 + v2->f0x180_f32;
    }
    v52 = 1.0f / (v42 + v41);
    return f32_max_x86(0.0f, v52 * as_f32((uint32_t)a5) + v52 * v29);
}
