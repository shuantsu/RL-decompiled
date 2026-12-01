/* sub_14077e3b0 @ 0x14077e3b0
 * 1221 bytes, 51 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077e422 sub_1407909d0
 *   0x14077e469 sub_1405aa480
 *   0x14077e4ce sub_14077ffc0
 *   0x14077e525 sqrt (import)
 *   0x14077e61a sqrt (import)
 *   0x14077e659 sqrt (import)
 *   0x14077e695 sqrt (import)
 *   0x14077e6cf sqrt (import)
 *   0x14077e76a sqrt (import)
 *   0x14077e802 sqrt (import)
 *   0x14077e817 sub_140324820
 * structure: 21 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_14077e3b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14077e3b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14077e3b0_1) == 12, "");

struct s_14077e3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[136];
    uint64_t f0x104_64;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e3b0_0) == 272, "");

struct s_14077e3b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e3b0_32) == 12, "");

struct s_14077e3b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e3b0_33) == 12, "");

struct s_14077e3b0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e3b0_34) == 44, "");

struct s_14077e3b0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e3b0_35) == 8, "");

// 0x14077e3b0 sub_14077e3b0 (1221 bytes)
// likely: the result (heuristic)
float sub_14077e3b0(struct s_14077e3b0_0 *a1, struct s_14077e3b0_1 *a2)
{
    float v1, v2, v3, v5, v9, v10, v11, v12, v13, v16, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v58, v59, v61, v62, v63, v66,
        v67, v68, v69, v70, v71, v72;
    struct s_14077e3b0_32 *v4;
    int32_t v6, v18, v22;
    uint32_t v7, v17, v20, v21;
    struct s_14077e3b0_33 *v8;
    uint128_t v14, v48, v49, v50, v52, v54, v64, v73, v74;
    double v15, v51, v53, v55, v65, v75;
    uint64_t v19, v24, v57;
    struct s_14077e3b0_34 *v23;
    struct s_14077e3b0_35 *v56;
    void *v60;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];

    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    if ((uint32_t)sub_1407909d0(a1) != 0) {
        v1 = a2->f0x0_f32;
        if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
            v2 = a2->f0x4_f32;
            if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
                v3 = a2->f0x8_f32;
                if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
                    v4 = (struct s_14077e3b0_32 *)sub_1405aa480((void *)a1 + 152, &local_e8);
                    a2->f0x0_64 = v4->f0x0_64;
                    a2->f0x8_32 = v4->f0x8_32;
                }
            }
        }
        *(uint64_u *)local_f8 = a1->f0x104_64;
        v5 = a1->f0x10c_f32;
        local_f0 = as_u32(v5);
        v6 = a1->f0x78_32;
        if (v6 < 1) {
            v7 = 0;
            v8 = NULL;
            v5 = as_f32(local_f0);
        } else {
            local_e8 = 0;
            local_e0 = 0;
            sub_14077ffc0(a1, (uint32_t)(v6 - 1), &local_e8, 0.0, 0, &local_d8);
            v8 = (struct s_14077e3b0_33 *)local_d8;
            v9 = v5 - v8->f0x8_f32;
            v10 = *(float_u *)&local_f8[4] - v8->f0x4_f32;
            v11 = *(float_u *)local_f8 - v8->f0x0_f32;
            v12 = v9 * v9;
            v13 = v11 * v11 + v10 * v10 + v12;
            v14 = v_fconvert32to64x2((uint64_t)as_u32(v13));
            if (0.0 > as_f64((uint64_t)v14)) {
                v15 = as_f64((uint64_t)sqrt(v14, v13, v12) /* likely */);
            } else {
                v15 = as_f64((uint64_t)v_fsqrt64x2(v14));
            }
            v16 = (float)v15 + 0.0f;
            v17 = *(uint32_u *)local_d0;
            v18 = v17 - 1;
            if (v18 < 4) {
                if (v18 < 1) {
                    v7 = as_u32(v16);
                    goto L_b38;
                }
                v19 = 0;
                v20 = 0;
                v7 = as_u32(v16);
            } else {
                v21 = ((v17 - 5) >> 2) + 1;
                v22 = v21 << 2;
                v23 = (void *)v8 + 16;
                v24 = v21;
                do {
                    v25 = v23->f0x4_f32;
                    v26 = *(float_u *)((void *)v23 - 8) - v25;
                    v27 = v23->f0x0_f32;
                    v28 = *(float_u *)((void *)v23 - 12) - v27;
                    v29 = *(float_u *)((void *)v23 - 4);
                    v30 = *(float_u *)((void *)v23 - 16) - v29;
                    v31 = v23->f0x10_f32;
                    v32 = v25 - v31;
                    v33 = v23->f0xc_f32;
                    v34 = v27 - v33;
                    v35 = v23->f0x8_f32;
                    v36 = v29 - v35;
                    v37 = v23->f0x1c_f32;
                    v38 = v31 - v37;
                    v39 = v23->f0x18_f32;
                    v40 = v33 - v39;
                    v41 = v23->f0x14_f32;
                    v42 = v35 - v41;
                    v43 = v37 - v23->f0x28_f32;
                    v44 = v39 - v23->f0x24_f32;
                    v45 = v41 - v23->f0x20_f32;
                    v46 = v26 * v26;
                    v47 = v30 * v30 + v28 * v28 + v46;
                    v48 = v_fconvert32to64x2((uint64_t)as_u32(v47));
                    if (0.0 > as_f64((uint64_t)v48)) {
                        v49 = sqrt(v48, v47, v46) /* likely */;
                    } else {
                        v49 = v_fsqrt64x2(v48);
                    }
                    v50 = v_fconvert32to64x2((uint64_t)as_u32(v36 * v36 + v34 * v34 + v32 * v32));
                    if (0.0 > as_f64((uint64_t)v50)) {
                        v51 = as_f64((uint64_t)sqrt(v50) /* likely */);
                    } else {
                        v51 = as_f64((uint64_t)v_fsqrt64x2(v50));
                    }
                    v52 = v_fconvert32to64x2((uint64_t)as_u32(v42 * v42 + v40 * v40 + v38 * v38));
                    if (0.0 > as_f64((uint64_t)v52)) {
                        v53 = as_f64((uint64_t)sqrt(v52) /* likely */);
                    } else {
                        v53 = as_f64((uint64_t)v_fsqrt64x2(v52));
                    }
                    v54 = v_fconvert32to64x2((uint64_t)as_u32(v45 * v45 + v44 * v44 + v43 * v43));
                    if (0.0 > as_f64((uint64_t)v54)) {
                        v55 = as_f64((uint64_t)sqrt(v54) /* likely */);
                    } else {
                        v55 = as_f64((uint64_t)v_fsqrt64x2(v54));
                    }
                    v16 = (float)as_f64((uint64_t)v49) + v16 + (float)v51 + (float)v53 + (float)v55;
                    v7 = as_u32(v16);
                    *(uint64_u *)local_f8 = v23->f0x20_64;
                    local_f0 = v23->f0x28_32;
                    v23 = (void *)v23 + 48;
                    v24 = v24 - 1;
                } while (v24 != 0);
                if (v22 >= v18) {
                    v5 = as_f32(local_f0);
                    goto L_b38;
                }
                v19 = (uint64_t)v21 << 2;
                v20 = v22;
            }
            v56 = (void *)v8 + 16 + v19 * 12;
            v57 = v18 - v20;
            do {
                v58 = *(float_u *)((void *)v56 - 8) - v56->f0x4_f32;
                v59 = *(float_u *)((void *)v56 - 12) - v56->f0x0_f32;
                v60 = (void *)v56 - 4;
                v61 = *(float_u *)((void *)v56 - 16) - *(float_u *)v60;
                v62 = v58 * v58;
                v63 = v61 * v61 + v59 * v59 + v62;
                v64 = v_fconvert32to64x2((uint64_t)as_u32(v63));
                if (0.0 > as_f64((uint64_t)v64)) {
                    v65 = as_f64((uint64_t)sqrt(v64, v63, v62) /* likely */);
                } else {
                    v65 = as_f64((uint64_t)v_fsqrt64x2(v64));
                }
                v7 = as_u32(as_f32(v7) + (float)v65);
                *(uint64_u *)local_f8 = *(uint64_u *)v60;
                local_f0 = v56->f0x4_32;
                v56 = (void *)v56 + 12;
                v57 = v57 - 1;
            } while (v57 != 0);
            v5 = as_f32(local_f0);
        }
    L_b38:
        v66 = a2->f0x0_f32;
        if (!f32_unordered(v66, 0.0f) && !f32_lessgreater(v66, 0.0f)) {
            v67 = a2->f0x4_f32;
            if (!f32_unordered(v67, 0.0f) && !f32_lessgreater(v67, 0.0f)) {
                v68 = a2->f0x8_f32;
                if (!f32_unordered(v68, 0.0f) && !f32_lessgreater(v68, 0.0f)) goto L_b48;
            }
        }
        v69 = v5 - a2->f0x8_f32;
        v70 = *(float_u *)&local_f8[4] - a2->f0x4_f32;
        v71 = *(float_u *)local_f8 - v66;
        v72 = v71 * v71 + v70 * v70 + v69 * v69;
        v73 = v_fconvert32to64x2((uint64_t)as_u32(v72));
        if (0.0 > as_f64((uint64_t)v73)) {
            v74 = sqrt(v73, v72) /* likely */;
            v7 = as_u32(as_f32(v7) + (float)as_f64((uint64_t)v74));
        } else {
            v75 = as_f64((uint64_t)v_fsqrt64x2(v73));
            v7 = as_u32(as_f32(v7) + (float)v75);
        }
    } else {
        v8 = NULL;
        v7 = 0;
    }
L_b48:
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    return as_f32(v7);
}
