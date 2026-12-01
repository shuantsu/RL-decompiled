/* sub_141036920 @ 0x141036920
 * 1635 bytes, 41 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141036a2f sub_141035e00
 *   0x141036a9f sub_141036080
 * structure: 20 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141036920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410356e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141036920_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036920_2) == 16, "");

struct s_141036920_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036920_0) == 48, "");

struct s_141036920_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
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
            union { uint32_t f0x3c_32; float f0x3c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141036920_32) == 64, "");

// 0x141036920 sub_141036920 (1635 bytes)
// likely: the result (heuristic)
int32_t sub_141036920(struct s_141036920_0 *a1, void *a2, struct s_141036920_2 *a3, struct s_141036920_2 *a4)
{
    uint64_t r15; // = r15 at entry
    uint32_t v1, v4, v7, v9, v13, v16, v18, v50, v51, v61, v62, v63, v64, v65;
    uint64_t v2, v3, v5, v6, v8, v14;
    bool v10;
    struct s_141036920_2 *v11;
    void *v12, *v19, *v20, *v21, *v23, *v26, *v28, *v30, *v32, *v34, *v36, *v52, *v53, *v56;
    uint8_t v15;
    struct s_141036920_32 *v17;
    float v22, v24, v25, v27, v29, v31, v33, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v54, v55, v57, v58, v59, v60;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;

    v1 = a1->f0x0_32;
    if (v1 == 2) {
        return v1 - 2;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 + 1;
        if (v4 >= (uint32_t)(v3 - 1)) {
            v5 = (uint32_t)v3;
            goto continue_b38;
        }
        v6 = v4;
        do {
            v7 = v6 + 1;
            if (v7 >= (uint32_t)v3) {
                v5 = (uint32_t)v3;
                goto continue_b37;
            }
            v8 = v7;
            do {
                v9 = v3 - 1;
                if ((uint32_t)v2 == v9 || (uint32_t)v6 == v9 || (uint32_t)v8 == v9) {
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                } else {
                    r15 = (r15 & 0xffffffffffffff00) | 0;
                }
                v10 = (uint8_t)r15 == 0;
                v11 = v10 ? a3 : a4;
                if ((uint8_t)sub_141035e00(a1, a2, (uint32_t)v2, (uint32_t)v6, (uint32_t)v8) != 0) goto continue_b36;
                v12 = (void *)v11->f0x0_64;
                v13 = v11->f0x8_32;
                v14 = ((uint64_t)v13 << 6) + (uint64_t)v12;
                if ((uint64_t)v12 != v14) {
                    v15 = 0;
                    for (;;) {
                        if (v15 != 0) goto continue_b36;
                        if ((uint32_t)v2 == *(uint32_u *)v12 && (uint32_t)v6 == *(uint32_u *)(v12 + 4)) {
                            v15 = (uint32_t)v8 == *(uint32_u *)(v12 + 8) ? 1 : (uint32_t)v15;
                        }
                        v12 = v12 + 64;
                        if ((uint64_t)v12 == v14) {
                            if (v15 != 0) goto continue_b36;
                            break;
                        }
                    }
                }
                v16 = v11->f0xc_32;
                if (v13 >= v16) {
                    if ((uint8_t)sub_141036080(v11, v16 == 0 ? 1 : (v16 >> 1) + v16) == 0) {
                        v17 = NULL;
                        goto L_b26;
                    }
                }
                if (v13 >= v11->f0xc_32) {
                    v17 = NULL;
                } else {
                    v18 = v11->f0x8_32;
                    v11->f0x8_32 = v18 + 1;
                    v17 = (struct s_141036920_32 *)(((uint64_t)v18 << 6) + v11->f0x0_64);
                    if (v17 != NULL) {
                        *(uint64_u *)&v17->f0xc_32 = 0;
                        v17->f0x14_32 = 0;
                    }
                }
            L_b26:
                if (v10) {
                    v19 = (void *)a1->f0x28_64;
                    v20 = v19 + v6 * 12;
                    v21 = v20 + 8;
                    v22 = *(float_u *)v21;
                    v23 = v20 + 4;
                    v24 = *(float_u *)v23;
                    v25 = *(float_u *)v20;
                    v26 = v19 + v2 * 12;
                    v27 = *(float_u *)v26;
                    v28 = v26 + 8;
                    v29 = *(float_u *)v28;
                    v30 = v26 + 4;
                    v31 = *(float_u *)v30;
                    v32 = v19 + v8 * 12;
                    v33 = *(float_u *)v32;
                    v34 = v32 + 8;
                    v35 = *(float_u *)v34;
                    v36 = v32 + 4;
                    v37 = *(float_u *)v36;
                    v38 = v31 * v22;
                    v39 = v25 * v29;
                    v40 = v27 * v22;
                    local_114 = as_u32(v29);
                    v41 = v24 * v29;
                    local_118 = as_u32(v24);
                    local_110 = as_u32(v27);
                    v42 = v27 * v24;
                    v43 = v25 * v31;
                    v44 = v42 * v35 + v38 * v33 + v37 * v39 - (v43 * v35 + v41 * v33 + v37 * v40);
                    if (v44 >= 1e-38f || !(v44 > -1e-38f)) {
                        v17->f0x0_32 = v2;
                        v17->f0x4_32 = v6;
                        v17->f0x8_32 = v8;
                        v45 = 1.0f / v44;
                        v17->f0x1c_f32 = (v35 * v24 - v22 * v37) * v45;
                        v17->f0x20_f32 = (v29 * v37 - v31 * v35) * v45;
                        v17->f0x24_f32 = (v38 - v41) * v45;
                        v17->f0x28_f32 = (v33 * v22 - v25 * v35) * v45;
                        v17->f0x2c_f32 = (v35 * v27 - v29 * v33) * v45;
                        v17->f0x30_f32 = (v39 - v40) * v45;
                        v17->f0x34_f32 = (v25 * v37 - v24 * v33) * v45;
                        v17->f0x38_f32 = (v31 * v33 - v27 * v37) * v45;
                        v17->f0x3c_f32 = (v42 - v43) * v45;
                        v46 = *(float_u *)v21 + *(float_u *)v28 + *(float_u *)v34;
                        v47 = (*(float_u *)v20 + *(float_u *)v26 + *(float_u *)v32) * 0.33333334f;
                        v48 = (*(float_u *)v23 + *(float_u *)v30 + *(float_u *)v36) * 0.33333334f;
                        v17->f0xc_f32 = v47;
                        v49 = v46 * 0.33333334f;
                        v17->f0x10_f32 = v48;
                        v17->f0x14_f32 = v49;
                        v17->f0x18_f32 = f32_min_x86(f32_min_x86(v48 * *(float_u *)v36 + v47 * *(float_u *)v32 + v49 * *(float_u *)v34, v47 * *(float_u *)v20 + v48 * *(float_u *)v23 + v49 * *(float_u *)v21), v47 * *(float_u *)v26 + v48 * *(float_u *)v30 + v49 * *(float_u *)v28);
                    } else {
                        v11->f0x8_32 = v11->f0x8_32 - 1;
                    }
                } else {
                    *(uint128_u *)v17 = 0;
                    *(uint128_u *)&v17->f0x10_32 = 0;
                    *(uint128_u *)&v17->f0x20_32 = 0;
                    *(uint128_u *)&v17->f0x30_32 = 0;
                    v50 = (uint32_t)v2 != a1->f0x0_32 - 1 ? (uint32_t)v2 : (uint32_t)v6;
                    v17->f0x0_32 = v50;
                    v51 = (uint32_t)v8 != a1->f0x0_32 - 1 ? (uint32_t)v8 : (uint32_t)v6;
                    v17->f0x4_32 = v51;
                    v52 = (void *)a1->f0x28_64;
                    v53 = v52 + (uint64_t)v51 * 12;
                    v54 = *(float_u *)v53;
                    v55 = *(float_u *)(v53 + 4);
                    v56 = v52 + (uint64_t)v50 * 12;
                    v57 = *(float_u *)(v56 + 4);
                    v58 = *(float_u *)v56;
                    v59 = v55 * v58 - v54 * v57;
                    if (v59 >= 1e-38f || !(v59 > -1e-38f)) {
                        v60 = 1.0f / v59;
                        v17->f0x1c_f32 = v60 * v55;
                        v17->f0x20_32 = as_u32(v60 * v54) ^ 0x80000000;
                        v17->f0x24_32 = 0;
                        v17->f0x28_32 = as_u32(v57 * v60) ^ 0x80000000;
                        v17->f0x2c_f32 = v60 * v58;
                        v17->f0x30_64 = 0;
                        v17->f0x38_64 = 0;
                    } else {
                        v11->f0x8_32 = v11->f0x8_32 - 1;
                    }
                }
            continue_b36:
                v61 = a1->f0x0_32;
                v62 = (uint32_t)v8 + 1;
                v3 = v61;
                v8 = v62;
            } while (v62 < v61);
            v5 = v61;
        continue_b37:
            v63 = (uint32_t)v6 + 1;
            v6 = v63;
            v3 = (uint32_t)v5;
        } while (v63 < (uint32_t)(v5 - 1));
    continue_b38:
        v64 = (uint32_t)v2 + 1;
        v65 = v5 - 2;
        v2 = v64;
        v3 = (uint32_t)v5;
    } while (v64 < v65);
    return v65;
}
