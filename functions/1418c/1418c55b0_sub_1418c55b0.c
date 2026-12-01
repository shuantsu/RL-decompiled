/* sub_1418c55b0 @ 0x1418c55b0
 * 915 bytes, 8 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418c55b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c55b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c55b0_1) == 12, "");

struct s_1418c55b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c55b0_2) == 12, "");

struct s_1418c55b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c55b0_0) == 12, "");

struct s_1418c55b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c55b0_3) == 12, "");

struct s_1418c55b0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418c55b0_32) == 60, "");

// 0x1418c55b0 sub_1418c55b0 (915 bytes)
// likely: the result (heuristic)
__regs_t sub_1418c55b0(struct s_1418c55b0_0 *a1, struct s_1418c55b0_1 *a2, struct s_1418c55b0_2 *a3, struct s_1418c55b0_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v46, v47, v48, v49;
    struct s_1418c55b0_32 *v7;
    uint128_t v22, v25, v34, v45;

    v1 = a2->f0x8_f32;
    v2 = a2->f0x0_f32;
    v3 = a3->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a1->f0x0_f32;
    v6 = v2 - v5;
    v7 = (struct s_1418c55b0_32 *)a5;
    v8 = v5 + v2;
    v9 = a1->f0x8_f32;
    v10 = v1 - v9;
    v11 = a1->f0x4_f32;
    v12 = v9 + v1;
    v13 = v4 - v11;
    v14 = v7->f0x10_f32;
    v15 = v11 + v4;
    v16 = v7->f0x0_f32;
    v17 = v7->f0x20_f32;
    v18 = v7->f0x30_f32;
    *(float_u *)&a5 = v6;
    v19 = a4->f0x0_f32;
    v20 = v16 * v6 + v14 * v13 + v17 * v10;
    v21 = v19 - v3;
    v22 = (uint128_t)as_u32(v20) & 0x7fffffff;
    v23 = as_f32((uint32_t)v22) + v21;
    v24 = v8 * v16 + v15 * v14 + v12 * v17 + (v18 + v18) - (v3 + v19);
    if (as_f32(as_u32(v24) & 0x7fffffff) > v23) {
        v25 = insert128(v22, as_u32(v23), 0, 32);
        return __regs(/*rax*/ ((uint64_t)v7 & 0xffffffffffffff00) | 0, /*xmm0*/ v25);
    }
    v26 = v7->f0x4_f32;
    v27 = v7->f0x14_f32;
    v28 = v7->f0x24_f32;
    v29 = a4->f0x4_f32;
    v30 = v7->f0x34_f32;
    v31 = v26 * as_f32((uint32_t)a5) + v27 * v13 + v28 * v10;
    v32 = a3->f0x4_f32;
    v33 = v29 - v32;
    v34 = (uint128_t)as_u32(v31) & 0x7fffffff;
    v35 = as_f32((uint32_t)v34) + v33;
    v36 = v26 * v8 + v27 * v15 + v28 * v12 + (v30 + v30) - (v32 + v29);
    if (as_f32(as_u32(v36) & 0x7fffffff) > v35) {
        v25 = insert128(v34, as_u32(v35), 0, 32);
        return __regs(/*rax*/ ((uint64_t)v7 & 0xffffffffffffff00) | 0, /*xmm0*/ v25);
    }
    v37 = v7->f0x18_f32;
    v38 = v7->f0x8_f32;
    v39 = v7->f0x28_f32;
    v40 = a4->f0x8_f32;
    v41 = v7->f0x38_f32;
    v42 = v38 * as_f32((uint32_t)a5) + v37 * v13 + v39 * v10;
    v43 = a3->f0x8_f32;
    v44 = v40 - v43;
    v45 = (uint128_t)as_u32(v42) & 0x7fffffff;
    v46 = as_f32((uint32_t)v45) + v44;
    v47 = v38 * v8 + v37 * v15 + v39 * v12 + (v41 + v41) - (v43 + v40);
    if (as_f32(as_u32(v47) & 0x7fffffff) > v46) {
        v25 = insert128(v45, as_u32(v46), 0, 32);
    } else {
        v48 = as_f32((uint32_t)v45) * v33;
        if (as_f32(as_u32(v47 * v31 - v42 * v36) & 0x7fffffff) > as_f32((uint32_t)v34) * v44 + v48) {
            v25 = insert128(v45, as_u32(v48), 0, 32);
        } else {
            v49 = as_f32((uint32_t)v22) * v44 + as_f32((uint32_t)v45) * v21;
            v25 = insert128(v22, as_u32(v49), 0, 32);
            if (!(as_f32(as_u32(v42 * v24 - v47 * v20) & 0x7fffffff) > v49)) {
                return __regs(/*rax*/ ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)!(as_f32(as_u32(v36 * v20 - v31 * v24) & 0x7fffffff) > as_f32((uint32_t)v22) * v33 + as_f32((uint32_t)v34) * v21), /*xmm0*/ v25);
            }
        }
    }
    return __regs(/*rax*/ ((uint64_t)v7 & 0xffffffffffffff00) | 0, /*xmm0*/ v25);
}
