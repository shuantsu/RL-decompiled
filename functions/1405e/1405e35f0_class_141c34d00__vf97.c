/* class_141c34d00::vf97 @ 0x1405e35f0
 * name: class_141c34d00::vf97 (vtable); C name class_141c34d00__vf97
 * 5630 bytes, 123 blocks, 1351 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e3699 (indirect)
 *   0x1405e36d1 (indirect)
 *   0x1405e370f sub_1405e0b90
 *   0x1405e377c sub_1405ecac0
 *   0x1405e379f (indirect)
 *   0x1405e37e7 sub_140604f40
 *   0x1405e3816 sub_140604f40
 *   0x1405e38df (indirect)
 *   0x1405e3a60 sub_1402d7bd0
 *   0x1405e3aa6 sub_140390380
 *   0x1405e4b95 sub_1405fcd90
 * structure: 42 ifs, 2 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa140 g_1424fa140 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa170 g_1424fa170 read 16
 *   0x1424fa180 g_1424fa180 read 16
 *   0x1424fa190 g_1424fa190 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 *   0x1424fa220 g_1424fa220 read 16
 * class: class_141c34d00 (slot 97, overrides class_141c344f0::vf97; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 97 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 97 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: void class_141c34d00__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e35f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e35f0_2) == 12, "");

struct s_1405e35f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e35f0_1) == 8, "");

struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x150_32, f0x154_32, f0x158_8, f0x15c_32, f0x160_8, f0x168_64, f0x170_32, f0x178_64 */

struct s_1405e35f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e35f0_32) == 16, "");

struct s_1405e35f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405e35f0_34 * */
    uint8_t _pad_0x288[512];
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[112];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e35f0_33) == 1280, "");

struct s_1405e35f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e35f0_34) == 212, "");

struct s_1405e35f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e35f0_35) == 36, "");

struct s_1405e35f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e35f0_36) == 208, "");

