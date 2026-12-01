/* sub_1419b3e50 @ 0x1419b3e50
 * 1017 bytes, 18 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419b3e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419b3e50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b3e50_1) == 12, "");

struct s_1419b3e50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b3e50_3) == 12, "");

struct s_1419b3e50_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b3e50_32) == 12, "");

struct s_1419b3e50_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b3e50_33) == 12, "");

// 0x1419b3e50 sub_1419b3e50 (1017 bytes)
// likely: the result (heuristic)
__regs_t sub_1419b3e50(void *a1, struct s_1419b3e50_1 *a2, void *a3, struct s_1419b3e50_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v6, *v9;
    float v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43, v44, v45, v46, v50, v52,
        v53, v54, v55, v56, v57, v58, v59, v60;
    uint128_t v20, v31, v37;
    struct s_1419b3e50_32 *v22;
    struct s_1419b3e50_33 *v42;
    uint64_t v47, v48, v49, v51, v61;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = a3 + 8;
    v2 = *(float_u *)v1;
    v3 = *(float_u *)a3;
    v4 = a3 + 4;
    v5 = *(float_u *)v4;
    v6 = a1 + 4;
    v7 = *(float_u *)v6;
    v8 = a2->f0x4_f32 - v7;
    v9 = a1 + 8;
    v10 = *(float_u *)v9;
    v11 = *(float_u *)a1;
    v12 = a2->f0x8_f32 - v10;
    v13 = a2->f0x0_f32 - v11;
    v14 = v2 * v8 - v5 * v12;
    v15 = v3 * v12 - v2 * v13;
    local_b8 = as_u32(v13);
    local_b4 = as_u32(v8);
    v16 = v5 * v13 - v3 * v8;
    local_b0 = as_u32(v12);
    v17 = v15 * v15 + v14 * v14 + v16 * v16;
    if (!(v17 > 0.0f)) {
        v18 = 0.0f;
        v19 = 0.0f;
        v20 = 0;
    } else {
        v21 = 1.0f / f32_sqrt(v17);
        v18 = v21 * v15;
        v19 = v21 * v14;
        v20 = insert128(0x3f800000, as_u32(v21 * v16), 0, 32);
    }
    v22 = (struct s_1419b3e50_32 *)a5;
    v23 = a4->f0x8_f32;
    v24 = v22->f0x4_f32;
    v25 = v22->f0x0_f32;
    v26 = v22->f0x8_f32;
    v27 = a4->f0x0_f32;
    v28 = a4->f0x4_f32;
    v29 = as_f32(as_u32(v7 * v18 + v11 * v19 + v10 * as_f32((uint32_t)v20)) ^ 0x80000000);
    v30 = v27 * v19 + v28 * v18 + v23 * as_f32((uint32_t)v20) + v29;
    if ((v25 * v19 + v24 * v18 + v26 * as_f32((uint32_t)v20) + v29) * v30 > 0.0f) {
        v31 = (uint128_t)as_u32(v30);
        return __regs(/*rax*/ ((uint64_t)v22 & 0xffffffffffffff00) | 0, /*xmm0*/ v31);
    }
    v32 = v25 - v27;
    v33 = v24 - v28;
    v34 = v26 - v23;
    v35 = v33 * v33 + v32 * v32 + v34 * v34;
    if (!(v35 > 0.0f)) {
        v36 = 0.0f;
        v37 = 0;
        v38 = 0.0f;
    } else {
        v39 = 1.0f / f32_sqrt(v35);
        v36 = v33 * v39;
        v37 = (uint128_t)as_u32(v32 * v39);
        v38 = v34 * v39;
    }
    v40 = as_f32((uint32_t)v37) * v19;
    v41 = v36 * v18 + v40 + v38 * as_f32((uint32_t)v20);
    if (!f32_lessgreater(v41, 0.0f)) {
        v31 = insert128(v37, as_u32(v40), 0, 32);
        return __regs(/*rax*/ ((uint64_t)v22 & 0xffffffffffffff00) | 0, /*xmm0*/ v31);
    }
    v42 = (struct s_1419b3e50_33 *)a7;
    v43 = as_f32(as_u32(v19) & 0x7fffffff);
    v44 = as_f32(as_u32(v18) & 0x7fffffff);
    v45 = v30 / v41;
    v46 = as_f32((uint32_t)(v20 & 0x7fffffff));
    v42->f0x0_f32 = v27 - as_f32((uint32_t)v37) * v45;
    v42->f0x4_f32 = v28 - v36 * v45;
    v42->f0x8_f32 = v23 - v38 * v45;
    if (!(v43 > v44)) {
        if (!(v44 > v46)) {
            v47 = 0;
            v48 = 1;
        } else {
            v47 = 0;
            v48 = 2;
        }
    } else if (!(v43 > v46)) {
        v47 = 0;
        v48 = 1;
    } else {
        v47 = 1;
        v48 = 2;
    }
    v49 = v47 << 2;
    v50 = *(float_u *)((void *)&local_b8 + v49);
    v51 = v48 << 2;
    v52 = *(float_u *)((void *)&local_b8 + v51);
    v53 = (*(float_u *)((void *)v42 + v49) - *(float_u *)(a1 + v49)) * v52;
    v22 = (struct s_1419b3e50_32 *)a6;
    v54 = ((*(float_u *)((void *)v42 + v51) - *(float_u *)(a1 + v51)) * v50 - v53) / (v50 * *(float_u *)(a3 + v51) - v52 * *(float_u *)(a3 + v49));
    v22->f0x0_f32 = v54;
    if (v54 >= 0.0f) {
        v55 = v54 * *(float_u *)v4;
        v56 = v42->f0x0_f32 - v54 * *(float_u *)a3;
        v57 = v42->f0x4_f32;
        v58 = v42->f0x8_f32 - v54 * *(float_u *)v1;
        v42->f0x0_f32 = v56;
        v59 = v57 - v55;
        v42->f0x8_f32 = v58;
        v42->f0x4_f32 = v59;
        v60 = a2->f0x8_f32 - v58;
        v61 = ((uint64_t)v22 & 0xffffffffffffff00) | (uint8_t)!((*(float_u *)a1 - v56) * (a2->f0x0_f32 - v56) + (*(float_u *)v6 - v59) * (a2->f0x4_f32 - v59) + (*(float_u *)v9 - v58) * v60 >= 0.0f);
        return __regs(/*rax*/ v61, /*xmm0*/ (uint128_t)as_u32(v60));
    }
    v31 = (uint128_t)as_u32(v53);
    return __regs(/*rax*/ ((uint64_t)v22 & 0xffffffffffffff00) | 0, /*xmm0*/ v31);
}
