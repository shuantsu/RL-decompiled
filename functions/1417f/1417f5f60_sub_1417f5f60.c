/* sub_1417f5f60 @ 0x1417f5f60
 * 985 bytes, 18 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417f5f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f5f60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5f60_1) == 12, "");

struct s_1417f5f60_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5f60_3) == 12, "");

struct s_1417f5f60_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5f60_32) == 12, "");

struct s_1417f5f60_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f5f60_33) == 12, "");

// 0x1417f5f60 sub_1417f5f60 (985 bytes)
// likely: the result (heuristic)
float sub_1417f5f60(void *a1, struct s_1417f5f60_1 *a2, void *a3, struct s_1417f5f60_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v6, *v11;
    float v2, v3, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v42, v43, v44, v45, v49,
        v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct s_1417f5f60_32 *v19;
    struct s_1417f5f60_33 *v37;
    bool v41;
    uint64_t v46, v47, v48, v50;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a3 + 8;
    v2 = *(float_u *)v1;
    v3 = *(float_u *)a3;
    v4 = a3 + 4;
    v5 = *(float_u *)v4;
    v6 = a1 + 4;
    v7 = *(float_u *)v6;
    v8 = a2->f0x4_f32 - v7;
    v9 = *(float_u *)a1;
    v10 = a2->f0x0_f32 - v9;
    v11 = a1 + 8;
    v12 = *(float_u *)v11;
    v13 = a2->f0x8_f32 - v12;
    v14 = v2 * v8 - v5 * v13;
    v15 = v3 * v13 - v2 * v10;
    local_a0 = as_u32(v13);
    local_a8 = as_u32(v10);
    v16 = v5 * v10 - v3 * v8;
    local_a4 = as_u32(v8);
    v17 = f32_sqrt(v15 * v15 + v14 * v14 + v16 * v16);
    if (f32_lessgreater(v17, 0.0f)) {
        v18 = 1.0f / v17;
        v14 = v14 * v18;
        v16 = v16 * v18;
        v15 = v15 * v18;
    }
    v19 = (struct s_1417f5f60_32 *)a5;
    v20 = v19->f0x4_f32;
    v21 = v19->f0x0_f32;
    v22 = v19->f0x8_f32;
    v23 = a4->f0x8_f32 * v16;
    v24 = a4->f0x0_f32 * v14;
    v25 = v7 * v15 + v9 * v14 + v12 * v16;
    v26 = a4->f0x4_f32;
    local_8c = as_u32(v25);
    v27 = v24 + v26 * v15 + v23;
    v28 = v27 - v25;
    if ((v21 * v14 + v20 * v15 + v22 * v16 - v25) * v28 > 0.0f) {
        return v28;
    }
    v29 = v21 - a4->f0x0_f32;
    v30 = v22 - a4->f0x8_f32;
    v31 = v20 - v26;
    v32 = f32_sqrt(v31 * v31 + v29 * v29 + v30 * v30);
    if (!f32_lessgreater(v32, 0.0f)) {
        v33 = v29;
    } else {
        v34 = 1.0f / v32;
        v31 = v31 * v34;
        v33 = v29 * v34;
        v30 = v30 * v34;
    }
    v35 = v33 * v14;
    v36 = v31 * v15 + v35 + v30 * v16;
    if (!f32_lessgreater(v36, 0.0f)) {
        return v35;
    }
    v37 = (struct s_1417f5f60_33 *)a7;
    v38 = as_f32(as_u32(v14) & 0x7fffffff);
    v39 = as_f32(as_u32(v15) & 0x7fffffff);
    local_98 = as_u32(v38);
    v40 = (v25 - v27) / v36;
    v41 = !(v38 > v39);
    local_94 = as_u32(v39);
    v42 = v33 * v40 + a4->f0x0_f32;
    v43 = as_f32(as_u32(v16) & 0x7fffffff);
    local_90 = as_u32(v43);
    v44 = *(float_u *)((void *)&local_a8 + ((uint64_t)v41 << 2) + 16);
    v45 = v30 * v40 + a4->f0x8_f32;
    v37->f0x0_f32 = v42;
    v37->f0x4_f32 = v31 * v40 + v26;
    v37->f0x8_f32 = v45;
    if (v43 > v44) {
        v46 = 1;
        v47 = 0;
    } else if (v41) {
        if (v41) {
            v46 = 2;
        } else {
            v46 = 1;
        }
        v47 = 0;
    } else {
        v46 = 2;
        v47 = 1;
    }
    v48 = v46 << 2;
    v49 = *(float_u *)((void *)&local_a8 + v48);
    v50 = v47 << 2;
    v51 = *(float_u *)((void *)&local_a8 + v50);
    v52 = (*(float_u *)((void *)v37 + v50) - *(float_u *)(a1 + v50)) * v49;
    v53 = ((*(float_u *)((void *)v37 + v48) - *(float_u *)(a1 + v48)) * v51 - v52) / (v51 * *(float_u *)(a3 + v48) - v49 * *(float_u *)(a3 + v50));
    *(float_u *)a6 = v53;
    if (v53 >= 0.0f) {
        v54 = v53 * *(float_u *)v4;
        v55 = v37->f0x0_f32 - v53 * *(float_u *)a3;
        v56 = v37->f0x4_f32;
        v57 = v37->f0x8_f32 - v53 * *(float_u *)v1;
        v37->f0x0_f32 = v55;
        v58 = v56 - v54;
        v37->f0x8_f32 = v57;
        v37->f0x4_f32 = v58;
        v59 = a2->f0x8_f32 - v57;
        if (!((*(float_u *)a1 - v55) * (a2->f0x0_f32 - v55) + (*(float_u *)v6 - v58) * (a2->f0x4_f32 - v58) + (*(float_u *)v11 - v57) * v59 >= 0.0f)) {
            return v59;
        }
        return v59;
    }
    return v52;
}
