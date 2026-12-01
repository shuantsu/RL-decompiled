/* sub_1407afcb0 @ 0x1407afcb0
 * 1296 bytes, 44 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407afdf3 sub_1402d7bd0
 *   0x1407afe13 sub_140324c10
 *   0x1407aff20 sub_1402d7bd0
 *   0x1407aff40 sub_140324c10
 *   0x1407b003d sub_1402d7bd0
 *   0x1407b005d sub_140324c10
 *   0x1407b0132 sub_1402d7bd0
 *   0x1407b0152 sub_140324c10
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407afcb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407afcb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407afcb0_2) == 12, "");

struct s_1407afcb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407afcb0_1) == 12, "");

struct s_1407afcb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407afcb0_32) == 16, "");

// 0x1407afcb0 sub_1407afcb0 (1296 bytes)
// likely: that there is no result (heuristic)
void sub_1407afcb0(uint64_t a1, struct s_1407afcb0_1 *a2, struct s_1407afcb0_2 *a3, uint128_t a4, uint64_t a5)
{
    struct s_1407afcb0_32 *v1;
    float v2, v3, v4, v5, v7, v9, v10, v11, v14, v15, v16, v21, v22, v24, v26, v27, v31, v32, v33, v34,
        v35, v36, v40, v41, v42, v44, v48, v49, v50, v52, v53, v54, v58, v60, v61, v65, v66, v67, v68,
        v69, v70;
    uint128_t v6, v20, v25, v43, v51, v59;
    int32_t v8, v12, v13, v28, v29, v30, v45, v46, v47, v62, v63, v64;
    uint64_t v17, v18, v19, v37, v38, v39, v55, v56, v57, v71, v72, v73;
    bool v23;

    v1 = (struct s_1407afcb0_32 *)a5;
    v2 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
    v3 = v2 + v2 + 0.0f;
    if (f32_unordered(v3, 1.0f) || f32_lessgreater(v3, 1.0f)) {
        if (!(1e-8f > v3)) {
            v4 = 1.0f / f32_sqrt(v3);
            v5 = v4 * as_f32((uint32_t)a4);
            v6 = insert128(0x3f800000, as_u32(v5), 0, 32);
            v7 = v4 * 0.0f;
        } else {
            v6 = 0;
            v5 = 0.0f;
            v7 = 0.0f;
        }
    } else {
        v6 = a4;
        v5 = as_f32((uint32_t)a4);
        v7 = 0.0f;
    }
    v8 = v1->f0x8_32;
    v9 = a2->f0x8_f32;
    v10 = as_f32((uint32_t)a4) + a2->f0x0_f32;
    v11 = as_f32((uint32_t)a4) + a2->f0x4_f32;
    v12 = v8 + 1;
    v13 = v1->f0xc_32;
    v14 = as_f32((uint32_t)(insert128(v6, as_u32(as_f32((uint32_t)v6) * a3->f0x0_f32 + v5 * a3->f0x4_f32 + v7 * a3->f0x8_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * as_f32((uint32_t)a4) + as_f32((uint32_t)a4);
    v15 = v14 * a3->f0x0_f32;
    v16 = v14 * a3->f0x4_f32;
    v1->f0x8_32 = v12;
    if (v12 > v13) {
        v17 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 12);
        v1->f0xc_32 = v17;
        v18 = v1->f0x0_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            v1->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 * 3) << 2, 8) /* likely */;
        }
    }
    v19 = v1->f0x0_64 + (int64_t)v8 * 12;
    *(float_u *)v19 = v10;
    *(float_u *)(v19 + 4) = v11;
    *(float_u *)(v19 + 8) = v9 - (v16 + v15);
    v20 = a4 ^ 0x80000000;
    v21 = as_f32((uint32_t)v20) * as_f32((uint32_t)v20);
    v22 = v2 + v21 + 0.0f;
    v23 = f32_unordered(v22, 1.0f);
    if (v23 || f32_lessgreater(v22, 1.0f)) {
        if (!(1e-8f > v22)) {
            v24 = 1.0f / f32_sqrt(v22);
            v25 = insert128(0x3f800000, as_u32(v24 * as_f32((uint32_t)v20)), 0, 32);
            v26 = v24 * as_f32((uint32_t)a4);
            v27 = v24 * 0.0f;
        } else {
            v25 = 0;
            v26 = 0.0f;
            v27 = 0.0f;
        }
    } else {
        v25 = v20;
        v26 = as_f32((uint32_t)a4);
        v27 = 0.0f;
    }
    v28 = v1->f0x8_32;
    v29 = v1->f0xc_32;
    v30 = v28 + 1;
    v31 = a2->f0x8_f32;
    v32 = as_f32((uint32_t)v20) + a2->f0x0_f32;
    v33 = as_f32((uint32_t)a4) + a2->f0x4_f32;
    v34 = as_f32((uint32_t)(insert128(v25, as_u32(as_f32((uint32_t)v25) * a3->f0x0_f32 + v26 * a3->f0x4_f32 + v27 * a3->f0x8_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * as_f32((uint32_t)a4) + as_f32((uint32_t)a4);
    v35 = v34 * a3->f0x0_f32;
    v36 = v34 * a3->f0x4_f32;
    v1->f0x8_32 = v30;
    if (v30 > v29) {
        v37 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 12);
        v1->f0xc_32 = v37;
        v38 = v1->f0x0_64;
        if (v38 != 0 || (int32_t)v37 >= 1) {
            v1->f0x0_64 = sub_140324c10(v38, (uint32_t)(v37 * 3) << 2, 8) /* likely */;
        }
    }
    v39 = v1->f0x0_64 + (int64_t)v28 * 12;
    *(float_u *)v39 = v32;
    *(float_u *)(v39 + 4) = v33;
    v40 = v21 + v21 + 0.0f;
    *(float_u *)(v39 + 8) = v31 - (v36 - v35);
    if (f32_unordered(v40, 1.0f) || f32_lessgreater(v40, 1.0f)) {
        if (!(1e-8f > v40)) {
            v41 = 1.0f / f32_sqrt(v40);
            v42 = v41 * as_f32((uint32_t)v20);
            v43 = insert128(0x3f800000, as_u32(v42), 0, 32);
            v44 = v41 * 0.0f;
        } else {
            v43 = 0;
            v42 = 0.0f;
            v44 = 0.0f;
        }
    } else {
        v43 = v20;
        v42 = as_f32((uint32_t)v20);
        v44 = 0.0f;
    }
    v45 = v1->f0x8_32;
    v46 = v1->f0xc_32;
    v47 = v45 + 1;
    v48 = a2->f0x8_f32;
    v49 = as_f32((uint32_t)v20) + a2->f0x0_f32;
    v50 = as_f32((uint32_t)v20) + a2->f0x4_f32;
    v51 = insert128(v43, as_u32(as_f32((uint32_t)v43) * a3->f0x4_f32 + v42 * a3->f0x0_f32 + v44 * a3->f0x8_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = as_f32((uint32_t)v51) * as_f32((uint32_t)a4) + as_f32((uint32_t)a4);
    v53 = v52 * a3->f0x0_f32;
    v54 = as_f32((uint32_t)(insert128(v51, as_u32(v52), 0, 32) ^ 0x80000000)) * a3->f0x4_f32;
    v1->f0x8_32 = v47;
    if (v47 > v46) {
        v55 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v46, 12);
        v1->f0xc_32 = v55;
        v56 = v1->f0x0_64;
        if (v56 != 0 || (int32_t)v55 >= 1) {
            v1->f0x0_64 = sub_140324c10(v56, (uint32_t)(v55 * 3) << 2, 8) /* likely */;
        }
    }
    v57 = v1->f0x0_64 + (int64_t)v45 * 12;
    *(float_u *)v57 = v49;
    *(float_u *)(v57 + 4) = v50;
    *(float_u *)(v57 + 8) = v48 - (v54 - v53);
    if (v23 || f32_lessgreater(v22, 1.0f)) {
        if (!(1e-8f > v22)) {
            v58 = 1.0f / f32_sqrt(v22);
            v59 = insert128(0x3f800000, as_u32(v58 * as_f32((uint32_t)a4)), 0, 32);
            v60 = v58 * 0.0f;
            v61 = v58 * as_f32((uint32_t)v20);
        } else {
            v59 = 0;
            v60 = 0.0f;
            v61 = 0.0f;
        }
    } else {
        v59 = a4;
        v60 = 0.0f;
        v61 = as_f32((uint32_t)v20);
    }
    v62 = v1->f0x8_32;
    v63 = v1->f0xc_32;
    v64 = v62 + 1;
    v65 = as_f32((uint32_t)v20) + a2->f0x4_f32;
    v66 = a2->f0x8_f32;
    v67 = as_f32((uint32_t)(insert128(v59, as_u32(as_f32((uint32_t)v59) * a3->f0x0_f32 + v61 * a3->f0x4_f32 + v60 * a3->f0x8_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * as_f32((uint32_t)a4) + as_f32((uint32_t)a4);
    v68 = as_f32((uint32_t)a4) + a2->f0x0_f32;
    v69 = v67 * a3->f0x4_f32;
    v70 = v67 * a3->f0x0_f32;
    v1->f0x8_32 = v64;
    if (v64 > v63) {
        v71 = sub_1402d7bd0((uint32_t)v64, (uint32_t)v63, 12);
        v1->f0xc_32 = v71;
        v72 = v1->f0x0_64;
        if (v72 != 0 || (int32_t)v71 >= 1) {
            v1->f0x0_64 = sub_140324c10(v72, (uint32_t)(v71 * 3) << 2, 8) /* likely */;
        }
    }
    v73 = v1->f0x0_64 + (int64_t)v62 * 12;
    *(float_u *)v73 = v68;
    *(float_u *)(v73 + 4) = v65;
    *(float_u *)(v73 + 8) = v66 - (v70 - v69);
    return;
}
