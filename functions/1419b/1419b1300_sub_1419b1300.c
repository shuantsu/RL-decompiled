/* sub_1419b1300 @ 0x1419b1300
 * 1157 bytes, 10 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1419b1300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419b1300_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1300_2) == 12, "");

struct s_1419b1300_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1300_1) == 12, "");

struct s_1419b1300_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1300_0) == 36, "");

// 0x1419b1300 sub_1419b1300 (1157 bytes)
// likely: the result (heuristic)
struct s_1419b1300_0 *sub_1419b1300(struct s_1419b1300_0 *a1, struct s_1419b1300_1 *a2, struct s_1419b1300_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43;

    v1 = a3->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x8_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = a2->f0x0_f32;
    v7 = v3 * v4 - v1 * v5;
    v8 = v2 * v5 - v6 * v3;
    v9 = v6 * v1 - v2 * v4;
    v10 = v6 * v2 + v1 * v4 + v5 * v3;
    if (!(as_f32(as_u32(v10) & 0x7fffffff) > 0.9999f)) {
        v11 = 1.0f / (v10 + 1.0f);
        v12 = v7 * v11;
        v13 = v9 * v11;
        v14 = v8 * v12;
        v15 = v9 * v12;
        v16 = v8 * v13;
        a1->f0x0_f32 = v7 * v12 + v10;
        a1->f0x8_f32 = v15 - v8;
        a1->f0x18_f32 = v15 + v8;
        a1->f0x4_f32 = v14 + v9;
        a1->f0xc_f32 = v14 - v9;
        a1->f0x10_f32 = v8 * v11 * v8 + v10;
        a1->f0x1c_f32 = v16 - v7;
        a1->f0x14_f32 = v16 + v7;
        v17 = v9 * v13 + v10;
    } else {
        v18 = as_f32(as_u32(v6) & 0x7fffffff);
        v19 = as_f32(as_u32(v4) & 0x7fffffff);
        v20 = as_f32((uint32_t)((uint128_t)as_u32(v5) & 0x7fffffff));
        if (v18 >= v19) {
            if (v19 >= v20) {
                v21 = 1.0f;
                v22 = 0.0f;
                v23 = 0.0f;
            } else {
                v21 = 0.0f;
                v22 = 0.0f;
                v23 = 1.0f;
            }
        } else if (v18 >= v20) {
            v21 = 1.0f;
            v22 = 0.0f;
            v23 = 0.0f;
        } else {
            v21 = 0.0f;
            v22 = 1.0f;
            v23 = 0.0f;
        }
        v24 = v21 - a3->f0x8_f32;
        v25 = v22 - a3->f0x0_f32;
        v26 = v22 - v6;
        v27 = v23 - a3->f0x4_f32;
        v28 = v23 - v4;
        v29 = v21 - v5;
        v30 = 1.0f / (v28 * v28 + v26 * v26 + v29 * v29);
        v31 = v30 + v30;
        v32 = v31 * v26;
        v33 = 1.0f / (v27 * v27 + v25 * v25 + v24 * v24);
        v34 = v33 + v33;
        v35 = v34 * v25;
        v36 = (v27 * v28 + v25 * v26 + v24 * v29) * (v34 * v31);
        v37 = v36 * v25;
        a1->f0xc_f32 = v37 * v28 - (v32 * v28 + v35 * v27);
        v38 = v34 * v27;
        v39 = v31 * v28;
        a1->f0x18_f32 = v37 * v29 - (v32 * v29 + v35 * v24);
        a1->f0x0_f32 = v37 * v26 - (v32 * v26 + v35 * v25) + 1.0f;
        v40 = v36 * v27;
        v41 = v31 * v29;
        a1->f0x4_f32 = v40 * v26 - (v39 * v26 + v38 * v25);
        v42 = v36 * v24;
        v43 = v34 * v24;
        a1->f0x10_f32 = v40 * v28 - (v39 * v28 + v38 * v27);
        a1->f0x1c_f32 = v40 * v29 - (v39 * v29 + v38 * v24);
        a1->f0x10_f32 = a1->f0x10_f32 + 1.0f;
        a1->f0x8_f32 = v42 * v26 - (v41 * v26 + v43 * v25);
        a1->f0x14_f32 = v42 * v28 - (v41 * v28 + v43 * v27);
        v17 = v42 * v29 - (v41 * v29 + v43 * v24) + 1.0f;
    }
    a1->f0x20_f32 = v17;
    return a1;
}
