/* sub_140977050 @ 0x140977050
 * 2090 bytes, 53 blocks, 455 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097734f sqrt (import)
 *   0x140977448 sub_140980c60
 *   0x1409774b3 sub_140980c60
 *   0x140977744 sqrt (import)
 * structure: 26 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140977050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140977050_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977050_2) == 60, "");

struct s_140977050_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977050_1) == 44, "");

struct s_140977050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977050_0) == 72, "");

struct s_140977050_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977050_32) == 12, "");

struct s_140977050_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977050_33) == 12, "");

struct s_140977050_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140977050_34) == 12, "");

// 0x140977050 sub_140977050 (2090 bytes)
// likely: the result (heuristic)
int32_t sub_140977050(struct s_140977050_0 *a1, struct s_140977050_1 *a2, struct s_140977050_2 *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140977050_32 *v1;
    float v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v35, v36, v37, v38, v39, v42, v43, v45, v46, v47, v50,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v69, v70, v71, v72, v73;
    struct s_140977050_33 *v6;
    struct s_140977050_34 *v7;
    uint32_t v32, v33, v34, v49, v74;
    uint128_t v40, v44, v51, v65, v66, v67, v68;
    double v41;
    uint64_t v48;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;

    v1 = (struct s_140977050_32 *)a7;
    v2 = v1->f0x0_f32;
    if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
        return 1;
    }
    v3 = v1->f0x4_f32;
    if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
        return 1;
    }
    v4 = v1->f0x8_f32;
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        return 1;
    }
    v5 = a3->f0x30_f32;
    v6 = (struct s_140977050_33 *)a5;
    v7 = (struct s_140977050_34 *)a6;
    v8 = a3->f0x34_f32;
    v9 = a3->f0x18_f32;
    v10 = v6->f0x0_f32 - v5;
    v11 = v7->f0x4_f32 - v8;
    v12 = v7->f0x8_f32 - a3->f0x38_f32;
    v13 = v7->f0x0_f32 - v5;
    local_160 = as_u32(v8);
    v14 = v10 * a3->f0x10_f32;
    v15 = v13 * a3->f0x20_f32;
    v16 = v13 * a3->f0x10_f32;
    v17 = a4 * 0.5f * a1->f0x44_f32;
    v18 = v11 * a3->f0x14_f32;
    v19 = v11 * a3->f0x24_f32;
    v20 = v13 * a3->f0x0_f32 + v11 * a3->f0x4_f32 + v12 * a3->f0x8_f32;
    local_164 = as_u32(v5);
    v21 = v6->f0x8_f32 - a3->f0x38_f32;
    v22 = v10 * a3->f0x0_f32;
    v23 = v16 + v18 + v12 * v9;
    v24 = v10 * a3->f0x20_f32;
    v25 = v15 + v19 + v12 * a3->f0x28_f32;
    v26 = v21 * a3->f0x8_f32;
    v27 = v6->f0x4_f32 - a3->f0x34_f32;
    local_15c = as_u32(v9);
    local_188 = as_u32(v20);
    local_148 = as_u32(v20);
    local_184 = as_u32(v23);
    local_144 = as_u32(v23);
    v28 = v27 * a3->f0x4_f32;
    local_180 = as_u32(v25);
    local_140 = as_u32(v25);
    v29 = v14 + v27 * a3->f0x14_f32 + v21 * v9;
    v30 = v24 + v27 * a3->f0x24_f32 + v21 * a3->f0x28_f32;
    if (!(v25 >= v17)) {
        v31 = as_f32(as_u32(v17) ^ 0x80000000);
        if (!(v25 >= v31)) {
            if (!(v30 >= v31)) {
                v32 = 0;
                v33 = 1;
                v34 = 0;
            } else if (!(v30 >= v17)) {
                v32 = 0;
                v33 = 1;
                v34 = 1;
            } else {
                v32 = 1;
                v33 = 1;
                v34 = 1;
            }
        } else {
            v32 = v30 >= v17;
            v33 = v31 > v30;
            v34 = 1;
        }
    } else {
        if (!(v17 > v30)) {
            v33 = 0;
            v34 = 0;
        } else {
            v33 = as_f32(as_u32(v17) ^ 0x80000000) > v30;
            v34 = 1;
        }
        v32 = 1;
        v31 = as_f32(as_u32(v17) ^ 0x80000000);
    }
    v35 = v22 + v28 + v26 - v20;
    v36 = v29 - v23;
    v37 = v30 - v25;
    local_178 = as_u32(v35);
    v38 = v37 * v37;
    local_174 = as_u32(v36);
    local_170 = as_u32(v37);
    v39 = v36 * v36 + v35 * v35 + v38;
    v40 = v_fconvert32to64x2((uint64_t)as_u32(v39));
    if (0.0 > as_f64((uint64_t)v40)) {
        v41 = as_f64((uint64_t)sqrt(0, v38, v39) /* likely */);
    } else {
        v41 = as_f64((uint64_t)v_fsqrt64x2(v40));
    }
    v42 = (float)v41;
    *(float_u *)&a7 = v42;
    v43 = 1.0f / v42;
    if (!(v42 > 0.0001f)) {
        v44 = (uint128_t)as_u32(v36);
    } else {
        v35 = v35 * v43;
        v45 = v36 * v43;
        v37 = v37 * v43;
        local_178 = as_u32(v35);
        local_174 = as_u32(v45);
        local_170 = as_u32(v37);
        v44 = (uint128_t)as_u32(v45);
    }
    v46 = a4 * a1->f0x40_f32;
    local_158 = 0;
    local_130 = 0;
    local_118 = 0;
    local_114 = 0;
    v47 = v46 * v46;
    *(uint128_u *)local_128 = 0;
    local_110 = 0;
    local_168 = as_u32(v47);
    local_10c = 0xffffffff;
    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0xffffffff;
    local_d4 = 0;
    if (v32 == 0) {
        v48 = 1;
        v49 = as_u32(v42);
        v50 = *(float_u *)&local_128[8];
        v51 = 0;
        v52 = 0.0f;
    } else {
        local_150 = as_u32(v17);
        sub_140980c60(local_138, &local_158, v46, &local_148, &local_178, v42, /*out rax*/ &v48);
        v50 = *(float_u *)&local_128[8];
        v52 = as_f32(local_114);
        v51 = local_118;
        v49 = a7;
        if ((uint32_t)v48 == 0) {
            v48 = v17 > v50 ? 1 : (uint32_t)v48;
        }
    }
    if (v33 != 0) {
        if ((uint32_t)v48 == 0) {
            v53 = *(float_u *)local_128;
            v54 = *(float_u *)&local_128[4];
            v55 = *(float_u *)&local_128[12];
            goto L_b30;
        }
        local_150 = as_u32(v31);
        sub_140980c60(local_138, &local_158, v46, &local_148, &local_178, v49, /*out rax*/ &v48);
        v56 = *(float_u *)&local_128[8];
        if ((uint32_t)v48 != 0) {
            v50 = v56;
            v51 = local_118;
            v52 = as_f32(local_114);
        } else {
            if (!(v56 > v31)) {
                v51 = local_118;
                v52 = as_f32(local_114);
                v53 = *(float_u *)local_128;
                v54 = *(float_u *)&local_128[4];
                v50 = v56;
                v55 = *(float_u *)&local_128[12];
                goto L_b30;
            }
            v48 = 1;
        }
    }
    if ((uint32_t)v48 == 0) {
        v53 = *(float_u *)local_128;
        v54 = *(float_u *)&local_128[4];
        v55 = *(float_u *)&local_128[12];
    } else {
        if (v34 == 0) {
            return 1;
        }
        v57 = as_f32(local_184);
        v58 = as_f32(local_188);
        v59 = v57 * v57 + v58 * v58;
        if (v47 >= v59) {
            v60 = as_f32(local_180);
            if (v17 >= v60 && v60 >= v31) {
                a2->f0x10_64 = v7->f0x0_64;
                a2->f0x18_32 = v7->f0x8_32;
                a2->f0x1c_32 = as_u32(v35) ^ 0x80000000;
                a2->f0x20_32 = (uint32_t)v44 ^ 0x80000000;
                a2->f0x24_32 = as_u32(v37) ^ 0x80000000;
                a2->f0x28_32 = 0;
                return 0;
            }
        }
        v61 = as_f32((uint32_t)v44) * as_f32((uint32_t)v44) + v35 * v35;
        v62 = as_f32((uint32_t)v44) * v57 + v35 * v58;
        v63 = v62 + v62;
        v64 = v63 * v63 - (v59 - as_f32(local_168)) * (v61 * 4.0f);
        v65 = insert128(v44, as_u32(v64), 0, 32);
        if (!(v64 >= 0.0f)) {
            return 1;
        }
        if (!(as_f32((uint32_t)(insert128(v44, as_u32(v61), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 9.999999e-9f)) {
            return 1;
        }
        v66 = v_fconvert32to64x2((uint64_t)v65);
        v67 = insert128(v44, as_u32(v63), 0, 32) ^ 0x80000000;
        if (0.0 > as_f64((uint64_t)v66)) {
            v68 = sqrt(v66, v66, v65) /* likely */;
            v58 = as_f32(local_188);
            v57 = as_f32(local_184);
        } else {
            v68 = v_fsqrt64x2(v66);
        }
        v69 = (as_f32((uint32_t)v67) - (float)as_f64((uint64_t)v68)) / (v61 + v61);
        v50 = v69 * v37 + as_f32(local_180);
        if (!(v69 > 0.0f)) {
            return 1;
        }
        if (!(as_f32((uint32_t)a7) > v69) || !(v17 >= v50) || !(v50 >= v31)) {
            return 1;
        }
        v53 = v69 * v35 + v58;
        v54 = v69 * as_f32((uint32_t)v44) + v57;
        local_110 = as_u32(v69 * v43);
        v70 = v54 * v54 + v53 * v53 + 0.0f;
        if (!(v70 > 1e-8f)) {
            v51 = insert128(v67, as_u32(v54), 0, 32);
            v52 = 0.0f;
            v55 = v53;
        } else {
            v71 = 1.0f / f32_sqrt(v70);
            v51 = insert128(0x3f800000, as_u32(v71 * v54), 0, 32);
            v52 = v71 * 0.0f;
            v55 = v71 * v53;
        }
    }
L_b30:
    v72 = as_f32(local_15c) * v54 + a3->f0x8_f32 * v53 + a3->f0x28_f32 * v50 + a3->f0x38_f32;
    a2->f0x10_64 = ((uint64_t)as_u32(a3->f0x14_f32 * v54 + a3->f0x4_f32 * v53 + a3->f0x24_f32 * v50 + as_f32(local_160)) << 32) | as_u32(a3->f0x10_f32 * v54 + a3->f0x0_f32 * v53 + a3->f0x20_f32 * v50 + as_f32(local_164));
    a2->f0x18_f32 = v72;
    v73 = as_f32((uint32_t)v51) * a3->f0x18_f32 + v55 * a3->f0x8_f32 + v52 * a3->f0x28_f32 + a3->f0x38_f32 * 0.0f;
    v74 = local_110;
    a2->f0x1c_64 = v_shuffle32x4(insert128(v51, as_u32(as_f32((uint32_t)v51) * a3->f0x10_f32 + v55 * a3->f0x0_f32 + v52 * a3->f0x20_f32 + a3->f0x30_f32 * 0.0f), 0, 32), insert128(v51, as_u32(as_f32((uint32_t)v51) * a3->f0x14_f32 + v55 * a3->f0x4_f32 + v52 * a3->f0x24_f32 + a3->f0x34_f32 * 0.0f), 0, 32), 0, 4, 1, 5);
    a2->f0x28_32 = v74;
    a2->f0x24_f32 = v73;
    return 0;
}
