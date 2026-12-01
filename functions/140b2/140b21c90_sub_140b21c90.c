/* sub_140b21c90 @ 0x140b21c90
 * 4652 bytes, 80 blocks, 959 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b21cb8 sub_140385720
 *   0x140b22098 sqrt (import)
 *   0x140b22114 sinf (import)
 *   0x140b2211f cosf (import)
 *   0x140b225e8 sqrt (import)
 *   0x140b22828 sinf (import)
 *   0x140b22864 cosf (import)
 * structure: 39 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 18 loads from read-only memory folded
 * class: class_141d2e958 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b21c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b21c90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b21c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21c90_1) == 24, "");

struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0xc8_32, f0xd0_64, f0x100_32, f0x198_32, f0x19c_32, f0x1a0_32, f0x1b4_32, f0x1d4_32, f0x204_32, f0x208_8, f0x20c_32 */

struct s_140b21c90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint64_t f0xc_64;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[20];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            uint8_t _pad_0x44[8];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint64_t f0x58_64;
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint64_t f0x64_64;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[20];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[8];
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint64_t f0xa4_64;
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[20];
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[8];
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint64_t f0xfc_64;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[20];
            union { uint32_t f0x120_32; float f0x120_f32; };
            uint32_t f0x124_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21c90_32) == 296, "");

struct s_140b21c90_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21c90_33) == 8, "");

struct s_140b21c90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b21c90_34) == 12, "");

