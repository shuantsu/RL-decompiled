/* sub_1402d9d70 @ 0x1402d9d70
 * 915 bytes, 24 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d9e03 powf (import)
 *   0x1402d9e13 powf (import)
 *   0x1402d9e23 powf (import)
 *   0x1402d9f85 powf (import)
 *   0x1402d9fb8 powf (import)
 *   0x1402d9feb powf (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 31 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402d9d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d9d70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9d70_0) == 12, "");

struct s_1402d9d70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9d70_1) == 16, "");

// 0x1402d9d70 sub_1402d9d70 (915 bytes)
// likely: the result (heuristic)
struct s_1402d9d70_1 *sub_1402d9d70(struct s_1402d9d70_0 *a1, struct s_1402d9d70_1 *a2)
{
    uint128_t v1, v2, v3, v6, v9, v10, v12, v13, v15, v17, v18, v21, v24, v26, v27, v30, v31, v32, v33,
        v34;
    double v4, v11, v14, v16, v23;
    uint64_t v5, v7, v8, v19, v20, v22, v25, v28, v29;
    float v35, v36, v37, v38, v39, v40, v41, v42, v43;

    v1 = v_fconvert32to64x2((uint64_t)a1->f0x4_32);
    v2 = v_fconvert32to64x2((uint64_t)a1->f0x0_32);
    v3 = v_fconvert32to64x2((uint64_t)a1->f0x8_32);
    v4 = as_f64((uint64_t)v3) / 200.0;
    v5 = v_fconvert64to32x2(insert128(v2, as_u64((as_f64((uint64_t)v2) + 16.0) / 116.0), 0, 64));
    v6 = v_fconvert32to64x2(v5);
    v7 = v_fconvert64to32x2(insert128(v1, as_u64(as_f64((uint64_t)v1) / 500.0 + as_f64((uint64_t)v6)), 0, 64));
    v8 = v_fconvert64to32x2(insert128(v6, as_u64(as_f64((uint64_t)v6) - v4), 0, 64));
    v9 = powf(v5, 3.0f, insert128(v3, as_u64(v4), 0, 64)) /* likely */;
    v10 = powf(v8, 3.0f) /* likely */;
    v11 = (double)as_f32((uint32_t)powf(v7, 3.0f) /* likely */);
    if (v11 > 0.008856) {
        v12 = (uint128_t)as_u64(v11);
    } else {
        v13 = v_fconvert32to64x2(v7);
        v12 = insert128(v13, as_u64((as_f64((uint64_t)v13) - 0.13793103448275862) / 7.787), 0, 64);
    }
    v14 = (double)as_f32((uint32_t)v9);
    if (v14 > 0.008856) {
        v15 = (uint128_t)as_u64(v14);
    } else {
        v15 = insert128(v6, as_u64((as_f64((uint64_t)v6) - 0.13793103448275862) / 7.787), 0, 64);
    }
    v16 = (double)as_f32((uint32_t)v10);
    if (v16 > 0.008856) {
        v17 = (uint128_t)as_u64(v16);
    } else {
        v18 = v_fconvert32to64x2(v8);
        v17 = insert128(v18, as_u64((as_f64((uint64_t)v18) - 0.13793103448275862) / 7.787), 0, 64);
    }
    v19 = v_fconvert64to32x2(insert128(v17, as_u64(as_f64((uint64_t)v17) * 108.883), 0, 64));
    v20 = v_fconvert64to32x2(insert128(v15, as_u64(as_f64((uint64_t)v15) * 100.0), 0, 64));
    v21 = v_fconvert32to64x2((uint64_t)insert128((uint128_t)v20, as_u32(as_f32((uint32_t)v20) / 100.0f), 0, 32));
    v22 = v_fconvert64to32x2(insert128(v12, as_u64(as_f64((uint64_t)v12) * 95.047), 0, 64));
    v23 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128((uint128_t)v19, as_u32(as_f32((uint32_t)v19) / 100.0f), 0, 32)));
    v24 = v_fconvert32to64x2((uint64_t)insert128((uint128_t)v22, as_u32(as_f32((uint32_t)v22) / 100.0f), 0, 32));
    v25 = v_fconvert64to32x2(insert128(v24, as_u64(as_f64((uint64_t)v24) * 3.2404542 - as_f64((uint64_t)v21) * 1.5371385 - v23 * 0.4985314), 0, 64));
    v26 = insert128(v21, as_u64(as_f64((uint64_t)v21) * 1.8760108 - as_f64((uint64_t)v24) * 0.969266 + v23 * 0.041556), 0, 64);
    v27 = v_fconvert32to64x2(v25);
    v28 = v_fconvert64to32x2(v26);
    v29 = v_fconvert64to32x2(insert128(v24, as_u64(as_f64((uint64_t)v24) * 0.0556434 - as_f64((uint64_t)v21) * 0.2040259 + v23 * 1.0572252), 0, 64));
    if (!(as_f64((uint64_t)v27) > 0.0031308)) {
        v30 = insert128(v27, as_u64(as_f64((uint64_t)v27) * 12.92), 0, 64);
    } else {
        v30 = (uint128_t)as_u64((double)as_f32((uint32_t)powf(v25, 0.41666666f, v25, v26) /* likely */) * 1.055 - 0.055);
    }
    v31 = v_fconvert32to64x2(v28);
    if (!(as_f64((uint64_t)v31) > 0.0031308)) {
        v32 = insert128(v31, as_u64(as_f64((uint64_t)v31) * 12.92), 0, 64);
    } else {
        v32 = (uint128_t)as_u64((double)as_f32((uint32_t)powf(v28, 0.41666666f) /* likely */) * 1.055 - 0.055);
    }
    v33 = v_fconvert32to64x2(v29);
    if (!(as_f64((uint64_t)v33) > 0.0031308)) {
        v34 = insert128(v33, as_u64(as_f64((uint64_t)v33) * 12.92), 0, 64);
    } else {
        v34 = (uint128_t)as_u64((double)as_f32((uint32_t)powf(v29, 0.41666666f, __noarg, v33) /* likely */) * 1.055 - 0.055);
    }
    v35 = as_f32((uint32_t)v_fconvert64to32x2(v30)) * 1000.0f;
    v36 = (float)((int32_t)f32_to_i32_nearest(v35 + v35 + 0.5f) >> 1) / 1000.0f;
    if (!(0.0f > v36)) {
        v37 = f32_min_x86(v36, 1.0f);
    } else {
        v37 = 0.0f;
    }
    v38 = as_f32((uint32_t)v_fconvert64to32x2(v32)) * 1000.0f;
    v39 = (float)((int32_t)f32_to_i32_nearest(v38 + v38 + 0.5f) >> 1) / 1000.0f;
    if (!(0.0f > v39)) {
        v40 = f32_min_x86(v39, 1.0f);
    } else {
        v40 = 0.0f;
    }
    v41 = as_f32((uint32_t)v_fconvert64to32x2(v34)) * 1000.0f;
    v42 = (float)((int32_t)f32_to_i32_nearest(v41 + v41 + 0.5f) >> 1) / 1000.0f;
    if (0.0f > v42) {
        v43 = 0.0f;
    } else {
        v43 = f32_min_x86(v42, 1.0f);
    }
    a2->f0x0_f32 = v37;
    a2->f0x4_f32 = v40;
    a2->f0x8_f32 = v43;
    a2->f0xc_32 = 0x3f800000;
    return a2;
}