// 0x1405e35f0 class_141c34d00__vf97 (5630 bytes)
// likely: that there is no result (heuristic)
void class_141c34d00__vf97(struct class_141c34d00 *this, struct s_1405e35f0_1 *a2, struct s_1405e35f0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v39, *v52, *v230;
    uint64_t v2, v28, v31, v38, v41, v42, v44, v60, v62, v226, v227, v232, v233, v255;
    struct s_1405e35f0_33 *v4;
    struct s_1405e35f0_34 *v5;
    struct s_1405e35f0_35 *v6;
    float v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    uint128_t v10, v24, v26, v43, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v228, v229, v231,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249,
        v250, v251, v252, v253, v254;
    uint8_t v19, v22, v36, v37, v61;
    uint32_t v23, v25;
    int32_t v27, v29, v30, v32;
    int64_t v33, v34, v35;
    bool v40;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_148 = (uint64_t)a4;
    v1 = (void *)a5;
    local_150 = (uint64_t)v1;
    v2 = a6;
    local_198 = v2;
    if ((uint32_t)this->vt->vf98(this, a2, a4, v1, v2, a3->f0x8_32) /* likely */ != 0) {
        return;
    }
    v3 = *(ptr_u *)(this->f0x130_64 + 8);
    if (v3 == NULL) {
        *(uint128_u *)a4 = *(uint128_u *)&g_1424fa150;
        *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa150;
        *(uint32_u *)v1 = 0;
        sub_1405e0b90(a2, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200);
    } else {
        VCALL(v3, 97)(v3, a2, a3, a4, v1, local_198) /* likely */;
    }
    v4 = (struct s_1405e35f0_33 *)this->f0x88_64;
    if (v4 == NULL) {
        return;
    }
    if (this->f0x170_32 == 0) {
        return;
    }
    if ((int32_t)v4->f0x488_32 >= (int32_t)this->f0x15c_32) {
        return;
    }
    if ((this->f0x158_8 & 4) != 0 && (v4->f0x4fc_32 & 0x1000) == 0 && *(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v5 = (struct s_1405e35f0_34 *)v4->f0x280_64;
    local_168 = (uint64_t)v5;
    *(uint32_u *)local_1a0 = v5->f0xd0_32;
    v6 = (struct s_1405e35f0_35 *)sub_1405ecac0(this);
    if (v6 == NULL) {
        return;
    }
    this->vt->vf128(this, &local_1a8) /* likely */;
    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        v7 = this->f0x150_f32;
        if (f32_unordered(v7, 0.0f) || f32_lessgreater(v7, 0.0f)) {
            v8 = as_f32((uint32_t)sub_140604f40(as_f32(local_1a8) - v7));
            local_1a8 = as_u32(v8);
        } else {
            v8 = as_f32(local_1a8);
        }
        v9 = this->f0x154_f32;
        if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
            v10 = sub_140604f40(as_f32(local_1a4) - v9);
            local_1a4 = v10;
        } else {
            v10 = local_1a4;
        }
    } else {
        v8 = as_f32(local_1a8);
        v10 = local_1a4;
    }
    if (!(0.0f > v8)) {
        v11 = v6->f0xc_f32;
        if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
            v12 = v8 / v11;
        } else {
            v12 = 0.0f;
        }
    } else {
        v13 = v6->f0x8_f32;
        if (f32_unordered(v13, 0.0f) || f32_lessgreater(v13, 0.0f)) {
            v12 = v8 / as_f32(as_u32(v13) & 0x7fffffff);
        } else {
            v12 = 0.0f;
        }
    }
    local_1a8 = as_u32(v12);
    if (!(0.0f > as_f32((uint32_t)v10))) {
        v14 = v6->f0x14_f32;
        if (f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f)) {
            v15 = as_f32((uint32_t)v10) / v14;
        } else {
            v15 = 0.0f;
        }
    } else {
        v16 = v6->f0x10_f32;
        if (f32_unordered(v16, 0.0f) || f32_lessgreater(v16, 0.0f)) {
            v15 = as_f32((uint32_t)v10) / as_f32(as_u32(v16) & 0x7fffffff);
        } else {
            v15 = 0.0f;
        }
    }
    if (!(-1.0f > v12)) {
        v17 = f32_min_x86(v12, 1.0f);
    } else {
        v17 = -1.0f;
    }
    local_1a8 = as_u32(v17);
    if (-1.0f > v15) {
        v18 = -1.0f;
    } else {
        v18 = f32_min_x86(v15, 1.0f);
    }
    local_1a4 = as_u32(v18);
    this->vt->vf129_DumpTempAllocsToFile(this) /* likely */;
    v19 = 12;
    if ((this->f0x158_8 & 1) == 0) {
        v20 = as_f32(local_1a4);
        if (!(0.0001f > as_f32(local_1a8 & 0x7fffffff))) {
            v21 = as_f32(local_1a8);
            if (!(0.0001f > as_f32(as_u32(v20) & 0x7fffffff))) {
                if (v21 > 0.0f) {
                    if (as_f32(local_1a4) > 0.0f) {
                        v19 = 2;
                        goto L_b76;
                    }
                    if (0.0f > as_f32(local_1a4)) {
                        v19 = 3;
                        local_1a4 = as_u32(as_f32(local_1a4) + 1.0f);
                        goto L_b76;
                    }
                }
                if (0.0f > as_f32(local_1a8)) {
                    if (!(as_f32(local_1a4) > 0.0f)) {
                        if (0.0f > as_f32(local_1a4)) {
                            local_1a4 = as_u32(as_f32(local_1a4) + 1.0f);
                            v19 = 1;
                            local_1a8 = as_u32(as_f32(local_1a8) + 1.0f);
                        }
                    } else {
                        v19 = 0;
                        local_1a8 = as_u32(as_f32(local_1a8) + 1.0f);
                    }
                }
            } else if (!(v21 > 0.0f)) {
                v19 = 6;
                local_1a8 = as_u32(as_f32(local_1a8) + 1.0f);
            } else {
                v19 = 7;
            }
        } else if (!(v20 > 0.0f)) {
            v19 = 5;
            local_1a4 = as_u32(as_f32(local_1a4) + 1.0f);
        } else {
            v19 = 4;
        }
    } else {
        v22 = this->f0x160_8;
        if (v22 <= 8) {
            switch ((uint64_t)v22) {
            case 0:
                v19 = 8;
                break;
            case 1:
                v19 = 9;
                break;
            case 2:
                v19 = 10;
                break;
            case 3:
                v19 = 11;
                break;
            case 4:
                break;
            case 5:
                v19 = 13;
                break;
            case 6:
                v19 = 14;
                break;
            case 7:
                v19 = 15;
                break;
            case 8:
                v19 = 16;
                break;
            default:
                __unreachable();
            }
        }
    }
