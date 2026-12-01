/* sub_1407e3710 @ 0x1407e3710
 * 2350 bytes, 54 blocks, 516 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e3837 sub_140386530
 *   0x1407e38ed sqrt (import)
 *   0x1407e3929 sub_1407d4b90
 *   0x1407e3944 sub_1407d4b90
 *   0x1407e3957 sub_1407d4b90
 *   0x1407e3bdc sub_1407d48c0
 *   0x1407e3bed sub_1407d48c0
 *   0x1407e3c11 sub_1407d8ea0
 *   0x1407e3c38 sub_1407d8ea0
 *   0x1407e3c61 sub_1407d8ea0
 *   0x1407e3cc8 sqrt (import)
 *   0x1407e3d13 sub_1407db970
 *   0x1407e3d1b sub_14080a340
 *   0x1407e3d45 sub_14080b080
 *   0x1407e3d4d sub_14080a340
 *   0x1407e3dab sub_1407ff0a0
 *   0x1407e3dcb sub_1407d89f0
 *   0x1407e3ef3 sub_1402d7bd0
 *   0x1407e3f19 sub_140324c10
 *   0x1407e3f81 sub_1407904c0
 *   0x1407e3f9d sub_140324820
 *   0x1407e3fbb sub_140324820
 *   0x1407e3fda sub_1407c2130
 * structure: 30 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dbff8 g_1422dbff8 read 4
 *   0x1422dc0c0 g_1422dc0c0 read 4
 *   0x1422dc0c4 g_1422dc0c4 read 4
 * interface:
 *   signature: i32@rax sub_1407e3710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d4b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e3710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3710_1) == 12, "");

struct s_1407e3710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3710_0) == 860, "");

struct s_1407e3710_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3710_32) == 12, "");

struct s_1407e3710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3710_33) == 1376, "");

struct s_1407ff0a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1407e3710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3710_34) == 1376, "");

struct s_1407d7180_3; /* likely: accessed elsewhere (types.h) */

