/* sub_14185e2b0 @ 0x14185e2b0
 * 1381 bytes, 7 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185e7cf __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14185e2b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185e2b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e2b0_2) == 12, "");

struct s_14185e2b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e2b0_0) == 60, "");

// 0x14185e2b0 sub_14185e2b0 (1381 bytes)
// likely: the result (heuristic)
float sub_14185e2b0(struct s_14185e2b0_0 *a1, void *a2, struct s_14185e2b0_2 *a3, float a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44, v45, v46,
        v47, v48, v49, v50;
    uint32_t v16, v17;
    void *v18, *v39, *v40, *v41;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    v1 = a3->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x8_f32;
    v4 = *(float_u *)(a2 + 40);
    v5 = *(float_u *)(a2 + 52);
    v6 = *(float_u *)(a2 + 32);
    v7 = *(float_u *)(a2 + 44);
    v8 = *(float_u *)(a2 + 56);
    v9 = *(float_u *)(a2 + 24);
    v10 = *(float_u *)(a2 + 36);
    v11 = *(float_u *)(a2 + 48);
    local_d8 = as_u32(a4);
    v12 = *(float_u *)(a2 + 28);
    local_d4 = as_u32(v4);
    local_d0 = as_u32(v12);
    local_dc = as_u32(v5);
    local_e4 = as_u32(v6);
    local_e8 = as_u32(v7);
    local_e0 = as_u32(v8);
    v13 = as_f32(as_u32(v9 * v2 + v10 * v1 + v11 * v3) & 0x7fffffff);
    local_c8 = as_u32(v13);
    v14 = as_f32(as_u32(v12 * v2 + v4 * v1 + v5 * v3) & 0x7fffffff);
    local_c4 = as_u32(v14);
    v15 = as_f32(as_u32(v6 * v2 + v7 * v1 + v8 * v3) & 0x7fffffff);
    local_c0 = as_u32(v15);
    if (!(v14 > v13)) {
        v16 = 1;
    } else {
        v13 = v14;
        v16 = 0;
    }
    if (!(v15 > v13)) {
        v17 = 2;
    } else {
        v16 = 0;
        v17 = 1;
    }
    v18 = a2 + ((uint64_t)(!(*(float_u *)((void *)&local_e8 + ((uint64_t)v17 << 2) + 32) >= *(float_u *)((void *)&local_e8 + ((uint64_t)v16 << 2) + 32)) ? v17 : v16) << 2);
    v19 = *(float_u *)(v18 + 24);
    v20 = *(float_u *)(v18 + 36);
    v21 = *(float_u *)(v18 + 48);
    v22 = v19 * v2 + v20 * v1 + v21 * v3;
    v23 = v21 - v22 * v3;
    v24 = v19 - v22 * v2;
    v25 = v20 - v22 * v1;
    v26 = f32_sqrt(v25 * v25 + v24 * v24 + v23 * v23);
    if (f32_lessgreater(v26, 0.0f)) {
        v27 = 1.0f / v26;
        v25 = v25 * v27;
        v23 = v23 * v27;
        v24 = v24 * v27;
    }
    a1->f0x18_f32 = v2;
    a1->f0x24_32 = a3->f0x4_32;
    a1->f0x30_32 = a3->f0x8_32;
    a1->f0x28_f32 = v25;
    a1->f0x34_f32 = v23;
    a1->f0x1c_f32 = v24;
    v28 = as_f32(local_d4);
    v29 = v23 * v1 - v25 * v3;
    v30 = as_f32(local_d8);
    a1->f0x20_f32 = v29;
    v31 = v24 * v3 - v23 * v2;
    v32 = as_f32(local_d0);
    a1->f0x2c_f32 = v31;
    v33 = v25 * v2 - v24 * v1;
    a1->f0x38_f32 = v33;
    v34 = a1->f0x30_f32;
    v35 = a1->f0x24_f32;
    v36 = a1->f0x18_f32;
    v37 = (v24 * a3->f0x0_f32 + v25 * a3->f0x4_f32 + v23 * a3->f0x8_f32) * v30;
    v38 = (v29 * a3->f0x0_f32 + v31 * a3->f0x4_f32 + v33 * a3->f0x8_f32) * v30;
    v39 = a2 + 12;
    v40 = a2 + 20;
    v41 = a2 + 16;
    a1->f0xc_f32 = as_f32(as_u32(v35 * v10 + v36 * v9 + v34 * v11) & 0x7fffffff) * *(float_u *)v39 + v30 * 0.5f + as_f32(as_u32(v35 * v28 + v36 * v32 + v34 * as_f32(local_dc)) & 0x7fffffff) * *(float_u *)v41 + as_f32(as_u32(v35 * as_f32(local_e8) + v36 * as_f32(local_e4) + v34 * as_f32(local_e0)) & 0x7fffffff) * *(float_u *)v40;
    v42 = a1->f0x1c_f32;
    v43 = a1->f0x28_f32;
    v44 = a1->f0x34_f32;
    a1->f0x10_f32 = as_f32(as_u32(v43 * v10 + v42 * v9 + v44 * v11) & 0x7fffffff) * *(float_u *)v39 + v37 * 0.5f + as_f32(as_u32(v43 * v28 + v42 * v32 + v44 * as_f32(local_dc)) & 0x7fffffff) * *(float_u *)v41 + as_f32(as_u32(v43 * as_f32(local_e8) + v42 * as_f32(local_e4) + v44 * as_f32(local_e0)) & 0x7fffffff) * *(float_u *)v40;
    v45 = a1->f0x20_f32;
    v46 = a1->f0x2c_f32;
    v47 = a1->f0x38_f32;
    v48 = as_f32(local_d8);
    a1->f0x14_f32 = as_f32(as_u32(v46 * v10 + v45 * v9 + v47 * v11) & 0x7fffffff) * *(float_u *)v39 + v38 * 0.5f + as_f32(as_u32(v46 * v28 + v45 * v32 + v47 * as_f32(local_dc)) & 0x7fffffff) * *(float_u *)v41 + as_f32(as_u32(v46 * as_f32(local_e8) + v45 * as_f32(local_e4) + v47 * as_f32(local_e0)) & 0x7fffffff) * *(float_u *)v40;
    v49 = v48 * a3->f0x4_f32 * 0.5f + *(float_u *)(a2 + 4);
    v50 = v48 * a3->f0x8_f32 * 0.5f + *(float_u *)(a2 + 8);
    a1->f0x0_f32 = v48 * a3->f0x0_f32 * 0.5f + *(float_u *)a2;
    a1->f0x4_f32 = v49;
    a1->f0x8_f32 = v50;
    return v49;
}
