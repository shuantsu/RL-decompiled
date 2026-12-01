/* sub_1417f66f0 @ 0x1417f66f0
 * 1163 bytes, 22 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417f66f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f66f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f66f0_1) == 12, "");

struct s_1417f66f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f66f0_3) == 12, "");

struct s_1417f66f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f66f0_2) == 12, "");

// 0x1417f66f0 sub_1417f66f0 (1163 bytes)
// likely: the result (heuristic)
float sub_1417f66f0(void *a1, struct s_1417f66f0_1 *a2, struct s_1417f66f0_2 *a3, struct s_1417f66f0_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v9;
    float v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v50, v53, v54, v55, v56, v57, v58;
    bool v17, v45;
    uint64_t v46, v47, v48, v49, v51, v52;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 + 4;
    v2 = a2->f0x4_f32 - *(float_u *)v1;
    v3 = (void *)a5;
    v4 = a2->f0x0_f32 - *(float_u *)a1;
    local_d8 = as_u32(v4);
    shadow_0 = as_u32(v2);
    v5 = a4->f0x8_f32;
    v6 = a4->f0x0_f32;
    v7 = a4->f0x4_f32;
    v8 = a2->f0x8_f32;
    local_d4 = as_u32(v2);
    v9 = a1 + 8;
    v10 = v8 - *(float_u *)v9;
    v11 = v7 - a3->f0x4_f32;
    v12 = v5 - a3->f0x8_f32;
    v13 = v6 - a3->f0x0_f32;
    local_d0 = as_u32(v10);
    v14 = v12 * v2 - v11 * v10;
    local_e8 = as_u32(v14);
    v15 = v13 * v10 - v12 * v4;
    local_e4 = as_u32(v15);
    v16 = v11 * v4 - v13 * v2;
    local_e0 = as_u32(v16);
    v17 = v3 == NULL;
    if (!v17) {
        v18 = f32_sqrt(v15 * v15 + v14 * v14 + v16 * v16);
        if (f32_lessgreater(v18, 0.0f)) {
            v19 = 1.0f / v18;
            v14 = v14 * v19;
            v15 = v15 * v19;
            v16 = v16 * v19;
            local_e8 = as_u32(v14);
            local_e4 = as_u32(v15);
            local_e0 = as_u32(v16);
        }
    }
    v20 = v16 * v2 - v15 * v10;
    v21 = v14 * v10 - v16 * v4;
    v22 = v15 * v4 - v14 * as_f32(shadow_0);
    v23 = f32_sqrt(v21 * v21 + v20 * v20 + v22 * v22);
    if (f32_lessgreater(v23, 0.0f)) {
        v24 = 1.0f / v23;
        v20 = v20 * v24;
        v21 = v21 * v24;
        v22 = v22 * v24;
    }
    v25 = a3->f0x4_f32 * v21 + a3->f0x0_f32 * v20;
    v26 = *(float_u *)v1 * v21 + *(float_u *)a1 * v20 + *(float_u *)v9 * v22;
    v27 = a3->f0x8_f32 * v22;
    v28 = v7 * v21 + a4->f0x0_f32 * v20;
    v29 = a4->f0x8_f32;
    local_ac = as_u32(v26);
    v30 = v25 + v27;
    *(float_u *)&a5 = v30;
    v31 = v30 - v26;
    if ((v28 + v29 * v22 - v26) * v31 > 0.0f) {
        return v31;
    }
    v32 = f32_sqrt(v11 * v11 + v13 * v13 + v12 * v12);
    if (!f32_lessgreater(v32, 0.0f)) {
        v33 = v13;
    } else {
        v34 = 1.0f / v32;
        v11 = v11 * v34;
        v33 = v13 * v34;
        v12 = v12 * v34;
    }
    v35 = v33 * v20;
    v36 = v11 * v21 + v35 + v12 * v22;
    if (!f32_lessgreater(v36, 0.0f)) {
        return v35;
    }
    v37 = v26 - as_f32((uint32_t)a5);
    v38 = as_f32(as_u32(v20) & 0x7fffffff);
    local_b8 = as_u32(v38);
    v39 = as_f32(as_u32(v21) & 0x7fffffff);
    local_b4 = as_u32(v39);
    v40 = as_f32(as_u32(v22) & 0x7fffffff);
    local_b0 = as_u32(v40);
    v41 = v37 / v36;
    v42 = v33 * v41 + a3->f0x0_f32;
    v43 = v11 * v41 + a3->f0x4_f32;
    v44 = v12 * v41 + a3->f0x8_f32;
    local_c8 = as_u32(v42);
    local_c4 = as_u32(v43);
    local_c0 = as_u32(v44);
    v45 = !(v38 > v39);
    if (v40 > *(float_u *)((void *)&local_e8 + ((uint64_t)v45 << 2) + 48)) {
        v46 = 1;
        v47 = 0;
    } else if (v45) {
        if (v45) {
            v46 = 2;
        } else {
            v46 = 1;
        }
        v47 = 0;
    } else {
        v47 = 1;
        v46 = 2;
    }
    v48 = v47 << 2;
    v49 = (uint64_t)&local_e8 + v48;
    v50 = *(float_u *)(v49 + 16);
    v51 = v46 << 2;
    v52 = (uint64_t)&local_e8 + v51;
    v53 = *(float_u *)(v52 + 16);
    v54 = ((*(float_u *)(v52 + 32) - *(float_u *)(a1 + v51)) * v50 - (*(float_u *)(v49 + 32) - *(float_u *)(a1 + v48)) * v53) / (v50 * *(float_u *)v52 - v53 * *(float_u *)v49);
    v55 = v43 - v15 * v54;
    v56 = v42 - v14 * v54;
    v57 = v44 - v16 * v54;
    v58 = (*(float_u *)v1 - v55) * (a2->f0x4_f32 - v55) + (*(float_u *)a1 - v56) * (a2->f0x0_f32 - v56) + (*(float_u *)v9 - v57) * (a2->f0x8_f32 - v57);
    if (v58 >= 0.0f) {
        return v58;
    }
    if (v17) {
        return v58;
    }
    *(float_u *)v3 = v54;
    return v58;
}