// 0x140b21c90 sub_140b21c90 (4652 bytes)
// likely: the result (heuristic)
int32_t sub_140b21c90(struct class_141d2e958 *this, struct s_140b21c90_1 *a2)
{
    struct s_140b21c90_32 *v1, *v78;
    int32_t v2, v3, v4, v9, v13, v14, v23, v25, v26, v101, v109, v110, v111, v121, v152, v155, v156, v183,
        v192, v193;
    float v5, v6, v7, v15, v16, v17, v18, v19, v22, v29, v31, v32, v33, v34, v35, v38, v39, v41, v42,
        v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63,
        v64, v66, v67, v68, v69, v70, v75, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v112, v113, v114, v117,
        v118, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v151, v157, v158, v159, v160, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v177, v178, v179, v180, v184, v185, v186, v187,
        v188;
    uint32_t v8, v24, v77, v79, v136, v153, v190, v191;
    uint64_t v10, v11, v12, v28, v30, v71, v80, v107, v115, v119, v120, v123, v124, v154, v176;
    uint128_t v20, v36, v37, v40, v58, v108, v116, v149, v161, v162, v163;
    double v21, v150;
    struct s_140b21c90_34 *v27;
    bool v49;
    void *v65, *v72, *v73, *v74, *v76, *v125, *v181, *v182, *v189;
    struct s_140b21c90_33 *v122;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1a8;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint64_t local_150;
    uint8_t local_148[8];
    uint8_t local_138[8];
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140b21c90_32 *)a2->f0x10_64;
    sub_140385720(a2->f0x0_64 + 160, local_128);
    v2 = this->f0x20c_32;
    local_198 = local_f8;
    v3 = this->f0x1d4_32;
    local_194 = local_f4;
    local_190 = local_f0;
    if (v3 <= 0) {
        this->f0x1d4_32 = 1;
    }
    v4 = this->f0xc4_32;
    if ((v2 != 0 ? v2 : 1) > 1) {
        local_1a8 = 0;
        local_1c0 = as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2)));
        if (v4 < 1) {
            return 0;
        }
        v5 = as_f32(shadow_0);
        v6 = as_f32(shadow_0);
        v7 = as_f32(shadow_0);
        local_1e8 = local_110;
        local_1e0 = local_114;
        local_1d8 = local_118;
        v8 = 0;
        for (;;) {
            v9 = v8 * this->f0xc8_32;
            v10 = (int32_t)this->f0x19c_32;
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)local_170 = 0;
            v11 = v9 + this->f0xd0_64;
            v12 = v10 + v11;
            if (*(uint32_u *)(v12 + 88) == 0) goto continue_b77;
            v13 = this->f0x1a0_32;
            if (v13 != -1) {
                *(uint64_u *)local_168 = v13 + v11;
            }
            v14 = this->f0x1b4_32;
            if (v14 != -1) {
                *(uint64_u *)local_170 = v11 + v14;
            }
            v15 = this->f0x204_f32;
            if (v15 > 0.0001f) {
                v16 = *(float_u *)(v12 + 32) - *(float_u *)(v12 + 4);
                v17 = *(float_u *)(v12 + 28) - *(float_u *)v12;
                v18 = *(float_u *)(v12 + 36) - *(float_u *)(v12 + 8);
                v19 = v16 * v16 + v17 * v17 + v18 * v18;
                v20 = v_fconvert32to64x2((uint64_t)as_u32(v19));
                if (0.0 > as_f64((uint64_t)v20)) {
                    v21 = as_f64((uint64_t)sqrt(v20, v20, v19, 1.0f) /* likely */);
                } else {
                    v21 = as_f64((uint64_t)v_fsqrt64x2(v20));
                }
                local_1c0 = as_u32((float)v21 / v15 / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x20c_32)));
            }
            v22 = *(float_u *)(v11 + 80) * this->f0x100_f32;
            v23 = this->f0x1d4_32;
            local_1c4 = 0;
            shadow_1 = 0;
            shadow_3 = as_u32(v22);
            *(float_u *)local_188 = v22;
            *(float_u *)&local_188[4] = v22;
            local_180 = as_u32(v22);
            shadow_0 = 0;
            local_1c8 = 0;
            if (v23 >= 1) {
                v24 = local_180;
                *(uint64_u *)local_178 = *(uint64_u *)local_188;
                v25 = 0;
                v26 = v23;
                do {
                    v27 = *(ptr_u *)local_168;
                    v28 = *(uint64_u *)v12;
                    v29 = *(float_u *)(v12 + 8);
                    v30 = v27->f0x0_64;
                    local_1b8 = 0;
                    v31 = as_f32((uint32_t)v28) - as_f32((uint32_t)v30);
                    *(uint64_u *)local_160 = v30;
                    *(uint64_u *)local_148 = v28;
                    v32 = *(float_u *)&local_148[4];
                    v33 = v32 - as_f32((uint32_t)(v30 >> 32));
                    v34 = v29 - v27->f0x8_f32;
                    shadow_2 = as_u32(v34);
                    v35 = v33 * v33 + v31 * v31 + v34 * v34;
                    if (!(v35 > 1e-8f)) {
                        v36 = (uint128_t)as_u32(v34);
                        v37 = (uint128_t)as_u32(v35);
                    } else {
                        v38 = 1.0f / f32_sqrt(v35);
                        v39 = v34 * v38;
                        shadow_2 = as_u32(v39);
                        v33 = v33 * v38;
                        v36 = (uint128_t)as_u32(v39);
                        v31 = v31 * v38;
                        v37 = insert128(0x3f800000, as_u32(v38), 0, 32);
                    }
                    if (this->f0x198_32 != 0) {
                        v40 = 0x3f800000;
                    } else {
                        v41 = v32 - as_f32(local_194);
                        v42 = v29 - as_f32(local_190);
                        v43 = as_f32((uint32_t)v28) - as_f32(local_198);
                        v40 = insert128((uint128_t)v28, as_u32(v43), 0, 32);
                        v44 = v33 * v42 - as_f32((uint32_t)v36) * v41;
                        v45 = as_f32((uint32_t)v36) * v43 - v31 * v42;
                        v46 = v31 * v41 - v33 * v43;
                        v47 = v45 * v45 + v44 * v44 + v46 * v46;
                        if (!(v47 > 1e-8f)) {
                            v37 = insert128(v36, as_u32(v47), 0, 32);
                            v6 = as_f32(local_1e0);
                            v7 = as_f32(local_1e8);
                            v5 = as_f32(local_1d8);
                        } else {
                            v48 = 1.0f / f32_sqrt(v47);
                            v37 = insert128(0x3f800000, as_u32(v48), 0, 32);
                            v6 = v45 * v48;
                            v7 = v46 * v48;
                            v5 = v44 * v48;
                        }
                    }
                    v49 = v25 == 0;
                    if (v49) {
                        v50 = v5;
                        v51 = v7;
                        v52 = v6;
                        v53 = as_f32((uint32_t)v36);
                    } else {
                        v54 = (float)v25;
                        v55 = as_f32((uint32_t)sinf(v27, v54, v37, v40) /* likely */);
                        v56 = v31 * v55;
                        shadow_1 = as_u32(v33 * v55);
                        v57 = as_f32(shadow_2) * v55;
                        local_1c4 = as_u32(v56);
                        shadow_0 = as_u32(v57);
                        v58 = cosf(insert128(0x40490fdb, as_u32(3.1415927f / (float)v26 * v54 * 0.5f), 0, 32), v57) /* likely */;
                        v59 = as_f32(shadow_1);
                        v60 = as_f32((uint32_t)v58) + as_f32((uint32_t)v58);
                        local_1c8 = v58;
                        v61 = as_f32(shadow_0);
                        v62 = as_f32((uint32_t)v58) * as_f32((uint32_t)v58) - (v59 * v59 + v56 * v56 + v61 * v61);
                        v63 = v6 * v59 + v5 * v56 + v7 * as_f32(shadow_0);
                        v64 = v63 + v63;
                        v22 = as_f32(shadow_3);
                        v50 = (v7 * v59 - v6 * as_f32(shadow_0)) * v60 + v5 * v62 + v64 * v56;
                        v51 = (v6 * v56 - v5 * as_f32(shadow_1)) * v60 + v7 * v62 + v64 * as_f32(shadow_0);
                        v52 = (v5 * as_f32(shadow_0) - v7 * v56) * v60 + v6 * v62 + v64 * as_f32(shadow_1);
                        v27 = *(ptr_u *)local_168;
                        v53 = as_f32(shadow_2);
                    }
                    v65 = *(ptr_u *)local_170;
                    if (this->f0x208_8 == 0) {
                        v66 = 1.0f;
                    } else {
                        v66 = *(float_u *)v65;
                    }
                    v67 = as_f32(shadow_3);
                    v68 = v22 * v50 * v66;
                    v69 = v67 * v52 * v66;
                    v70 = v67 * v51 * v66;
                    v1->f0x0_f32 = v68 + as_f32((uint32_t)v28);
                    v1->f0x4_f32 = v69 + v32;
                    v1->f0x8_f32 = v70 + v29;
                    v71 = *(uint64_u *)local_178;
                    v1->f0x18_64 = v71;
                    v1->f0xc_64 = v28;
                    v1->f0x20_32 = v24;
                    v1->f0x14_f32 = v29;
                    v1->f0x3c_64 = 0;
                    v72 = (void *)(v11 + 44);
                    v1->f0x24_32 = *(uint32_u *)v72;
                    v73 = (void *)(v11 + 96);
                    *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v73;
                    v1->f0x4c_f32 = as_f32((uint32_t)v28) - v68;
                    v1->f0x50_f32 = v32 - v69;
                    v1->f0x54_f32 = v29 - v70;
                    v1->f0x58_64 = v28;
                    v1->f0x64_64 = v71;
                    v1->f0x60_f32 = v29;
                    v1->f0x6c_32 = v24;
                    v1->f0x88_32 = 0;
                    v1->f0x8c_32 = 0x3f800000;
                    v1->f0x70_32 = *(uint32_u *)v72;
                    *(uint128_u *)((void *)v1 + 120) = *(uint128_u *)v73;
                    v74 = (void *)(v12 + 80);
                    if (*(int32_u *)v74 < 1) {
                        v1 = (void *)v1 + 152;
                        goto continue_b75;
                    }
                    v75 = as_f32((uint32_t)v28);
                    v76 = v65 + 4;
                    v77 = 0;
                    v78 = (void *)v1 + 152;
                    for (;;) {
                        v79 = this->f0x198_32;
                        v80 = v27->f0x0_64;
                        v81 = v27->f0x8_f32;
                        local_150 = v80;
                        *(uint64_u *)local_160 = v80;
                        if (v79 == 0) {
                            v82 = v32 - as_f32(local_194);
                            v83 = v29 - as_f32(local_190);
                            v84 = v75 - as_f32(local_198);
                            v85 = v33 * v83 - v53 * v82;
                            v86 = v53 * v84 - v31 * v83;
                            v87 = v31 * v82 - v33 * v84;
                            v88 = v86 * v86 + v85 * v85 + v87 * v87;
                            if (!(v88 > 1e-8f)) {
                                v6 = as_f32(local_1e0);
                                v5 = as_f32(local_1d8);
                                v7 = as_f32(local_1e8);
                            } else {
                                v89 = 1.0f / f32_sqrt(v88);
                                v6 = v89 * v86;
                                v5 = v89 * v85;
                                v7 = v89 * v87;
                            }
                        }
                        if (v49) {
                            v90 = v6;
                            v91 = v5;
                            v92 = v7;
                        } else {
                            v93 = as_f32(shadow_1);
                            v94 = as_f32(local_1c4);
                            v95 = as_f32(shadow_0);
                            v96 = as_f32(local_1c8);
                            v97 = v96 + v96;
                            v98 = v96 * v96 - (v93 * v93 + v94 * v94 + v95 * v95);
                            v99 = v6 * v93 + v5 * v94 + v7 * v95;
                            v100 = v99 + v99;
                            v90 = (v5 * v95 - v7 * v94) * v97 + v6 * v98 + v93 * v100;
                            v91 = (v7 * v93 - v6 * v95) * v97 + v5 * v98 + v94 * v100;
                            v92 = (v6 * v94 - v5 * v93) * v97 + v7 * v98 + as_f32(shadow_0) * v100;
                        }
                        if (this->f0x208_8 != 0) {
                            v66 = *(float_u *)v76;
                        }
                        v75 = *(float_u *)local_160;
                        v101 = v77 + 1;
                        v102 = as_f32(shadow_3);
                        v103 = v102 * v91 * v66;
                        v104 = v102 * v90 * v66;
                        v105 = v102 * v92 * v66;
                        v78->f0x0_f32 = v103 + v75;
                        v32 = *(float_u *)&local_160[4];
                        v78->f0x4_f32 = v104 + v32;
                        v78->f0x8_f32 = v105 + v81;
                        v106 = as_f32(local_1b8) + as_f32(local_1c0);
                        v107 = local_150;
                        v78->f0x18_64 = *(uint64_u *)local_178;
                        v78->f0xc_64 = v107;
                        v78->f0x3c_f32 = v106;
                        v78->f0x14_f32 = v81;
                        v78->f0x20_32 = v24;
                        v78->f0x40_32 = 0;
                        v78->f0x24_32 = *(uint32_u *)v72;
                        v108 = *(uint128_u *)v73;
                        local_1b8 = as_u32(v106);
                        *(uint128_u *)((void *)v78 + 44) = v108;
                        v78->f0x4c_f32 = v75 - v103;
                        v78->f0x50_f32 = v32 - v104;
                        v78->f0x54_f32 = v81 - v105;
                        v78->f0x64_64 = *(uint64_u *)local_178;
                        v78->f0x58_64 = v107;
                        v78->f0x88_f32 = v106;
                        v53 = as_f32(shadow_2);
                        v78->f0x6c_32 = v24;
                        v78->f0x60_f32 = v81;
                        v78->f0x8c_32 = 0x3f800000;
                        v78->f0x70_32 = *(uint32_u *)v72;
                        *(uint128_u *)((void *)v78 + 120) = *(uint128_u *)v73;
                        if (v101 < *(int32_u *)v74) {
                            v27 = (void *)v27 + 12;
                            v29 = v81;
                            v76 = v76 + 4;
                            v77 = v101;
                            v78 = (void *)v78 + 152;
                        } else {
                            v1 = (void *)v78 + 152;
                            break;
                        }
                    }
                continue_b75:
                    v109 = this->f0x1d4_32;
                    v110 = v25 + 1;
                    v25 = v110;
                    v26 = v109;
                    v22 = as_f32(shadow_3);
                } while (v25 < v26);
            }
        continue_b77:
            v111 = local_1a8 + 1;
            local_1a8 = v111;
            if (v111 >= (int32_t)this->f0xc4_32) {
                return 0;
            }
            v8 = v111;
        }
    }
    shadow_2 = 0;
    if (v4 < 1) {
        return 0;
    }
    v112 = as_f32(shadow_0);
    v113 = as_f32(shadow_0);
    v114 = as_f32(shadow_0);
    local_1c0 = local_110;
    local_1b8 = local_114;
    local_1a8 = local_118;
    local_1c4 = 0x40490fdb;
    local_1c8 = 0x3f000000;
    shadow_1 = 0x322bcc77;
    local_1d8 = 0x3f800000;
    *(uint32_u *)local_168 = 0x38d1b717;
    v115 = 0;
    v116 = 0x322bcc77;
    v117 = 1.0f;
    v118 = 0.0001f;
    do {
        v119 = (int32_t)((uint32_t)v115 * this->f0xc8_32) + this->f0xd0_64;
        v120 = (int32_t)this->f0x19c_32 + v119;
        if (*(uint32_u *)(v120 + 88) == 0) goto continue_b36;
        v121 = this->f0x1b4_32;
        if (v121 == -1) {
            v122 = NULL;
        } else {
            v122 = (struct s_140b21c90_33 *)(v119 + v121);
        }
        v123 = *(uint64_u *)(v119 + 16);
        v124 = *(uint64_u *)v120;
        v125 = (void *)(v120 + 8);
        v126 = *(float_u *)v125;
        v127 = *(float_u *)(v119 + 24);
        v128 = as_f32((uint32_t)v124) - as_f32((uint32_t)v123);
        v129 = *(float_u *)(v119 + 80) * this->f0x100_f32;
        *(float_u *)local_178 = v126;
        local_150 = v123;
        *(uint64_u *)local_148 = v123;
        v130 = *(float_u *)&local_148[4];
        *(float_u *)local_170 = v130;
        *(uint64_u *)local_138 = v124;
        v131 = *(float_u *)&local_138[4];
        v132 = v131 - v130;
        shadow_0 = as_u32(v129);
        v133 = v126 - v127;
        *(float_u *)local_188 = v129;
        *(float_u *)&local_188[4] = v129;
        local_180 = as_u32(v129);
        local_1e8 = as_u32(v131);
        local_1e0 = as_u32(v132);
        shadow_3 = as_u32(v133);
        *(uint64_u *)local_160 = v124;
        v134 = v132 * v132 + v128 * v128 + v133 * v133;
        if (v134 > as_f32((uint32_t)v116)) {
            v135 = v117 / f32_sqrt(v134);
            v132 = v132 * v135;
            v133 = v133 * v135;
            local_1e0 = as_u32(v132);
            shadow_3 = as_u32(v133);
            v128 = v128 * v135;
        }
        v136 = this->f0x198_32;
        if (v136 != 1) {
            if (v136 != 0) goto L_b17;
        } else if ((uint32_t)v115 != 0) goto L_b17;
        v137 = v131 - as_f32(local_194);
        v138 = v126 - as_f32(local_190);
        v139 = as_f32((uint32_t)v124) - as_f32(local_198);
        v116 = insert128((uint128_t)v124, as_u32(v139), 0, 32);
        v140 = v132 * v138 - v133 * v137;
        v141 = v133 * v139 - v128 * v138;
        v142 = v128 * v137 - v132 * v139;
        v143 = v141 * v141 + v140 * v140 + v142 * v142;
        if (!(v143 > as_f32(shadow_1))) {
            v114 = as_f32(local_1c0);
            v112 = as_f32(local_1a8);
            v113 = as_f32(local_1b8);
        } else {
            v144 = v117 / f32_sqrt(v143);
            v114 = v142 * v144;
            v112 = v140 * v144;
            v113 = v141 * v144;
        }
    L_b17:
        v145 = this->f0x204_f32;
        if (v145 > v118) {
            v146 = *(float_u *)(v120 + 32) - *(float_u *)(v120 + 4);
            v147 = *(float_u *)(v120 + 28) - *(float_u *)v120;
            v148 = *(float_u *)(v120 + 36) - *(float_u *)v125;
            v149 = v_fconvert32to64x2((uint64_t)as_u32(v146 * v146 + v147 * v147 + v148 * v148));
            if (0.0 > as_f64((uint64_t)v149)) {
                v150 = as_f64((uint64_t)sqrt(v115, v149, 0, v116) /* likely */);
                v115 = shadow_2;
            } else {
                v150 = as_f64((uint64_t)v_fsqrt64x2(v149));
            }
            v117 = (float)v150 / v145;
        }
        v151 = *(float_u *)(v120 + 84);
        if (v151 > v118) {
            v117 = v151 * v117;
        }
        v152 = this->f0x1d4_32;
        if (v152 >= 1) {
            v153 = local_180;
            v154 = *(uint64_u *)local_188;
            v155 = 0;
            v156 = v152;
            do {
                if (v155 == 0) {
                    v157 = v112;
                    v158 = v113;
                    v159 = v114;
                } else {
                    v160 = (float)v156;
                    v161 = (uint128_t)as_u32(as_f32(local_1c4) / v160 * (float)v155 * as_f32(local_1c8));
                    v162 = sinf(v161, v160, 0) /* likely */;
                    v163 = cosf(v161) /* likely */;
                    v164 = as_f32(shadow_3) * as_f32((uint32_t)v162);
                    v165 = v132 * as_f32((uint32_t)v162);
                    v166 = as_f32((uint32_t)v163) + as_f32((uint32_t)v163);
                    v167 = v128 * as_f32((uint32_t)v162);
                    v168 = as_f32((uint32_t)v163) * as_f32((uint32_t)v163) - (v165 * v165 + v167 * v167 + v164 * v164);
                    v169 = v165 * v113 + v167 * v112 + v164 * v114;
                    v170 = v169 + v169;
                    v129 = as_f32(shadow_0);
                    v157 = (v165 * v114 - v164 * v113) * v166 + v168 * v112 + v170 * v167;
                    v158 = (v164 * v112 - v167 * v114) * v166 + v168 * v113 + v170 * v165;
                    v159 = (v167 * v113 - v165 * v112) * v166 + v168 * v114 + v170 * v164;
                }
                if (this->f0x208_8 == 0) {
                    v171 = as_f32(local_1d8);
                } else {
                    v171 = v122->f0x0_f32;
                }
                v172 = as_f32(shadow_0);
                v173 = v129 * v157;
                v174 = v172 * v158;
                v175 = v172 * v159;
                v176 = *(uint64_u *)local_160;
                v177 = v173 * v171;
                v178 = v174 * v171;
                v179 = v175 * v171;
                v1->f0x0_f32 = v177 + as_f32((uint32_t)v176);
                v1->f0x4_f32 = v178 + as_f32(local_1e8);
                v180 = *(float_u *)local_178;
                v1->f0x8_f32 = v179 + v180;
                v1->f0xc_64 = v176;
                v1->f0x18_64 = v154;
                v1->f0x14_f32 = v180;
                v1->f0x20_32 = v153;
                v1->f0x3c_64 = 0;
                v181 = (void *)(v119 + 44);
                v1->f0x24_32 = *(uint32_u *)v181;
                v182 = (void *)(v119 + 96);
                *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v182;
                v1->f0x4c_f32 = as_f32((uint32_t)v176) - v177;
                v1->f0x50_f32 = as_f32(local_1e8) - v178;
                v1->f0x54_f32 = v180 - v179;
                v1->f0x58_64 = v176;
                v1->f0x64_64 = v154;
                v1->f0x60_f32 = v180;
                v1->f0x6c_32 = v153;
                v1->f0x88_32 = 0;
                v1->f0x8c_32 = 0x3f800000;
                v1->f0x70_32 = *(uint32_u *)v181;
                *(uint128_u *)((void *)v1 + 120) = *(uint128_u *)v182;
                if (this->f0x208_8 != 0) {
                    v171 = v122->f0x4_f32;
                }
                v183 = v155 + 1;
                v184 = v173 * v171;
                v185 = v175 * v171;
                v186 = v174 * v171;
                v187 = as_f32((uint32_t)local_150);
                v1->f0x98_f32 = v184 + v187;
                v188 = *(float_u *)local_170;
                v1->f0x9c_f32 = v186 + v188;
                v1->f0xa0_f32 = v185 + v127;
                v129 = as_f32(shadow_0);
                v1->f0xa4_64 = *(uint64_u *)v119;
                v189 = (void *)(v119 + 8);
                v190 = *(uint32_u *)v189;
                v1->f0xb0_64 = v154;
                v1->f0xb8_32 = v153;
                v1->f0xd4_f32 = v117;
                v1->f0xac_32 = v190;
                v1->f0xd8_32 = 0;
                v1->f0xbc_32 = *(uint32_u *)v181;
                *(uint128_u *)((void *)v1 + 196) = *(uint128_u *)v182;
                v1->f0xe4_f32 = v187 - v184;
                v1->f0xe8_f32 = v188 - v186;
                v1->f0xec_f32 = v127 - v185;
                v132 = as_f32(local_1e0);
                v1->f0xf0_64 = *(uint64_u *)v119;
                v191 = *(uint32_u *)v189;
                v1->f0xfc_64 = v154;
                v1->f0x104_32 = v153;
                v1->f0x120_f32 = v117;
                v1->f0xf8_32 = v191;
                v1->f0x124_32 = 0x3f800000;
                v1->f0x108_32 = *(uint32_u *)v181;
                *(uint128_u *)((void *)v1 + 272) = *(uint128_u *)v182;
                v192 = this->f0x1d4_32;
                v1 = (void *)v1 + 304;
                v155 = v183;
                v156 = v192;
            } while (v155 < v156);
            v115 = shadow_2;
            v118 = *(float_u *)local_168;
        }
        v116 = shadow_1;
    continue_b36:
        v117 = as_f32(local_1d8);
        v193 = (uint32_t)v115 + 1;
        shadow_2 = v193;
        v115 = (uint32_t)v193;
    } while (v193 < (int32_t)this->f0xc4_32);
    return 0;
}
