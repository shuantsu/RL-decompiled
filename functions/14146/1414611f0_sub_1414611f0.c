/* sub_1414611f0 @ 0x1414611f0
 * 1246 bytes, 9 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414612af sub_141460b20
 *   0x1414612e8 sub_141360c20
 *   0x141461330 sub_141460b20
 *   0x141461412 sub_141461700
 *   0x14146144f sub_141461700
 *   0x1414616bd __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: f32@xmm0 sub_1414611f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413832b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414611f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[32];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414611f0_0) == 80, "");

struct s_1414611f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414611f0_1) == 12, "");

struct s_141460b20_1; /* likely: accessed elsewhere (types.h) */

// 0x1414611f0 sub_1414611f0 (1246 bytes)
// likely: the result (heuristic)
float sub_1414611f0(struct s_1414611f0_0 *a1, struct s_1414611f0_1 *a2)
{
    float v1, v2, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48;
    struct s_141460b20_1 *v3;
    void *v4;
    uint128_t v5, v8, v9, v26, v32, v35;
    struct s_141460b20_1 *v6;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x0_f32;
    if (!f32_unordered(v1, 3.4028235e38f) && !f32_lessgreater(v1, 3.4028235e38f)) {
        return v1;
    }
    v2 = a1->f0x4_f32;
    if (!f32_unordered(v2, 3.4028235e38f) && !f32_lessgreater(v2, 3.4028235e38f)) {
        return v2;
    }
    v3 = (struct s_141460b20_1 *)sub_141460b20((void *)a1 + 16, &local_118);
    v4 = (void *)a1 + 176;
    *(uint128_u *)v4 = *(uint128_u *)v3;
    *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)((void *)v3 + 16);
    *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)((void *)v3 + 32);
    *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)((void *)v3 + 48);
    sub_141360c20(&local_158, (void *)a1 + 80, (void *)a1 + 128);
    local_118 = local_158;
    local_108 = local_148;
    v5 = local_108;
    local_f8 = local_138;
    local_158 = local_118;
    local_138 = local_f8;
    local_148 = v5;
    local_128 = u128(0x3f80000000000000, 0x0);
    v6 = (struct s_141460b20_1 *)sub_141460b20(&local_158, &local_118);
    v7 = a1->f0x38_f32;
    v8 = *(uint128_u *)v6;
    v9 = *(uint128_u *)((void *)v6 + 32);
    v10 = a1->f0x44_f32 * 0.0f;
    v11 = a1->f0x34_f32 * 0.0f + a1->f0x30_f32 * 0.0f;
    v12 = a1->f0x40_f32 * 0.0f;
    v13 = a1->f0x48_f32;
    local_168 = *(uint128_u *)((void *)v6 + 16);
    v14 = v11 - v7 * 100.0f + a1->f0x3c_f32;
    v15 = v10 + v12;
    v16 = v15 - v13 * 0.5f + a1->f0x4c_f32;
    v17 = v15 - v13 * 100.0f + a1->f0x4c_f32;
    sub_141461700(__noarg, local_188, v4, v16 * a1->f0x0_f32, v16 * a1->f0x4_f32, v16 * (v11 - v7 * 0.5f + a1->f0x3c_f32), v16);
    sub_141461700(__noarg, local_178, v4, v17 * a1->f0x0_f32, v17 * a1->f0x4_f32, v17 * v14, v17);
    v18 = *(float_u *)&local_188[12];
    v19 = *(float_u *)&local_178[12];
    v20 = *(float_u *)local_178;
    v21 = *(float_u *)&local_178[4];
    v22 = *(float_u *)&local_178[8];
    v23 = *(float_u *)&local_188[4] * v18;
    v24 = *(float_u *)local_188 * v18;
    v25 = *(float_u *)&local_188[8] * v18;
    v26 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    *(uint128_u *)local_178 = v26;
    v27 = v20 * v19;
    v28 = v21 * v19;
    v29 = v22 * v19;
    v30 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6));
    v31 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7));
    local_194 = as_u32(as_f32((uint32_t)v8) * v24 + as_f32((uint32_t)v26) * v23 + v30 * v25 + v31);
    v32 = local_168;
    v33 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 5, 5));
    v34 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 2, 2, 6, 6));
    v35 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
    *(uint128_u *)local_188 = v35;
    v36 = as_f32((uint32_t)v35) * v23;
    v37 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 3, 3, 7, 7));
    local_198 = as_u32(v36);
    local_190 = as_u32(v33 * v23 + as_f32((uint32_t)v32) * v24 + v34 * v25 + v37);
    v38 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 2, 6, 6));
    v39 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 3, 3, 7, 7));
    v40 = v36 + as_f32((uint32_t)v9) * v24 + v38 * v25 + v39;
    v41 = as_f32(local_194);
    v42 = as_f32((uint32_t)*(uint128_u *)local_178) * v28 + as_f32((uint32_t)v8) * v27 + v30 * v29 + v31 - v41;
    v43 = as_f32(local_190);
    v44 = as_f32((uint32_t)local_168) * v27 + v33 * v28 + v34 * v29 + v37 - v43;
    v45 = as_f32((uint32_t)*(uint128_u *)local_188) * v28 + as_f32((uint32_t)v9) * v27 + v38 * v29 + v39 - v40;
    if (f32_unordered(v45, 0.0f) || f32_lessgreater(v45, 0.0f)) {
        v46 = as_f32((uint32_t)(insert128(v35, as_u32(v40 / v45), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    } else {
        v46 = 0.0f;
    }
    v47 = v46 * v42 + v41;
    v48 = v46 * v44 + v43;
    a2->f0x0_f32 = v47;
    a1->f0x8_f32 = v47;
    a2->f0x4_f32 = v48;
    a1->f0xc_f32 = v48;
    a2->f0x8_f32 = v46 * v45 + v40;
    return v47;
}
