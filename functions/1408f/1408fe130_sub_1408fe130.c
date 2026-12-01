/* sub_1408fe130 @ 0x1408fe130
 * 842 bytes, 36 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1408fe130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408fe130_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe130_1) == 24, "");

struct s_1408fe130_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe130_3) == 24, "");

struct s_1408fe130_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe130_2) == 24, "");

// 0x1408fe130 sub_1408fe130 (842 bytes)
// likely: the result (heuristic)
float sub_1408fe130(void *a1, struct s_1408fe130_1 *a2, struct s_1408fe130_2 *a3, struct s_1408fe130_3 *a4)
{
    float v1, v2, v3, v4, v5, v8, v10, v11, v12, v13, v14, v17, v19, v20, v21, v22, v23, v26, v28, v29,
        v30, v31, v32, v35, v37, v38, v39, v40, v41, v44, v46, v47, v48, v49, v50, v52;
    int32_t v6, v9, v15, v18, v24, v27, v33, v36, v42, v45, v51, v53;
    uint8_t v7, v16, v25, v34, v43;

    v1 = a2->f0x0_f32;
    v2 = a2->f0xc_f32 - v1;
    if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
        v3 = (a3->f0x0_f32 - v1) / v2;
        v4 = (a4->f0x0_f32 - v1) / v2;
        if (!(v3 >= v4)) {
            v5 = v4 * 127.0f;
            v6 = ((int32_t)f32_to_i32_nearest(v5 + v5 - 0.5f) >> 1) - 1;
            v7 = 127 - (v6 > -1 ? v6 : 0);
        } else {
            v8 = v3 * 127.0f;
            v9 = ((int32_t)f32_to_i32_nearest(v8 + v8 - 0.5f) >> 1) - 1;
            v7 = (v9 > -1 ? v9 : 0) + 128;
        }
    } else {
        v7 = 1;
    }
    *(uint8_t *)a1 = v7;
    v10 = a2->f0xc_f32;
    v11 = a2->f0x0_f32 - v10;
    if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
        v12 = (a3->f0xc_f32 - v10) / v11;
        v13 = (a4->f0xc_f32 - v10) / v11;
        if (!(v12 >= v13)) {
            v14 = v13 * 127.0f;
            v15 = ((int32_t)f32_to_i32_nearest(v14 + v14 - 0.5f) >> 1) - 1;
            v16 = 127 - (v15 > -1 ? v15 : 0);
        } else {
            v17 = v12 * 127.0f;
            v18 = ((int32_t)f32_to_i32_nearest(v17 + v17 - 0.5f) >> 1) - 1;
            v16 = (v18 > -1 ? v18 : 0) + 128;
        }
    } else {
        v16 = 1;
    }
    *(uint8_t *)(a1 + 3) = v16;
    v19 = a2->f0x4_f32;
    v20 = a2->f0x10_f32 - v19;
    if (f32_unordered(v20, 0.0f) || f32_lessgreater(v20, 0.0f)) {
        v21 = (a3->f0x4_f32 - v19) / v20;
        v22 = (a4->f0x4_f32 - v19) / v20;
        if (!(v21 >= v22)) {
            v23 = v22 * 127.0f;
            v24 = ((int32_t)f32_to_i32_nearest(v23 + v23 - 0.5f) >> 1) - 1;
            v25 = 127 - (v24 > -1 ? v24 : 0);
        } else {
            v26 = v21 * 127.0f;
            v27 = ((int32_t)f32_to_i32_nearest(v26 + v26 - 0.5f) >> 1) - 1;
            v25 = (v27 > -1 ? v27 : 0) + 128;
        }
    } else {
        v25 = 1;
    }
    *(uint8_t *)(a1 + 1) = v25;
    v28 = a2->f0x10_f32;
    v29 = a2->f0x4_f32 - v28;
    if (f32_unordered(v29, 0.0f) || f32_lessgreater(v29, 0.0f)) {
        v30 = (a3->f0x10_f32 - v28) / v29;
        v31 = (a4->f0x10_f32 - v28) / v29;
        if (!(v30 >= v31)) {
            v32 = v31 * 127.0f;
            v33 = ((int32_t)f32_to_i32_nearest(v32 + v32 - 0.5f) >> 1) - 1;
            v34 = 127 - (v33 > -1 ? v33 : 0);
        } else {
            v35 = v30 * 127.0f;
            v36 = ((int32_t)f32_to_i32_nearest(v35 + v35 - 0.5f) >> 1) - 1;
            v34 = (v36 > -1 ? v36 : 0) + 128;
        }
    } else {
        v34 = 1;
    }
    *(uint8_t *)(a1 + 4) = v34;
    v37 = a2->f0x8_f32;
    v38 = a2->f0x14_f32 - v37;
    if (f32_unordered(v38, 0.0f) || f32_lessgreater(v38, 0.0f)) {
        v39 = (a3->f0x8_f32 - v37) / v38;
        v40 = (a4->f0x8_f32 - v37) / v38;
        if (!(v39 >= v40)) {
            v41 = v40 * 127.0f;
            v42 = ((int32_t)f32_to_i32_nearest(v41 + v41 - 0.5f) >> 1) - 1;
            v43 = 127 - (v42 > -1 ? v42 : 0);
        } else {
            v44 = v39 * 127.0f;
            v45 = ((int32_t)f32_to_i32_nearest(v44 + v44 - 0.5f) >> 1) - 1;
            v43 = (v45 > -1 ? v45 : 0) + 128;
        }
    } else {
        v43 = 1;
    }
    *(uint8_t *)(a1 + 2) = v43;
    v46 = a2->f0x14_f32;
    v47 = a2->f0x8_f32 - v46;
    if (!f32_unordered(v47, 0.0f) && !f32_lessgreater(v47, 0.0f)) {
        *(uint8_t *)(a1 + 5) = 1;
        return v47;
    }
    v48 = (a3->f0x14_f32 - v46) / v47;
    v49 = (a4->f0x14_f32 - v46) / v47;
    if (!(v48 >= v49)) {
        v50 = v49 * 127.0f;
        v51 = ((int32_t)f32_to_i32_nearest(v50 + v50 - 0.5f) >> 1) - 1;
        *(uint8_t *)(a1 + 5) = 127 - (v51 > -1 ? v51 : 0);
        return v47;
    }
    v52 = v48 * 127.0f;
    v53 = ((int32_t)f32_to_i32_nearest(v52 + v52 - 0.5f) >> 1) - 1;
    *(uint8_t *)(a1 + 5) = (v53 > -1 ? v53 : 0) + 128;
    return v47;
}
