/* sub_14029a8d0 @ 0x14029a8d0
 * 1116 bytes, 1 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029a964 sub_14027a650
 *   0x14029ac79 (indirect)
 *   0x14029acde __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: f32@xmm0 sub_14029a8d0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029a8d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14029a8d0_3 * */
    uint64_t f0x10_64; /* struct s_14029a8d0_32 * */
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a8d0_0) == 92, "");

struct s_14029a8d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14029a8d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a8d0_3) == 32, "");

struct s_14029a8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14027a650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a8d0_32) == 32, "");

struct s_14027a650_0; /* likely: accessed elsewhere (types.h) */

struct s_14029a8d0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14029a8d0_33) == 60, "");

struct s_14029a8d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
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
_Static_assert(sizeof(struct s_14029a8d0_34) == 60, "");

// 0x14029a8d0 sub_14029a8d0 (1116 bytes)
// likely: the result (heuristic)
float sub_14029a8d0(struct s_14029a8d0_0 *a1, float a2, uint64_t a3, struct s_14029a8d0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_14029a8d0_32 *v2;
    struct s_14029a8d0_33 *v3;
    struct s_14029a8d0_3 *v4;
    float v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v35, v39, v43, v51, v52, v53, v54, v55, v56;
    struct s_14029a8d0_34 *v6;
    uint32_t v22, v41;
    uint128_t v34, v36, v37, v38, v40, v42, v44, v45, v46, v47, v48, v49;
    void *v50;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a6;
    a1->f0x8_64 = (uint64_t)a4;
    v2 = (struct s_14029a8d0_32 *)a5;
    local_17c = as_u32(a2);
    a1->f0x58_32 = as_u32(a2);
    a1->f0x10_64 = (uint64_t)v2;
    a1->f0x50_64 = a3;
    a1->f0x40_64 = v1;
    v3 = (struct s_14029a8d0_33 *)sub_14027a650(v2->f0x18_64, local_f8);
    v4 = (struct s_14029a8d0_3 *)a1->f0x8_64;
    *(uint32_u *)&local_178[12] = 0;
    v5 = v3->f0x4_f32;
    v6 = (struct s_14029a8d0_34 *)v4->f0x18_64;
    v7 = v3->f0x0_f32;
    v8 = v3->f0x8_f32;
    v9 = v3->f0x14_f32;
    v10 = v6->f0x34_f32;
    v11 = v6->f0x30_f32;
    v12 = v6->f0x38_f32;
    v13 = v3->f0x10_f32;
    v14 = v3->f0x18_f32;
    v15 = v6->f0x24_f32;
    v16 = v6->f0x18_f32;
    v17 = v6->f0x28_f32;
    v18 = v10 * v3->f0x24_f32;
    v19 = v12 * v3->f0x28_f32;
    local_188 = as_u32(v7 * v11 + v10 * v5 + v12 * v8 + v3->f0x30_f32);
    v20 = v11 * v3->f0x20_f32 + v18;
    v21 = v6->f0x0_f32;
    local_190 = as_u32(v21);
    local_194 = v6->f0x8_32;
    v22 = v6->f0x4_32;
    v23 = v6->f0x10_f32;
    local_198 = v22;
    v24 = v7 * as_f32(local_198);
    v25 = v11 * v13 + v10 * v9 + v12 * v14 + v3->f0x34_f32;
    local_180 = as_u32(v20 + v19 + v3->f0x38_f32);
    v26 = v6->f0x14_f32;
    local_184 = as_u32(v25);
    v27 = v6->f0x20_f32;
    v28 = v3->f0x0_f32 * as_f32(local_194) + v5 * v16;
    *(uint32_u *)&local_168[12] = 0;
    v29 = as_f32(local_198);
    *(uint32_u *)&local_158[12] = 0;
    *(uint32_u *)&local_148[12] = 0;
    v30 = as_f32(local_194) * v13;
    local_18c = as_u32(v28 + v8 * v17);
    v31 = v3->f0x28_f32;
    v32 = v3->f0x20_f32;
    v33 = v3->f0x24_f32;
    v34 = insert128(*(uint128_u *)local_158, as_u32(v21 * v13 + v23 * v9 + v27 * v14), 0, 32);
    v35 = as_f32(local_190) * v32 + v23 * v33 + v27 * v31;
    v36 = insert128(v_shuffle32x4(v34, v34, 1, 0, 6, 7), as_u32(v29 * v13 + v26 * v9 + v15 * v14), 0, 32);
    v37 = insert128(*(uint128_u *)local_168, as_u32(v7 * v21 + v5 * v23 + v8 * v27), 0, 32);
    v38 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(v24 + v5 * v26 + v8 * v15), 0, 32);
    v39 = as_f32(local_198) * v32 + v26 * v33 + v15 * v31;
    v40 = insert128(v_shuffle32x4(v36, v36, 2, 1, 4, 7), as_u32(v30 + v16 * v9 + v17 * v14), 0, 32);
    v41 = local_188;
    v42 = insert128(v_shuffle32x4(v38, v38, 2, 1, 4, 7), local_18c, 0, 32);
    v43 = as_f32(local_194) * v32 + v16 * v33 + v17 * v31;
    local_138 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v44 = insert128(*(uint128_u *)local_148, as_u32(v35), 0, 32);
    local_128 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v45 = insert128(*(uint128_u *)local_178, v41, 0, 32);
    v46 = insert128(v_shuffle32x4(v44, v44, 1, 0, 6, 7), as_u32(v39), 0, 32);
    v47 = insert128(v_shuffle32x4(v46, v46, 2, 1, 4, 7), as_u32(v43), 0, 32);
    local_118 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v48 = insert128(v_shuffle32x4(v45, v45, 1, 0, 6, 7), local_184, 0, 32);
    v49 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), local_180, 0, 32);
    local_108 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v50 = (void *)v4->f0x8_64;
    VCALL(v50, 1)(v50, &local_138, (void *)a1 + 32, (void *)a1 + 48, v22) /* likely */;
    v51 = as_f32(local_17c);
    v52 = v51 + a1->f0x34_f32;
    a1->f0x30_f32 = v51 + a1->f0x30_f32;
    v53 = v51 + a1->f0x38_f32;
    a1->f0x34_f32 = v52;
    v54 = a1->f0x20_f32 - v51;
    a1->f0x38_f32 = v53;
    v55 = a1->f0x24_f32 - v51;
    a1->f0x20_f32 = v54;
    v56 = a1->f0x28_f32 - v51;
    a1->f0x24_f32 = v55;
    a1->f0x28_f32 = v56;
    return v55;
}
