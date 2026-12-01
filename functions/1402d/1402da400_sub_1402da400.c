/* sub_1402da400 @ 0x1402da400
 * 777 bytes, 19 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402da486 powf (import)
 *   0x1402da4ba powf (import)
 *   0x1402da4ee powf (import)
 *   0x1402da60f powf (import)
 *   0x1402da63a powf (import)
 *   0x1402da665 powf (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 26 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402da400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402da400_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402da400_0) == 12, "");

struct s_1402da400_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402da400_1) == 16, "");

// 0x1402da400 sub_1402da400 (777 bytes)
// likely: the result (heuristic)
struct s_1402da400_1 *sub_1402da400(struct s_1402da400_0 *a1, struct s_1402da400_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint128_t v1, v3, v5, v10, v13, v14, v16, v17, v19, v20, v21, v22, v23, v25;
    float v2, v4, v6;
    double v7, v8, v9, v11;
    uint64_t v12, v15, v18, v24;

    v1 = v_fconvert32to64x2((uint64_t)a1->f0x0_32);
    if (!(as_f64((uint64_t)v1) > 0.04045)) {
        v2 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v1, as_u64(as_f64((uint64_t)v1) / 12.92), 0, 64)));
    } else {
        v2 = as_f32((uint32_t)powf(v_fconvert64to32x2(insert128(v1, as_u64((as_f64((uint64_t)v1) + 0.055) / 1.055), 0, 64)), 2.4f) /* likely */);
        r8 = __clobbered_r8;
    }
    v3 = v_fconvert32to64x2((uint64_t)a1->f0x4_32);
    if (!(as_f64((uint64_t)v3) > 0.04045)) {
        v4 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v3, as_u64(as_f64((uint64_t)v3) / 12.92), 0, 64)));
    } else {
        v4 = as_f32((uint32_t)powf(v_fconvert64to32x2(insert128(v3, as_u64((as_f64((uint64_t)v3) + 0.055) / 1.055), 0, 64)), 2.4f) /* likely */);
        r8 = __clobbered_r8;
    }
    v5 = v_fconvert32to64x2((uint64_t)a1->f0x8_32);
    if (!(as_f64((uint64_t)v5) > 0.04045)) {
        v6 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v5, as_u64(as_f64((uint64_t)v5) / 12.92), 0, 64)));
    } else {
        v6 = as_f32((uint32_t)powf(v_fconvert64to32x2(insert128(v5, as_u64((as_f64((uint64_t)v5) + 0.055) / 1.055), 0, 64)), 2.4f) /* likely */);
        r8 = __clobbered_r8;
    }
    v7 = (double)(v6 * 100.0f);
    v8 = (double)(v4 * 100.0f);
    v9 = (double)(v2 * 100.0f);
    v10 = v_fconvert32to64x2(v_fconvert64to32x2((uint128_t)as_u64(v9 * 0.4124 + v8 * 0.3576 + v7 * 0.1805)));
    v11 = v9 * 0.0193;
    v12 = v_fconvert64to32x2(insert128(v10, as_u64(as_f64((uint64_t)v10) / 95.047), 0, 64));
    v13 = v_fconvert32to64x2(v12);
    v14 = v_fconvert32to64x2(v_fconvert64to32x2((uint128_t)as_u64(v8 * 0.7152 + v9 * 0.2126 + v7 * 0.0722)));
    v15 = v_fconvert64to32x2(insert128(v14, as_u64(as_f64((uint64_t)v14) / 100.0), 0, 64));
    v16 = v_fconvert32to64x2(v_fconvert64to32x2((uint128_t)as_u64(v8 * 0.1192 + v11 + v7 * 0.9505)));
    v17 = insert128(v16, as_u64(as_f64((uint64_t)v16) / 108.883), 0, 64);
    v18 = v_fconvert64to32x2(v17);
    if (!(as_f64((uint64_t)v13) > 0.008856)) {
        v19 = insert128(v13, as_u64(as_f64((uint64_t)v13) * 7.787 + 0.13793103448275862), 0, 64);
    } else {
        v19 = (uint128_t)as_u64((double)as_f32((uint32_t)powf(v12, 0.33333334f, v17, v11) /* likely */));
        r8 = __clobbered_r8;
    }
    v20 = v_fconvert32to64x2(v15);
    if (!(as_f64((uint64_t)v20) > 0.008856)) {
        v21 = insert128(v20, as_u64(as_f64((uint64_t)v20) * 7.787 + 0.13793103448275862), 0, 64);
    } else {
        v21 = (uint128_t)as_u64((double)as_f32((uint32_t)powf(v15, 0.33333334f) /* likely */));
        r8 = __clobbered_r8;
    }
    v22 = v_fconvert32to64x2(v18);
    if (!(as_f64((uint64_t)v22) > 0.008856)) {
        v23 = insert128(v22, as_u64(as_f64((uint64_t)v22) * 7.787 + 0.13793103448275862), 0, 64);
    } else {
        v23 = (uint128_t)as_u64((double)as_f32((uint32_t)powf(v18, 0.33333334f, r8, v22) /* likely */));
    }
    a2->f0xc_32 = 0x3f800000;
    v24 = v_fconvert64to32x2(v21);
    v25 = v_fconvert32to64x2(v24);
    a2->f0x4_f32 = (as_f32((uint32_t)v_fconvert64to32x2(v19)) - as_f32((uint32_t)v24)) * 500.0f;
    a2->f0x0_32 = v_fconvert64to32x2(insert128(v25, as_u64(as_f64((uint64_t)v25) * 116.0 - 16.0), 0, 64));
    a2->f0x8_f32 = (as_f32((uint32_t)v24) - as_f32((uint32_t)v_fconvert64to32x2(v23))) * 200.0f;
    return a2;
}
