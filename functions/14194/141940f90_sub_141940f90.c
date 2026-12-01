/* sub_141940f90 @ 0x141940f90
 * 2665 bytes, 63 blocks, 592 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141941052 (indirect)
 *   0x141941172 sub_14193d4f0
 *   0x1419412a9 sub_1419399b0
 *   0x141941554 sub_14193d320
 *   0x14194156c sub_141939b30
 *   0x1419415dc sub_14193feb0
 *   0x1419416c3 sub_141939b30
 *   0x14194193e sub_141939b30
 *   0x1419419e8 __security_check_cookie
 * structure: 37 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141940f90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141940f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141940f90_32 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64; /* struct s_141940f90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141940f90_0) == 48, "");

struct s_141940f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141940f90_32) == 428, "");

struct s_141940f90_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64; /* struct s_141940f90_32 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141940f90_33) == 76, "");

// 0x141940f90 sub_141940f90 (2665 bytes)
// likely: the result (heuristic)
int8_t sub_141940f90(struct s_141940f90_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v64, v68, v76, v77;
    struct s_141940f90_32 *v2, *v36, *v50;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v69, v70,
        v71, v72, v73, v74, v75, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v101, v102, v104, v105, v106, v107, v108, v109;
    struct s_141940f90_33 *v17, *v57, *v65, *v78;
    uint32_t v63, v66, v67;
    uint128_t v99, v100, v103;
    uint32_t local_188;
    uint32_t local_184;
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
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint128_t local_110;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;

    if (a2 == 0) {
        return 1;
    }
    v1 = a2;
    do {
        v2 = (struct s_141940f90_32 *)a1->f0x8_64;
        VCALL(v2, 95)(v2, &local_f8, 0, 0, *(uint32_u *)a3, 0, 0) /* likely */;
        v3 = as_f32(local_f8);
        v4 = as_f32(local_f0);
        v5 = as_f32(local_e4) - v4;
        v6 = as_f32(local_f4);
        v7 = as_f32(local_ec) - v3;
        v8 = as_f32(local_e8) - v6;
        v9 = as_f32(local_dc) - v6;
        v10 = as_f32(local_d8) - v4;
        v11 = as_f32(local_e0) - v3;
        local_188 = as_u32(v3);
        local_184 = as_u32(v4);
        v12 = v8 * v10 - v5 * v9;
        v13 = v5 * v11 - v7 * v10;
        local_158 = as_u32(v12);
        v14 = v7 * v9 - v8 * v11;
        local_154 = as_u32(v13);
        local_150 = as_u32(v14);
        v15 = f32_sqrt(v13 * v13 + v12 * v12 + v14 * v14);
        if (f32_lessgreater(v15, 0.0f)) {
            v16 = 1.0f / v15;
            v12 = v12 * v16;
            v13 = v13 * v16;
            v14 = v14 * v16;
            local_158 = as_u32(v12);
            local_154 = as_u32(v13);
            local_150 = as_u32(v14);
        }
        v17 = (struct s_141940f90_33 *)a1->f0x28_64;
        sub_14193d4f0(&local_f8, &local_ec, &local_e0, v17, &local_168);
        v18 = as_f32(local_168);
        v19 = v17->f0x0_f32 - v18;
        v20 = as_f32(local_164);
        v21 = v17->f0x4_f32 - v20;
        v22 = as_f32(local_160);
        v23 = v17->f0x8_f32 - v22;
        v24 = v21 * v21 + v19 * v19 + v23 * v23;
        if (v24 >= a1->f0x10_f32) {
            v25 = v22;
        } else {
            v26 = v17->f0x0_f32 - v18;
            v27 = v17->f0x4_f32 - v20;
            v28 = v17->f0x8_f32 - v22;
            local_178 = as_u32(v26);
            local_174 = as_u32(v27);
            local_170 = as_u32(v28);
            v29 = f32_sqrt(v27 * v27 + v26 * v26 + v28 * v28);
            if (!f32_lessgreater(v29, 0.0f)) {
                v30 = v26;
                v31 = v28;
            } else {
                v32 = 1.0f / v29;
                v33 = v26 * v32;
                v27 = v27 * v32;
                v34 = v28 * v32;
                local_178 = as_u32(v33);
                local_174 = as_u32(v27);
                local_170 = as_u32(v34);
                v30 = v33;
                v31 = v34;
            }
            if (v27 * v13 + v30 * v12 + v31 * v14 > 0.0f) {
                v35 = v17->f0x18_f32;
                v36 = (struct s_141940f90_32 *)a1->f0x8_64;
                v37 = v31 * v35 + as_f32(local_160);
                local_13c = as_u32(v30 * v35 + v18);
                local_138 = as_u32(v27 * v35 + v20);
                local_134 = as_u32(v37);
                sub_1419399b0(v17, &local_13c, &local_178, v36);
                a1->f0x24_8 = 1;
                goto continue_b60;
            }
            v25 = as_f32(local_160);
        }
        if (!(0.0f > v17->f0x3c_f32)) {
            v38 = v6;
            v39 = as_f32(local_188);
            v40 = as_f32(local_184);
        } else if (v24 >= a1->f0x14_f32) {
            v38 = v6;
            v39 = as_f32(local_188);
            v40 = as_f32(local_184);
        } else {
            v41 = v17->f0x0_f32 - v18;
            v42 = v17->f0x4_f32 - v20;
            v43 = v17->f0x8_f32 - v25;
            v44 = f32_sqrt(v42 * v42 + v41 * v41 + v43 * v43);
            if (!f32_lessgreater(v44, 0.0f)) {
                v45 = v42;
                v46 = v41;
                v47 = v43;
            } else {
                v48 = 1.0f / v44;
                v45 = v42 * v48;
                v46 = v41 * v48;
                v47 = v43 * v48;
            }
            if (!(v45 * v13 + v46 * v12 + v47 * v14 > 0.0f)) {
                v38 = v6;
                v39 = as_f32(local_188);
                v40 = as_f32(local_184);
            } else {
                v49 = v17->f0x18_f32;
                v50 = (struct s_141940f90_32 *)a1->f0x8_64;
                v51 = v47 * v49 + as_f32(local_160);
                local_144 = as_u32(v46 * v49 + v18);
                local_140 = as_u32(v45 * v49 + v20);
                v52 = v17->f0x3c_f32;
                v53 = f32_sqrt(v24) - v49;
                if (v52 >= 0.0f) {
                    v38 = v6;
                    v39 = as_f32(local_188);
                    v40 = as_f32(local_184);
                } else if (!(v53 >= 0.0f)) {
                    v38 = v6;
                    v39 = as_f32(local_188);
                    v40 = as_f32(local_184);
                } else {
                    v54 = v17->f0x1c_f32;
                    if (v53 > v54) {
                        v38 = v6;
                        v39 = as_f32(local_188);
                        v40 = as_f32(local_184);
                    } else {
                        v55 = as_f32((uint32_t)((uint128_t)as_u32(v53 / v54) ^ 0x80000000));
                        if (!(v55 > v52)) {
                            v38 = v6;
                            v39 = as_f32(local_188);
                            v40 = as_f32(local_184);
                        } else {
                            if (v55 >= 0.0f) {
                                v55 = -0.0001f;
                            }
                            v17->f0x3c_f32 = v55;
                            v56 = v45 * 0.0001f + as_f32(local_140);
                            v17->f0x24_f32 = v46 * 0.0001f + as_f32(local_144);
                            v17->f0x28_f32 = v56;
                            v17->f0x2c_f32 = v47 * 0.0001f + v51;
                            v17->f0x30_f32 = v46;
                            v17->f0x34_f32 = v45;
                            v17->f0x38_f32 = v47;
                            v17->f0x40_64 = (uint64_t)v50;
                            v17->f0x48_32 = v17->f0x48_32 | (v50->f0x1a8_32 & 0x48000);
                            v40 = as_f32(local_f0);
                            v38 = as_f32(local_f4);
                            v39 = as_f32(local_f8);
                            a1->f0x24_8 = 1;
                        }
                    }
                }
            }
        }
        v57 = (struct s_141940f90_33 *)a1->f0x28_64;
        if (!(1.0f > v57->f0x3c_f32)) goto continue_b60;
        v58 = v13 * a1->f0x1c_f32 + v12 * a1->f0x18_f32 + v14 * a1->f0x20_f32;
        if (!(v58 >= 0.0f)) {
            v59 = ((v38 - v57->f0x4_f32) * v13 + (v39 - v57->f0x0_f32) * v12 + (v40 - v57->f0x8_f32) * v14 + v57->f0x18_f32) / v58;
            local_180 = as_u32(v59);
            if (v59 >= 0.0f && !(v59 >= 1.0f)) {
                v60 = 1.0f - v59;
                v61 = v60 * v57->f0x4_f32 + v59 * v57->f0x10_f32;
                v62 = v60 * v57->f0x8_f32 + v59 * v57->f0x14_f32;
                local_130 = as_u32(v60 * v57->f0x0_f32 + v59 * v57->f0xc_f32);
                local_12c = as_u32(v61);
                local_128 = as_u32(v62);
                if ((uint8_t)sub_14193d320(&local_f8, &local_ec, &local_e0, &local_130) != 0) {
                    if ((uint8_t)sub_141939b30(v57, v59, &local_158, a1->f0x8_64) != 0) {
                        a1->f0x24_8 = 1;
                    }
                }
            }
        }
        v63 = 0;
        v64 = (uint64_t)&local_f8;
        do {
            v65 = (struct s_141940f90_33 *)a1->f0x28_64;
            v66 = v63 + 1;
            local_fc = v65->f0x14_32;
            v67 = v65->f0x18_32;
            local_110 = *(uint128_u *)v65;
            v68 = v66 % 3;
            local_100 = v65->f0x10_32;
            if ((uint8_t)sub_14193feb0(&local_110, v67, v64, (void *)&local_f8 + v68 * 12, &local_180, &local_120) == 0) goto continue_b38;
            v69 = as_f32(local_180);
            if (!(v69 > 0.0f) || v69 >= 1.0f) goto continue_b38;
            v70 = 1.0f - v69;
            v71 = v70 * v65->f0x0_f32 + v69 * v65->f0xc_f32 - as_f32(local_120);
            v72 = v70 * v65->f0x4_f32 + v69 * v65->f0x10_f32 - as_f32(local_11c);
            v73 = v70 * v65->f0x8_f32 + v69 * v65->f0x14_f32 - as_f32(local_118);
            local_178 = as_u32(v71);
            local_174 = as_u32(v72);
            local_170 = as_u32(v73);
            v74 = f32_sqrt(v72 * v72 + v71 * v71 + v73 * v73);
            if (f32_lessgreater(v74, 0.0f)) {
                v75 = 1.0f / v74;
                local_178 = as_u32(v71 * v75);
                local_174 = as_u32(v72 * v75);
                local_170 = as_u32(v73 * v75);
            }
            if ((uint8_t)sub_141939b30(v65, v69, &local_178, a1->f0x8_64) != 0) {
                a1->f0x24_8 = 1;
            }
        continue_b38:
            v63 = v66;
            v64 = v64 + 12;
        } while (v63 < 3);
        v76 = (uint64_t)&local_f0;
        v77 = 3;
        do {
            v78 = (struct s_141940f90_33 *)a1->f0x28_64;
            v79 = *(float_u *)(v76 - 8);
            v80 = *(float_u *)(v76 - 4);
            v81 = *(float_u *)v76;
            v82 = v78->f0x0_f32;
            v83 = v78->f0x4_f32;
            v84 = v78->f0x8_f32;
            v85 = v78->f0x10_f32 - v83;
            v86 = v83 - v80;
            v87 = v78->f0x18_f32;
            v88 = v78->f0xc_f32 - v82;
            v89 = v82 - v79;
            v90 = v78->f0x14_f32 - v84;
            v91 = v84 - v81;
            v92 = v86 * v85 + v89 * v88 + v91 * v90;
            v93 = v86 * v86 + v89 * v89 + v91 * v91 - v87 * v87;
            v94 = v85 * v85 + v88 * v88 + v90 * v90;
            v95 = v92 + v92;
            if (as_f32((uint32_t)((uint128_t)as_u32(v94) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 1e-5f) {
                v96 = v95 * 0.5f;
                v97 = v96 * v96 - v94 * v93;
                if (!(v97 >= 0.0f)) goto continue_b59;
                v98 = f32_sqrt(v97);
                if (v94 >= 0.0f) {
                    v99 = (uint128_t)as_u32(v96);
                } else {
                    v99 = (uint128_t)as_u32(v96) ^ 0x80000000;
                    v94 = as_f32(as_u32(v94) ^ 0x80000000);
                }
                v100 = v99 ^ 0x80000000;
                v101 = 1.0f / v94;
                v102 = (as_f32((uint32_t)v100) - v98) * v101;
                local_180 = as_u32(v102);
                if (v102 > 1.0f) goto continue_b59;
                if (v102 >= 0.0f) {
                    v103 = insert128(v100, as_u32(v102), 0, 32);
                    goto L_b52;
                }
                v103 = (uint128_t)as_u32((v98 - as_f32((uint32_t)v99)) * v101);
            } else {
                if (!f32_lessgreater(v95, 0.0f)) {
                    if (f32_lessgreater(v93, 0.0f)) goto continue_b59;
                    local_180 = 0;
                    goto continue_b59;
                }
                v103 = (uint128_t)as_u32(v93 / v95) ^ 0x80000000;
            }
            local_180 = v103;
            if (!(as_f32((uint32_t)v103) >= 0.0f)) goto continue_b59;
        L_b52:
            if (as_f32((uint32_t)v103) > 1.0f || !(as_f32((uint32_t)v103) > 0.0f) || as_f32((uint32_t)v103) >= 1.0f) goto continue_b59;
            v104 = 1.0f - as_f32((uint32_t)v103);
            v105 = v104 * v78->f0x0_f32 + as_f32((uint32_t)v103) * v78->f0xc_f32 - v79;
            v106 = v104 * v78->f0x4_f32 + as_f32((uint32_t)v103) * v78->f0x10_f32 - v80;
            v107 = v104 * v78->f0x8_f32 + as_f32((uint32_t)v103) * v78->f0x14_f32 - v81;
            local_178 = as_u32(v105);
            local_174 = as_u32(v106);
            local_170 = as_u32(v107);
            v108 = f32_sqrt(v106 * v106 + v105 * v105 + v107 * v107);
            if (f32_lessgreater(v108, 0.0f)) {
                v109 = 1.0f / v108;
                local_178 = as_u32(v105 * v109);
                local_174 = as_u32(v106 * v109);
                local_170 = as_u32(v107 * v109);
            }
            if ((uint8_t)sub_141939b30(v78, v103, &local_178, a1->f0x8_64) != 0) {
                a1->f0x24_8 = 1;
            }
        continue_b59:
            v76 = v76 + 12;
            v77 = v77 - 1;
        } while (v77 != 0);
    continue_b60:
        a3 = a3 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
    return 1;
}
