/* sub_1407ce020 @ 0x1407ce020
 * 2681 bytes, 49 blocks, 566 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ce182 sub_1407b8ab0
 *   0x1407ce21c sub_140794b90
 *   0x1407ce6ed sub_140388900
 *   0x1407ce763 sub_1407b8ab0
 *   0x1407ce7d0 sub_1403863c0
 *   0x1407ce921 sub_1407b8ab0
 *   0x1407ce93d sub_1407a8470
 *   0x1407cea33 sub_1407a8470
 * structure: 21 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407ce020(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407ce020_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407ce020_1) == 12, "");

struct s_1407ce020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407ce020_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407ce020_34 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[48];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce020_0) == 88, "");

struct s_1407ce020_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x35c[4];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce020_32) == 924, "");

struct s_1407ce020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce020_33) == 12, "");

struct s_1407ce020_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce020_34) == 4, "");

struct s_1407ce020_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ce020_35) == 12, "");

// 0x1407ce020 sub_1407ce020 (2681 bytes)
// likely: the result (heuristic)
int32_t sub_1407ce020(struct s_1407ce020_0 *a1, struct s_1407ce020_1 *a2, float a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1407ce020_32 *v1, *v91;
    float v2, v3, v4, v5, v6, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v82, v83, v84, v94, v96, v97;
    uint32_t v7, v8, v9, v22;
    uint64_t v10, v14, v16, v17, v18, v19, v20, v21, v33, v88, v89;
    struct s_1407ce020_33 *v11;
    struct s_1407ce020_34 *v12, *v87;
    int32_t v13, v34, v85, v86, v90;
    void *v15;
    uint128_t v81, v92, v93, v95;
    struct s_1407ce020_35 *v98;
    uint8_t local_218[8];
    uint32_t local_210;
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (struct s_1407ce020_32 *)a1->f0x0_64;
    if (v1->f0x2bc_32 != 0) {
        v2 = a2->f0x0_f32;
        v3 = a2->f0x4_f32;
        v4 = a2->f0x8_f32;
        v5 = v3 * v1->f0x378_f32 + v2 * v1->f0x368_f32 + v4 * v1->f0x388_f32 + v1->f0x398_f32;
        v6 = v3 * v1->f0x370_f32 + v2 * v1->f0x360_f32 + v4 * v1->f0x380_f32 + v1->f0x390_f32;
        *(float_u *)&local_1b8[4] = v3 * v1->f0x374_f32 + v2 * v1->f0x364_f32 + v4 * v1->f0x384_f32 + v1->f0x394_f32;
        local_1b0 = as_u32(v5);
        *(float_u *)local_1b8 = v6;
    } else {
        v7 = a2->f0x8_32;
        *(uint64_u *)local_1b8 = a2->f0x0_64;
        local_1b0 = v7;
    }
    v8 = a6;
    local_1cc = 0x7f7fc99e;
    local_1a8 = 0x7f7fc99e;
    *(uint64_u *)local_1e8 = 0;
    local_1e0 = 0;
    *(uint64_u *)local_1f8 = 0;
    local_1f0 = 0;
    if (v8 == 0) {
        if ((uint32_t)sub_1407b8ab0(a1, local_1b8, 0, 1.0f) != 0) {
            v9 = a2->f0x8_32;
            *(float_u *)local_208 = a3;
            local_128 = 0;
            local_f8 = 0;
            v10 = a2->f0x0_64;
            local_d8 = 0;
            local_d0 = 0;
            local_c4 = 0;
            *(float_u *)&local_208[4] = a3;
            local_200 = as_u32(a3);
            local_118 = 0;
            local_108 = 0;
            local_100 = 0x3f800000;
            local_fc = 0xffffffff;
            local_e8 = 0;
            local_c8 = 0xffffffff;
            *(uint64_u *)local_188 = v10;
            local_180 = v9;
            if ((uint32_t)sub_140794b90(&local_128, local_188, local_208, 0, 0, 0, 0) != 0) {
                v11 = (struct s_1407ce020_33 *)a5;
                v11->f0x0_64 = a2->f0x0_64;
                v11->f0x8_32 = a2->f0x8_32;
                return 1;
            }
        }
    }
    v12 = (struct s_1407ce020_34 *)a1->f0x10_64;
    v13 = a1->f0x18_32;
    v14 = a1->f0x0_64 + 96;
    v15 = *(ptr_u *)v14;
    v16 = (uint64_t)*(uint16_u *)((void *)v12 + ((int64_t)v13 << 1) - 2) * 56;
    shadow_2 = as_u32(a3 * 1.414f);
    v17 = v16 + (uint64_t)v15;
    v18 = *(uint64_u *)v17;
    local_200 = *(uint32_u *)(v17 + 8);
    v19 = (uint64_t)v12->f0x0_16 * 56;
    *(uint64_u *)local_208 = v18;
    v20 = v19 + (uint64_t)v15;
    *(uint64_u *)local_218 = *(uint64_u *)v20;
    local_210 = *(uint32_u *)(v20 + 8);
    v21 = (uint64_t)v12->f0x2_16 * 56 + *(uint64_u *)v14;
    v22 = *(uint32_u *)(v21 + 8);
    *(uint64_u *)local_1a0 = *(uint64_u *)v21;
    local_198 = v22;
    if (v13 < 1) {
        v23 = 3.4e38f;
    } else {
        v24 = as_f32(local_200);
        v25 = *(float_u *)&local_208[4];
        v26 = *(float_u *)local_208;
        v27 = as_f32(local_198);
        v28 = *(float_u *)&local_1a0[4];
        v29 = *(float_u *)&local_218[4];
        v30 = *(float_u *)local_218;
        v31 = *(float_u *)local_1a0;
        v32 = as_f32(local_210);
        local_1d8 = as_u32(v24);
        local_1d4 = as_u32(v25);
        local_1d0 = as_u32(v26);
        shadow_0 = as_u32(v27);
        a6 = as_u32(v28);
        v33 = 1;
        v34 = v13;
        do {
            v35 = v25 - v29;
            v36 = v28 - v29;
            v37 = v26 - v30;
            v38 = v27 - v32;
            v39 = v24 - v32;
            v40 = v31 - v30;
            *(float_u *)&local_188[4] = v36;
            v41 = v39 * v36 - v35 * v38;
            *(float_u *)local_188 = v40;
            local_180 = as_u32(v38);
            v42 = v37 * v38 - v39 * v40;
            v43 = v35 * v40 - v37 * v36;
            v44 = v42 * v42 + v41 * v41 + v43 * v43;
            if (f32_unordered(v44, 1.0f) || f32_lessgreater(v44, 1.0f)) {
                if (!(1e-8f > v44)) {
                    v45 = 1.0f / f32_sqrt(v44);
                    v41 = v45 * v41;
                    v42 = v45 * v42;
                    v43 = v45 * v43;
                    v46 = 1e-8f;
                } else {
                    v41 = 0.0f;
                    v42 = 0.0f;
                    v43 = 0.0f;
                    v46 = 1e-8f;
                }
            } else {
                v46 = 1e-8f;
            }
            if (0.6f > v42 * a1->f0x50_f32 + v41 * a1->f0x4c_f32 + v43 * a1->f0x54_f32) {
                v25 = as_f32(local_1d4);
                v29 = *(float_u *)&local_218[4];
                v26 = as_f32(local_1d0);
                v27 = as_f32(shadow_0);
                v30 = *(float_u *)local_218;
                v24 = as_f32(local_1d8);
            } else {
                v47 = v35 * v43 - v39 * v42;
                v48 = v37 * v42 - v35 * v41;
                v49 = v39 * v41 - v37 * v43;
                v50 = v49 * v49 + v47 * v47 + v48 * v48;
                if (f32_unordered(v50, 1.0f) || f32_lessgreater(v50, 1.0f)) {
                    if (!(v46 > v50)) {
                        v51 = 1.0f / f32_sqrt(v50);
                        v49 = v51 * v49;
                        v47 = v51 * v47;
                        v48 = v51 * v48;
                    } else {
                        v49 = 0.0f;
                        v47 = 0.0f;
                        v48 = 0.0f;
                    }
                }
                v52 = v38 * v42 - v36 * v43;
                v53 = v40 * v43 - v38 * v41;
                v54 = v36 * v41 - v40 * v42;
                v55 = v53 * v53 + v52 * v52 + v54 * v54;
                if (f32_unordered(v55, 1.0f) || f32_lessgreater(v55, 1.0f)) {
                    if (!(1e-8f > v55)) {
                        v56 = 1.0f / f32_sqrt(v55);
                        v52 = v56 * v52;
                        v53 = v56 * v53;
                        v54 = v56 * v54;
                    } else {
                        v52 = 0.0f;
                        v53 = 0.0f;
                        v54 = 0.0f;
                    }
                }
                v57 = as_f32(shadow_2);
                v30 = *(float_u *)local_1a0;
                v29 = as_f32(a6);
                v58 = v49 * v57;
                v59 = v52 * v57;
                *(uint64_u *)local_1c8 = 0;
                v60 = v53 * v57;
                local_1c0 = 0;
                v61 = v57 * v54;
                *(uint64_u *)local_208 = 0;
                v62 = v58 + *(float_u *)&local_218[4];
                v63 = v58 + as_f32(local_1d4);
                v64 = v57 * v47;
                local_200 = 0;
                v65 = v57 * v48;
                local_174 = as_u32(v62);
                local_164 = as_u32(v63);
                v66 = v60 + *(float_u *)&local_218[4];
                v67 = v64 + as_f32(local_1d0);
                local_178 = as_u32(v64 + *(float_u *)local_218);
                v68 = v65 + as_f32(local_1d8);
                local_154 = as_u32(v66);
                local_168 = as_u32(v67);
                local_160 = as_u32(v68);
                local_170 = as_u32(v65 + v32);
                v69 = v59 + *(float_u *)local_218;
                local_148 = as_u32(v59 + v30);
                local_158 = as_u32(v69);
                v70 = as_f32(shadow_0);
                local_150 = as_u32(v61 + v32);
                local_140 = as_u32(v61 + v70);
                local_144 = as_u32(v60 + v29);
                sub_140388900(&local_148, &local_158, &local_168, &local_178, local_1c8, local_208);
                v71 = *(float_u *)local_1c8;
                v72 = *(float_u *)&local_1c8[4];
                v73 = v71 - *(float_u *)local_208;
                v74 = as_f32(local_1c0);
                v75 = v72 - *(float_u *)&local_208[4];
                v76 = v74 - as_f32(local_200);
                if (5.0f > v75 * v75 + v73 * v73 + v76 * v76) {
                    local_138 = as_u32(v71);
                    local_134 = as_u32(v72);
                    local_130 = as_u32(v74);
                    if ((uint32_t)sub_1407b8ab0(a1, &local_138, 0, 1.0f) != 0) {
                        v77 = v74 - as_f32(local_1b0);
                        v78 = v71 - *(float_u *)local_1b8;
                        v79 = v72 - *(float_u *)&local_1b8[4];
                        v80 = v79 * v79 + v78 * v78 + v77 * v77;
                        if (as_f32(local_1cc) > v80) {
                            local_1cc = as_u32(v80);
                            *(float_u *)local_1e8 = v71;
                            *(float_u *)&local_1e8[4] = v72;
                            local_1e0 = as_u32(v74);
                        }
                    }
                }
                sub_1403863c0(local_1b8, local_188, local_218, local_1c8, /*out xmm0*/ &v81);
                if (as_f32(local_1a8) > as_f32((uint32_t)v81)) {
                    v82 = v59 + *(float_u *)local_1c8;
                    v83 = v60 + *(float_u *)&local_1c8[4];
                    v84 = v61 + as_f32(local_1c0);
                    local_1a8 = v81;
                    *(float_u *)local_1f8 = v82;
                    *(float_u *)&local_1f8[4] = v83;
                    local_1f0 = as_u32(v84);
                }
                v85 = a1->f0x18_32;
                v26 = *(float_u *)local_218;
                v25 = *(float_u *)&local_218[4];
                v24 = as_f32(local_210);
                v86 = (int32_t)(v33 + 1) % v85;
                v87 = (struct s_1407ce020_34 *)a1->f0x10_64;
                *(float_u *)local_218 = v30;
                *(float_u *)&local_218[4] = v29;
                local_210 = as_u32(v70);
                local_1d0 = as_u32(v26);
                local_1d4 = as_u32(v25);
                local_1d8 = as_u32(v24);
                v88 = (uint64_t)*(uint16_u *)((void *)v87 + ((int64_t)v86 << 1)) * 56 + *(uint64_u *)(a1->f0x0_64 + 96);
                v89 = *(uint64_u *)v88;
                v27 = *(float_u *)(v88 + 8);
                *(uint64_u *)local_1a0 = v89;
                v31 = *(float_u *)local_1a0;
                a6 = (uint32_t)(v89 >> 32);
                shadow_0 = as_u32(v27);
                v34 = v85;
                v32 = v70;
            }
            v90 = (uint32_t)v33 + 1;
            v28 = as_f32(a6);
            v33 = (uint32_t)v90;
        } while (v90 <= v34);
        a4 = shadow_3;
        v23 = as_f32(local_1cc);
    }
    if ((uint32_t)sub_1407b8ab0(a1, local_1f8, 0, 1.0f) == 0) {
        if (!(3.4e38f > v23)) {
            return 0;
        }
        sub_1407a8470(a1, local_1e8, a4, 0);
        v91 = (struct s_1407ce020_32 *)a1->f0x0_64;
        if (v91->f0x2bc_32 == 0) {
            v92 = *(uint32_u *)local_1e8;
            v93 = *(uint32_u *)&local_1e8[4];
            v94 = as_f32(local_1e0);
            goto L_b41;
        }
        v95 = *(uint32_u *)&local_1e8[4];
        v96 = *(float_u *)local_1e8;
        v97 = as_f32(local_1e0);
    } else {
        sub_1407a8470(a1, local_1f8, a4, 0);
        v91 = (struct s_1407ce020_32 *)a1->f0x0_64;
        if (v91->f0x2bc_32 == 0) {
            v92 = *(uint32_u *)local_1f8;
            v93 = *(uint32_u *)&local_1f8[4];
            v94 = as_f32(local_1f0);
            goto L_b41;
        }
        v95 = *(uint32_u *)&local_1f8[4];
        v96 = *(float_u *)local_1f8;
        v97 = as_f32(local_1f0);
    }
    v92 = insert128(v95, as_u32(as_f32((uint32_t)v95) * v91->f0x330_f32 + v96 * v91->f0x320_f32 + v97 * v91->f0x340_f32 + v91->f0x350_f32), 0, 32);
    v93 = insert128(v95, as_u32(as_f32((uint32_t)v95) * v91->f0x334_f32 + v96 * v91->f0x324_f32 + v97 * v91->f0x344_f32 + v91->f0x354_f32), 0, 32);
    v94 = as_f32((uint32_t)v95) * v91->f0x338_f32 + v96 * v91->f0x328_f32 + v97 * v91->f0x348_f32 + v91->f0x358_f32;
L_b41:
    v98 = (struct s_1407ce020_35 *)a5;
    v98->f0x0_64 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
    v98->f0x8_f32 = v94;
    return 1;
}
