/* sub_14144bb20 @ 0x14144bb20
 * 640 bytes, 1 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14144bb20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144bb20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14144bb20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144bb20_0) == 16, "");

// 0x14144bb20 sub_14144bb20 (640 bytes)
// likely: the result (heuristic)
__regs_t sub_14144bb20(struct s_14144bb20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    float v23;
    int64_t v24;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = (uint32_t)(a3 - 1) * v1 + (uint32_t)a2;
    v5 = (uint32_t)(a3 + 1) * v1 + (uint32_t)a2;
    v6 = v4 - 1;
    v7 = v1 * (uint32_t)a3 + a2;
    v8 = v4 + 1;
    v9 = v6 ^ (v6 << 13);
    v10 = a1->f0xc_32;
    v11 = v5 - 1;
    v12 = v5 + 1;
    v13 = v8 ^ (v8 << 13);
    v14 = v7 - 1;
    v15 = v7 + 1;
    v16 = v11 ^ (v11 << 13);
    v17 = v12 ^ (v12 << 13);
    v18 = v14 ^ (v14 << 13);
    v19 = v15 ^ (v15 << 13);
    v20 = v4 ^ (v4 << 13);
    v21 = v5 ^ (v5 << 13);
    v22 = v7 ^ (v7 << 13);
    v23 = 1.0f - (float)(int64_t)(uint64_t)(((v2 * v19 * v19 + v3) * v19 + v10) & 0x7fffffff) * 9.313226e-10f + (1.0f - (float)(int64_t)(uint64_t)(((v2 * v18 * v18 + v3) * v18 + v10) & 0x7fffffff) * 9.313226e-10f) + (1.0f - (float)(int64_t)(uint64_t)(((v2 * v20 * v20 + v3) * v20 + v10) & 0x7fffffff) * 9.313226e-10f) + (1.0f - (float)(int64_t)(uint64_t)(((v2 * v21 * v21 + v3) * v21 + v10) & 0x7fffffff) * 9.313226e-10f);
    v24 = ((v3 + v2 * v22 * v22) * v22 + v10) & 0x7fffffff;
    return __regs(/*rax*/ v24, /*xmm0*/ insert128(0x3f800000, as_u32(v23 * 0.125f + (1.0f - (float)(int64_t)(uint64_t)(((v2 * v13 * v13 + v3) * v13 + v10) & 0x7fffffff) * 9.313226e-10f + (1.0f - (float)(int64_t)(uint64_t)(((v2 * v9 * v9 + v3) * v9 + v10) & 0x7fffffff) * 9.313226e-10f) + (1.0f - (float)(int64_t)(uint64_t)(((v2 * v16 * v16 + v3) * v16 + v10) & 0x7fffffff) * 9.313226e-10f) + (1.0f - (float)(int64_t)(uint64_t)(((v2 * v17 * v17 + v3) * v17 + v10) & 0x7fffffff) * 9.313226e-10f)) * 0.0625f + (1.0f - (float)v24 * 9.313226e-10f) * 0.25f), 0, 32));
}