// 0x1407e3710 sub_1407e3710 (2350 bytes)
// likely: the result (heuristic)
int32_t sub_1407e3710(struct s_1407e3710_0 *a1, struct s_1407e3710_1 *a2, uint64_t a3, struct s_1407d4b90_0 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    int32_t v1, v2, v3, v73, v83;
    void *v4, *v5, *v10, *v54, *v69, *v82;
    uint16_t v6, v8, v9;
    uint64_t v7, v11, v12, v13, v70, v71, v74, v78, v81, v84;
    float v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v30, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57,
        v58, v59, v62, v63, v65, v68, v75, v76, v77, v79;
    struct s_1407e3710_32 *v20;
    uint128_t v28, v60, v64;
    double v29, v61;
    struct s_1407d4b90_0 *v31;
    uint32_t v32, v80;
    struct s_1407ff0a0_3 *v66;
    struct s_1407e3710_34 *v67;
    int64_t v72;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a6;
    if (*(uint32_u *)&g_1422dbff8 == 0) {
        return 0;
    }
    v2 = v1 + 1;
    v3 = a2->f0x8_32;
    v4 = (void *)a2->f0x0_64;
    if (v2 < v3) {
        v5 = v4 + ((int64_t)v2 << 1);
    } else {
        v5 = v4;
    }
    v6 = *(uint16_u *)v5;
    if (v1 - 1 < 0) {
        v7 = v3;
    } else {
        v7 = v1;
    }
    v8 = *(uint16_u *)(v4 + (v7 << 1) - 2);
    v9 = *(uint16_u *)(v4 + ((int64_t)v1 << 1));
    v10 = (void *)a1->f0x60_64;
    v11 = (uint64_t)v8 * 56 + (uint64_t)v10;
    *(uint64_u *)local_138 = *(uint64_u *)v11;
    local_130 = *(uint32_u *)(v11 + 8);
    v12 = (uint64_t)v9 * 56 + (uint64_t)v10;
    *(uint64_u *)local_148 = *(uint64_u *)v12;
    local_140 = *(uint32_u *)(v12 + 8);
    v13 = (uint64_t)v6 * 56 + (uint64_t)v10;
    *(uint64_u *)local_128 = *(uint64_u *)v13;
    local_120 = *(uint32_u *)(v13 + 8);
    *(uint64_u *)local_108 = 0;
    local_100 = 0;
    sub_140386530(local_148, local_138, local_128, local_108);
    v14 = as_f32(local_140);
    v15 = as_f32(local_100) - v14;
    v16 = *(float_u *)&local_148[4];
    v17 = *(float_u *)&local_108[4] - v16;
    v18 = *(float_u *)local_148;
    v19 = *(float_u *)local_108 - v18;
    v20 = (struct s_1407e3710_32 *)a8;
    v21 = v20->f0x8_f32;
    v22 = v20->f0x0_f32;
    v23 = v20->f0x4_f32;
    v24 = v23 * v17 + v22 * v19 + v21 * v15;
    v25 = v19 - v24 * v22;
    v26 = v17 - v24 * v23;
    v27 = v15 - v24 * v21;
    v28 = v_fconvert32to64x2((uint64_t)as_u32(v26 * v26 + v25 * v25 + v27 * v27));
    if (0.0 > as_f64((uint64_t)v28)) {
        v29 = as_f64((uint64_t)sqrt(v28, v28, v22, v23) /* likely */);
    } else {
        v29 = as_f64((uint64_t)v_fsqrt64x2(v28));
    }
    v30 = (float)v29;
    if (0.1f > v30) {
        return 1;
    }
    if (!(as_f32(a7) > v30)) {
        return 0;
    }
    if ((uint32_t)sub_1407d4b90(a4, v9) != 0) {
        return 0;
    }
    v31 = (struct s_1407d4b90_0 *)a5;
    if ((uint32_t)sub_1407d4b90(v31, v8) != 0) {
        return 0;
    }
    v32 = (uint32_t)sub_1407d4b90(v31, v6);
    if (v32 != 0) {
        return 0;
    }
    if (a1->f0x2bc_32 != v32) {
        v33 = a1->f0x330_f32;
        v34 = a1->f0x320_f32;
        v35 = a1->f0x340_f32;
        v36 = a1->f0x350_f32;
        v37 = a1->f0x324_f32;
        v38 = a1->f0x334_f32;
        v39 = a1->f0x344_f32;
        v40 = a1->f0x354_f32;
        v41 = a1->f0x338_f32;
        v42 = *(float_u *)local_138;
        v43 = *(float_u *)&local_138[4];
        v44 = as_f32(local_130);
        *(float_u *)local_158 = v42 * v34 + v43 * v33 + v44 * v35 + v36;
        *(float_u *)&local_158[4] = v43 * v38 + v42 * v37 + v44 * v39 + v40;
        local_150 = as_u32(v43 * v41 + v42 * a1->f0x328_f32 + v44 * a1->f0x348_f32 + a1->f0x358_f32);
        v45 = *(float_u *)&local_128[4];
        v46 = *(float_u *)local_128;
        v47 = as_f32(local_120);
        *(float_u *)local_168 = v33 * v45 + v34 * v46 + v35 * v47 + v36;
        *(float_u *)&local_168[4] = v38 * v45 + v37 * v46 + v39 * v47 + v40;
        v48 = a1->f0x328_f32;
        v49 = a1->f0x348_f32;
        v50 = a1->f0x358_f32;
        local_160 = as_u32(v41 * v45 + v48 * v46 + v49 * v47 + v50);
        v51 = as_f32(local_140);
        *(float_u *)local_118 = *(float_u *)&local_148[4] * v33 + *(float_u *)local_148 * v34 + v51 * v35 + v36;
        v52 = *(float_u *)&local_148[4];
        v53 = *(float_u *)local_148;
        *(float_u *)&local_118[4] = v52 * v38 + v53 * v37 + v51 * v39 + v40;
        local_110 = as_u32(v52 * v41 + v53 * v48 + v51 * v49 + v50);
    } else {
        *(uint32_u *)local_158 = *(uint32_u *)local_138;
        *(uint32_u *)&local_158[4] = *(uint32_u *)&local_138[4];
        local_150 = local_130;
        *(uint32_u *)local_168 = *(uint32_u *)local_128;
        *(uint32_u *)&local_168[4] = *(uint32_u *)&local_128[4];
        local_160 = local_120;
        *(float_u *)local_118 = v18;
        *(float_u *)&local_118[4] = v16;
        local_110 = as_u32(v14);
    }
    if (sub_1407d48c0(a1) != 0) {
        v54 = (void *)sub_1407d48c0(a1);
        *(uint64_u *)local_178 = *(uint64_u *)local_158;
        *(uint32_u *)local_170 = local_150;
        if ((uint32_t)sub_1407d8ea0(v54, local_178) != 0) {
            return 0;
        }
        *(uint64_u *)local_178 = *(uint64_u *)local_118;
        *(uint32_u *)local_170 = local_110;
        if ((uint32_t)sub_1407d8ea0(v54, local_178) != 0) {
            return 0;
        }
        *(uint64_u *)local_178 = *(uint64_u *)local_168;
        *(uint32_u *)local_170 = local_160;
        if ((uint32_t)sub_1407d8ea0(v54, local_178) != 0) {
            return 0;
        }
    }
    v55 = as_f32(local_150) - as_f32(local_160);
    v56 = *(float_u *)&local_158[4] - *(float_u *)&local_168[4];
    v57 = *(float_u *)local_158 - *(float_u *)local_168;
    v58 = v55 * v55;
    v59 = v57 * v57 + v56 * v56 + v58;
    v60 = v_fconvert32to64x2((uint64_t)as_u32(v59));
    if (0.0 > as_f64((uint64_t)v60)) {
        v61 = as_f64((uint64_t)sqrt(v60, v58, v59) /* likely */);
    } else {
        v61 = as_f64((uint64_t)v_fsqrt64x2(v60));
    }
    v62 = (float)v61;
    v63 = 1.0f / v62;
    local_e8 = as_u32(v63 * v57);
    local_e4 = as_u32(v63 * v56);
    local_e0 = as_u32(v63 * v55);
    local_d0 = 0;
    local_d8 = 0;
    sub_1407db970(/*out xmm0*/ &v64);
    v65 = *(float_u *)(sub_14080a340() + 1372);
    local_f8 = 0x3f800000;
    local_f4 = 0x3f800000;
    local_f0 = 0x3f800000;
    if (*(uint32_u *)&g_1422dc0c4 != 0) {
        v66 = (struct s_1407ff0a0_3 *)sub_14080b080();
        v67 = (struct s_1407e3710_34 *)sub_14080a340();
        v68 = as_f32(local_160) + v67->f0x55c_f32;
        *(float_u *)local_178 = *(float_u *)local_168 + 0.0f;
        *(float_u *)&local_178[4] = *(float_u *)&local_168[4] + 0.0f;
        *(float_u *)local_170 = v68;
        if ((uint32_t)sub_1407ff0a0(local_178, &local_e8, v62, v66, f32_max_x86(v65, as_f32((uint32_t)v64)), &local_f8) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1407d89f0(a1, local_158, local_118, local_168) == 0) {
        return 0;
    }
    if (a9 == 0) {
        if ((uint32_t)sub_1407c2130(a1, v8, v6, a2, 0) != 0) {
            return 0;
        }
    } else {
        *(uint64_u *)local_178 = 0;
        *(uint64_u *)local_170 = 0;
        if ((int32_t)a2->f0x8_32 < 1) {
            v69 = NULL;
        } else {
            v70 = 0;
            v71 = 0;
            v72 = 0;
            v69 = NULL;
            v73 = 0;
            do {
                if (v70 == (uint64_t)v1) goto continue_b39;
                v74 = (uint64_t)*(uint16_u *)(a2->f0x0_64 + (v70 << 1)) * 56 + a1->f0x60_64;
                if (a1->f0x2bc_32 != 0) {
                    v75 = *(float_u *)(v74 + 8);
                    v76 = *(float_u *)(v74 + 4);
                    v77 = *(float_u *)v74;
                    v78 = ((uint64_t)as_u32(v77 * a1->f0x324_f32 + v76 * a1->f0x334_f32 + v75 * a1->f0x344_f32 + a1->f0x354_f32) << 32) | as_u32(v76 * a1->f0x330_f32 + v77 * a1->f0x320_f32 + v75 * a1->f0x340_f32 + a1->f0x350_f32);
                    v79 = v77 * a1->f0x328_f32 + v76 * a1->f0x338_f32 + v75 * a1->f0x348_f32 + a1->f0x358_f32;
                } else {
                    v78 = *(uint64_u *)v74;
                    v79 = *(float_u *)(v74 + 8);
                }
                v80 = v71 + 1;
                *(uint32_u *)local_170 = v80;
                if ((int32_t)v80 > (int32_t)v72) {
                    v81 = sub_1402d7bd0(v80, v72, 12);
                    *(uint32_u *)&local_170[4] = v81;
                    v69 = *(ptr_u *)local_178;
                    if (v69 != NULL || (int32_t)v81 >= 1) {
                        v69 = (void *)sub_140324c10(v69, (uint32_t)(v81 * 3) << 2, 8) /* likely */;
                        *(ptr_u *)local_178 = v69;
                    }
                }
                v82 = v69 + (int64_t)(int32_t)v71 * 12;
                *(uint64_u *)v82 = v78;
                *(float_u *)(v82 + 8) = v79;
                v71 = *(uint32_u *)local_170;
                v72 = *(uint32_u *)&local_170[4];
                v69 = *(ptr_u *)local_178;
            continue_b39:
                v83 = v73 + 1;
                v70 = v70 + 1;
                v73 = v83;
            } while (v73 < (int32_t)a2->f0x8_32);
        }
        if (*(uint32_u *)&g_1422dc0c0 != 0) {
            if ((uint32_t)sub_1407904c0(local_178, &local_d0, &local_d8, shadow_2, 0, 0, 0) != 0) {
                *(uint64_u *)local_170 = 0;
                v84 = *(uint64_u *)local_178;
                if (v84 != 0) {
                    sub_140324820(v84) /* likely */;
                }
                return 0;
            }
            v69 = *(ptr_u *)local_178;
        }
        *(uint64_u *)local_170 = 0;
        if (v69 != NULL) {
            sub_140324820(v69) /* likely */;
        }
    }
    return 1;
}
