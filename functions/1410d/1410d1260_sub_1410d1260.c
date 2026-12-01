/* sub_1410d1260 @ 0x1410d1260
 * 1402 bytes, 47 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 17 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410d1260(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a88a10_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d1260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d1260_0) == 20, "");

// 0x1410d1260 sub_1410d1260 (1402 bytes)
// likely: the result (heuristic)
int32_t sub_1410d1260(struct s_1410d1260_0 *a1, void *a2, uint32_t a3)
{
    float v1, v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v26,
        v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v41, v42, v43, v44, v46, v47, v48, v50,
        v51, v52, v53, v54, v55, v57, v58, v59, v60;
    int64_t v2;
    uint32_t v8, v12, v20, v30, v40, v49, v56;
    uint64_t v14;
    void *v25, *v35, *v45;

    v1 = a1->f0x10_f32;
    v2 = a3;
    v3 = 1.0f / (float)v2;
    v4 = a1->f0x4_f32 * -0.01f;
    v5 = (a1->f0xc_f32 - v1) * v3;
    if (!(v4 >= -37.0f) || v4 > 37.0f) {
        v6 = 0.0f;
        v7 = 0.0f;
    } else if (f32_lessgreater(v4, 0.0f)) {
        v8 = f32_to_i64_trunc(v4 * 27866352.0f + 1065353200.0f);
        v9 = as_f32((v8 & 0x7fffff) + 0x3f800000);
        v6 = 0.0f;
        v7 = ((v9 * 0.32518977f + 0.020805772f) * v9 + 0.65304345f) * as_f32(v8 & 0xff800000);
    } else {
        v6 = 0.0f;
        v7 = 1.0f;
    }
    v10 = a1->f0x8_f32 * -0.01f;
    if (!(v10 >= -37.0f) || v10 > 37.0f) {
        v11 = 0.0f;
    } else if (f32_lessgreater(v10, v6)) {
        v12 = f32_to_i64_trunc(v10 * 27866352.0f + 1065353200.0f);
        v13 = as_f32((v12 & 0x7fffff) + 0x3f800000);
        v11 = ((v13 * 0.32518977f + 0.020805772f) * v13 + 0.65304345f) * as_f32(v12 & 0xff800000);
    } else {
        v11 = 1.0f;
    }
    v14 = (uint64_t)a2 + (v2 << 2);
    v15 = (v7 - v11) * v3;
    if ((uint64_t)a2 >= v14) {
        return v2;
    }
    if (a3 < 4) {
        v16 = v1;
    } else {
        v16 = v1;
        do {
            v17 = v16 + v5;
            v18 = v16 * *(float_u *)a2;
            v19 = as_f32(as_u32(v18) & 0x7fffffff);
            if (!(v19 > 37.0f)) {
                v20 = f32_to_i64_trunc(1065353200.0f - v19 * 12102203.0f);
                v21 = as_f32(v20 & 0xff800000);
                v22 = as_f32((v20 & 0x7fffff) + 0x3f800000);
                v23 = ((v22 * 0.32518977f + 0.020805772f) * v22 + 0.65304345f) * v21;
                v2 = (uint64_t)as_u32(v21);
            } else {
                v23 = v6;
            }
            if (!(v18 >= -0.0f)) {
                v24 = 1.0f - v23;
            } else {
                v24 = v23 - 1.0f;
            }
            v25 = a2 + 4;
            v26 = v17 * *(float_u *)v25;
            v27 = v11 + v15;
            *(float_u *)a2 = v24 * v11;
            v28 = v17 + v5;
            v29 = as_f32(as_u32(v26) & 0x7fffffff);
            if (!(v29 > 37.0f)) {
                v30 = f32_to_i64_trunc(1065353200.0f - v29 * 12102203.0f);
                v31 = as_f32(v30 & 0xff800000);
                v32 = as_f32((v30 & 0x7fffff) + 0x3f800000);
                v33 = ((v32 * 0.32518977f + 0.020805772f) * v32 + 0.65304345f) * v31;
                v2 = (uint64_t)as_u32(v31);
            } else {
                v33 = v6;
            }
            if (!(v26 >= -0.0f)) {
                v34 = 1.0f - v33;
            } else {
                v34 = v33 - 1.0f;
            }
            v35 = a2 + 8;
            v36 = v28 * *(float_u *)v35;
            v37 = v27 + v15;
            *(float_u *)v25 = v34 * v27;
            v38 = v28 + v5;
            v39 = as_f32(as_u32(v36) & 0x7fffffff);
            if (!(v39 > 37.0f)) {
                v40 = f32_to_i64_trunc(1065353200.0f - v39 * 12102203.0f);
                v41 = as_f32(v40 & 0xff800000);
                v42 = as_f32((v40 & 0x7fffff) + 0x3f800000);
                v43 = ((v42 * 0.32518977f + 0.020805772f) * v42 + 0.65304345f) * v41;
                v2 = (uint64_t)as_u32(v41);
            } else {
                v43 = v6;
            }
            if (!(v36 >= -0.0f)) {
                v44 = 1.0f - v43;
            } else {
                v44 = v43 - 1.0f;
            }
            v45 = a2 + 12;
            v46 = v38 * *(float_u *)v45;
            v47 = v37 + v15;
            *(float_u *)v35 = v44 * v37;
            v16 = v38 + v5;
            v48 = as_f32(as_u32(v46) & 0x7fffffff);
            if (!(v48 > 37.0f)) {
                v49 = f32_to_i64_trunc(1065353200.0f - v48 * 12102203.0f);
                v50 = as_f32(v49 & 0xff800000);
                v51 = as_f32((v49 & 0x7fffff) + 0x3f800000);
                v52 = ((v51 * 0.32518977f + 0.020805772f) * v51 + 0.65304345f) * v50;
                v2 = (uint64_t)as_u32(v50);
            } else {
                v52 = v6;
            }
            if (!(v46 >= -0.0f)) {
                v53 = 1.0f - v52;
            } else {
                v53 = v52 - 1.0f;
            }
            v11 = v47 + v15;
            *(float_u *)v45 = v53 * v47;
            a2 = a2 + 16;
        } while ((uint64_t)a2 < v14 - 12);
        if ((uint64_t)a2 >= v14) {
            return v2;
        }
    }
    for (;;) {
        v54 = v16 * *(float_u *)a2;
        v55 = as_f32(as_u32(v54) & 0x7fffffff);
        if (!(v55 > 37.0f)) {
            v56 = f32_to_i64_trunc(1065353200.0f - v55 * 12102203.0f);
            v57 = as_f32(v56 & 0xff800000);
            v58 = as_f32((v56 & 0x7fffff) + 0x3f800000);
            v59 = ((v58 * 0.32518977f + 0.020805772f) * v58 + 0.65304345f) * v57;
            v2 = (uint64_t)as_u32(v57);
        } else {
            v59 = v6;
        }
        if (!(v54 >= -0.0f)) {
            v60 = 1.0f - v59;
        } else {
            v60 = v59 - 1.0f;
        }
        *(float_u *)a2 = v60 * v11;
        a2 = a2 + 4;
        if ((uint64_t)a2 >= v14) {
            return v2;
        }
        v16 = v16 + v5;
        v11 = v11 + v15;
    }
}
