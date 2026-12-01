/* sub_1419b1790 @ 0x1419b1790
 * 946 bytes, 16 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419b1790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1419b1790_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1790_1) == 12, "");

struct s_1419b1790_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1790_2) == 12, "");

struct s_1419b1790_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1790_3) == 12, "");

struct s_1419b1790_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1790_0) == 12, "");

struct s_1419b1790_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1790_32) == 12, "");

// 0x1419b1790 sub_1419b1790 (946 bytes)
// likely: the result (heuristic)
float sub_1419b1790(struct s_1419b1790_0 *a1, struct s_1419b1790_1 *a2, struct s_1419b1790_2 *a3, struct s_1419b1790_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    void *v1, *v3;
    struct s_1419b1790_32 *v2, *v12;
    uint8_t v4;
    float v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    uint32_t v29;

    v1 = (void *)a6;
    v2 = (struct s_1419b1790_32 *)a8;
    v3 = (void *)a7;
    v4 = a9;
    v5 = a2->f0x4_f32;
    v6 = a3->f0x4_f32;
    v7 = a3->f0x8_f32;
    v8 = a3->f0x0_f32;
    v9 = a4->f0x0_f32 - v8;
    v10 = a4->f0x4_f32 - v6;
    v11 = a4->f0x8_f32 - v7;
    v12 = (struct s_1419b1790_32 *)a5;
    v13 = a2->f0x8_f32;
    v14 = a2->f0x0_f32;
    v15 = v12->f0x4_f32 - v6;
    v16 = v12->f0x8_f32 - v7;
    v17 = as_f32(v12->f0x0_32) - v8;
    v18 = v5 * v16 - v13 * v15;
    v19 = v14 * v15 - v5 * v17;
    *(float_u *)&a5 = v18;
    v20 = v13 * v17 - v14 * v16;
    v21 = v20 * v10;
    v22 = v18 * v9 + v21 + v19 * v11;
    if (v4 == 0) {
        if (v22 > -1e-6f && !(v22 >= 1e-6f)) {
            return v21;
        }
        v23 = a1->f0x0_f32 - v8;
        v24 = a1->f0x4_f32 - v6;
        v25 = a1->f0x8_f32 - a3->f0x8_f32;
        v26 = 1.0f / v22;
        v27 = v23 * as_f32((uint32_t)a5);
        v28 = (v24 * v20 + v27 + v25 * v19) * v26;
        *(float_u *)v3 = v28;
        if (*(int32_u *)v3 < 0 || v28 > 1.0f) {
            v29 = as_u32(v27);
        } else {
            v30 = v24 * v11 - v25 * v10;
            v31 = v23 * v10 - v24 * v9;
            v32 = v25 * v9 - v23 * v11;
            v33 = v30 * a2->f0x0_f32;
            v34 = (v32 * a2->f0x4_f32 + v33 + v31 * a2->f0x8_f32) * v26;
            v2->f0x0_32 = as_u32(v34);
            if ((int32_t)v2->f0x0_32 >= 0 && !(v34 + *(float_u *)v3 > 1.0f)) {
                *(float_u *)v1 = (v32 * v15 + v30 * v17 + v31 * v16) * v26;
                return v33;
            }
            v29 = as_u32(v33);
        }
    } else {
        if (!(v22 >= 1e-6f)) {
            return v21;
        }
        v35 = a1->f0x0_f32 - v8;
        v36 = a1->f0x4_f32 - a3->f0x4_f32;
        v37 = a1->f0x8_f32 - v7;
        v38 = v35 * v18;
        v39 = v36 * v20 + v38 + v37 * v19;
        *(float_u *)v3 = v39;
        if (*(int32_u *)v3 < 0 || v39 > v22) {
            v29 = as_u32(v38);
        } else {
            v40 = v36 * v11 - v37 * v10;
            v41 = v35 * v10 - v36 * v9;
            v42 = v37 * v9 - v35 * v11;
            v43 = v40 * a2->f0x0_f32;
            v44 = v42 * a2->f0x4_f32 + v43 + v41 * a2->f0x8_f32;
            v2->f0x0_32 = as_u32(v44);
            if ((int32_t)v2->f0x0_32 >= 0 && !(v44 + *(float_u *)v3 > v22)) {
                v45 = 1.0f / v22;
                *(float_u *)v1 = (v42 * v15 + v40 * v17 + v41 * v16) * v45;
                v46 = v45 * *(float_u *)v3;
                *(float_u *)v3 = v46;
                v2->f0x0_32 = as_u32(v45 * as_f32(v2->f0x0_32));
                return v46;
            }
            v29 = as_u32(v43);
        }
    }
    return as_f32(v29);
}
