/* sub_1408db9d0 @ 0x1408db9d0
 * 2932 bytes, 53 blocks, 641 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408dba40 sub_1408da9c0
 *   0x1408dbb73 sub_14040a3c0
 *   0x1408dbdf9 sub_14040a3c0
 *   0x1408dc11d sqrt (import)
 *   0x1408dc172 sqrt (import)
 *   0x1408dc1cf sqrt (import)
 *   0x1408dc4f6 __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ff8e0 g_1424ff8e0 read 16
 *   0x1424ff8f0 g_1424ff8f0 read 16
 *   0x1424ff900 g_1424ff900 read 16
 * interface:
 *   signature: i64@rax sub_1408db9d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408db9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64; /* struct s_1408db9d0_32 * */
    uint8_t _pad_0x288[1180];
    uint8_t f0x724_8;
    uint8_t _pad_0x725[7];
    uint8_t f0x72c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db9d0_0) == 1837, "");

struct s_1408db9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1408db9d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db9d0_32) == 208, "");

struct s_1408db9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db9d0_33) == 44, "");

// 0x1408db9d0 sub_1408db9d0 (2932 bytes)
// likely: the result (heuristic)
void *sub_1408db9d0(struct s_1408db9d0_0 *a1, void *a2)
{
    struct s_1408db9d0_33 *v1, *v14;
    float v2, v3, v4, v5, v6, v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v32, v33,
        v35, v36, v37, v38, v39, v44, v45, v46, v47, v48, v52, v53, v54, v55, v56, v57, v58, v66, v67,
        v68, v69, v70, v71, v72, v73, v76, v77, v78, v79, v82, v83, v84, v85, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102;
    uint128_t v10, v12, v13, v40, v41, v42, v43, v49, v50, v51, v74, v80, v86, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125;
    struct s_1408db9d0_32 *v11;
    bool v25, v59;
    uint64_t v26, v27, v28, v29, v30, v31, v34, v60, v61, v62, v63, v64, v65;
    double v75, v81, v87;
    uint8_t local_1a8[32];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_a8[16];

    sub_1408da9c0(a1, local_128, 0);
    if (*(uint32_u *)&g_1423c1728 == 0 || a1->f0x724_8 != 2) {
        v1 = *(ptr_u *)(a1->f0x280_64 + 200);
        v2 = v1->f0x20_f32;
        v3 = v1->f0x24_f32;
        v4 = v1->f0x28_f32;
        v5 = v2 * a1->f0xd8_f32;
        v6 = v2 * a1->f0xd4_f32;
        v7 = v4 * a1->f0xf4_f32;
        v8 = v4 * a1->f0xf8_f32;
        local_144 = as_u32(v3 * a1->f0xe0_f32 + v2 * a1->f0xd0_f32 + v4 * a1->f0xf0_f32 + a1->f0x100_f32);
        v9 = v3 * a1->f0xe8_f32 + v5 + v8 + a1->f0x108_f32;
        local_140 = as_u32(v3 * a1->f0xe4_f32 + v6 + v7 + a1->f0x104_f32);
    } else {
        v9 = *(float_u *)&local_f8[8];
        local_144 = *(uint32_u *)local_f8;
        local_140 = *(uint32_u *)&local_f8[4];
    }
    if (a1->f0x72c_8 != 0) {
        v10 = *(uint128_u *)&a1->f0xd0_32;
        v11 = (struct s_1408db9d0_32 *)a1->f0x280_64;
        *(uint128_u *)local_178 = *(uint128_u *)&a1->f0xe0_32;
        v12 = *(uint128_u *)&a1->f0x100_32;
        *(uint128_u *)local_188 = v10;
        v13 = *(uint128_u *)&a1->f0xf0_32;
        *(uint128_u *)local_158 = v12;
        v14 = (struct s_1408db9d0_33 *)v11->f0xc8_64;
        *(uint128_u *)local_168 = v13;
        sub_14040a3c0(local_188, 1e-8f);
        v15 = *(float_u *)local_188;
        v16 = *(float_u *)&g_1422b4bec;
        v17 = *(float_u *)&g_1422b4be8;
        v18 = *(float_u *)&g_1422b4be4;
        v19 = *(float_u *)&local_168[8];
        v20 = *(float_u *)local_168;
        v21 = *(float_u *)&local_178[8];
        v22 = *(float_u *)&local_178[4];
        v23 = *(float_u *)&local_188[4];
        if (!(0.0001f > as_f32(as_u32(v15) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v23) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&local_188[8] & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)local_178 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v22) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v21) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v20) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&local_168[4] & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v19) & 0x7fffffff))) {
            v24 = v22 + v15 + v19;
            if (!(v24 > 0.0f)) {
                v25 = v22 > v15;
                v26 = v19 > *(float_u *)(local_1a8 + (uint64_t)v25 * 20 + 32) ? 2 : (uint32_t)v25;
                v27 = v26 << 2;
                v28 = *(int32_u *)(g_141b62688 + v27);
                v29 = v28 << 2;
                v30 = *(int32_u *)(g_141b62688 + v29);
                v31 = v30 << 2;
                v32 = 1.0f / f32_sqrt(*(float_u *)(local_1a8 + v26 * 20 + 32) - *(float_u *)(local_1a8 + v28 * 20 + 32) - *(float_u *)(local_1a8 + v30 * 20 + 32) + 1.0f);
                v33 = v32 * 0.5f;
                *(float_u *)(local_a8 + v27 - 48) = 0.5f / v32;
                *(float_u *)&local_d8[12] = (*(float_u *)(local_1a8 + ((v30 + v29) << 2) + 32) - *(float_u *)(local_1a8 + ((v28 + v31) << 2) + 32)) * v33;
                v34 = v26 + v31;
                *(float_u *)(local_a8 + v29 - 48) = (*(float_u *)(local_1a8 + ((v28 + v27) << 2) + 32) + *(float_u *)(local_1a8 + ((v26 + v29) << 2) + 32)) * v33;
                *(float_u *)(local_a8 + v31 - 48) = (*(float_u *)(local_1a8 + ((v30 + v27) << 2) + 32) + *(float_u *)(local_1a8 + (v34 << 2) + 32)) * v33;
                *(uint128_u *)local_e8 = *(uint128_u *)local_d8;
            } else {
                v35 = v21 - *(float_u *)&local_168[4];
                v36 = v20 - *(float_u *)&local_188[8];
                v37 = v23 - *(float_u *)local_178;
                v38 = 1.0f / f32_sqrt(v24 + 1.0f);
                v39 = v38 * 0.5f;
                *(float_u *)&local_e8[12] = 0.5f / v38;
                *(float_u *)local_e8 = v35 * v39;
                *(float_u *)&local_e8[4] = v36 * v39;
                *(float_u *)&local_e8[8] = v37 * v39;
                v34 = (uint64_t)local_188;
            }
        } else {
            *(uint32_u *)local_e8 = *(uint32_u *)&g_1422b4be0;
            *(float_u *)&local_e8[4] = v18;
            *(float_u *)&local_e8[8] = v17;
            *(float_u *)&local_e8[12] = v16;
            v34 = (uint64_t)local_188;
        }
        v40 = *(uint128_u *)((void *)v14 + 16);
        v41 = *(uint128_u *)local_e8;
        v42 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v41, v41, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff8e0);
        v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v_shuffle32x4(v41, v41, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff900), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v41)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle32x4(v41, v41, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff8f0)), v42);
        v44 = 1.0f;
        v45 = as_f32((uint32_t)v43);
        v46 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 5, 5));
        v47 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 2, 2, 6, 6));
        v48 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 3, 3, 7, 7));
    } else {
        v49 = *(uint128_u *)local_128;
        *(uint128_u *)local_178 = *(uint128_u *)&local_128[16];
        v50 = *(uint128_u *)local_f8;
        *(uint128_u *)local_188 = v49;
        v51 = *(uint128_u *)local_108;
        *(uint128_u *)local_158 = v50;
        *(uint128_u *)local_168 = v51;
        sub_14040a3c0(local_188, 1e-8f);
        v52 = *(float_u *)local_188;
        v48 = *(float_u *)&g_1422b4bec;
        v47 = *(float_u *)&g_1422b4be8;
        v46 = *(float_u *)&g_1422b4be4;
        v53 = *(float_u *)&local_168[8];
        v54 = *(float_u *)local_168;
        v55 = *(float_u *)&local_178[8];
        v56 = *(float_u *)&local_178[4];
        v57 = *(float_u *)&local_188[4];
        if (!(0.0001f > as_f32(as_u32(v52) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v57) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&local_188[8] & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)local_178 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v56) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v55) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v54) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&local_168[4] & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v53) & 0x7fffffff))) {
            v58 = v56 + v52 + v53;
            if (!(v58 > 0.0f)) {
                v59 = v56 > v52;
                v60 = v53 > *(float_u *)(local_1a8 + (uint64_t)v59 * 20 + 32) ? 2 : (uint32_t)v59;
                v61 = v60 << 2;
                v62 = *(int32_u *)(g_141b62688 + v61);
                v63 = v62 << 2;
                v64 = *(int32_u *)(g_141b62688 + v63);
                v65 = v64 << 2;
                v66 = 1.0f / f32_sqrt(*(float_u *)(local_1a8 + v60 * 20 + 32) - *(float_u *)(local_1a8 + v62 * 20 + 32) - *(float_u *)(local_1a8 + v64 * 20 + 32) + 1.0f);
                v67 = v66 * 0.5f;
                *(float_u *)(local_a8 + v61 - 64) = 0.5f / v66;
                *(float_u *)&local_e8[12] = (*(float_u *)(local_1a8 + ((v64 + v63) << 2) + 32) - *(float_u *)(local_1a8 + ((v62 + v65) << 2) + 32)) * v67;
                v34 = v64 + v61;
                *(float_u *)(local_a8 + v63 - 64) = (*(float_u *)(local_1a8 + ((v60 + v63) << 2) + 32) + *(float_u *)(local_1a8 + ((v62 + v61) << 2) + 32)) * v67;
                *(float_u *)(local_a8 + v65 - 64) = (*(float_u *)(local_1a8 + ((v60 + v65) << 2) + 32) + *(float_u *)(local_1a8 + (v34 << 2) + 32)) * v67;
                v44 = 1.0f;
                v42 = (uint128_t)as_u32(v53);
                v45 = *(float_u *)local_e8;
                v18 = v46;
                v17 = v47;
                v16 = v48;
                v46 = *(float_u *)&local_e8[4];
                v47 = *(float_u *)&local_e8[8];
                v48 = *(float_u *)&local_e8[12];
            } else {
                v68 = 1.0f / f32_sqrt(v58 + 1.0f);
                v69 = v68 * 0.5f;
                v44 = 1.0f;
                v34 = (uint64_t)local_188;
                v42 = (uint128_t)as_u32(v53);
                v45 = (v55 - *(float_u *)&local_168[4]) * v69;
                v18 = v46;
                v17 = v47;
                v16 = v48;
                v46 = (v54 - *(float_u *)&local_188[8]) * v69;
                v47 = (v57 - *(float_u *)local_178) * v69;
                v48 = 0.5f / v68;
            }
        } else {
            v44 = 1.0f;
            v34 = (uint64_t)local_188;
            v42 = (uint128_t)as_u32(v53);
            v45 = *(float_u *)&g_1422b4be0;
            v18 = v46;
            v17 = v47;
            v16 = v48;
        }
    }
    v70 = a1->f0xd4_f32;
    v71 = a1->f0xd0_f32;
    v72 = a1->f0xd8_f32;
    local_148 = as_u32(v44);
    local_13c = as_u32(v44);
    local_138 = as_u32(v44);
    v73 = v70 * v70 + v71 * v71 + v72 * v72;
    if (v73 > 1e-8f) {
        v74 = v_fconvert32to64x2((uint64_t)as_u32(v73));
        if (0.0 > as_f64((uint64_t)v74)) {
            v75 = as_f64((uint64_t)sqrt(v34, v74, v73, v42) /* likely */);
        } else {
            v75 = as_f64((uint64_t)v_fsqrt64x2(v74));
        }
        local_148 = as_u32((float)v75);
    }
    v76 = a1->f0xe4_f32;
    v77 = a1->f0xe0_f32;
    v78 = a1->f0xe8_f32;
    v79 = v77 * v77 + v76 * v76 + v78 * v78;
    if (v79 > 1e-8f) {
        v80 = v_fconvert32to64x2((uint64_t)as_u32(v79));
        if (0.0 > as_f64((uint64_t)v80)) {
            v81 = as_f64((uint64_t)sqrt(v80, v80, v79) /* likely */);
        } else {
            v81 = as_f64((uint64_t)v_fsqrt64x2(v80));
        }
        local_13c = as_u32((float)v81);
    }
    v82 = a1->f0xf4_f32;
    v83 = a1->f0xf0_f32;
    v84 = a1->f0xf8_f32;
    v85 = v82 * v82 + v83 * v83 + v84 * v84;
    if (v85 > 1e-8f) {
        v86 = v_fconvert32to64x2((uint64_t)as_u32(v85));
        if (0.0 > as_f64((uint64_t)v86)) {
            v87 = as_f64((uint64_t)sqrt(v86, v86, v85) /* likely */);
        } else {
            v87 = as_f64((uint64_t)v_fsqrt64x2(v86));
        }
        local_138 = as_u32((float)v87);
    }
    v88 = v46 * v46 + v45 * v45 + v47 * v47 + v48 * v48;
    if (!(v88 > 1e-8f)) {
        v89 = *(float_u *)&g_1422b4be0;
    } else {
        v90 = v44 / f32_sqrt(v88);
        v89 = v45 * v90;
        v17 = v47 * v90;
        v18 = v46 * v90;
        v16 = v48 * v90;
    }
    v91 = v89 + v89;
    *(uint32_u *)&local_178[12] = 0;
    *(uint32_u *)&local_188[12] = 0;
    v92 = v17 + v17;
    *(uint64_u *)&local_128[4] = 0;
    *(uint64_u *)&local_128[12] = 0;
    v93 = v18 + v18;
    *(uint32_u *)&local_168[12] = 0;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)local_108 = 0;
    v94 = v91 * v89;
    *(uint32_u *)&local_108[12] = 0;
    v95 = v17 * v92;
    *(uint32_u *)&local_158[12] = 0x3f800000;
    v96 = v92 * v89;
    v97 = v93 * v89;
    v98 = v16 * v91;
    v99 = v18 * v92;
    v100 = v18 * v93;
    v101 = v16 * v93;
    v102 = v16 * v92;
    v103 = insert128(*(uint128_u *)local_188, as_u32(v44 - (v95 + v100)), 0, 32);
    v104 = insert128(*(uint128_u *)local_178, as_u32(v97 - v102), 0, 32);
    v105 = insert128(v_shuffle32x4(v104, v104, 1, 0, 6, 7), as_u32(v44 - (v95 + v94)), 0, 32);
    v106 = insert128(*(uint128_u *)local_128, local_148, 0, 32);
    v107 = insert128(v_shuffle32x4(v105, v105, 2, 1, 4, 7), as_u32(v98 + v99), 0, 32);
    v108 = insert128(v_shuffle32x4(v103, v103, 1, 0, 6, 7), as_u32(v102 + v97), 0, 32);
    v109 = insert128(*(uint128_u *)local_168, as_u32(v101 + v96), 0, 32);
    v110 = insert128(v_shuffle32x4(v108, v108, 2, 1, 4, 7), as_u32(v96 - v101), 0, 32);
    v111 = insert128(v_shuffle32x4(v109, v109, 1, 0, 6, 7), as_u32(v99 - v98), 0, 32);
    v112 = v_shuffle32x4(v110, v110, 1, 2, 4, 7);
    v113 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v114 = insert128(v_shuffle32x4(v111, v111, 2, 1, 4, 7), as_u32(v44 - (v100 + v94)), 0, 32);
    v115 = *(uint128_u *)&local_128[16];
    v116 = insert128(*(uint128_u *)local_158, local_144, 0, 32);
    v117 = insert128(v_shuffle32x4(v116, v116, 1, 0, 6, 7), local_140, 0, 32);
    v118 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
    v119 = insert128(v_shuffle32x4(v115, v115, 1, 0, 6, 7), local_13c, 0, 32);
    v120 = v_shuffle32x4(v119, v119, 1, 0, 6, 7);
    v121 = insert128(v_shuffle32x4(v117, v117, 2, 1, 4, 7), as_u32(v9), 0, 32);
    v122 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
    v123 = *(uint128_u *)local_108;
    v124 = insert128(v_shuffle32x4(v123, v123, 2, 0, 5, 7), local_138, 0, 32);
    v125 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v113), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 4, 4), v112)), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 2, 6, 6), v118)), v_fmul32x4(v_shuffle32x4(v106, v106, 3, 3, 7, 7), v122));
    *(uint128_u *)(a2 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), v113), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 4, 4), v112)), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), v118)), v_fmul32x4(v_shuffle32x4(v120, v120, 3, 3, 7, 7), v122));
    *(uint128_u *)(a2 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), v113), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 4, 4), v112)), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 2, 6, 6), v118)), v_fmul32x4(v_shuffle32x4(v125, v125, 3, 3, 7, 7), v122));
    *(uint128_u *)(a2 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, v112), v_fmul32x4(0, v113)), v_fmul32x4(0, v118)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v122));
    return a2;
}
