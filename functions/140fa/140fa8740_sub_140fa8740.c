/* sub_140fa8740 @ 0x140fa8740
 * 2578 bytes, 28 blocks, 538 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa8c2b sub_140fa4050
 *   0x140fa8c72 sub_140fa4050
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238f288 g_14238f288 read 16
 *   0x14238f298 g_14238f298 read 16
 *   0x14238f2a8 g_14238f2a8 read 4
 * interface:
 *   signature: i64@rax sub_140fa8740(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa8740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[24];
    union { uint64_t f0x78_64; double f0x78_f64; };
    union { uint64_t f0x80_64; double f0x80_f64; };
    union { uint64_t f0x88_64; double f0x88_f64; };
    uint8_t _pad_0x90[4];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8740_32) == 149, "");

struct s_140fa8740_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8740_33) == 20, "");

struct s_140fa8740_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8740_34) == 20, "");

struct s_140fa8740_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8740_35) == 108, "");

// 0x140fa8740 sub_140fa8740 (2578 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa8740(void *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140fa8740_32 *v1;
    void *v2, *v4, *v12, *v13, *v14, *v74, *v75, *v76;
    uint32_t v3, v5, v8, v10, v17, v27, v59, v61, v63, v71, v94, v95, v96, v97;
    struct s_140fa8740_33 *v6;
    struct s_140fa8740_34 *v7;
    uint8_t v9;
    uint64_t v11, v32;
    uint128_t v15, v16, v18, v20, v22, v29, v34, v35, v36, v56, v57, v60, v72;
    float v19, v21, v23, v24, v25, v26, v31, v33, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v58, v62, v64, v65, v66, v67, v68, v69, v70, v73, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    struct s_140fa8740_35 *v28;
    double v30;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    v1 = (struct s_140fa8740_32 *)a6;
    v2 = (void *)a9;
    if (v1->f0x94_8 == 0) {
        v3 = 0;
        do {
            v4 = v2 + (uint64_t)v3 * 48;
            if (v4 != NULL) {
                *(uint32_u *)(v4 + 36) = 0x3f800000;
                *(uint32_u *)(v4 + 40) = 0x3f800000;
                *(uint32_u *)(v4 + 44) = 0xffffffff;
                *(uint64_u *)(v4 + 24) = 0;
                *(uint32_u *)(v4 + 32) = 0;
                *(uint64_u *)v4 = 0;
                *(uint64_u *)(v4 + 8) = 0x3f800000;
                *(uint64_u *)(v4 + 16) = 0x3f800000;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < a2);
        return (uint64_t)v4;
    }
    v6 = (struct s_140fa8740_33 *)a7;
    v7 = (struct s_140fa8740_34 *)a8;
    v8 = 0;
    v9 = a5;
    v10 = a2;
    do {
        v11 = v8;
        v12 = v2 + v11 * 48;
        *(uint128_u *)v12 = *(uint128_u *)a1;
        v13 = v12 + 16;
        *(uint128_u *)v13 = *(uint128_u *)(a1 + 16);
        v14 = v12 + 32;
        *(uint128_u *)v14 = *(uint128_u *)(a1 + 32);
        if (v9 == 0) {
            v15 = *(uint128_u *)&g_14238f288;
            v16 = *(uint128_u *)&g_14238f298;
            v17 = *(uint32_u *)&g_14238f2a8;
            v18 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
            *(uint32_u *)local_158 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
            *(uint32_u *)local_138 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
            *(uint128_u *)local_148 = v18;
            *(uint32_u *)&a6 = v17;
            v19 = as_f32((uint32_t)v15);
            v20 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
            v21 = as_f32((uint32_t)v16);
            v22 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
            v23 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5));
            v24 = 0.0f;
            v25 = 0.0f;
            v26 = 0.0f;
            v27 = v18;
        } else {
            v28 = *(ptr_u *)(a3 + (v11 << 3));
            v29 = (uint128_t)as_u64(v28->f0x20_f64 - v1->f0x80_f64);
            v30 = v28->f0x28_f64;
            v31 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v28->f0x18_f64 - v1->f0x78_f64)));
            local_178 = as_u32(v31);
            v32 = v_fconvert64to32x2((uint128_t)as_u64(v30 - v1->f0x88_f64));
            v33 = as_f32((uint32_t)v_fconvert64to32x2(v29));
            local_174 = as_u32(v33);
            local_170 = v32;
            if (v9 != 2) {
                v34 = *(uint128_u *)&g_14238f288;
                v35 = *(uint128_u *)&g_14238f298;
                *(uint32_u *)&a6 = *(uint32_u *)&g_14238f2a8;
                v36 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
                *(uint128_u *)local_158 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
                *(uint128_u *)local_138 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                *(uint128_u *)local_148 = v36;
                v37 = as_f32((uint32_t)v32);
                v19 = as_f32((uint32_t)v34);
                v20 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
                v21 = as_f32((uint32_t)v35);
                v22 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
                v23 = as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 5, 5));
                v27 = v36;
            } else {
                v38 = v28->f0xc_f32;
                v39 = v28->f0x14_f32;
                v40 = v28->f0x10_f32;
                v41 = v28->f0x4_f32;
                v42 = v28->f0x0_f32;
                v43 = v1->f0x40_f32;
                v44 = v1->f0x44_f32;
                v45 = v1->f0x4c_f32;
                v46 = v1->f0x50_f32;
                v47 = v1->f0x5c_f32;
                v48 = v40 * v28->f0x8_f32 - v39 * v41;
                v49 = v42 * v39 - v38 * v28->f0x8_f32;
                v50 = v38 * v41 - v42 * v40;
                v51 = v1->f0x3c_f32;
                local_128 = (uint128_t)as_u32(v51);
                v52 = v1->f0x48_f32;
                *(uint128_u *)local_118 = (uint128_t)as_u32(v52);
                local_f8 = (uint128_t)as_u32(v43 * v49 + v51 * v48 + v44 * v50);
                v53 = v1->f0x54_f32;
                *(float_u *)&a6 = v53;
                *(uint128_u *)local_138 = (uint128_t)as_u32(v45 * v49 + v52 * v48 + v46 * v50);
                v54 = v1->f0x58_f32;
                v55 = *(float_u *)local_118 * v38;
                *(uint128_u *)local_158 = (uint128_t)as_u32(v54 * v49 + v53 * v48);
                v56 = *(uint128_u *)local_158;
                v57 = local_128;
                *(uint128_u *)local_158 = insert128(v56, as_u32(as_f32((uint32_t)v56) + v47 * v50), 0, 32);
                *(uint128_u *)local_148 = insert128(v57, as_u32(as_f32((uint32_t)v57) * v38 + v43 * v40 + v44 * v39), 0, 32);
                v58 = as_f32((uint32_t)a6);
                local_108 = (uint128_t)as_u32(v55 + v45 * v40 + v46 * v39);
                v59 = local_108;
                v60 = *(uint128_u *)local_118;
                v61 = local_f8;
                v62 = v28->f0x8_f32;
                v37 = as_f32(local_170);
                v23 = v58 * v38 + v54 * v40 + v47 * v39;
                v63 = *(uint128_u *)local_148;
                v33 = as_f32(local_174);
                local_e8 = (uint128_t)as_u32(v23);
                v20 = insert128(v57, as_u32(as_f32((uint32_t)v57) * v42 + v43 * v41 + v44 * v62), 0, 32);
                *(float_u *)&a6 = v58 * v42 + v54 * v41 + v47 * v62;
                v31 = as_f32(local_178);
                local_128 = v20;
                v19 = as_f32(v61);
                v21 = as_f32(v59);
                v22 = insert128(v60, as_u32(as_f32((uint32_t)v60) * v42 + v45 * v41 + v46 * v62), 0, 32);
                v27 = v63;
            }
            v64 = v33 * v1->f0x40_f32 + v31 * v1->f0x3c_f32 + v37 * v1->f0x44_f32;
            v65 = v37 * v1->f0x50_f32;
            v66 = v33 * v1->f0x58_f32 + v31 * v1->f0x54_f32;
            v67 = v37 * v1->f0x5c_f32;
            v68 = v33 * v1->f0x4c_f32 + v31 * v1->f0x48_f32;
            local_170 = v28->f0x58_32;
            v69 = 1.0f / v28->f0x60_f32;
            v24 = v64 * v69;
            v25 = (v68 + v65) * v69;
            v26 = (v66 + v67) * v69;
            if (v6 != NULL) {
                v70 = f32_sqrt(v25 * v25 + v24 * v24 + v26 * v26);
                local_16c = as_u32(v70);
                if (v6->f0x0_64 == 0) {
                    v71 = 0;
                    v72 = (uint128_t)as_u32(v70);
                } else {
                    local_174 = v6->f0x10_32;
                    local_178 = 0;
                    sub_140fa4050(v6, v70, &local_174, &local_178);
                    v71 = local_178;
                    v72 = local_16c;
                    v6->f0x10_32 = local_174;
                }
                local_170 = v71;
                if (v7 == NULL) {
                    v73 = 0.0f;
                    goto L_b15;
                }
            } else {
                if (v7 == NULL) {
                    v73 = 0.0f;
                    goto L_b15;
                }
                v72 = (uint128_t)as_u32(f32_sqrt(v25 * v25 + v24 * v24 + v26 * v26));
            }
            if (v7->f0x0_64 == 0) {
                v73 = 0.0f;
            } else {
                local_174 = v7->f0x10_32;
                local_178 = 0;
                sub_140fa4050(v7, v72, &local_174, &local_178);
                v73 = as_f32(local_178);
                v7->f0x10_32 = local_174;
            }
        L_b15:
            v17 = a6;
            v10 = shadow_1;
            a3 = (void *)shadow_2;
            v74 = v12 + 36;
            *(float_u *)v74 = f32_min_x86(v28->f0x5c_f32, as_f32(local_170)) * *(float_u *)v74 * 0.01f;
            v75 = v12 + 40;
            *(float_u *)v75 = v73 * *(float_u *)v75 * 0.01f;
            v76 = v12 + 44;
            *(uint32_u *)v76 = *(uint32_u *)v76 & v28->f0x68_32;
        }
        if (shadow_3 == 0) {
            local_168 = v17;
            local_16c = v27;
            local_170 = as_u32(v21);
            local_164 = as_u32(v23);
        } else {
            v77 = *(float_u *)v14;
            v78 = *(float_u *)(v12 + 24);
            local_160 = *(uint32_u *)(v12 + 28);
            local_168 = *(uint32_u *)(v12 + 4);
            v79 = *(float_u *)(v12 + 20);
            v80 = *(float_u *)(v12 + 8);
            v81 = *(float_u *)v13;
            local_164 = as_u32(v81);
            v82 = *(float_u *)(v12 + 12);
            v83 = *(float_u *)v12;
            local_16c = as_u32(v81 * *(float_u *)local_148 + v82 * v19);
            v84 = as_f32(local_164) * v21;
            local_16c = as_u32(as_f32(local_16c) + v79 * as_f32((uint32_t)v20));
            v85 = v82 * *(float_u *)local_158;
            local_170 = as_u32(v84 + v82 * *(float_u *)local_138);
            v86 = v79 * as_f32((uint32_t)a6);
            v87 = as_f32(local_164) * v23 + v85;
            local_170 = as_u32(as_f32(local_170) + v79 * as_f32((uint32_t)v22));
            v88 = as_f32(local_168);
            v89 = as_f32((uint32_t)*(uint128_u *)local_148);
            local_164 = as_u32(v87 + v86);
            local_178 = as_u32(v83 * v19 + v88 * v89);
            local_178 = as_u32(as_f32(local_178) + v80 * as_f32((uint32_t)v20));
            v90 = as_f32((uint32_t)*(uint128_u *)local_138);
            local_174 = as_u32(v88 * v21 + v83 * v90);
            v91 = as_f32((uint32_t)*(uint128_u *)local_158);
            local_174 = as_u32(as_f32(local_174) + v80 * as_f32((uint32_t)v22));
            v92 = as_f32((uint32_t)a6);
            v93 = as_f32(local_160);
            local_168 = as_u32(as_f32(local_168) * v23 + v83 * v91 + v80 * v92);
            *(float_u *)&a6 = v93 * v23;
            v24 = v93 * v89 + v78 * v19 + (as_f32((uint32_t)v20) * v77 + v24);
            v25 = v93 * v21 + v78 * v90 + (as_f32((uint32_t)v22) * v77 + v25);
            v26 = as_f32((uint32_t)a6) + v78 * v91 + (v92 * v77 + v26);
            v20 = local_178;
            v22 = local_174;
        }
        v94 = v8 + 1;
        *(float_u *)(v12 + 24) = v24;
        *(float_u *)(v12 + 28) = v25;
        *(float_u *)v14 = v26;
        v95 = local_168;
        v96 = local_170;
        *(uint64_u *)v12 = v_shuffle32x4(v20, v22, 0, 4, 1, 5);
        v97 = local_16c;
        *(uint32_u *)(v12 + 8) = v95;
        *(uint32_u *)(v12 + 12) = v97;
        *(uint32_u *)(v12 + 16) = v96;
        *(uint32_u *)(v12 + 20) = local_164;
        v8 = v94;
        v9 = a5;
    } while (v8 < v10);
    return v11 * 6;
}
