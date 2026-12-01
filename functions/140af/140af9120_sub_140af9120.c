/* sub_140af9120 @ 0x140af9120
 * 3924 bytes, 101 blocks, 859 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af918d sub_140324c10
 *   0x140af9244 sub_14096d970
 *   0x140af9258 (indirect)
 *   0x140af92c9 sqrtf (import)
 *   0x140af93b6 sub_1402d7bd0
 *   0x140af93d9 sub_140324c10
 *   0x140af9432 sub_140978fa0
 *   0x140af9485 sub_140979080
 *   0x140af950b sub_140382150
 *   0x140af95ee sqrtf (import)
 *   0x140af9918 sqrtf (import)
 *   0x140af9938 sqrtf (import)
 *   0x140af9a10 sqrtf (import)
 *   0x140af9a30 sqrtf (import)
 *   0x140af9ac8 sqrtf (import)
 *   0x140af9b41 cosf (import)
 *   0x140af9b4d sinf (import)
 *   0x140af9c7d sqrtf (import)
 *   0x140af9d11 sqrtf (import)
 *   0x140af9d5a sinf (import)
 *   0x140af9d85 cosf (import)
 *   0x140af9ea4 sqrtf (import)
 *   0x140af9eff sub_140978fa0
 *   0x140af9f6f sub_140381880
 * structure: 39 ifs, 0 switches, 2 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 19 loads from read-only memory folded
 * class: class_141d44a58 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140af9120(i64 a0@rcx, f32 a1@xmm1, i8 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a58; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x1c_32, f0x40_64, f0x48_32, f0x4c_32, f0x58_64, f0x60_64, f0x68_64 */

struct s_140af9120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140af9120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af9120_32) == 208, "");

struct s_140af9120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14096d970_0 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af9120_33) == 24, "");

struct class_141d3e178; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32 */

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_140978fa0_1; /* likely: accessed elsewhere (types.h) */

struct class_141d39258; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x120_32, f0x1c4_32, f0x1c8_32 */

struct s_140382150_0; /* likely: accessed elsewhere (types.h) */

struct s_140af9120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af9120_34) == 56, "");

struct s_140af9120_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af9120_35) == 12, "");

struct s_140381880_1; /* likely: accessed elsewhere (types.h) */

