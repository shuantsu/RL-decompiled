/* sub_141941a00 @ 0x141941a00
 * 2713 bytes, 62 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141941c16 sub_14193d4f0
 *   0x141941d51 sub_1419399b0
 *   0x141941fe9 sub_14193d320
 *   0x141942001 sub_141939b30
 *   0x14194207c sub_14193feb0
 *   0x141942163 sub_141939b30
 *   0x1419423de sub_141939b30
 *   0x141942488 __security_check_cookie
 * structure: 35 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141941a00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141941a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141941a00_33 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64; /* struct s_141941a00_34 * */
    uint64_t f0x30_64; /* struct s_141941a00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141941a00_0) == 56, "");

struct s_141941a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141941a00_32) == 428, "");

struct s_141941a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141941a00_33) == 32, "");

struct s_141941a00_34 { /* likely: the fields this function accesses */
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
    uint64_t f0x40_64; /* struct s_141941a00_32 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141941a00_34) == 76, "");

// 0x141941a00 sub_141941a00 (2713 bytes)
// likely: the result (heuristic)
int8_t sub_141941a00(struct s_141941a00_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4, v5, v14, v70, v74, v82, v83;
    struct s_141941a00_33 *v2;
    void *v3, *v6, *v10, *v18;
    float v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v75, v76,
        v77, v78, v79, v80, v81, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v107, v108, v110, v111, v112, v113, v114, v115;
    struct s_141941a00_34 *v30, *v63, *v71, *v84;
    struct s_141941a00_32 *v46, *v56;
    uint32_t v69, v72, v73;
    uint128_t v105, v106, v109;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint128_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;

    if (a2 == 0) {
        return 1;
    }
    v1 = a2;
    do {
        v2 = (struct s_141941a00_33 *)a1->f0x8_64;
        v3 = (void *)v2->f0x10_64;
        v4 = v2->f0x18_64 + (uint64_t)*(uint32_u *)a3 * 12;
        v5 = *(uint32_u *)(v4 + 4);
        v6 = v3 + (uint64_t)*(uint32_u *)v4 * 12;
        v7 = *(float_u *)v6;
        v8 = *(float_u *)(v6 + 4);
        v9 = *(float_u *)(v6 + 8);
        local_100 = as_u32(v7);
        v10 = v3 + v5 * 12;
        v11 = *(float_u *)v10;
        v12 = *(float_u *)(v10 + 8);
        v13 = *(float_u *)(v10 + 4);
        v14 = *(uint32_u *)(v4 + 8);
        local_ec = as_u32(v12);
        v15 = v12 - v9;
        local_f4 = as_u32(v11);
        v16 = v11 - v7;
        local_f0 = as_u32(v13);
        v17 = v13 - v8;
        local_fc = as_u32(v8);
        v18 = v3 + v14 * 12;
        v19 = *(float_u *)(v18 + 4);
        v20 = *(float_u *)(v18 + 8);
        v21 = *(float_u *)v18;
        local_e4 = as_u32(v19);
        v22 = v19 - v8;
        local_e0 = as_u32(v20);
        v23 = v20 - v9;
        local_e8 = as_u32(v21);
        v24 = v21 - v7;
        local_f8 = as_u32(v9);
        v25 = v17 * v23 - v15 * v22;
        v26 = v16 * v22 - v17 * v24;
        local_160 = as_u32(v25);
        v27 = v15 * v24 - v16 * v23;
        local_158 = as_u32(v26);
        local_15c = as_u32(v27);
        v28 = f32_sqrt(v27 * v27 + v25 * v25 + v26 * v26);
        if (f32_lessgreater(v28, 0.0f)) {
            v29 = 1.0f / v28;
            v25 = v25 * v29;
            v27 = v27 * v29;
            v26 = v26 * v29;
            local_160 = as_u32(v25);
            local_15c = as_u32(v27);
            local_158 = as_u32(v26);
        }
        v30 = (struct s_141941a00_34 *)a1->f0x28_64;
        sub_14193d4f0(&local_100, &local_f4, &local_e8, v30, &local_170);
        v31 = as_f32(local_170);
        v32 = v30->f0x0_f32 - v31;
        v33 = as_f32(local_16c);
        v34 = v30->f0x4_f32 - v33;
        v35 = as_f32(local_168);
        v36 = v30->f0x8_f32 - v35;
        v37 = v34 * v34 + v32 * v32 + v36 * v36;
        if (!(v37 >= a1->f0x10_f32)) {
            v38 = v30->f0x0_f32 - v31;
            v39 = v30->f0x4_f32 - v33;
            v40 = v30->f0x8_f32 - v35;
            local_180 = as_u32(v38);
            local_17c = as_u32(v39);
            local_178 = as_u32(v40);
            v41 = f32_sqrt(v39 * v39 + v38 * v38 + v40 * v40);
            if (!f32_lessgreater(v41, 0.0f)) {
                v42 = v38;
            } else {
                v43 = 1.0f / v41;
                v44 = v38 * v43;
                v39 = v39 * v43;
                v40 = v40 * v43;
                local_180 = as_u32(v44);
                local_17c = as_u32(v39);
                local_178 = as_u32(v40);
                v42 = v44;
            }
            if (v39 * v27 + v42 * v25 + v40 * v26 > 0.0f) {
                v45 = v30->f0x18_f32;
                v46 = (struct s_141941a00_32 *)a1->f0x30_64;
                v47 = v40 * v45 + as_f32(local_168);
                local_144 = as_u32(v42 * v45 + v31);
                local_140 = as_u32(v39 * v45 + v33);
                local_13c = as_u32(v47);
                sub_1419399b0(v30, &local_144, &local_180, v46);
                a1->f0x18_8 = 1;
                goto continue_b59;
            }
            v35 = as_f32(local_168);
        }
        if (0.0f > v30->f0x3c_f32 && !(v37 >= a1->f0x14_f32)) {
            v48 = v30->f0x0_f32 - v31;
            v49 = v30->f0x4_f32 - v33;
            v50 = v30->f0x8_f32 - v35;
            v51 = f32_sqrt(v49 * v49 + v48 * v48 + v50 * v50);
            if (!f32_lessgreater(v51, 0.0f)) {
                v52 = v48;
                v53 = v50;
            } else {
                v54 = 1.0f / v51;
                v49 = v49 * v54;
                v52 = v48 * v54;
                v53 = v50 * v54;
            }
            if (v49 * v27 + v52 * v25 + v53 * v26 > 0.0f) {
                v55 = v30->f0x18_f32;
                v56 = (struct s_141941a00_32 *)a1->f0x30_64;
                v57 = v53 * v55 + as_f32(local_168);
                local_14c = as_u32(v52 * v55 + v31);
                local_148 = as_u32(v49 * v55 + v33);
                v58 = v30->f0x3c_f32;
                v59 = f32_sqrt(v37) - v55;
                if (!(v58 >= 0.0f) && v59 >= 0.0f) {
                    v60 = v30->f0x1c_f32;
                    if (!(v59 > v60)) {
                        v61 = as_f32(as_u32(v59 / v60) ^ 0x80000000);
                        if (v61 > v58) {
                            if (v61 >= 0.0f) {
                                v61 = -0.0001f;
                            }
                            v30->f0x3c_f32 = v61;
                            v62 = v49 * 0.0001f + as_f32(local_148);
                            v30->f0x24_f32 = v52 * 0.0001f + as_f32(local_14c);
                            v30->f0x28_f32 = v62;
                            v30->f0x2c_f32 = v53 * 0.0001f + v57;
                            v30->f0x30_f32 = v52;
                            v30->f0x34_f32 = v49;
                            v30->f0x38_f32 = v53;
                            v30->f0x40_64 = (uint64_t)v56;
                            v30->f0x48_32 = v30->f0x48_32 | (v56->f0x1a8_32 & 0x48000);
                            a1->f0x18_8 = 1;
                        }
                    }
                }
            }
        }
        v63 = (struct s_141941a00_34 *)a1->f0x28_64;
        if (!(1.0f > v63->f0x3c_f32)) goto continue_b59;
        v64 = v27 * a1->f0x20_f32 + v25 * a1->f0x1c_f32 + v26 * a1->f0x24_f32;
        if (!(v64 >= 0.0f)) {
            v65 = ((v8 - v63->f0x4_f32) * v27 + (as_f32(local_100) - v63->f0x0_f32) * v25 + (as_f32(local_f8) - v63->f0x8_f32) * v26 + v63->f0x18_f32) / v64;
            local_188 = as_u32(v65);
            if (v65 >= 0.0f && !(v65 >= 1.0f)) {
                v66 = 1.0f - v65;
                v67 = v66 * v63->f0x4_f32 + v65 * v63->f0x10_f32;
                v68 = v66 * v63->f0x8_f32 + v65 * v63->f0x14_f32;
                local_138 = as_u32(v66 * v63->f0x0_f32 + v65 * v63->f0xc_f32);
                local_134 = as_u32(v67);
                local_130 = as_u32(v68);
                if ((uint8_t)sub_14193d320(&local_100, &local_f4, &local_e8, &local_138) != 0) {
                    if ((uint8_t)sub_141939b30(v63, v65, &local_160, a1->f0x30_64) != 0) {
                        a1->f0x18_8 = 1;
                    }
                }
            }
        }
        v69 = 0;
        v70 = (uint64_t)&local_100;
        do {
            v71 = (struct s_141941a00_34 *)a1->f0x28_64;
            v72 = v69 + 1;
            local_104 = v71->f0x14_32;
            v73 = v71->f0x18_32;
            local_118 = *(uint128_u *)v71;
            v74 = v72 % 3;
            local_108 = v71->f0x10_32;
            if ((uint8_t)sub_14193feb0(&local_118, v73, v70, (void *)&local_100 + v74 * 12, &local_188, &local_128) == 0) goto continue_b37;
            v75 = as_f32(local_188);
            if (!(v75 > 0.0f) || v75 >= 1.0f) goto continue_b37;
            v76 = 1.0f - v75;
            v77 = v76 * v71->f0x0_f32 + v75 * v71->f0xc_f32 - as_f32(local_128);
            v78 = v76 * v71->f0x4_f32 + v75 * v71->f0x10_f32 - as_f32(local_124);
            v79 = v76 * v71->f0x8_f32 + v75 * v71->f0x14_f32 - as_f32(local_120);
            local_180 = as_u32(v77);
            local_17c = as_u32(v78);
            local_178 = as_u32(v79);
            v80 = f32_sqrt(v78 * v78 + v77 * v77 + v79 * v79);
            if (f32_lessgreater(v80, 0.0f)) {
                v81 = 1.0f / v80;
                local_180 = as_u32(v77 * v81);
                local_17c = as_u32(v78 * v81);
                local_178 = as_u32(v79 * v81);
            }
            if ((uint8_t)sub_141939b30(v71, v75, &local_180, a1->f0x30_64) != 0) {
                a1->f0x18_8 = 1;
            }
        continue_b37:
            v69 = v72;
            v70 = v70 + 12;
        } while (v69 < 3);
        v82 = (uint64_t)&local_f8;
        v83 = 3;
        do {
            v84 = (struct s_141941a00_34 *)a1->f0x28_64;
            v85 = *(float_u *)(v82 - 8);
            v86 = *(float_u *)(v82 - 4);
            v87 = *(float_u *)v82;
            v88 = v84->f0x0_f32;
            v89 = v84->f0x4_f32;
            v90 = v84->f0x8_f32;
            v91 = v84->f0x10_f32 - v89;
            v92 = v89 - v86;
            v93 = v84->f0x18_f32;
            v94 = v84->f0xc_f32 - v88;
            v95 = v88 - v85;
            v96 = v84->f0x14_f32 - v90;
            v97 = v90 - v87;
            v98 = v92 * v91 + v95 * v94 + v97 * v96;
            v99 = v92 * v92 + v95 * v95 + v97 * v97 - v93 * v93;
            v100 = v91 * v91 + v94 * v94 + v96 * v96;
            v101 = v98 + v98;
            if (as_f32((uint32_t)((uint128_t)as_u32(v100) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 1e-5f) {
                v102 = v101 * 0.5f;
                v103 = v102 * v102 - v100 * v99;
                if (!(v103 >= 0.0f)) goto continue_b58;
                v104 = f32_sqrt(v103);
                if (v100 >= 0.0f) {
                    v105 = (uint128_t)as_u32(v102);
                } else {
                    v105 = (uint128_t)as_u32(v102) ^ 0x80000000;
                    v100 = as_f32(as_u32(v100) ^ 0x80000000);
                }
                v106 = v105 ^ 0x80000000;
                v107 = 1.0f / v100;
                v108 = (as_f32((uint32_t)v106) - v104) * v107;
                local_188 = as_u32(v108);
                if (v108 > 1.0f) goto continue_b58;
                if (v108 >= 0.0f) {
                    v109 = insert128(v106, as_u32(v108), 0, 32);
                    goto L_b51;
                }
                v109 = (uint128_t)as_u32((v104 - as_f32((uint32_t)v105)) * v107);
            } else {
                if (!f32_lessgreater(v101, 0.0f)) {
                    if (f32_lessgreater(v99, 0.0f)) goto continue_b58;
                    local_188 = 0;
                    goto continue_b58;
                }
                v109 = (uint128_t)as_u32(v99 / v101) ^ 0x80000000;
            }
            local_188 = v109;
            if (!(as_f32((uint32_t)v109) >= 0.0f)) goto continue_b58;
        L_b51:
            if (as_f32((uint32_t)v109) > 1.0f || !(as_f32((uint32_t)v109) > 0.0f) || as_f32((uint32_t)v109) >= 1.0f) goto continue_b58;
            v110 = 1.0f - as_f32((uint32_t)v109);
            v111 = v110 * v84->f0x0_f32 + as_f32((uint32_t)v109) * v84->f0xc_f32 - v85;
            v112 = v110 * v84->f0x4_f32 + as_f32((uint32_t)v109) * v84->f0x10_f32 - v86;
            v113 = v110 * v84->f0x8_f32 + as_f32((uint32_t)v109) * v84->f0x14_f32 - v87;
            local_180 = as_u32(v111);
            local_17c = as_u32(v112);
            local_178 = as_u32(v113);
            v114 = f32_sqrt(v112 * v112 + v111 * v111 + v113 * v113);
            if (f32_lessgreater(v114, 0.0f)) {
                v115 = 1.0f / v114;
                local_180 = as_u32(v111 * v115);
                local_17c = as_u32(v112 * v115);
                local_178 = as_u32(v113 * v115);
            }
            if ((uint8_t)sub_141939b30(v84, v109, &local_180, a1->f0x30_64) != 0) {
                a1->f0x18_8 = 1;
            }
        continue_b58:
            v82 = v82 + 12;
            v83 = v83 - 1;
        } while (v83 != 0);
    continue_b59:
        a3 = a3 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
    return 1;
}
