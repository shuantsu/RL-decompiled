/* sub_14176d910 @ 0x14176d910
 * 1201 bytes, 19 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14176d910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_14176d910_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176d910_1) == 12, "");

struct s_14176d910_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176d910_0) == 12, "");

struct s_14176d910_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14176d910_2) == 36, "");

// 0x14176d910 sub_14176d910 (1201 bytes)
// likely: the result (heuristic)
float sub_14176d910(struct s_14176d910_0 *a1, struct s_14176d910_1 *a2, struct s_14176d910_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45;
    uint32_t v18;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x8_f32;
    v3 = a1->f0x4_f32;
    v4 = a1->f0x8_f32;
    v5 = a1->f0x0_f32;
    v6 = a2->f0x0_f32;
    v7 = v2 * v3 - v1 * v4;
    v8 = v6 * v4 - v5 * v2;
    v9 = v5 * v1 - v6 * v3;
    v10 = v5 * v6 + v1 * v3 + v4 * v2;
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v10) & 0x7fffffff7fffffff)) > 0.9999990000000025)) {
        v11 = 1.0f / (v10 + 1.0f);
        v12 = v7 * v11;
        v13 = v9 * v11;
        v14 = v8 * v12;
        v15 = v9 * v12;
        v16 = v8 * v13;
        a3->f0x0_f32 = v7 * v12 + v10;
        a3->f0x8_f32 = v8 + v15;
        a3->f0x4_f32 = v14 - v9;
        a3->f0x18_f32 = v15 - v8;
        a3->f0xc_f32 = v9 + v14;
        v17 = v16 - v7;
        a3->f0x20_f32 = v9 * v13 + v10;
        a3->f0x14_f32 = v17;
        a3->f0x1c_f32 = v7 + v16;
        a3->f0x10_f32 = v8 * v11 * v8 + v10;
        v18 = as_u32(v17);
    } else {
        if (v5 > 0.0f) {
            v19 = v5;
        } else {
            v19 = as_f32(as_u32(v5) ^ 0x80000000);
        }
        if (v3 > 0.0f) {
            v20 = v3;
        } else {
            v20 = as_f32(as_u32(v3) ^ 0x80000000);
        }
        if (v4 > 0.0f) {
            v21 = v4;
        } else {
            v21 = as_f32(as_u32(v4) ^ 0x80000000);
        }
        if (v19 >= v20) {
            if (v20 >= v21) {
                v22 = 1.0f;
                v23 = 0.0f;
            } else {
                v22 = 0.0f;
                v23 = 1.0f;
            }
            v24 = 0.0f;
        } else if (v19 >= v21) {
            v22 = 1.0f;
            v23 = 0.0f;
            v24 = 0.0f;
        } else {
            v22 = 0.0f;
            v24 = 1.0f;
            v23 = 0.0f;
        }
        v25 = v22 - a2->f0x8_f32;
        v26 = v24 - a2->f0x0_f32;
        v27 = v24 - v5;
        v28 = v23 - a2->f0x4_f32;
        v29 = v22 - v4;
        v30 = v23 - v3;
        v31 = 1.0f / (v27 * v27 + v30 * v30 + v29 * v29);
        v32 = v31 + v31;
        v33 = v27 * v32;
        v34 = 1.0f / (v26 * v26 + v28 * v28 + v25 * v25);
        v35 = v34 + v34;
        v36 = v26 * v35;
        v37 = (v26 * v27 + v28 * v30 + v25 * v29) * (v35 * v32);
        v38 = v26 * v37;
        a3->f0x4_f32 = v38 * v30 - (v33 * v30 + v36 * v28);
        v39 = v28 * v35;
        v40 = v30 * v32;
        a3->f0x8_f32 = v38 * v29 - (v33 * v29 + v36 * v25);
        a3->f0x0_f32 = v38 * v27 - (v33 * v27 + v36 * v26) + 1.0f;
        v41 = v28 * v37;
        a3->f0xc_f32 = v41 * v27 - (v40 * v27 + v39 * v26);
        a3->f0x10_f32 = v41 * v30 - (v40 * v30 + v39 * v28);
        v42 = v25 * v35;
        v43 = v29 * v32;
        a3->f0x14_f32 = v41 * v29 - (v40 * v29 + v39 * v25);
        v44 = v25 * v37;
        a3->f0x10_f32 = a3->f0x10_f32 + 1.0f;
        v45 = v42 * v28;
        a3->f0x18_f32 = v44 * v27 - (v43 * v27 + v42 * v26);
        a3->f0x1c_f32 = v44 * v30 - (v43 * v30 + v45);
        a3->f0x20_f32 = v44 * v29 - (v43 * v29 + v42 * v25) + 1.0f;
        v18 = as_u32(v45);
    }
    return as_f32(v18);
}
