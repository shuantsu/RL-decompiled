/* class_141d4f9e0::vf78 @ 0x140b3b740
 * name: class_141d4f9e0::vf78 (vtable); C name class_141d4f9e0__vf78
 * 4369 bytes, 161 blocks, 992 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3b78d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3be62 sub_140b16d20
 *   0x140b3be9b sub_140b16d20
 * structure: 61 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d4f9e0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d4f9e0 vtable_141d4f9e0 [code]
 * interface:
 *   signature: void class_141d4f9e0__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3b740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b3b740_34 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b3b740_32 * */
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b740_1) == 296, "");

struct class_141d4f9e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xbc_32, f0xc0_32, … (34 in all) */

struct s_140b3b740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3b740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b740_32) == 112, "");

struct s_140b3b740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b740_33) == 132, "");

struct s_140b3b740_34 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b740_34) == 268, "");

struct s_140b3b740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3b740_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b740_35) == 112, "");

struct s_140b3b740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3b740_36) == 129, "");

// 0x140b3b740 class_141d4f9e0__vf78 (4369 bytes)
// likely: that there is no result (heuristic)
void class_141d4f9e0__vf78(struct class_141d4f9e0 *this, struct s_140b3b740_1 *a2, uint32_t a3, float a4)
{
    struct s_140b3b740_32 *v1;
    uint64_t v2, v5, v10, v62, v105, v108, v123, v125, v134, v137, v139, v143, v146, v147, v155, v162,
        v165, v170, v179, v186, v188, v190, v192, v226;
    void *v3, *v11, *v28, *v31, *v35, *v36, *v37, *v39, *v70, *v73, *v85, *v86, *v87, *v88, *v89, *v91,
        *v94, *v138, *v180, *v181, *v183, *v197, *v198, *v200, *v202, *v203, *v205, *v227, *v228, *v230;
    uint32_t v4, v6, v14, v16, v23, v41, v43, v45, v50, v77, v93, v99, v100, v101, v102, v103, v104, v106,
        v131, v171, v191, v207, v209, v216;
    float v7, v8, v9, v12, v13, v15, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v29, v30, v32,
        v33, v34, v38, v40, v42, v44, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v63, v64, v68, v69, v71, v72, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84, v90,
        v92, v109, v110, v111, v112, v113, v115, v117, v118, v119, v120, v121, v122, v124, v128, v129,
        v130, v132, v133, v135, v136, v140, v141, v142, v144, v145, v148, v149, v150, v151, v152, v153,
        v154, v156, v157, v158, v159, v160, v161, v163, v164, v166, v167, v168, v169, v172, v173, v174,
        v176, v177, v178, v182, v184, v185, v187, v189, v193, v194, v195, v196, v199, v201, v204, v206,
        v208, v210, v211, v212, v213, v214, v215, v217, v218, v219, v220, v221, v222, v224, v225, v229,
        v231;
    uint128_t v65, v66, v95, v96, v97;
    struct s_140b3b740_34 *v67, *v175, *v223;
    uint8_t v98;
    bool v107, v114, v116, v126;
    int8_t v127;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140b3b740_32 *)a2->f0x20_64;
    v2 = (int32_t)a2->f0x124_32;
    v3 = (void *)a2->f0x58_64;
    local_d0 = (uint64_t)v1;
    v4 = *(uint32_u *)(v1->f0x68_64 + 128);
    v5 = *(uint16_u *)(a2->f0x60_64 + (v2 << 1)) * a2->f0x120_32;
    v6 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    local_d8 = v5;
    *(uint32_u *)&g_1423b0cec = v6;
    shadow_2 = (v6 & 0x7fffff) | 0x3f800000;
    v7 = as_f32(shadow_2);
    v8 = v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v7)));
    v9 = (1.0f - v8) * this->f0x80_f32 + v8 * this->f0x84_f32;
    v10 = v5 + (uint64_t)v3;
    v11 = (void *)(v10 + 28);
    v12 = *(float_u *)v11;
    if (!(v12 > 0.0f)) {
        if (!(v9 > 0.0f)) {
            v13 = 0.0f;
        } else {
            v13 = 1.0f / v9;
        }
    } else {
        v13 = 1.0f / (1.0f / v12 + v9);
    }
    *(float_u *)v11 = v13;
    *(float_u *)(v10 + 12) = v13 * a4;
    v14 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v14;
    shadow_2 = (v14 & 0x7fffff) | 0x3f800000;
    v15 = as_f32(shadow_2);
    v16 = v14 * 0xbb38435 + 0x3619636b;
    shadow_2 = (v16 & 0x7fffff) | 0x3f800000;
    v17 = v15 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v15)));
    v18 = v17 * this->f0x94_f32;
    v19 = (1.0f - v17) * this->f0x88_f32;
    *(uint32_u *)&g_1423b0cec = v16;
    v20 = v19 + v18;
    v21 = as_f32(shadow_2);
    v22 = v21 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v21)));
    v23 = v16 * 0xbb38435 + 0x3619636b;
    v24 = v22 * this->f0x98_f32;
    v25 = (1.0f - v22) * this->f0x8c_f32;
    *(uint32_u *)&g_1423b0cec = v23;
    shadow_2 = (v23 & 0x7fffff) | 0x3f800000;
    v26 = v25 + v24;
    v27 = as_f32(shadow_2);
    v28 = (void *)(v10 + 84);
    v29 = v26 + *(float_u *)v28;
    v30 = v27 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v27)));
    v31 = (void *)(v10 + 80);
    v32 = v30 * this->f0x9c_f32;
    v33 = (1.0f - v30) * this->f0x90_f32;
    *(float_u *)v31 = v20 + *(float_u *)v31;
    *(float_u *)v28 = v29;
    v34 = v33 + v32;
    v35 = (void *)(v10 + 88);
    *(float_u *)v35 = v34 + *(float_u *)v35;
    v36 = (void *)(v10 + 64);
    v37 = (void *)(v10 + 68);
    v38 = v26 + *(float_u *)v37;
    v39 = (void *)(v10 + 72);
    v40 = v34 + *(float_u *)v39;
    *(float_u *)v36 = v20 + *(float_u *)v36;
    *(float_u *)v37 = v38;
    *(float_u *)v39 = v40;
    v41 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v41;
    shadow_2 = (v41 & 0x7fffff) | 0x3f800000;
    v42 = as_f32(shadow_2);
    v43 = v41 * 0xbb38435 + 0x3619636b;
    v44 = v42 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v42)));
    shadow_2 = (v43 & 0x7fffff) | 0x3f800000;
    v45 = v43 * 0xbb38435 + 0x3619636b;
    v46 = v44 * this->f0xac_f32;
    v47 = (1.0f - v44) * this->f0xa0_f32;
    *(uint32_u *)&g_1423b0cec = v43;
    v48 = v47 + v46;
    v49 = as_f32(shadow_2);
    shadow_2 = (v45 & 0x7fffff) | 0x3f800000;
    v50 = v4 & 4;
    shadow_3 = v50;
    v51 = v49 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v49)));
    v52 = v51 * this->f0xb0_f32;
    v53 = (1.0f - v51) * this->f0xa4_f32;
    *(uint32_u *)&g_1423b0cec = v45;
    v54 = v53 + v52;
    v55 = as_f32(shadow_2);
    v56 = v55 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v55)));
    v57 = (1.0f - v56) * this->f0xa8_f32 + v56 * this->f0xb4_f32;
    if (v50 == 0) {
        v58 = *(float_u *)(v10 + 16) - a2->f0x40_f32;
        v59 = *(float_u *)(v10 + 20) - a2->f0x44_f32;
        v60 = *(float_u *)(v10 + 24) - a2->f0x48_f32;
        v61 = v59 * v59 + v58 * v58 + v60 * v60;
        if (f32_unordered(v61, 1.0f) || f32_lessgreater(v61, 1.0f)) {
            if (1e-8f > v61) {
                v62 = 0;
                v63 = 0.0f;
                goto L_b20;
            }
            v64 = 1.0f / f32_sqrt(v61);
            v65 = (uint128_t)as_u32(v58 * v64);
            v60 = v60 * v64;
            v66 = (uint128_t)as_u32(v59 * v64);
        } else {
            v65 = (uint128_t)as_u32(v58);
            v66 = (uint128_t)as_u32(v59);
        }
        v62 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
        v63 = v60;
    L_b20:
        v67 = (struct s_140b3b740_34 *)a2->f0x10_64;
        *(uint64_u *)local_b8 = v62;
        v68 = v54 * v67->f0xe4_f32 + v48 * v67->f0xd4_f32 + v57 * v67->f0xf4_f32 + v67->f0x104_f32 * 0.0f;
        v69 = v54 * v67->f0xe0_f32 + v48 * v67->f0xd0_f32 + v57 * v67->f0xf0_f32 + v67->f0x100_f32 * 0.0f;
        v57 = v54 * v67->f0xe8_f32 + v48 * v67->f0xd8_f32 + v57 * v67->f0xf8_f32 + v67->f0x108_f32 * 0.0f;
        v54 = v68;
        v48 = v69;
    } else {
        v70 = (void *)(v10 + 16);
        v71 = *(float_u *)v70;
        v72 = *(float_u *)(v10 + 20);
        v73 = (void *)(v10 + 24);
        v74 = *(float_u *)v73;
        v75 = v72 * v72 + v71 * v71 + v74 * v74;
        if (f32_unordered(v75, 1.0f) || f32_lessgreater(v75, 1.0f)) {
            if (!(1e-8f > v75)) {
                v76 = 1.0f / f32_sqrt(v75);
                *(uint64_u *)local_b8 = v_shuffle32x4(insert128(0x3f800000, as_u32(v76 * v71), 0, 32), insert128(0x3f800000, as_u32(v76 * v72), 0, 32), 0, 4, 1, 5);
                v63 = v76 * v74;
            } else {
                *(uint64_u *)local_b8 = 0;
                v63 = 0.0f;
            }
        } else {
            v63 = *(float_u *)v73;
            *(uint64_u *)local_b8 = *(uint64_u *)v70;
        }
    }
    v77 = v45 * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v77;
    v78 = this->f0xbc_f32;
    shadow_2 = (v77 & 0x7fffff) | 0x3f800000;
    v79 = as_f32(shadow_2);
    v80 = v79 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v79)));
    v81 = (1.0f - v80) * v78 + v78 * v80;
    v82 = v81 * *(float_u *)&local_b8[4] + v54;
    v83 = v81 * *(float_u *)local_b8 + v48;
    v84 = v81 * v63 + v57;
    v85 = (void *)(v10 + 48);
    *(float_u *)v85 = v83 + *(float_u *)v85;
    v86 = (void *)(v10 + 52);
    *(float_u *)v86 = v82 + *(float_u *)v86;
    v87 = (void *)(v10 + 56);
    *(float_u *)v87 = v84 + *(float_u *)v87;
    v88 = (void *)(v10 + 36);
    v89 = (void *)(v10 + 32);
    v90 = v83 + *(float_u *)v89;
    v91 = (void *)(v10 + 40);
    v92 = v84 + *(float_u *)v91;
    *(float_u *)v88 = v82 + *(float_u *)v88;
    *(float_u *)v89 = v90;
    *(float_u *)v91 = v92;
    v93 = this->f0xcc_32;
    v94 = (void *)(v10 + 96);
    *(uint32_u *)v94 = this->f0xc0_32;
    *(uint32_u *)(v10 + 100) = this->f0xc4_32;
    *(uint32_u *)(v10 + 104) = this->f0xc8_32;
    v95 = *(uint128_u *)v94;
    v96 = insert128(v_shuffle32x4(v95, v95, 3, 0, 5, 6), v93, 0, 32);
    v97 = v_shuffle32x4(v96, v96, 1, 2, 7, 4);
    *(uint128_u *)v94 = v97;
    *(uint128_u *)(v10 + 112) = v97;
    if ((this->f0xd0_8 & 1) != 0) {
        v98 = this->f0xec_8;
        if (v98 == 0) {
            sub_140b16d20(this, __noarg, local_b8);
            v99 = *(uint32_u *)&local_b8[4];
            v100 = *(uint32_u *)local_b8;
            *(uint32_u *)&local_c8[4] = v99;
            v101 = 0;
            v102 = 2;
            v103 = 1;
            v104 = local_b0;
            v105 = (uint64_t)&local_c0;
            v106 = v104;
        } else {
            if (v98 == 1) {
                v102 = 2;
                v101 = 1;
            } else {
                v102 = 1;
                v101 = 2;
            }
            sub_140b16d20(this, __noarg, local_b8);
            v100 = *(uint32_u *)local_b8;
            v104 = *(uint32_u *)&local_b8[4];
            *(uint32_u *)local_c8 = v100;
            if (v102 != 1) {
                v103 = 0;
                v106 = local_b0;
                v105 = (uint64_t)&local_c0;
                v99 = v104;
                v104 = v106;
            } else {
                v105 = (uint64_t)&local_c8[4];
                v99 = v104;
                v106 = local_b0;
                v103 = 0;
            }
        }
        *(uint32_u *)v105 = v104;
        v107 = v101 != 0;
        if (v107) {
            if (v101 != 1) {
                v100 = v106;
                v108 = (uint64_t)&local_c0;
            } else {
                v100 = v99;
                v108 = (uint64_t)&local_c8[4];
            }
        } else {
            v108 = (uint64_t)local_c8;
        }
        *(uint32_u *)v108 = v100;
        v109 = *(float_u *)local_c8;
        v110 = *(float_u *)&local_c8[4];
        v111 = as_f32(local_c0);
        *(float_u *)local_b8 = v109;
        *(float_u *)&local_b8[4] = v110;
        local_b0 = as_u32(v111);
        v112 = v110 * v110 + v109 * v109 + v111 * v111;
        if (v112 > 1e-8f) {
            v113 = 1.0f / f32_sqrt(v112);
            *(float_u *)local_b8 = v113 * v109;
            *(float_u *)&local_b8[4] = v113 * v110;
            local_b0 = as_u32(v113 * v111);
        }
        v114 = v102 != 1;
        if (v114) {
            v115 = v111;
        } else {
            v115 = v110;
        }
        v116 = v103 != 0;
        if (v116) {
            if (v103 != 1) {
                v117 = v111;
            } else {
                v117 = v110;
            }
        } else {
            v117 = v109;
        }
        v118 = v117 * v117 + v115 * v115;
        if (!(v118 > 1e-8f)) {
            v119 = 0.0f;
            v120 = 0.0f;
        } else {
            v121 = 1.0f / f32_sqrt(v118);
            v119 = v121 * v117;
            v120 = v121 * v115;
        }
        *(uint64_u *)local_c8 = 0;
        local_c0 = 0;
        if (v107) {
            if (v101 != 1) {
                v122 = v111;
                v123 = (uint64_t)&local_c0;
            } else {
                v122 = v110;
                v123 = (uint64_t)&local_c8[4];
            }
        } else {
            v122 = v109;
            v123 = (uint64_t)local_c8;
        }
        v124 = this->f0xe8_f32;
        *(float_u *)v123 = v124 * v122;
        if (v116) {
            v125 = v103 != 1 ? (uint64_t)&local_b0 : (uint64_t)&local_b8[4];
        } else {
            v125 = (uint64_t)local_b8;
        }
        *(float_u *)v125 = v119;
        v126 = v102 == 1;
        v127 = this->f0xd0_8;
        *(float_u *)(v126 ? (uint64_t)&local_b8[4] : (uint64_t)&local_b0) = v120;
        v128 = as_f32(local_b0);
        v129 = *(float_u *)&local_b8[4];
        v130 = *(float_u *)local_b8;
        if (v127 <= -1) {
            if (v107) {
                if (v101 != 1) {
                    v131 = local_c0;
                } else {
                    v131 = *(uint32_u *)&local_c8[4];
                }
            } else {
                v131 = *(uint32_u *)local_c8;
            }
            v132 = as_f32(v131 & 0x7fffffff);
            if (f32_unordered(v132, v124) || f32_lessgreater(v132, v124)) {
                if (v116) {
                    if (v103 != 1) {
                        v133 = v128;
                        v134 = (uint64_t)&local_c0;
                    } else {
                        v133 = v129;
                        v134 = (uint64_t)&local_c8[4];
                    }
                } else {
                    v133 = v130;
                    v134 = (uint64_t)local_c8;
                }
                v135 = this->f0xe4_f32;
                *(float_u *)v134 = v135 * v133;
                if (v114) {
                    v136 = v135 * v128;
                    v137 = (uint64_t)&local_c0;
                    v138 = (void *)this + 228;
                    goto L_b81;
                }
                v136 = v135 * v129;
                v137 = (uint64_t)&local_c8[4];
                v138 = (void *)this + 228;
                goto L_b81;
            }
        }
        if (v116) {
            if (v103 != 1) {
                v109 = v111;
                v139 = (uint64_t)&local_c0;
            } else {
                v109 = v110;
                v139 = (uint64_t)&local_c8[4];
            }
        } else {
            v139 = (uint64_t)local_c8;
        }
        v140 = this->f0xe4_f32;
        *(float_u *)v139 = v140 * v109;
        if (v114) {
            v137 = (uint64_t)&local_c0;
            v136 = v140 * v111;
            v138 = (void *)this + 228;
        } else {
            v137 = (uint64_t)&local_c8[4];
            v136 = v140 * v110;
            v138 = (void *)this + 228;
        }
    L_b81:
        *(float_u *)v137 = v136;
        v141 = *(float_u *)v138;
        if (v116) {
            if (v103 != 1) {
                v142 = v128;
                v143 = (uint64_t)&local_b0;
            } else {
                v142 = v129;
                v143 = (uint64_t)&local_b8[4];
            }
            v144 = as_f32(as_u32(v142) & 0x7fffffff) * v141;
        } else {
            v144 = as_f32(as_u32(v130) & 0x7fffffff) * v141;
            v143 = (uint64_t)local_b8;
        }
        *(float_u *)v143 = v144;
        if (v114) {
            v145 = as_f32(as_u32(v128) & 0x7fffffff) * v141;
            v146 = (uint64_t)&local_b0;
        } else {
            v145 = as_f32(as_u32(v129) & 0x7fffffff) * v141;
            v146 = (uint64_t)&local_b8[4];
        }
        *(float_u *)v146 = v145;
        if (v107) {
            v147 = v101 != 1 ? (uint64_t)&local_b0 : (uint64_t)&local_b8[4];
        } else {
            v147 = (uint64_t)local_b8;
        }
        *(float_u *)v147 = v124;
        v148 = as_f32(local_b0);
        v149 = *(float_u *)&local_b8[4];
        v150 = *(float_u *)local_b8;
        if (v116) {
            if (v103 != 1) {
                v151 = v148;
                v152 = as_f32(local_c0);
                v153 = v148;
            } else {
                v151 = v149;
                v152 = *(float_u *)&local_c8[4];
                v153 = v149;
            }
        } else {
            v151 = v150;
            v152 = *(float_u *)local_c8;
            v153 = v150;
        }
        v154 = as_f32(as_u32(v151) ^ 0x80000000);
        if (!(v154 > v152)) {
            v154 = f32_min_x86(v152, v153);
        }
        if (v116) {
            v155 = v103 != 1 ? (uint64_t)&local_c0 : (uint64_t)&local_c8[4];
        } else {
            v155 = (uint64_t)local_c8;
        }
        *(float_u *)v155 = v154;
        if (v114) {
            v156 = v148;
            v157 = as_f32(local_c0);
            v158 = v148;
        } else {
            v156 = v149;
            v157 = *(float_u *)&local_c8[4];
            v158 = v149;
        }
        v159 = as_f32(as_u32(v156) ^ 0x80000000);
        if (!(v159 > v157)) {
            v159 = f32_min_x86(v157, v158);
        }
        *(float_u *)(v126 ? (uint64_t)&local_c8[4] : (uint64_t)&local_c0) = v159;
        if (v107) {
            if (v101 != 1) {
                v150 = v148;
                v160 = as_f32(local_c0);
                v149 = v148;
            } else {
                v150 = v149;
                v160 = *(float_u *)&local_c8[4];
            }
        } else {
            v160 = *(float_u *)local_c8;
            v149 = v150;
        }
        v161 = as_f32(as_u32(v150) ^ 0x80000000);
        if (!(v161 > v160)) {
            v161 = f32_min_x86(v160, v149);
        }
        if (v107) {
            v162 = v101 != 1 ? (uint64_t)&local_c0 : (uint64_t)&local_c8[4];
        } else {
            v162 = (uint64_t)local_c8;
        }
        *(float_u *)v162 = v161;
        if (v116) {
            if (v103 != 1) {
                v163 = this->f0xe0_f32;
                v164 = as_f32(local_c0);
                v165 = (uint64_t)&local_c0;
            } else {
                v163 = this->f0xdc_f32;
                v164 = *(float_u *)&local_c8[4];
                v165 = (uint64_t)&local_c8[4];
            }
        } else {
            v163 = this->f0xd8_f32;
            v164 = *(float_u *)local_c8;
            v165 = (uint64_t)local_c8;
        }
        shadow_1 = (uint64_t)&this->f0xdc_32;
        *(float_u *)v165 = v163 + v164;
        if (v114) {
            v166 = this->f0xe0_f32;
            v167 = as_f32(local_c0);
            shadow_0 = (uint64_t)&local_c0;
        } else {
            v166 = this->f0xdc_f32;
            v167 = *(float_u *)&local_c8[4];
            shadow_0 = (uint64_t)&local_c8[4];
        }
        *(float_u *)shadow_0 = v166 + v167;
        if (v107) {
            if (v101 != 1) {
                v168 = this->f0xe0_f32;
                v169 = as_f32(local_c0);
                v170 = (uint64_t)&local_c0;
            } else {
                v168 = *(float_u *)shadow_1;
                v169 = *(float_u *)&local_c8[4];
                v170 = (uint64_t)&local_c8[4];
            }
        } else {
            v168 = this->f0xd8_f32;
            v169 = *(float_u *)local_c8;
            v170 = (uint64_t)local_c8;
        }
        v171 = shadow_3;
        *(float_u *)v170 = v168 + v169;
        if (v171 != 0) {
            v172 = *(float_u *)local_c8;
            v173 = *(float_u *)&local_c8[4];
            v174 = as_f32(local_c0);
        } else {
            v175 = (struct s_140b3b740_34 *)a2->f0x10_64;
            v176 = *(float_u *)&local_c8[4];
            v177 = *(float_u *)local_c8;
            v178 = as_f32(local_c0);
            v172 = v176 * v175->f0xe0_f32 + v177 * v175->f0xd0_f32 + v178 * v175->f0xf0_f32 + v175->f0x100_f32 * 0.0f;
            v173 = v176 * v175->f0xe4_f32 + v177 * v175->f0xd4_f32 + v178 * v175->f0xf4_f32 + v175->f0x104_f32 * 0.0f;
            v174 = v176 * v175->f0xe8_f32 + v177 * v175->f0xd8_f32 + v178 * v175->f0xf8_f32 + v175->f0x108_f32 * 0.0f;
        }
        v5 = local_d8;
        v179 = v5 + (uint64_t)v3;
        v180 = (void *)(v179 + 16);
        v181 = (void *)(v179 + 20);
        v182 = v173 + *(float_u *)v181;
        *(float_u *)v180 = v172 + *(float_u *)v180;
        v183 = (void *)(v179 + 24);
        v184 = v174 + *(float_u *)v183;
        *(float_u *)v181 = v182;
        *(float_u *)v183 = v184;
        if ((this->f0xd0_32 & 0x100) != 0) {
            if (v116) {
                if (v103 != 1) {
                    v185 = v174 - this->f0xe0_f32;
                    v186 = (uint64_t)&local_b0;
                } else {
                    v185 = v173 - this->f0xdc_f32;
                    v186 = (uint64_t)&local_b8[4];
                }
            } else {
                v185 = v172 - this->f0xd8_f32;
                v186 = (uint64_t)local_b8;
            }
            *(float_u *)v186 = v185;
            if (v114) {
                v187 = v174 - this->f0xe0_f32;
                v188 = (uint64_t)&local_b0;
            } else {
                v187 = v173 - this->f0xdc_f32;
                v188 = (uint64_t)&local_b8[4];
            }
            *(float_u *)v188 = v187;
            if (v107) {
                if (v101 != 1) {
                    v189 = v174 - this->f0xe0_f32;
                    v190 = (uint64_t)&local_b0;
                } else {
                    v189 = v173 - this->f0xdc_f32;
                    v190 = (uint64_t)&local_b8[4];
                }
            } else {
                v189 = v172 - this->f0xd8_f32;
                v190 = (uint64_t)local_b8;
            }
            v191 = this->f0xd0_32 & 0x200;
            *(float_u *)v190 = v189;
            if (v191 != 0) {
                if (v107) {
                    v192 = v101 != 1 ? (uint64_t)&local_b0 : (uint64_t)&local_b8[4];
                } else {
                    v192 = (uint64_t)local_b8;
                }
                *(uint32_u *)v192 = 0;
            }
            v193 = this->f0xd4_f32;
            v194 = v193 * *(float_u *)local_b8;
            v195 = v193 * *(float_u *)&local_b8[4];
            v196 = v193 * as_f32(local_b0);
            v197 = (void *)(v179 + 48);
            v198 = (void *)(v179 + 52);
            v199 = v195 + *(float_u *)v198;
            *(float_u *)v197 = v194 + *(float_u *)v197;
            v200 = (void *)(v179 + 56);
            v201 = v196 + *(float_u *)v200;
            *(float_u *)v198 = v199;
            *(float_u *)v200 = v201;
            v202 = (void *)(v179 + 32);
            v203 = (void *)(v179 + 36);
            v204 = v195 + *(float_u *)v203;
            v205 = (void *)(v179 + 40);
            v206 = v196 + *(float_u *)v205;
            *(float_u *)v202 = v194 + *(float_u *)v202;
            *(float_u *)v203 = v204;
            *(float_u *)v205 = v206;
        }
    }
    v207 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v207;
    shadow_2 = (v207 & 0x7fffff) | 0x3f800000;
    v208 = as_f32(shadow_2);
    v209 = v207 * 0xbb38435 + 0x3619636b;
    shadow_2 = (v209 & 0x7fffff) | 0x3f800000;
    v210 = v208 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v208)));
    v211 = v210 * this->f0xfc_f32;
    v212 = (1.0f - v210) * this->f0xf0_f32;
    *(uint32_u *)&g_1423b0cec = v209;
    v213 = v212 + v211;
    v214 = as_f32(shadow_2);
    v215 = v214 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v214)));
    v216 = v209 * 0xbb38435 + 0x3619636b;
    v217 = v215 * this->f0x100_f32;
    v218 = (1.0f - v215) * this->f0xf4_f32;
    *(uint32_u *)&g_1423b0cec = v216;
    shadow_2 = (v216 & 0x7fffff) | 0x3f800000;
    v219 = v218 + v217;
    v220 = as_f32(shadow_2);
    v221 = v220 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v220)));
    v222 = (1.0f - v221) * this->f0xf8_f32 + v221 * this->f0x104_f32;
    if ((*(uint8_t *)(*(uint64_u *)(local_d0 + 104) + 128) & 4) == 0) {
        v223 = (struct s_140b3b740_34 *)a2->f0x10_64;
        v224 = v219 * v223->f0xe8_f32 + v213 * v223->f0xd8_f32 + v222 * v223->f0xf8_f32 + v223->f0x108_f32 * 0.0f;
        v225 = v219 * v223->f0xe0_f32 + v213 * v223->f0xd0_f32 + v222 * v223->f0xf0_f32 + v223->f0x100_f32 * 0.0f;
        v219 = v219 * v223->f0xe4_f32 + v213 * v223->f0xd4_f32 + v222 * v223->f0xf4_f32 + v223->f0x104_f32 * 0.0f;
        v222 = v224;
        v213 = v225;
    }
    v226 = v5 + (uint64_t)v3;
    v227 = (void *)(v226 + 24);
    v228 = (void *)(v226 + 16);
    v229 = v213 + *(float_u *)v228;
    v230 = (void *)(v226 + 20);
    v231 = v219 + *(float_u *)v230;
    *(float_u *)v227 = v222 + *(float_u *)v227;
    *(float_u *)v228 = v229;
    *(float_u *)v230 = v231;
    return;
}
