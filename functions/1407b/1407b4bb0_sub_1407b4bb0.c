/* sub_1407b4bb0 @ 0x1407b4bb0
 * 1765 bytes, 48 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407b4bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b4bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4bb0_1) == 12, "");

struct s_1407b4bb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4bb0_0) == 12, "");

struct s_1407b4bb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4bb0_2) == 12, "");

// 0x1407b4bb0 sub_1407b4bb0 (1765 bytes)
// likely: the result (heuristic)
struct s_1407b4bb0_0 *sub_1407b4bb0(struct s_1407b4bb0_0 *a1, struct s_1407b4bb0_1 *a2, struct s_1407b4bb0_2 *a3)
{
    int32_t v1;
    uint128_t v2, v3, v50, v52;
    float v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v51, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69;
    int64_t v7;
    uint64_t v12, v58;
    void *v13, *v57;

    v1 = a2->f0x8_32;
    if (v1 < 4) {
        if (v1 < 1) {
            v2 = 0;
            v3 = 0;
            v4 = 0.0f;
            goto L_b40;
        }
        v5 = a3->f0x0_f32;
        v6 = a3->f0x4_f32;
        v7 = 0;
        v8 = a3->f0x8_f32;
        v9 = 0.0f;
        v2 = 0;
        v3 = 0;
        v10 = v5;
        v11 = v6;
    } else {
        v5 = a3->f0x0_f32;
        v6 = a3->f0x4_f32;
        v12 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v7 = v12 << 2;
        v13 = (void *)(a2->f0x0_64 + 24);
        v14 = v6;
        v8 = a3->f0x8_f32;
        v15 = 0.0f;
        v4 = 0.0f;
        v16 = 0.0f;
        for (;;) {
            v17 = *(float_u *)(v13 - 8) - v5;
            v18 = *(float_u *)(v13 - 4) - v14;
            v19 = *(float_u *)v13 - v8;
            v20 = v18 * v18 + v17 * v17 + v19 * v19;
            if (f32_unordered(v20, 1.0f) || f32_lessgreater(v20, 1.0f)) {
                if (!(1e-8f > v20)) {
                    v21 = 1.0f / f32_sqrt(v20);
                    v19 = v21 * v19;
                    v17 = v17 * v21;
                    v22 = v19;
                    v18 = v21 * v18;
                } else {
                    v17 = 0.0f;
                    v19 = 0.0f;
                    v22 = 0.0f;
                    v18 = 0.0f;
                }
            } else {
                v22 = v19;
            }
            v23 = v19 * 0.0f - v17;
            v24 = v18 - v22 * 0.0f;
            v25 = v17 * 0.0f - v18 * 0.0f;
            v26 = *(float_u *)(v13 + 96) - v5;
            v27 = *(float_u *)(v13 + 100) - v14;
            v28 = a3->f0x8_f32;
            v29 = *(float_u *)(v13 + 104) - v28;
            v30 = v27 * v27 + v26 * v26 + v29 * v29;
            if (f32_unordered(v30, 1.0f) || f32_lessgreater(v30, 1.0f)) {
                if (!(1e-8f > v30)) {
                    v31 = 1.0f / f32_sqrt(v30);
                    v29 = v29 * v31;
                    v27 = v27 * v31;
                    v26 = v26 * v31;
                    v32 = v29;
                } else {
                    v27 = 0.0f;
                    v29 = 0.0f;
                    v26 = 0.0f;
                    v32 = 0.0f;
                }
            } else {
                v32 = v29;
            }
            v33 = v29 * 0.0f - v26;
            v34 = v27 - v32 * 0.0f;
            v35 = v26 * 0.0f - v27 * 0.0f;
            v36 = *(float_u *)(v13 + 204) - a3->f0x4_f32;
            v37 = *(float_u *)(v13 + 200) - v5;
            v38 = *(float_u *)(v13 + 208) - v28;
            v39 = v36 * v36 + v37 * v37 + v38 * v38;
            if (f32_unordered(v39, 1.0f) || f32_lessgreater(v39, 1.0f)) {
                if (!(1e-8f > v39)) {
                    v40 = 1.0f / f32_sqrt(v39);
                    v38 = v38 * v40;
                    v36 = v36 * v40;
                    v37 = v37 * v40;
                    v41 = v38;
                } else {
                    v36 = 0.0f;
                    v38 = 0.0f;
                    v41 = 0.0f;
                    v37 = 0.0f;
                }
            } else {
                v41 = v38;
            }
            v42 = v38 * 0.0f - v37;
            v43 = v36 - v41 * 0.0f;
            v44 = v37 * 0.0f - v36 * 0.0f;
            v45 = *(float_u *)(v13 + 304) - a3->f0x0_f32;
            v46 = *(float_u *)(v13 + 312) - v28;
            v14 = a3->f0x4_f32;
            v47 = *(float_u *)(v13 + 308) - v14;
            v48 = v47 * v47 + v45 * v45 + v46 * v46;
            if (f32_unordered(v48, 1.0f) || f32_lessgreater(v48, 1.0f)) {
                if (!(1e-8f > v48)) {
                    v49 = 1.0f / f32_sqrt(v48);
                    v50 = (uint128_t)as_u32(v46 * v49);
                    v51 = v47 * v49;
                    v52 = (uint128_t)as_u32(v45 * v49);
                    v53 = as_f32((uint32_t)v50);
                } else {
                    v51 = 0.0f;
                    v53 = 0.0f;
                    v50 = 0;
                    v52 = 0;
                }
            } else {
                v50 = (uint128_t)as_u32(v46);
                v51 = v47;
                v52 = (uint128_t)as_u32(v45);
                v53 = as_f32((uint32_t)v50);
            }
            v54 = v53 * 0.0f - as_f32((uint32_t)v52);
            v55 = v51 - as_f32((uint32_t)v50) * 0.0f;
            v56 = as_f32((uint32_t)v52) * 0.0f - v51 * 0.0f;
            v4 = v51 * v55 - as_f32((uint32_t)v52) * v54 + (v24 * v18 - v23 * v17 + v4 + (v34 * v27 - v33 * v26) + (v43 * v36 - v42 * v37));
            v8 = a3->f0x8_f32;
            v15 = as_f32((uint32_t)v52) * v56 - as_f32((uint32_t)v50) * v55 + (v44 * v37 - v43 * v41 + (v35 * v26 - v34 * v32 + (v25 * v17 - v24 * v22 + v15)));
            v3 = insert128(v52, as_u32(v15), 0, 32);
            v16 = as_f32((uint32_t)v50) * v54 - v51 * v56 + (v42 * v41 - v44 * v36 + (v33 * v32 - v35 * v27 + (v23 * v22 - v25 * v18 + v16)));
            v2 = insert128(v50, as_u32(v16), 0, 32);
            if (v12 == 1) break;
            v13 = v13 + 416;
            v12 = v12 - 1;
        }
        if (v7 >= v1) goto L_b40;
        v9 = v4;
        v10 = v5;
        v11 = v6;
    }
    v57 = (void *)(a2->f0x0_64 + 24 + v7 * 104);
    v58 = v1 - v7;
    do {
        v59 = *(float_u *)(v57 - 8) - v5;
        v60 = *(float_u *)(v57 - 4) - v6;
        v61 = *(float_u *)v57 - v8;
        v62 = v60 * v60 + v59 * v59 + v61 * v61;
        if (f32_unordered(v62, 1.0f) || f32_lessgreater(v62, 1.0f)) {
            if (1e-8f > v62) {
                v61 = 0.0f;
                v63 = 0.0f;
                v60 = 0.0f;
                v59 = 0.0f;
                goto continue_b39;
            }
            v64 = 1.0f / f32_sqrt(v62);
            v61 = v61 * v64;
            v60 = v60 * v64;
            v59 = v59 * v64;
        }
        v63 = v61;
    continue_b39:
        v65 = v63 * 0.0f - v59;
        v66 = v60 - v61 * 0.0f;
        v67 = v59 * 0.0f - v60 * 0.0f;
        v4 = v9 + (v60 * v66 - v59 * v65);
        v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + (v61 * v65 - v60 * v67)), 0, 32);
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + (v59 * v67 - v61 * v66)), 0, 32);
        v57 = v57 + 104;
        v5 = v10;
        v6 = v11;
        v9 = v4;
        v58 = v58 - 1;
    } while (v58 != 0);
L_b40:
    v68 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + as_f32((uint32_t)v3) * as_f32((uint32_t)v3) + v4 * v4;
    if (f32_unordered(v68, 1.0f) || f32_lessgreater(v68, 1.0f)) {
        if (!(1e-8f > v68)) {
            v69 = 1.0f / f32_sqrt(v68);
            a1->f0x0_f32 = v69 * as_f32((uint32_t)v2);
            a1->f0x4_f32 = v69 * as_f32((uint32_t)v3);
            a1->f0x8_f32 = v69 * v4;
        } else {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
        }
    } else {
        a1->f0x0_64 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        a1->f0x8_f32 = v4;
    }
    return a1;
}