L_b76:
    v23 = local_1a8;
    v24 = ((uint128_t)v23 << 96) | (((uint128_t)v23 << 64) | (((uint64_t)v23 << 32) | v23));
    local_128 = v24;
    v25 = local_1a4;
    v26 = ((uint128_t)v25 << 96) | (((uint128_t)v25 << 64) | (((uint64_t)v25 << 32) | v25));
    local_118 = v26;
    local_190 = 0;
    local_184 = 0;
    v27 = *(uint32_u *)local_1a0;
    local_188 = v27;
    if (v27 < 1) {
        v28 = 0;
    } else {
        v29 = (uint32_t)sub_1402d7bd0((uint32_t)v27, 0, 32);
        local_184 = v29;
        if (v29 < 1) {
            v28 = 0;
        } else {
            v30 = v29 << 5;
            v28 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
            *(uint64_u *)local_1a0 = v30;
            v31 = v30 + v28;
            if (v31 > *(uint64_u *)&g_1423b0d38) {
                sub_140390380(&g_1423b0d20, (uint32_t)(v30 + 16));
                v28 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                *(uint64_u *)&g_1423b0d30 = *(uint64_u *)local_1a0 + v28;
            } else {
                *(uint64_u *)&g_1423b0d30 = v31;
            }
            local_190 = v28;
        }
    }
    *(uint32_u *)local_1a0 = v6->f0x20_32;
    v32 = a3->f0x8_32;
    if (v32 >= 1) {
        v33 = (int32_t)this->f0x170_32;
        local_158 = v33;
        local_160 = v32;
        v34 = 0;
        v35 = 0;
        while (v34 < v33) {
            v36 = *(uint8_t *)(v35 + a3->f0x0_64);
            v37 = *(uint8_t *)(v34 + this->f0x168_64);
            if (v36 != v37) {
                if (v36 >= v37) {
                    v34 = v34 + 1;
                    goto continue_b120;
                }
                v35 = v35 + 1;
                goto continue_b120;
            }
            v35 = v35 + 1;
            v34 = v34 + 1;
            v38 = *(int32_u *)(*(uint64_u *)(local_168 + 200) + (uint64_t)v36 * 80 + 64);
            v39 = (void *)a2->f0x0_64;
            v40 = v36 == 0;
            if (v40) {
                *(uint128_u *)v28 = *(uint128_u *)v39;
                *(uint128_u *)(v28 + 16) = *(uint128_u *)(v39 + 16);
            } else {
                v41 = (uint64_t)v36 << 5;
                v42 = v41 + (uint64_t)v39;
                v43 = *(uint128_u *)v42;
                v44 = (v38 << 5) + v28;
                v45 = *(uint128_u *)v44;
                v46 = *(uint128_u *)(v44 + 16);
                v47 = v_fmul32x4(v45, *(uint128_u *)&g_1424fa220);
                v48 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
                local_178 = v48;
                v49 = v_shuffle32x4(v45, v45, 0, 0, 4, 4);
                v50 = v_shuffle32x4(v45, v45, 1, 1, 5, 5);
                v51 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
                v52 = (void *)(v42 + 16);
                v53 = v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7) & *(uint128_u *)&g_1424fa140, *(uint128_u *)v52);
                v54 = *(uint128_u *)&g_1424fa190;
                v55 = *(uint128_u *)&g_1424fa180;
                v56 = *(uint128_u *)&g_1424fa170;
                v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 3, 2, 5, 4), v49), v54), v_fmul32x4(v53, v48)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 2, 3, 4, 5), v50), v55)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 1, 0, 7, 6), v51), v56));
                v58 = v_fmul32x4(v46, *(uint128_u *)v52);
                v59 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v_shuffle32x4(v47, v47, 3, 2, 5, 4)), v54), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v47)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle32x4(v47, v47, 2, 3, 4, 5)), v55)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v47, v47, 1, 0, 7, 6)), v56)), v46) ^ v58) & *(uint128_u *)&g_1424fa140) ^ v58;
                v60 = v41 + v28;
                *(uint128_u *)v60 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_178, v43), v_fmul32x4(v_fmul32x4(v49, v_shuffle32x4(v43, v43, 3, 2, 5, 4)), v54)), v_fmul32x4(v_fmul32x4(v50, v_shuffle32x4(v43, v43, 2, 3, 4, 5)), v55)), v_fmul32x4(v_fmul32x4(v51, v_shuffle32x4(v43, v43, 1, 0, 7, 6)), v56));
                *(uint128_u *)(v60 + 16) = v59;
                v24 = local_128;
                v26 = local_118;
            }
            v61 = *(uint8_t *)(v36 + this->f0x178_64);
            if (v61 == 255 || v61 >= *(int32_u *)local_1a0) goto continue_b120;
            v62 = (uint64_t)v61 * 304 + v6->f0x18_64;
            if (v19 > 16) {
                v63 = *(uint128_u *)&g_1424fa150;
                v64 = 0;
            } else {
                switch ((uint64_t)v19) {
                case 0:
                    v65 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 40) << 64) | *(uint64_u *)(v62 + 32);
                    v66 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 72) << 64) | *(uint64_u *)(v62 + 64);
                    v67 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 168) << 64) | *(uint64_u *)(v62 + 160), v66), v24), v66);
                    v68 = *(uint128_u *)(v62 + 112);
                    v69 = *(uint128_u *)(v62 + 16);
                    v70 = *(uint128_u *)(v62 + 144);
                    v71 = *(uint128_u *)(v62 + 48);
                    v72 = *(uint128_u *)&g_1424fa130;
                    v73 = v_fsub32x4(v72, v24);
                    v74 = v_fmul32x4(v68, v69);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 2, 3, 4, 5), v74);
                    v76 = v_fsub32x4(0, v69);
                    v77 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v75, v75, 1, 2, 7, 4), v75)) & (v76 ^ v69)) ^ v76, v73), v_fmul32x4(v68, v24));
                    v78 = v_fmul32x4(v70, v71);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 2, 3, 4, 5), v78);
                    v80 = v_fsub32x4(0, v71);
                    v81 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v79, v79, 1, 2, 7, 4), v79)) & (v80 ^ v71)) ^ v80, v73), v_fmul32x4(v70, v24));
                    v82 = v_fmul32x4(v81, v77);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 2, 3, 4, 5), v82);
                    v84 = v_fsub32x4(0, v81);
                    v85 = v_fadd32x4(v_fmul32x4(v77, v26), v_fmul32x4(v84 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v83, v83, 1, 2, 7, 4), v83)) & (v84 ^ v81)), v_fsub32x4(v72, v26)));
                    v86 = v_fmul32x4(v85, v85);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 2, 3, 4, 5), v86);
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 1, 2, 7, 4), v87);
                    v89 = v_fdiv32x4(v72, v_fsqrt32x4(v88));
                    v90 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v_fmul32x4(v88, *(uint128_u *)&g_1424fa1a0), v_fmul32x4(v89, v89))), v89), v89), v85);
                    v64 = v_fadd32x4(v67, v_fmul32x4(v_fsub32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 136) << 64) | *(uint64_u *)(v62 + 128), v65), v24), v65), v67), v26));
                    v63 = ((v90 ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v88)) ^ *(uint128_u *)&g_1424fa150;
                    break;
                case 1:
                    v91 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 72) << 64) | *(uint64_u *)(v62 + 64);
                    v92 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 104) << 64) | *(uint64_u *)(v62 + 96);
                    v93 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 200) << 64) | *(uint64_u *)(v62 + 192), v92), v24), v92);
                    v94 = *(uint128_u *)(v62 + 144);
                    v95 = *(uint128_u *)(v62 + 48);
                    v96 = *(uint128_u *)(v62 + 176);
                    v97 = *(uint128_u *)(v62 + 80);
                    v98 = *(uint128_u *)&g_1424fa130;
                    v99 = v_fsub32x4(v98, v24);
                    v100 = v_fmul32x4(v94, v95);
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 2, 3, 4, 5), v100);
                    v102 = v_fsub32x4(0, v95);
                    v103 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v101, v101, 1, 2, 7, 4), v101)) & (v95 ^ v102)) ^ v102, v99), v_fmul32x4(v94, v24));
                    v104 = v_fmul32x4(v97, v96);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 2, 3, 4, 5), v104);
                    v106 = v_fsub32x4(0, v97);
                    v107 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v105, v105, 1, 2, 7, 4), v105)) & (v97 ^ v106)) ^ v106, v99), v_fmul32x4(v24, v96));
                    v108 = v_fmul32x4(v107, v103);
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 2, 3, 4, 5), v108);
                    v110 = v_fsub32x4(0, v107);
                    v111 = v_fadd32x4(v_fmul32x4(v103, v26), v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v109, v109, 1, 2, 7, 4), v109)) & (v107 ^ v110)) ^ v110, v_fsub32x4(v98, v26)));
                    v112 = v_fmul32x4(v111, v111);
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 2, 3, 4, 5), v112);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 1, 2, 7, 4), v113);
                    v115 = v_fdiv32x4(v98, v_fsqrt32x4(v114));
                    v116 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v_fmul32x4(v114, *(uint128_u *)&g_1424fa1a0), v_fmul32x4(v115, v115))), v115), v115), v111);
                    v64 = v_fadd32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 168) << 64) | *(uint64_u *)(v62 + 160), v91), v24), v91), v93), v26), v93);
                    v63 = ((v116 ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v114)) ^ *(uint128_u *)&g_1424fa150;
                    break;
                case 2:
                    v117 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 136) << 64) | *(uint64_u *)(v62 + 128);
                    v118 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 168) << 64) | *(uint64_u *)(v62 + 160);
                    v119 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 264) << 64) | *(uint64_u *)(v62 + 256), v118), v24), v118);
                    v120 = *(uint128_u *)(v62 + 208);
                    v121 = *(uint128_u *)(v62 + 112);
                    v122 = *(uint128_u *)(v62 + 240);
                    v123 = *(uint128_u *)(v62 + 144);
                    v124 = *(uint128_u *)&g_1424fa130;
                    v125 = v_fsub32x4(v124, v24);
                    v126 = v_fmul32x4(v121, v120);
                    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 2, 3, 4, 5), v126);
                    v128 = v_fsub32x4(0, v121);
                    v129 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v127, v127, 1, 2, 7, 4), v127)) & (v121 ^ v128)) ^ v128, v125), v_fmul32x4(v120, v24));
                    v130 = v_fmul32x4(v123, v122);
                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 2, 3, 4, 5), v130);
                    v132 = v_fsub32x4(0, v123);
                    v133 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v131, v131, 1, 2, 7, 4), v131)) & (v123 ^ v132)) ^ v132, v125), v_fmul32x4(v122, v24));
                    v134 = v_fmul32x4(v133, v129);
                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 2, 3, 4, 5), v134);
                    v136 = v_fsub32x4(0, v133);
                    v137 = v_fadd32x4(v_fmul32x4(v129, v26), v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v135, v135, 1, 2, 7, 4), v135)) & (v136 ^ v133)) ^ v136, v_fsub32x4(v124, v26)));
                    v138 = v_fmul32x4(v137, v137);
                    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 2, 3, 4, 5), v138);
                    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 1, 2, 7, 4), v139);
                    v141 = v_fdiv32x4(v124, v_fsqrt32x4(v140));
                    v142 = v_fmul32x4(v_fadd32x4(v141, v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v_fmul32x4(v141, v141), v_fmul32x4(v140, *(uint128_u *)&g_1424fa1a0))), v141)), v137);
                    v64 = v_fadd32x4(v119, v_fmul32x4(v_fsub32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 232) << 64) | *(uint64_u *)(v62 + 224), v117), v24), v117), v119), v26));
                    v63 = ((v142 ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v140)) ^ *(uint128_u *)&g_1424fa150;
                    break;
                case 3:
                    v143 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 168) << 64) | *(uint64_u *)(v62 + 160);
                    v144 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 200) << 64) | *(uint64_u *)(v62 + 192);
                    v145 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 296) << 64) | *(uint64_u *)(v62 + 288), v144), v24), v144);
                    v146 = *(uint128_u *)(v62 + 240);
                    v147 = *(uint128_u *)(v62 + 144);
                    v148 = *(uint128_u *)(v62 + 272);
                    v149 = *(uint128_u *)(v62 + 176);
                    v150 = *(uint128_u *)&g_1424fa130;
                    v151 = v_fsub32x4(v150, v24);
                    v152 = v_fmul32x4(v147, v146);
                    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 2, 3, 4, 5), v152);
                    v154 = v_fsub32x4(0, v147);
                    v155 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v153, v153, 1, 2, 7, 4), v153)) & (v147 ^ v154)) ^ v154, v151), v_fmul32x4(v146, v24));
                    v156 = v_fmul32x4(v148, v149);
                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 2, 3, 4, 5), v156);
                    v158 = v_fsub32x4(0, v149);
                    v159 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v157, v157, 1, 2, 7, 4), v157)) & (v158 ^ v149)) ^ v158, v151), v_fmul32x4(v148, v24));
                    v160 = v_fmul32x4(v159, v155);
                    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 2, 3, 4, 5), v160);
                    v162 = v_fsub32x4(0, v159);
                    v163 = v_fadd32x4(v_fmul32x4(v155, v26), v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v161, v161, 1, 2, 7, 4), v161)) & (v162 ^ v159)) ^ v162, v_fsub32x4(v150, v26)));
                    v164 = v_fmul32x4(v163, v163);
                    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 2, 3, 4, 5), v164);
                    v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 1, 2, 7, 4), v165);
                    v167 = v_fdiv32x4(v150, v_fsqrt32x4(v166));
                    v168 = v_fmul32x4(v_fadd32x4(v167, v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v_fmul32x4(v167, v167), v_fmul32x4(v166, *(uint128_u *)&g_1424fa1a0))), v167)), v163);
                    v64 = v_fadd32x4(v145, v_fmul32x4(v_fsub32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 264) << 64) | *(uint64_u *)(v62 + 256), v143), v24), v143), v145), v26));
                    v63 = ((v168 ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v166)) ^ *(uint128_u *)&g_1424fa150;
                    break;
                case 4:
                    v169 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 168) << 64) | *(uint64_u *)(v62 + 160);
                    v170 = *(uint128_u *)(v62 + 112);
                    v171 = *(uint128_u *)(v62 + 144);
                    v172 = v_fmul32x4(v171, v170);
                    v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 2, 3, 4, 5), v172);
                    v174 = v_fsub32x4(0, v171);
                    v175 = *(uint128_u *)&g_1424fa130;
                    v176 = v_fadd32x4(v_fmul32x4(v170, v26), v_fmul32x4(v174 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v173, v173, 1, 2, 7, 4), v173)) & (v174 ^ v171)), v_fsub32x4(v175, v26)));
                    v177 = v_fmul32x4(v176, v176);
                    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 2, 3, 4, 5), v177);
                    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 1, 2, 7, 4), v178);
                    v180 = v_fdiv32x4(v175, v_fsqrt32x4(v179));
                    v181 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v_fmul32x4(v180, v180), v_fmul32x4(v179, *(uint128_u *)&g_1424fa1a0))), v180), v180);
                    v64 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 136) << 64) | *(uint64_u *)(v62 + 128), v169), v26), v169);
                    v182 = v_fmul32x4(v181, v176);
                    v63 = ((v182 ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v179)) ^ *(uint128_u *)&g_1424fa150;
                    break;
                case 5:
                    v183 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 200) << 64) | *(uint64_u *)(v62 + 192);
                    v184 = *(uint128_u *)(v62 + 144);
                    v185 = *(uint128_u *)(v62 + 176);
                    v186 = v_fmul32x4(v184, v185);
                    v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 2, 3, 4, 5), v186);
                    v188 = v_fsub32x4(0, v185);
                    v189 = *(uint128_u *)&g_1424fa130;
                    v190 = v_fadd32x4(v_fmul32x4(v184, v26), v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v187, v187, 1, 2, 7, 4), v187)) & (v188 ^ v185)) ^ v188, v_fsub32x4(v189, v26)));
                    v191 = v_fmul32x4(v190, v190);
                    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 2, 3, 4, 5), v191);
                    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 1, 2, 7, 4), v192);
                    v194 = v_fdiv32x4(v189, v_fsqrt32x4(v193));
                    v195 = v_fmul32x4(*(uint128_u *)&g_1424fa1a0, v193);
                    v196 = v_fmul32x4(v194, v194);
                    v64 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 168) << 64) | *(uint64_u *)(v62 + 160), v183), v26), v183);
                    v197 = v_fadd32x4(v194, v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v195, v196)), v194));
                    v198 = v_fmul32x4(v197, v190);
                    goto L_b135;
                case 6:
                    v199 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 72) << 64) | *(uint64_u *)(v62 + 64);
                    v200 = *(uint128_u *)(v62 + 144);
                    v201 = *(uint128_u *)(v62 + 48);
                    v202 = v_fmul32x4(v200, v201);
                    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 2, 3, 4, 5), v202);
                    v204 = v_fsub32x4(0, v201);
                    v205 = *(uint128_u *)&g_1424fa130;
                    v206 = v_fadd32x4(v_fmul32x4(v200, v24), v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v203, v203, 1, 2, 7, 4), v203)) & (v204 ^ v201)) ^ v204, v_fsub32x4(v205, v24)));
                    v207 = v_fmul32x4(v206, v206);
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 2, 3, 4, 5), v207);
                    v193 = v_fadd32x4(v_shuffle32x4(v208, v208, 1, 2, 7, 4), v208);
                    v209 = v_fdiv32x4(v205, v_fsqrt32x4(v193));
                    v210 = v_fmul32x4(v209, v209);
                    v211 = v_fmul32x4(v193, *(uint128_u *)&g_1424fa1a0);
                    v64 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 168) << 64) | *(uint64_u *)(v62 + 160), v199), v24), v199);
                    v212 = v_fadd32x4(v209, v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v210, v211)), v209));
                    v198 = v_fmul32x4(v212, v206);
                    goto L_b135;
                case 7:
                    v213 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 168) << 64) | *(uint64_u *)(v62 + 160);
                    v214 = *(uint128_u *)(v62 + 240);
                    v215 = *(uint128_u *)(v62 + 144);
                    v216 = v_fmul32x4(v215, v214);
                    v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 2, 3, 4, 5), v216);
                    v218 = v_fsub32x4(0, v215);
                    v219 = *(uint128_u *)&g_1424fa130;
                    v220 = v_fadd32x4(v_fmul32x4(v214, v24), v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v217, v217, 1, 2, 7, 4), v217)) & (v215 ^ v218)) ^ v218, v_fsub32x4(v219, v24)));
                    v221 = v_fmul32x4(v220, v220);
                    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 2, 3, 4, 5), v221);
                    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 1, 2, 7, 4), v222);
                    v224 = v_fdiv32x4(v219, v_fsqrt32x4(v223));
                    v225 = v_fmul32x4(v_fadd32x4(v224, v_fmul32x4(v_fsub32x4(*(uint128_u *)&g_1424fa1a0, v_fmul32x4(v_fmul32x4(v224, v224), v_fmul32x4(v223, *(uint128_u *)&g_1424fa1a0))), v224)), v220);
                    v64 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint64_t)*(uint32_u *)(v62 + 264) << 64) | *(uint64_u *)(v62 + 256), v213), v24), v213);
                    v63 = ((v225 ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v223)) ^ *(uint128_u *)&g_1424fa150;
                    break;
                case 8:
                    v63 = *(uint128_u *)(v62 + 16);
                    v64 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 40) << 64) | *(uint64_u *)(v62 + 32);
                    break;
                case 9:
                    v63 = *(uint128_u *)(v62 + 112);
                    v64 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 136) << 64) | *(uint64_u *)(v62 + 128);
                    break;
                case 10:
                    v63 = *(uint128_u *)(v62 + 208);
                    v64 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 232) << 64) | *(uint64_u *)(v62 + 224);
                    break;
                case 11:
                    v63 = *(uint128_u *)(v62 + 48);
                    v64 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 72) << 64) | *(uint64_u *)(v62 + 64);
                    break;
                case 12:
                    v63 = *(uint128_u *)(v62 + 144);
                    v64 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 168) << 64) | *(uint64_u *)(v62 + 160);
                    break;
                case 13:
                    v63 = *(uint128_u *)(v62 + 240);
                    v64 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 264) << 64) | *(uint64_u *)(v62 + 256);
                    break;
                case 14:
                    v63 = *(uint128_u *)(v62 + 80);
                    v64 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 104) << 64) | *(uint64_u *)(v62 + 96);
                    break;
                case 15:
                    v63 = *(uint128_u *)(v62 + 176);
                    v64 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 200) << 64) | *(uint64_u *)(v62 + 192);
                    break;
                case 16:
                    v63 = *(uint128_u *)(v62 + 272);
                    v64 = ((uint128_t)(uint64_t)*(uint32_u *)(v62 + 296) << 64) | *(uint64_u *)(v62 + 288);
                    break;
                default:
                    __unreachable();
                }
            }
        L_b114:
            v226 = (uint64_t)v36 << 5;
            v227 = v226 + v28;
            v228 = *(uint128_u *)v227;
            v229 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v228), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v228, v228, 3, 2, 5, 4), v_shuffle32x4(v63, v63, 0, 0, 4, 4)), *(uint128_u *)&g_1424fa190)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v228, v228, 2, 3, 4, 5), v_shuffle32x4(v63, v63, 1, 1, 5, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v228, v228, 1, 0, 7, 6), v_shuffle32x4(v63, v63, 2, 2, 6, 6)), *(uint128_u *)&g_1424fa170));
            local_178 = v229;
            *(uint128_u *)v227 = v229;
            v230 = (void *)(v227 + 16);
            v231 = v_fadd32x4(v64 & *(uint128_u *)&g_1424fa140, *(uint128_u *)v230);
            local_138 = v231;
            *(uint128_u *)v230 = v231;
            if (v40) {
                v232 = v226 + a2->f0x0_64;
                *(uint128_u *)v232 = v229;
                *(uint128_u *)(v232 + 16) = *(uint128_u *)v230;
                goto continue_b120;
            }
            v233 = (v38 << 5) + v28;
            v234 = *(uint128_u *)(v233 + 16);
            v235 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_shuffle32x4(v234, v234, 3, 3, 7, 7));
            v236 = *(uint128_u *)v233;
            v237 = v_fmul32x4(v236, *(uint128_u *)&g_1424fa220);
            local_108 = v237;
            v238 = v_fmul32x4(v234 & *(uint128_u *)&g_1424fa140, v235);
            v239 = v_shuffle32x4(v237, v237, 3, 3, 7, 7);
            local_f8 = v239;
            v240 = v_shuffle32x4(v237, v237, 0, 0, 4, 4);
            v241 = v_shuffle32x4(v237, v237, 1, 1, 5, 5);
            v242 = v_shuffle32x4(v237, v237, 2, 2, 6, 6);
            v243 = *(uint128_u *)&g_1424fa190;
            v244 = *(uint128_u *)&g_1424fa180;
            v245 = *(uint128_u *)&g_1424fa170;
            v246 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v239, v238), v_fmul32x4(v_fmul32x4(v240, v_shuffle32x4(v238, v238, 3, 2, 5, 4)), v243)), v_fmul32x4(v_fmul32x4(v241, v_shuffle32x4(v238, v238, 2, 3, 4, 5)), v244)), v_fmul32x4(v_fmul32x4(v242, v_shuffle32x4(v238, v238, 1, 0, 7, 6)), v245));
            v247 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v236, v_shuffle32x4(v246, v246, 3, 3, 7, 7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v236, v236, 3, 2, 5, 4), v_shuffle32x4(v246, v246, 0, 0, 4, 4)), v243)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v236, v236, 2, 3, 4, 5), v_shuffle32x4(v246, v246, 1, 1, 5, 5)), v244)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v236, v236, 1, 0, 7, 6), v_shuffle32x4(v246, v246, 2, 2, 6, 6)), v245))) ^ v235) & *(uint128_u *)&g_1424fa140) ^ v235;
            v248 = v_fmul32x4(local_108, *(uint128_u *)&g_1424fa220);
            v249 = local_178;
            v250 = v_fmul32x4(v_shuffle32x4(v247, v247, 3, 3, 7, 7) & *(uint128_u *)&g_1424fa140, local_138);
            v251 = local_f8;
            v252 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v250, v251), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v250, v250, 3, 2, 5, 4), v240), v243)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v250, v250, 2, 3, 4, 5), v241), v244)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v250, v250, 1, 0, 7, 6), v242), v245));
            v253 = v_fmul32x4(v247, local_138);
            v254 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v252, v252, 3, 3, 7, 7), v248), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v252, v252, 0, 0, 4, 4), v_shuffle32x4(v248, v248, 3, 2, 5, 4)), v243)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), v_shuffle32x4(v248, v248, 2, 3, 4, 5)), v244)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_shuffle32x4(v248, v248, 1, 0, 7, 6)), v245)), v247) ^ v253) & *(uint128_u *)&g_1424fa140) ^ v253;
            v255 = v226 + a2->f0x0_64;
            *(uint128_u *)v255 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v251, local_178), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v249, v249, 3, 2, 5, 4), v240), v243)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v249, v249, 2, 3, 4, 5), v241), v244)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v249, v249, 1, 0, 7, 6), v242), v245));
            *(uint128_u *)(v255 + 16) = v254;
            goto continue_b120;
        L_b135:
            v63 = ((v198 ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v193)) ^ *(uint128_u *)&g_1424fa150;
            goto L_b114;
        continue_b120:
            if (v35 >= (int64_t)local_160) break;
            v33 = local_158;
            v24 = local_128;
            v26 = local_118;
        }
    }
    sub_1405fcd90(this, a2, local_148, *(uint32_u *)local_150, local_198, a3->f0x8_32);
    return;
}
