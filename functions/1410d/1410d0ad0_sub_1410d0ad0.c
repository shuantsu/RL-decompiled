/* sub_1410d0ad0 @ 0x1410d0ad0
 * 1931 bytes, 50 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P5 38 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410d0ad0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a88a10_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d0ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d0ad0_0) == 24, "");

// 0x1410d0ad0 sub_1410d0ad0 (1931 bytes)
// likely: the result (heuristic)
float sub_1410d0ad0(struct s_1410d0ad0_0 *a1, void *a2, uint32_t a3)
{
    float v1, v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v26,
        v27, v28, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v43, v45, v46, v47, v48, v49,
        v50, v52, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v67, v68;
    int64_t v2;
    uint32_t v8, v12, v16, v21, v33, v42, v51, v59, v66;
    uint64_t v25;
    void *v35, *v44, *v53;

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
    v14 = (v7 - v11) * v3;
    v15 = a1->f0x14_f32;
    if (v15 * 0.03f >= -39.0f) {
        v16 = f32_to_i64_trunc(v15 * 251658.23f + 1082130400.0f);
        v17 = as_f32((v16 & 0x7fffff) + 0x3f800000);
        v18 = ((v17 * 0.32518977f + 0.020805772f) * v17 + 0.65304345f) * as_f32(v16 & 0xff800000);
        v19 = v18 * -0.2f;
        if (!(v19 >= -37.0f)) {
            v20 = 0.0f;
            goto L_b15;
        }
    } else {
        v19 = -0.0f;
        v18 = 0.0f;
    }
    v21 = f32_to_i64_trunc(v19 * 12102203.0f + 1065353200.0f);
    v22 = as_f32((v21 & 0x7fffff) + 0x3f800000);
    v20 = ((v22 * 0.32518977f + 0.020805772f) * v22 + 0.65304345f) * as_f32(v21 & 0xff800000);
L_b15:
    v23 = 1.0f - v20;
    v24 = 1.0f / v18;
    v25 = (uint64_t)a2 + (v2 << 2);
    v26 = -0.2f / v23;
    if ((uint64_t)a2 >= v25) {
        return v23;
    }
    if (a3 < 4) {
        v27 = v1;
    } else {
        v27 = v1;
        do {
            v28 = v27 + v5;
            v29 = v27 * *(float_u *)a2;
            if (!f32_lessgreater(v29, -0.2f)) {
                v30 = v24;
            } else {
                v31 = v29 - -0.2f;
                v32 = v31 * v18;
                if (!(v32 > 37.0f)) {
                    v33 = f32_to_i64_trunc(1065353200.0f - v32 * 12102203.0f);
                    v34 = as_f32((v33 & 0x7fffff) + 0x3f800000);
                    v30 = v31 / (1.0f - ((v34 * 0.32518977f + 0.020805772f) * v34 + 0.65304345f) * as_f32(v33 & 0xff800000));
                } else {
                    v30 = v31 / (1.0f - v6);
                }
            }
            v35 = a2 + 4;
            v36 = v28 * *(float_u *)v35;
            v37 = v28 + v5;
            v38 = v11 + v14;
            *(float_u *)a2 = f32_max_x86(f32_min_x86(v26 + v30, 1.0f), -1.0f) * v11;
            if (!f32_lessgreater(v36, -0.2f)) {
                v39 = v24;
            } else {
                v40 = v36 - -0.2f;
                v41 = v40 * v18;
                if (!(v41 > 37.0f)) {
                    v42 = f32_to_i64_trunc(1065353200.0f - v41 * 12102203.0f);
                    v43 = as_f32((v42 & 0x7fffff) + 0x3f800000);
                    v39 = v40 / (1.0f - ((v43 * 0.32518977f + 0.020805772f) * v43 + 0.65304345f) * as_f32(v42 & 0xff800000));
                } else {
                    v39 = v40 / (1.0f - v6);
                }
            }
            v44 = a2 + 8;
            v45 = v37 * *(float_u *)v44;
            v46 = v37 + v5;
            v47 = v38 + v14;
            *(float_u *)v35 = f32_max_x86(f32_min_x86(v26 + v39, 1.0f), -1.0f) * v38;
            if (!f32_lessgreater(v45, -0.2f)) {
                v48 = v24;
            } else {
                v49 = v45 - -0.2f;
                v50 = v49 * v18;
                if (!(v50 > 37.0f)) {
                    v51 = f32_to_i64_trunc(1065353200.0f - v50 * 12102203.0f);
                    v52 = as_f32((v51 & 0x7fffff) + 0x3f800000);
                    v48 = v49 / (1.0f - ((v52 * 0.32518977f + 0.020805772f) * v52 + 0.65304345f) * as_f32(v51 & 0xff800000));
                } else {
                    v48 = v49 / (1.0f - v6);
                }
            }
            v53 = a2 + 12;
            v54 = v46 * *(float_u *)v53;
            v27 = v46 + v5;
            v55 = v47 + v14;
            *(float_u *)v44 = f32_max_x86(f32_min_x86(v26 + v48, 1.0f), -1.0f) * v47;
            if (!f32_lessgreater(v54, -0.2f)) {
                v56 = v24;
            } else {
                v57 = v54 - -0.2f;
                v58 = v57 * v18;
                if (!(v58 > 37.0f)) {
                    v59 = f32_to_i64_trunc(1065353200.0f - v58 * 12102203.0f);
                    v60 = as_f32((v59 & 0x7fffff) + 0x3f800000);
                    v56 = v57 / (1.0f - ((v60 * 0.32518977f + 0.020805772f) * v60 + 0.65304345f) * as_f32(v59 & 0xff800000));
                } else {
                    v56 = v57 / (1.0f - v6);
                }
            }
            v61 = f32_max_x86(f32_min_x86(v26 + v56, 1.0f), -1.0f) * v55;
            v11 = v55 + v14;
            *(float_u *)v53 = v61;
            a2 = a2 + 16;
        } while ((uint64_t)a2 < v25 - 12);
        if ((uint64_t)a2 >= v25) {
            return v61;
        }
    }
    do {
        v62 = v27 * *(float_u *)a2;
        if (!f32_lessgreater(v62, -0.2f)) {
            v63 = v24;
        } else {
            v64 = v62 - -0.2f;
            v65 = v64 * v18;
            if (!(v65 > 37.0f)) {
                v66 = f32_to_i64_trunc(1065353200.0f - v65 * 12102203.0f);
                v67 = as_f32((v66 & 0x7fffff) + 0x3f800000);
                v63 = v64 / (1.0f - ((v67 * 0.32518977f + 0.020805772f) * v67 + 0.65304345f) * as_f32(v66 & 0xff800000));
            } else {
                v63 = v64 / (1.0f - v6);
            }
        }
        v68 = f32_max_x86(f32_min_x86(v26 + v63, 1.0f), -1.0f) * v11;
        *(float_u *)a2 = v68;
        a2 = a2 + 4;
        v27 = v27 + v5;
        v11 = v11 + v14;
    } while ((uint64_t)a2 < v25);
    return v68;
}
