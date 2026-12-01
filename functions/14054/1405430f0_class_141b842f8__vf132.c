/* class_141b842f8::vf132 @ 0x1405430f0
 * name: class_141b842f8::vf132 (vtable); C name class_141b842f8__vf132
 * 2160 bytes, 24 blocks, 450 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140543344 sqrt (import)
 *   0x140543387 sqrt (import)
 *   0x1405433c9 sqrt (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 * class: class_141b842f8 (slot 132, introduced; also inherited by 64 classes)
 * vtable slots:
 *   slot 132 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 132 of 0x141b84838 vtable_141b84838 [code]
 *   slot 132 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 132 of 0x141b86320 vtable_141b86320 [code]
 *   slot 132 of 0x141b86860 vtable_141b86860 [code]
 *   slot 132 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 132 of 0x141b98540 vtable_141b98540 [code]
 *   slot 132 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 132 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 132 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 132 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 132 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 132 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 132 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 132 of 0x141bace08 vtable_141bace08 [code]
 *   slot 132 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf132(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x14053502b, through class_141b842f8::vf132
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545aed, through class_141b842f8::vf132
 * virtual caller (likely): class_141d42218::vf81 at 0x140b0d5dd, through class_141d42218::vf132
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x104_64, … (29 in all) */

// 0x1405430f0 class_141b842f8__vf132 (2160 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf132(struct class_141b842f8 *this)
{
    uint128_t v1, v2, v3, v16, v19, v22, v27, v29, v31, v48, v49, v50, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint32_t v4, v5, v51, v52, v53;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v23, v24, v25, v26, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89;
    double v28, v30, v32;
    uint64_t v33, v34, v35;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = *(uint128_u *)((void *)this + 496);
    *(uint128_u *)&this->f0xd0_32 = *(uint128_u *)((void *)this + 480);
    v2 = *(uint128_u *)((void *)this + 512);
    *(uint128_u *)&this->f0xe0_32 = v1;
    v3 = *(uint128_u *)((void *)this + 528);
    v4 = this->f0x190_32;
    *(uint128_u *)&this->f0xf0_32 = v2;
    *(uint128_u *)&this->f0x100_32 = v3;
    if ((v4 >> 22) & 1) {
        this->f0x104_64 = 0;
        this->f0x100_32 = 0;
    }
    v5 = v4 & 0x800000;
    if (v5 != 0 || (v4 >> 24) & 1) {
        v6 = this->f0xd0_f32;
        v7 = this->f0xd4_f32;
        v8 = this->f0xd8_f32;
        v9 = this->f0xe0_f32;
        v10 = this->f0xe4_f32;
        v11 = this->f0xe8_f32;
        v12 = this->f0xf0_f32;
        v13 = this->f0xf4_f32;
        v14 = this->f0xf8_f32;
        if ((v4 >> 24) & 1) {
            v15 = v7 * v7 + v6 * v6 + v8 * v8;
            if (!(v15 > 1e-8f)) {
                v16 = (uint128_t)as_u32(v6);
            } else {
                v17 = 1.0f / f32_sqrt(v15);
                v16 = insert128(0x3f800000, as_u32(v17 * v6), 0, 32);
                v7 = v17 * v7;
                v8 = v17 * v8;
            }
            v18 = v10 * v10 + v9 * v9 + v11 * v11;
            if (!(v18 > 1e-8f)) {
                v19 = (uint128_t)as_u32(v9);
            } else {
                v20 = 1.0f / f32_sqrt(v18);
                v19 = insert128(0x3f800000, as_u32(v20 * v9), 0, 32);
                v10 = v20 * v10;
                v11 = v20 * v11;
            }
            v21 = v13 * v13 + v12 * v12 + v14 * v14;
            if (!(v21 > 1e-8f)) {
                v22 = (uint128_t)as_u32(v12);
            } else {
                v23 = 1.0f / f32_sqrt(v21);
                v22 = insert128(0x3f800000, as_u32(v23 * v12), 0, 32);
                v13 = v23 * v13;
                v14 = v23 * v14;
            }
        } else {
            v16 = (uint128_t)as_u32(v6);
            v19 = (uint128_t)as_u32(v9);
            v22 = (uint128_t)as_u32(v12);
        }
        if (v5 == 0) {
            v24 = as_f32((uint32_t)v16);
            v25 = as_f32((uint32_t)v19);
            v26 = as_f32((uint32_t)v22);
        } else {
            v27 = v_fconvert32to64x2((uint64_t)insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v16) + v7 * v7 + v8 * v8), 0, 32));
            if (0.0 > as_f64((uint64_t)v27)) {
                v28 = as_f64((uint64_t)sqrt(v5) /* likely */);
            } else {
                v28 = as_f64((uint64_t)v_fsqrt64x2(v27));
            }
            v29 = v_fconvert32to64x2((uint64_t)insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v19) + v10 * v10 + v11 * v11), 0, 32));
            if (0.0 > as_f64((uint64_t)v29)) {
                v30 = as_f64((uint64_t)sqrt(v29) /* likely */);
            } else {
                v30 = as_f64((uint64_t)v_fsqrt64x2(v29));
            }
            v31 = v_fconvert32to64x2((uint64_t)insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v22) + v13 * v13 + v14 * v14), 0, 32));
            if (0.0 > as_f64((uint64_t)v31)) {
                v32 = as_f64((uint64_t)sqrt(v31) /* likely */);
            } else {
                v32 = as_f64((uint64_t)v_fsqrt64x2(v31));
            }
            v24 = (float)v28;
            v7 = 0.0f;
            v8 = 0.0f;
            v25 = 0.0f;
            v10 = (float)v30;
            v11 = 0.0f;
            v26 = 0.0f;
            v13 = 0.0f;
            v14 = (float)v32;
        }
        this->f0xd0_f32 = v24;
        this->f0xd4_f32 = v7;
        this->f0xd8_f32 = v8;
        this->f0xe0_f32 = v25;
        this->f0xe4_f32 = v10;
        this->f0xe8_f32 = v11;
        this->f0xf0_f32 = v26;
        this->f0xf4_f32 = v13;
        this->f0xf8_f32 = v14;
    }
    v33 = (int32_t)this->f0x234_32;
    v34 = (int32_t)this->f0x22c_32;
    v35 = (int32_t)this->f0x230_32;
    v36 = this->f0x238_f32;
    v37 = v36 * this->f0x23c_f32;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint32_u *)&local_d8[12] = 0;
    v38 = v36 * this->f0x240_f32;
    *(uint32_u *)&local_c8[12] = 0;
    v39 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v33 >> 2) & 0x3fff) << 2));
    v40 = v36 * this->f0x244_f32;
    v41 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v34 >> 2) & 0x3fff) << 2));
    v42 = v41 * v39;
    v43 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v35 >> 2) & 0x3fff) << 2));
    v44 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v33 + 0x4000) >> 2) & 0x3fff) << 2));
    v45 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v34 + 0x4000) >> 2) & 0x3fff) << 2));
    v46 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v35 + 0x4000) >> 2) & 0x3fff) << 2));
    v47 = v44 * v41;
    v48 = *(uint128_u *)&this->f0xe0_32;
    v49 = *(uint128_u *)&this->f0xd0_32;
    v50 = *(uint128_u *)&this->f0xf0_32;
    v51 = this->f0x220_32;
    v52 = this->f0x224_32;
    v53 = this->f0x228_32;
    v54 = insert128(*(uint128_u *)local_e8, as_u32(v46 * v45 * v37), 0, 32);
    v55 = *(uint128_u *)&this->f0x100_32;
    v56 = insert128(v_shuffle32x4(v54, v54, 1, 0, 6, 7), as_u32(v45 * v43 * v37), 0, 32);
    v57 = insert128(v_shuffle32x4(v56, v56, 2, 1, 4, 7), as_u32(v41 * v37), 0, 32);
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
    v59 = insert128(*(uint128_u *)local_d8, as_u32((v42 * v46 - v44 * v43) * v38), 0, 32);
    v60 = insert128(v_shuffle32x4(v59, v59, 1, 0, 6, 7), as_u32((v46 * v44 + v42 * v43) * v38), 0, 32);
    *(uint128_u *)&this->f0xd0_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v49), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v48)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v55));
    v61 = insert128(v_shuffle32x4(v60, v60, 2, 1, 4, 7), as_u32(as_f32(as_u32(v39) ^ 0x80000000) * v45 * v38), 0, 32);
    v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v63 = insert128(*(uint128_u *)local_c8, as_u32(as_f32(as_u32(v47 * v46 + v43 * v39) ^ 0x80000000) * v40), 0, 32);
    v64 = insert128(v_shuffle32x4(v63, v63, 1, 0, 6, 7), as_u32((v46 * v39 - v47 * v43) * v40), 0, 32);
    v65 = insert128(v_shuffle32x4(v64, v64, 2, 1, 4, 7), as_u32(v45 * v44 * v40), 0, 32);
    v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    *(uint128_u *)&this->f0xe0_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 4, 4), v49), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v48)), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v55));
    v67 = *(uint128_u *)local_b8;
    *(uint128_u *)&this->f0xf0_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 4, 4), v49), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v48)), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v55));
    v68 = insert128(v67, v51, 0, 32);
    v69 = insert128(v_shuffle32x4(v68, v68, 1, 0, 6, 7), v52, 0, 32);
    v70 = insert128(v_shuffle32x4(v69, v69, 2, 1, 4, 7), v53, 0, 32);
    v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    *(uint128_u *)&this->f0x100_32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 4, 4), v49), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v48)), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v55));
    v72 = this->f0xd8_f32;
    v73 = this->f0xdc_f32;
    v74 = this->f0xec_f32;
    v75 = this->f0xe8_f32;
    v76 = this->f0xfc_f32;
    v77 = this->f0xf8_f32;
    v78 = this->f0x108_f32;
    v79 = this->f0x10c_f32;
    v80 = v72 * v74 - v73 * v75;
    v81 = this->f0xf4_f32;
    v82 = v76 * v72 - v77 * v73;
    v83 = this->f0xe4_f32;
    v84 = v76 * v75 - v77 * v74;
    v85 = this->f0x104_f32;
    v86 = v79 * v72 - v78 * v73;
    v87 = this->f0xd4_f32;
    v88 = v79 * v75 - v78 * v74;
    v89 = v79 * v77 - v78 * v76;
    this->f0xcc_f32 = (v83 * v89 - v81 * v88 + v85 * v84) * this->f0xd0_f32 - (v87 * v89 - v81 * v86 + v85 * v82) * this->f0xe0_f32 + (v87 * v88 - v83 * v86 + v85 * v80) * this->f0xf0_f32 - (v87 * v84 - v83 * v82 + v81 * v80) * this->f0x100_f32;
    return;
}
