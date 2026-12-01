/* sub_140574700 @ 0x140574700
 * 2394 bytes, 81 blocks, 506 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140574817 sqrt (import)
 *   0x140574884 acosf (import)
 *   0x1405748b0 sinf (import)
 *   0x1405748c0 cosf (import)
 *   0x140574906 sqrt (import)
 *   0x1405749bf sqrt (import)
 *   0x140574afd sqrt (import)
 *   0x140574bb5 sqrt (import)
 *   0x140574d3c sqrt (import)
 *   0x140574ebb cosf (import)
 *   0x140574f22 sqrt (import)
 * structure: 31 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 19 loads from read-only memory folded
 * interface:
 *   signature: void sub_140574700(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r8); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140574700_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574700_1) == 28, "");

struct s_140574700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[12];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[68];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint8_t _pad_0x12c[160];
    union { uint32_t f0x1cc_32; float f0x1cc_f32; };
    uint8_t _pad_0x1d0[152];
    union { uint32_t f0x268_32; float f0x268_f32; };
    union { uint32_t f0x26c_32; float f0x26c_f32; };
    uint8_t _pad_0x270[48];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[4];
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    union { uint32_t f0x2b8_32; float f0x2b8_f32; };
    uint8_t _pad_0x2bc[4];
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    uint8_t _pad_0x2cc[4];
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    uint8_t _pad_0x2dc[68];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    union { uint32_t f0x32c_32; float f0x32c_f32; };
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    uint8_t _pad_0x338[4];
    uint32_t f0x33c_32;
    uint32_t f0x340_32;
    uint8_t _pad_0x344[12];
    uint64_t f0x350_64; /* pointer */
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574700_0) == 860, "");