// 0x140af9120 sub_140af9120 (3924 bytes)
// likely: the result (heuristic)
uint64_t sub_140af9120(struct class_141d44a58 *this, uint128_t a2, uint8_t a3, float a4)
{
    struct s_140af9120_33 *v1;
    struct s_140381880_1 *v2;
    uint64_t v3, v18, v21, v22, v29, v30, v32, v33, v83, v85, v134;
    void *v4, *v8, *v20, *v23, *v56, *v58, *v60, *v62, *v84, *v86, *v148, *v150, *v152, *v154, *v180,
        *v182, *v184, *v186, *v191, *v192, *v194, *v196;
    float v5, v7, v11, v12, v13, v16, v24, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v50, v51, v52, v53, v54, v57, v59, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v124, v125, v127, v128, v129, v133, v135, v136,
        v137, v138, v139, v140, v141, v142, v144, v145, v146, v147, v149, v151, v153, v155, v156, v157,
        v158, v159, v160, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v176, v181, v183,
        v185, v187, v188, v189, v190, v197, v198;
    struct s_14096d970_0 *v6;
    uint128_t v9, v10, v14, v15, v39, v49, v55, v73, v126, v130, v131, v143, v161, v162, v163, v174, v175,
        v177, v178, v179;
    int32_t v17, v26, v27, v28, v200;
    uint8_t v19, v123;
    struct s_140978fa0_1 *v25, *v92;
    struct class_141d39258 *v31;
    uint32_t v34, v35, v195, v199;
    int64_t v132;
    struct s_140af9120_35 *v193;
    uint32_t local_1c8;
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[24];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = *(ptr_u *)(*(uint64_u *)this->f0x58_64 + 200);
    local_188 = (uint64_t)v1;
    this->f0x48_32 = 0;
    if (this->f0x4c_32 == 0) {
        v2 = NULL;
    } else {
        this->f0x4c_32 = 0;
        v3 = this->f0x40_64;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_140381880_1 *)sub_140324c10(v3, 0, 8) /* likely */;
            this->f0x40_64 = (uint64_t)v2;
        }
        v1 = (struct s_140af9120_33 *)local_188;
    }
    if (this->f0x1c_32 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = f32_max_x86(0.0f, *(float_u *)(this->f0x60_64 + 180));
    *(uint64_u *)local_1c0 = 0;
    local_1b8 = 0x3f800000;
    v6 = (struct s_14096d970_0 *)v1->f0x8_64;
    local_118 = (uint64_t)v4;
    v7 = 1.0f - f32_min_x86(1.0f, v5);
    local_1c8 = as_u32(v7);
    v8 = (void *)sub_14096d970(v6);
    v2 = (struct s_140381880_1 *)VCALL(v8, 6)(v8, local_1c0) /* likely */;
    v9 = (uint128_t)*(uint32_u *)&local_1c0[4] ^ 0x80000000;
    v10 = (uint128_t)local_1b8 ^ 0x80000000;
    v11 = as_f32(*(uint32_u *)local_1c0 ^ 0x80000000);
    *(float_u *)local_1c0 = v11;
    *(uint32_u *)&local_1c0[4] = v9;
    v12 = as_f32((uint32_t)v10) * as_f32((uint32_t)v10);
    local_1b8 = v10;
    v13 = as_f32((uint32_t)v9) * as_f32((uint32_t)v9) + v11 * v11 + v12;
    v14 = insert128(v9, as_u32(v13), 0, 32);
    if (0.0f > v13) {
        v2 = (struct s_140381880_1 *)sqrtf(v14, insert128(v10, as_u32(v12), 0, 32), /*out xmm0*/ &v15) /* likely */;
    } else {
        v15 = (uint128_t)as_u32(f32_sqrt(v13));
    }
    if (f32_unordered(as_f32((uint32_t)v15), 0.0f) || f32_lessgreater(as_f32((uint32_t)v15), 0.0f)) {
        v16 = 1.0f / as_f32((uint32_t)v15);
        *(float_u *)local_1c0 = v11 * v16;
        *(float_u *)&local_1c0[4] = as_f32((uint32_t)v9) * v16;
        local_1b8 = as_u32(as_f32((uint32_t)v10) * v16);
    }
    local_1b0 = 0;
    if ((int32_t)this->f0x1c_32 < 1) {
        return (uint64_t)v2;
    }
    local_198 = 0;
    v17 = 0;
    v18 = 0;
    v19 = a3;
    do {
        v20 = (void *)this->f0x10_64;
        v21 = (int32_t)(v17 * this->f0x8_32);
        v22 = v21 + (uint64_t)v20;
        v23 = (void *)(v22 + 12);
        v24 = as_f32((uint32_t)a2) * *(float_u *)(v22 + 8) + *(float_u *)v23;
        v25 = v4 + (uint64_t)*(uint32_u *)v22 * 36;
        *(float_u *)v23 = v24;
        if (v24 >= v7 && (*(uint8_t *)(v22 + 32) & 1) == 0) {
            v26 = this->f0x48_32;
            v27 = this->f0x4c_32;
            v28 = v26 + 1;
            this->f0x48_32 = v28;
            if (v28 > v27) {
                v29 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v27, 4);
                this->f0x4c_32 = v29;
                v30 = this->f0x40_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    this->f0x40_64 = sub_140324c10(v30, (uint32_t)(v29 << 2), 8) /* likely */;
                }
                v18 = local_198;
            }
            *(uint32_u *)(this->f0x40_64 + ((int64_t)v26 << 2)) = v17;
        }
        v31 = (struct class_141d39258 *)this->f0x68_64;
        v32 = (int32_t)(*(uint16_u *)(v31->f0x60_64 + v18) * v31->f0x120_32) + v31->f0x58_64;
        v33 = (int32_t)v31->f0x1c8_32 + v32;
        v34 = *(uint32_u *)(v33 + 32);
        *(uint64_u *)(v33 + 12) = *(uint64_u *)(v33 + 24);
        *(uint32_u *)(v33 + 20) = v34;
        sub_140978fa0(&local_180, v25);
        if (*(uint32_u *)(this->f0x68_64 + 452) == 0) {
            *(uint64_u *)(v32 + 16) = local_180;
            v35 = local_178;
            *(uint32_u *)(v32 + 24) = v35;
            *(uint64_u *)v33 = 0;
            *(uint32_u *)(v33 + 8) = 0;
            v2 = (struct s_140381880_1 *)(uint64_t)v35;
        } else {
            if (v19 == 1) {
                v36 = *(float_u *)((void *)v25 + 12);
                v37 = *(float_u *)((void *)v25 + 16);
                v38 = v37 * v37 + v36 * v36 + 0.0f;
                if (0.0f > v38) {
                    v39 = sqrtf((uint32_t)v19 - 1, v25, v31, v18) /* likely */;
                } else {
                    v39 = (uint128_t)as_u32(f32_sqrt(v38));
                }
                if (!(as_f32((uint32_t)v39) > 0.001f)) goto L_b92;
                v40 = *(float_u *)&local_1c0[4];
                v41 = v37 * as_f32(local_1b8) - v40 * 0.0f;
                v42 = *(float_u *)local_1c0;
                v43 = v36 * v40 - v37 * v42;
                v44 = v42 * 0.0f - v36 * as_f32(local_1b8);
                v45 = v43 * v43;
                v46 = v44 * v44 + v41 * v41 + v45;
                if (0.0f > v46) {
                    v47 = as_f32((uint32_t)sqrtf(v46, v45, v46, v40) /* likely */);
                } else {
                    v47 = f32_sqrt(v46);
                }
                if (f32_unordered(v47, 0.0f) || f32_lessgreater(v47, 0.0f)) {
                    v48 = 1.0f / v47;
                    v41 = v41 * v48;
                    v44 = v44 * v48;
                    v43 = v43 * v48;
                }
                if (!(v47 > 0.001f)) goto L_b91;
                v49 = insert128(v39, as_u32(as_f32((uint32_t)v39) * as_f32((uint32_t)a2) * as_f32(shadow_3)), 0, 32);
                v50 = as_f32((uint32_t)sinf(v49) /* likely */) / as_f32((uint32_t)v39);
                v51 = as_f32((uint32_t)v39 ^ 0x80000000);
                v52 = v41 * v51 * v50;
                v53 = v44 * v51 * v50;
                v54 = v43 * v51 * v50;
                v55 = cosf(v49) /* likely */;
                v56 = (void *)(v22 + 48);
                v57 = *(float_u *)v56;
                v58 = (void *)(v22 + 60);
                v59 = *(float_u *)v58;
                v60 = (void *)(v22 + 56);
                v61 = *(float_u *)v60;
                v62 = (void *)(v22 + 52);
                v63 = *(float_u *)v62;
                v64 = v57 * as_f32((uint32_t)v55) + v59 * v52 + v61 * v53 - v63 * v54;
                *(float_u *)v56 = v64;
                v65 = v63 * v52;
                v66 = v63 * as_f32((uint32_t)v55) + v59 * v53 + v57 * v54 - v61 * v52;
                *(float_u *)v62 = v66;
                v67 = v57 * v52;
                v68 = v61 * as_f32((uint32_t)v55) + v59 * v54 + v65 - v57 * v53;
                *(float_u *)v60 = v68;
                v69 = v68 * v68;
                v70 = v59 * as_f32((uint32_t)v55) - v67 - v63 * v53 - v61 * v54;
                *(float_u *)v58 = v70;
                v71 = v66 * v66 + v64 * v64 + v69 + v70 * v70;
                if (0.0f > v71) {
                    v72 = as_f32((uint32_t)sqrtf(v71, v65, v69, v67) /* likely */);
                } else {
                    v72 = f32_sqrt(v71);
                }
                if (f32_unordered(v72, 0.0f) || f32_lessgreater(v72, 0.0f)) {
                    v73 = insert128(0x3f800000, as_u32(1.0f / v72), 0, 32);
                    *(uint128_u *)v56 = v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 4, 4), *(uint128_u *)v56);
                }
            } else {
                if (v19 != 2 && v19 != 3 && v19 != 4) {
                    if (v19 != 5) goto L_b93;
                    sub_140979080(&local_1a8, (void *)v25 + 12);
                    v74 = as_f32(local_1a4);
                    v75 = as_f32(local_1a8);
                    v76 = as_f32(local_1a0);
                    v77 = v74 * v74 + v75 * v75 + v76 * v76;
                    if (v77 > 1e-8f) {
                        v78 = 1.0f / f32_sqrt(v77);
                        local_1a8 = as_u32(v75 * v78);
                        local_1a4 = as_u32(v74 * v78);
                        local_1a0 = as_u32(v76 * v78);
                    }
                    local_160 = 0x3f800000;
                    local_158 = 0;
                    *(uint128_u *)(v22 + 48) = *(uint128_u *)sub_140382150(local_f8, &local_160, &local_1a8);
                    goto L_b93;
                }
                v79 = *(float_u *)((void *)v25 + 16);
                v80 = *(float_u *)((void *)v25 + 12);
                v81 = *(float_u *)((void *)v25 + 20);
                v82 = as_f32(shadow_3);
                v83 = *(uint32_u *)v22;
                v84 = *(ptr_u *)(local_188 + 48);
                v85 = v83 * 3;
                local_170 = v85;
                local_168 = (uint64_t)v84;
                v86 = v84 + v83 * 12;
                v87 = *(float_u *)(v86 + 8);
                v88 = *(float_u *)v86;
                v89 = *(float_u *)(v86 + 4);
                local_190 = as_u32(v79);
                shadow_0 = as_u32(v87);
                v90 = v89 * v89 + v88 * v88 + v87 * v87;
                v91 = (v79 * v79 + v80 * v80 + v81 * v81) * v82 * v82;
                if (!(v90 > 0.001f)) {
                    v92 = v25;
                    v93 = 0.0f;
                    v94 = 0.0f;
                    v95 = 0.0f;
                } else {
                    if (0.0f > v90) {
                        v96 = as_f32((uint32_t)sqrtf(v84, v25, v31, v18) /* likely */);
                        v87 = as_f32(shadow_0);
                        v79 = as_f32(local_190);
                        v82 = as_f32(shadow_3);
                        v92 = (struct s_140978fa0_1 *)__clobbered_rdx;
                        v31 = (struct class_141d39258 *)__clobbered_r8;
                    } else {
                        v96 = f32_sqrt(v90);
                        v92 = v25;
                    }
                    if (f32_unordered(v96, 0.0f) || f32_lessgreater(v96, 0.0f)) {
                        v97 = 1.0f / v96;
                        v87 = v97 * v87;
                        shadow_0 = as_u32(v87);
                        v89 = v97 * v89;
                        v88 = v97 * v88;
                    }
                    v98 = v80 * v88 + v79 * v89 + v81 * v87;
                    v99 = v79 - v98 * v89;
                    v100 = v81 - v98 * v87;
                    v101 = v80 - v98 * v88;
                    *(float_u *)(v22 + 64) = as_f32(as_u32(v99 * v87 - v100 * v89) ^ 0x80000000) * v82;
                    *(float_u *)(v22 + 68) = as_f32(as_u32(v100 * v88 - v101 * v87) ^ 0x80000000) * v82;
                    *(float_u *)(v22 + 72) = as_f32(as_u32(v101 * v89 - v99 * v88) ^ 0x80000000) * v82;
                    v102 = *(float_u *)(v22 + 52);
                    v103 = *(float_u *)(v22 + 56);
                    v104 = *(float_u *)(v22 + 48);
                    v105 = *(float_u *)(v22 + 60);
                    v106 = v103 * v105;
                    v107 = v103 * v103;
                    v108 = v106 + v106;
                    v109 = v102 * v104;
                    v110 = v107 + v107;
                    v111 = v102 * v102;
                    v112 = v103 * v104;
                    v113 = v109 + v109;
                    v114 = v102 * v105;
                    v115 = v111 + v111;
                    v116 = v103 * v102;
                    v117 = v114 + v114;
                    v118 = v112 + v112;
                    v119 = v116 + v116;
                    v120 = v117 + v118;
                    local_138 = as_u32(v120);
                    local_140 = as_u32(1.0f - v115 - v110);
                    local_13c = as_u32(v113 - v108);
                    v121 = v104 * v104;
                    local_134 = as_u32(v108 + v113);
                    v122 = 1.0f - (v121 + v121);
                    local_130 = as_u32(v122 - v110);
                    v123 = shadow_2;
                    v124 = v104 * v105;
                    v125 = v122 - v115;
                    v126 = insert128(0x3f800000, as_u32(v125), 0, 32);
                    v127 = v124 + v124;
                    local_128 = as_u32(v118 - v117);
                    local_120 = as_u32(v125);
                    v128 = v119 - v127;
                    local_12c = as_u32(v128);
                    local_124 = as_u32(v127 + v119);
                    v129 = as_f32(shadow_0);
                    if (v123 == 4) {
                        if (!(0.0f > v125)) {
                            v130 = (uint128_t)as_u32(v128);
                            v131 = (uint128_t)as_u32(v120);
                        } else {
                            v126 = v126 ^ 0x80000000;
                            v130 = (uint128_t)as_u32(v128) ^ 0x80000000;
                            v131 = (uint128_t)as_u32(v120) ^ 0x80000000;
                        }
                    } else {
                        v132 = v19 == 3;
                        v133 = 0.0f;
                        v126 = 0;
                        v130 = 0;
                        v131 = 0;
                        do {
                            v134 = (uint64_t)local_e8 + (v132 << 2);
                            v135 = *(float_u *)(v134 - 88);
                            v136 = *(float_u *)(v134 - 76);
                            v137 = *(float_u *)(v134 - 64);
                            v138 = v89 * v136 + v135 * v88 + v137 * v129;
                            if (v138 > v133) {
                                v133 = v138;
                                v126 = (uint128_t)as_u32(v137);
                                v130 = (uint128_t)as_u32(v136);
                                v131 = (uint128_t)as_u32(v135);
                            }
                            v139 = as_f32(as_u32(v138) ^ 0x80000000);
                            if (v139 > v133) {
                                v133 = v139;
                                v126 = (uint128_t)as_u32(v137) ^ 0x80000000;
                                v130 = (uint128_t)as_u32(v136) ^ 0x80000000;
                                v131 = (uint128_t)as_u32(v135) ^ 0x80000000;
                            }
                            v132 = v132 + 1;
                        } while (v132 < 3);
                    }
                    v93 = as_f32((uint32_t)v130) * v129 - as_f32((uint32_t)v126) * v89;
                    v140 = as_f32((uint32_t)v130) * v88;
                    v95 = as_f32((uint32_t)v131) * v89 - v140;
                    v94 = as_f32((uint32_t)v126) * v88 - as_f32((uint32_t)v131) * v129;
                    v141 = v95 * v95;
                    v142 = v94 * v94 + v93 * v93 + v141;
                    v143 = insert128(v126, as_u32(v142), 0, 32);
                    if (0.0f > v142) {
                        v144 = as_f32((uint32_t)sqrtf(v143, insert128(v131, as_u32(v141), 0, 32), v143, insert128(v130, as_u32(v140), 0, 32)) /* likely */);
                        v92 = (struct s_140978fa0_1 *)__clobbered_rdx;
                        v31 = (struct class_141d39258 *)__clobbered_r8;
                    } else {
                        v144 = f32_sqrt(v142);
                    }
                    if (0.0f > v91) {
                        v145 = as_f32((uint32_t)sqrtf(v91, 0.0) /* likely */);
                        v92 = (struct s_140978fa0_1 *)__clobbered_rdx;
                        v31 = (struct class_141d39258 *)__clobbered_r8;
                    } else {
                        v145 = f32_sqrt(v91);
                    }
                    v85 = local_170;
                    v84 = (void *)local_168;
                    v146 = 0.5f / (v145 + 1.0f);
                    if (v144 > v146) {
                        v147 = v146 / v144;
                        v93 = v147 * v93;
                        v94 = v147 * v94;
                        v95 = v147 * v95;
                    }
                }
                v148 = (void *)(v22 + 64);
                v149 = *(float_u *)v148;
                v150 = (void *)(v22 + 68);
                v151 = *(float_u *)v150;
                v152 = (void *)(v22 + 72);
                v153 = *(float_u *)v152;
                v154 = v84 + (v85 << 2);
                v155 = *(float_u *)(v154 + 8);
                v156 = v155 * v155;
                v157 = *(float_u *)v154;
                v158 = v149 * v149 + v151 * v151 + v153 * v153;
                v159 = *(float_u *)(v154 + 4);
                v160 = v159 * v159 + v157 * v157 + v156;
                if (!(v160 > 0.001f) || !(v158 > v91)) {
                    v161 = (uint128_t)as_u32(v151);
                    v162 = (uint128_t)as_u32(v153);
                } else {
                    if (0.0f > v91) {
                        v163 = sqrtf(v84, v160, v156, v149) /* likely */;
                        v92 = (struct s_140978fa0_1 *)__clobbered_rdx;
                        v31 = (struct class_141d39258 *)__clobbered_r8;
                    } else {
                        v163 = (uint128_t)as_u32(f32_sqrt(v91));
                    }
                    if (0.0f > v158) {
                        v164 = as_f32((uint32_t)sqrtf(v158, 0.0) /* likely */);
                        v92 = (struct s_140978fa0_1 *)__clobbered_rdx;
                        v31 = (struct class_141d39258 *)__clobbered_r8;
                    } else {
                        v164 = f32_sqrt(v158);
                    }
                    v165 = as_f32((uint32_t)v163) / v164;
                    v149 = v165 * *(float_u *)v148;
                    v166 = v165 * *(float_u *)v150;
                    v167 = v165 * v153;
                    *(float_u *)v148 = v149;
                    *(float_u *)v150 = v166;
                    *(float_u *)v152 = v167;
                    v161 = insert128(v163, as_u32(v166), 0, 32);
                    v162 = insert128(v163, as_u32(v167), 0, 32);
                }
                v168 = as_f32(shadow_1);
                v169 = v149 * v168 + v93;
                v170 = as_f32((uint32_t)v161) * v168 + v94;
                v171 = as_f32((uint32_t)v162) * v168 + v95;
                v172 = v171 * v171;
                v173 = v170 * v170 + v169 * v169 + v172;
                v174 = insert128(v161, as_u32(v173), 0, 32);
                if (0.0f > v173) {
                    v175 = sqrtf(v174, insert128(v162, as_u32(v172), 0, 32)) /* likely */;
                    v92 = (struct s_140978fa0_1 *)__clobbered_rdx;
                    v31 = (struct class_141d39258 *)__clobbered_r8;
                } else {
                    v175 = (uint128_t)as_u32(f32_sqrt(v173));
                }
                if (f32_unordered(as_f32((uint32_t)v175), 0.0f) || f32_lessgreater(as_f32((uint32_t)v175), 0.0f)) {
                    v176 = 1.0f / as_f32((uint32_t)v175);
                    v169 = v176 * v169;
                    v170 = v176 * v170;
                    v171 = v176 * v171;
                }
                if (!(as_f32((uint32_t)v175) > 0.001f)) {
                    a2 = (uint128_t)as_u32(v168);
                    goto L_b91;
                }
                v177 = insert128(0x40200000, as_u32(f32_min_x86(2.5f, as_f32((uint32_t)v175)) * 0.5f), 0, 32);
                v178 = cosf(v177, v92, v31, v175) /* likely */;
                v179 = sinf(v177) /* likely */;
                v180 = (void *)(v22 + 48);
                v181 = *(float_u *)v180;
                v182 = (void *)(v22 + 60);
                v183 = *(float_u *)v182;
                v184 = (void *)(v22 + 56);
                v185 = *(float_u *)v184;
                v186 = (void *)(v22 + 52);
                v187 = *(float_u *)v186;
                v188 = v169 * as_f32((uint32_t)v179);
                v189 = v170 * as_f32((uint32_t)v179);
                v190 = v171 * as_f32((uint32_t)v179);
                *(float_u *)v180 = v188 * v183 + as_f32((uint32_t)v178) * v181 + v189 * v185 - v190 * v187;
                *(float_u *)v186 = v189 * v183 + as_f32((uint32_t)v178) * v187 + v190 * v181 - v188 * v185;
                *(float_u *)v182 = as_f32((uint32_t)v178) * v183 - v188 * v181 - v189 * v187 - v190 * v185;
                *(float_u *)v184 = v190 * v183 + as_f32((uint32_t)v178) * v185 + v188 * v187 - v189 * v181;
                a2 = (uint128_t)as_u32(v168);
            }
        L_b91:
            v7 = as_f32(local_1c8);
        L_b92:
        L_b93:
            v191 = (void *)(v32 + 16);
            *(uint64_u *)v191 = local_180;
            v192 = (void *)(v32 + 24);
            *(uint32_u *)v192 = local_178;
            v193 = (struct s_140af9120_35 *)sub_140978fa0(local_110, (void *)v25 + 12);
            v194 = (void *)(v32 + 48);
            *(uint64_u *)v194 = v193->f0x0_64;
            v195 = v193->f0x8_32;
            v196 = (void *)(v32 + 56);
            *(uint32_u *)v196 = v195;
            *(uint64_u *)(v32 + 32) = *(uint64_u *)v194;
            *(uint32_u *)(v32 + 40) = v195;
            v197 = *(float_u *)(v32 + 20) - as_f32((uint32_t)a2) * *(float_u *)(v32 + 52);
            v198 = *(float_u *)v192 - as_f32((uint32_t)a2) * *(float_u *)v196;
            *(float_u *)v32 = *(float_u *)v191 - as_f32((uint32_t)a2) * *(float_u *)v194;
            *(float_u *)(v32 + 4) = v197;
            *(float_u *)(v32 + 8) = v198;
            v2 = (struct s_140381880_1 *)sub_140381880(v20 + 48 + v21, &local_150);
            v199 = local_14c;
            v19 = shadow_2;
            *(uint32_u *)v33 = local_150;
            *(uint32_u *)(v33 + 8) = local_148;
            *(uint32_u *)(v33 + 4) = v199;
        }
        v200 = local_1b0 + 1;
        v4 = (void *)local_118;
        v18 = local_198 + 2;
        local_1b0 = v200;
        local_198 = v18;
        v17 = v200;
    } while (v17 < (int32_t)this->f0x1c_32);
    return (uint64_t)v2;
}