// 0x140574700 sub_140574700 (2394 bytes)
// likely: that there is no result (heuristic)
void sub_140574700(struct s_140574700_0 *a1, struct s_140574700_1 *a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v21, v22, v23, v26, v27, v28,
        v29, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v60, v61, v64, v65, v71, v80, v83, v84, v85, v86, v87, v88, v90, v91,
        v92, v93, v94, v95;
    uint128_t v12, v17, v18, v20, v24, v35, v47, v58, v76, v89, v96, v97;
    double v13, v25, v36, v48, v59, v77;
    int32_t v30, v63, v66, v67, v68, v69, v70, v72, v74, v75, v98, v99;
    uint32_t v62, v73, v78;
    uint64_t v79, v81;
    uint16_t v82;

    v1 = (void *)a6;
    v2 = a1->f0x268_f32;
    if (!(0.0f > v2)) {
        v3 = f32_min_x86(v2, 89.0f);
    } else {
        v3 = 0.0f;
    }
    v4 = a1->f0x26c_f32 * 3.1415927f / 180.0f;
    v5 = v3 * 3.1415927f / 180.0f + 0.001f;
    if (v5 > v4) {
        v6 = v5;
    } else {
        v6 = f32_min_x86(v4, 1.5543431f);
    }
    v7 = a2->f0x0_f32 - a1->f0x120_f32;
    v8 = a2->f0x4_f32 - a1->f0x124_f32;
    v9 = a2->f0x8_f32 - a1->f0x128_f32;
    v10 = v9 * v9;
    v11 = v8 * v8 + v7 * v7 + v10;
    v12 = v_fconvert32to64x2((uint64_t)as_u32(v11));
    if (0.0 > as_f64((uint64_t)v12)) {
        v13 = as_f64((uint64_t)sqrt(v12, v10, v11) /* likely */);
    } else {
        v13 = as_f64((uint64_t)v_fsqrt64x2(v12));
    }
    v14 = (float)v13;
    if (!(v14 > 0.0001f)) {
        v15 = v14;
    } else {
        v16 = (v8 * a1->f0xc8_f32 + v7 * a1->f0xb8_f32 + v9 * a1->f0xd8_f32) / v14;
        if (-1.0f > v16) {
            v17 = 0xbf800000;
        } else {
            v17 = (uint128_t)as_u32(f32_min_x86(v16, 1.0f));
        }
        v18 = acosf(v17) /* likely */;
        v19 = as_f32((uint32_t)v18) - v6;
        v20 = insert128(v18, as_u32(v19), 0, 32);
        if (!(0.0f >= v19)) {
            if (!(1.5707964f > v19)) {
                v21 = 0.0f;
                v22 = v14;
            } else {
                v22 = as_f32((uint32_t)sinf(v20, 1.5707964f) /* likely */) * v14;
                v21 = as_f32((uint32_t)cosf(v20) /* likely */) * v14;
            }
        } else {
            v21 = v14;
            v22 = 0.0f;
        }
        v23 = f32_max_x86(0.0f, v21 - a1->f0x1cc_f32);
        v24 = v_fconvert32to64x2((uint64_t)as_u32(v23 * v23 + v22 * v22));
        if (0.0 > as_f64((uint64_t)v24)) {
            v25 = as_f64((uint64_t)sqrt(v24) /* likely */);
        } else {
            v25 = as_f64((uint64_t)v_fsqrt64x2(v24));
        }
        v15 = (float)v25;
    }
    v26 = f32_max_x86(v15 - a2->f0x18_f32, 0.0f);
    if ((int32_t)a1->f0x358_32 >= 1) {
        *(uint32_u *)v1 = 1;
        v27 = a1->f0x32c_f32;
        v28 = a1->f0x330_f32;
        v29 = (float)(int32_t)a1->f0x33c_32;
        v30 = a1->f0x340_32;
        v31 = (float)v30;
        v32 = (v27 - a1->f0x320_f32) / v29;
        v33 = (v28 - a1->f0x324_f32) / v31;
        v34 = v32 * v32;
        v35 = v_fconvert32to64x2((uint64_t)as_u32(v33 * v33 + v34));
        if (0.0 > as_f64((uint64_t)v35)) {
            v36 = as_f64((uint64_t)sqrt(v35, v34) /* likely */);
        } else {
            v36 = as_f64((uint64_t)v_fsqrt64x2(v35));
        }
        if (!((float)v36 * 0.5f + a3 > v26)) {
            return;
        }
        v37 = a2->f0x0_f32;
        v38 = a2->f0x4_f32;
        v39 = a2->f0x8_f32;
        v40 = v39 * a1->f0x2c8_f32;
        v41 = a2->f0x18_f32;
        v42 = v38 * a1->f0x2b0_f32 + v37 * a1->f0x2a0_f32 + v39 * a1->f0x2c0_f32 + a1->f0x2d0_f32;
        v43 = v38 * a1->f0x2b4_f32 + v37 * a1->f0x2a4_f32 + v39 * a1->f0x2c4_f32 + a1->f0x2d4_f32;
        v44 = v38 * a1->f0x2b8_f32 + v37 * a1->f0x2a8_f32 + v40 + a1->f0x2d8_f32;
        if (!(a1->f0x328_f32 > v41 + v44)) {
            v45 = v44 * v44;
            v46 = v43 * v43 + v42 * v42 + v45;
            v47 = v_fconvert32to64x2((uint64_t)as_u32(v46));
            if (0.0 > as_f64((uint64_t)v47)) {
                v48 = as_f64((uint64_t)sqrt(v47, v46, v47, v40) /* likely */);
            } else {
                v48 = as_f64((uint64_t)v_fsqrt64x2(v47));
            }
            v49 = a1->f0x334_f32;
            v50 = 1.0f / v49;
            v51 = a1->f0x320_f32 * v44 * v50;
            v52 = v27 * v44 * v50 - v51;
            v53 = a1->f0x324_f32 * v44 * v50;
            v54 = v52 / v29;
            v55 = v28 * v44 * v50 - v53;
            v56 = v55 / v31;
            v57 = v54 * v54 + v56 * v56;
            v58 = v_fconvert32to64x2((uint64_t)as_u32(v57));
            if (0.0 > as_f64((uint64_t)v58)) {
                v59 = as_f64((uint64_t)sqrt(v58, v57, v58, v53) /* likely */);
            } else {
                v59 = as_f64((uint64_t)v_fsqrt64x2(v58));
            }
            v60 = a2->f0x18_f32;
            v61 = 1.0f / v52;
            v62 = a1->f0x33c_32;
            v63 = v62 - 1;
            v64 = 1.0f / v55;
            v65 = (float)v59 * 0.5f;
            v66 = f32_to_i32_trunc((v42 - v60 - a3 - v65 - v51) * v29 * v61);
            if (v66 > -1) {
                v67 = v66 < v63 ? v66 : v63;
            } else {
                v67 = 0;
            }
            v68 = f32_to_i32_trunc((v60 + v42 + a3 + v65 - v51) * v29 * v61);
            if (v68 > -1) {
                v69 = v68 < v63 ? v68 : v63;
            } else {
                v69 = 0;
            }
            v70 = v30 - 1;
            v71 = a3;
            v72 = f32_to_i32_trunc((v43 - v60 - a3 - v65 - v53) * v31 * v64);
            if (v72 > -1) {
                v73 = v72 < v70 ? v72 : v70;
            } else {
                v73 = 0;
            }
            v74 = f32_to_i32_trunc((v60 + v43 + a3 + v65 - v53) * v31 * v64);
            if (v74 < 0) {
                v75 = 0;
            } else {
                v75 = v74 < v70 ? v74 : v70;
            }
            v76 = v_fconvert32to64x2((uint64_t)as_u32(v28 * v28 + v27 * v27 + v49 * v49));
            if (0.0 > as_f64((uint64_t)v76)) {
                v77 = as_f64((uint64_t)sqrt((uint32_t)v70, v62, v53, insert128(0x3f800000, as_u32(v64), 0, 32)) /* likely */);
                v78 = a1->f0x33c_32;
                v60 = v41;
            } else {
                v77 = as_f64((uint64_t)v_fsqrt64x2(v76));
                v78 = v62;
            }
            if ((int32_t)v73 <= v75) {
                v79 = v73 * v78;
                while (v71 > 0.0f) {
                    v80 = as_f32((uint32_t)v_sitof32x4((uint128_t)v73)) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v70)) * v55 + v53;
                    if (v67 > v69) goto continue_b66;
                    v81 = (uint32_t)v67;
                    do {
                        if (!(v71 > 0.0f)) break;
                        v82 = *(uint16_u *)(a1->f0x350_64 + ((int64_t)(int32_t)(v79 + v81) << 1));
                        v83 = (float)(int32_t)v81 / (float)v63 * v52 + v51;
                        v84 = v83 * v83 + v80 * v80 + v45;
                        if (f32_unordered(v84, 1.0f) || f32_lessgreater(v84, 1.0f)) {
                            if (!(1e-8f > v84)) {
                                v85 = f32_sqrt(v84);
                                v86 = 1.0f / v85;
                                v83 = v86 * v83;
                                v87 = v86 * v80;
                                v88 = v86 * v44;
                                v89 = (uint128_t)as_u32(v85);
                            } else {
                                v83 = 0.0f;
                                v87 = 0.0f;
                                v88 = 0.0f;
                                v89 = (uint128_t)as_u32(v84);
                            }
                        } else {
                            v87 = v80;
                            v88 = v44;
                            v89 = (uint128_t)as_u32(v84);
                        }
                        if (!(v87 * 0.0f + v83 * 0.0f + v88 > as_f32((uint32_t)cosf(v82, v89) /* likely */))) {
                            v60 = v41;
                        } else {
                            v90 = f32_min_x86((float)v48, (float)(int32_t)(uint32_t)v82 / 65535.0f * f32_max_x86((float)v77, 0.0001f));
                            v91 = v90 * v87 - v43;
                            v92 = v90 * v83 - v42;
                            v93 = v90 * v88 - v44;
                            v94 = v93 * v93;
                            v95 = v91 * v91 + v92 * v92 + v94;
                            v96 = v_fconvert32to64x2((uint64_t)as_u32(v95));
                            if (0.0 > as_f64((uint64_t)v96)) {
                                v97 = sqrt(v96, v95, v94) /* likely */;
                            } else {
                                v97 = v_fsqrt64x2(v96);
                            }
                            v60 = a2->f0x18_f32;
                            v71 = f32_min_x86(f32_max_x86((float)as_f64((uint64_t)v97) - v65 - v60, 0.0f), v71);
                        }
                        v98 = (uint32_t)v81 + 1;
                        v81 = (uint32_t)v98;
                    } while (v98 <= v69);
                    v78 = a1->f0x33c_32;
                continue_b66:
                    v99 = v73 + 1;
                    if (v99 > v75) break;
                    v73 = v99;
                    v79 = (uint32_t)v79 + v78;
                }
            }
            if (v14 - a1->f0x1cc_f32 - v60 >= 0.0f) {
                if (a3 > v71) {
                    return;
                }
            }
            return;
        }
        return;
    }
    *(uint32_u *)v1 = 0;
    return;
}
