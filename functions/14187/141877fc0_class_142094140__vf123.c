/* class_142094140::vf123 @ 0x141877fc0
 * name: class_142094140::vf123 (vtable); C name class_142094140__vf123
 * 3062 bytes, 36 blocks, 619 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141877fd8 sub_1417bd820
 *   0x141878069 class_1420931d0::vf123
 *   0x1418782da sub_14180a360
 *   0x1418782ef sub_14180a360
 *   0x141878304 sub_14180a360
 *   0x141878341 sub_141762fc0
 *   0x1418785a9 sub_14180a360
 *   0x1418785cd sub_14180a360
 *   0x1418785f1 sub_14180a360
 *   0x141878656 sub_141762f60
 *   0x1418787ff sub_14180a360
 *   0x141878b25 sub_14180a360
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac3c g_14255ac3c read 4
 *   0x14255ac48 g_14255ac48 read 4
 *   0x14255ac4c g_14255ac4c read 4
 *   0x14255ac50 g_14255ac50 read 4
 * class: class_142094140 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: void class_142094140__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_8, f0x1d8_64 */

struct s_141877fc0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877fc0_32) == 48, "");

struct s_141877fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[100];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877fc0_33) == 256, "");

struct s_141877fc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877fc0_34) == 24, "");

// 0x141877fc0 class_142094140__vf123 (3062 bytes)
// likely: that there is no result (heuristic)
void class_142094140__vf123(struct class_142094140 *this, void *a2)
{
    struct s_141877fc0_32 *v1;
    struct s_141877fc0_33 *v2, *v7, *v37, *v43, *v78, *v106;
    uint32_t v3, v4, v39, v79, v103;
    uint64_t v5, v6, v14, v18, v23, v38, v41, v42, v50, v54, v59, v74, v80, v82, v91, v104, v105, v108;
    float v8, v9, v11, v12, v13, v15, v16, v17, v20, v21, v22, v24, v26, v27, v28, v29, v30, v32, v33,
        v34, v35, v36, v44, v45, v47, v48, v49, v51, v52, v53, v56, v57, v58, v60, v62, v63, v64, v65,
        v66, v69, v70, v71, v72, v73, v75, v76, v77, v83, v84, v85, v86, v87, v88, v89, v90, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v110, v111, v112, v114, v115, v116, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148;
    void *v10, *v19, *v25, *v31, *v46, *v55, *v61, *v67, *v68, *v81, *v107, *v109, *v113, *v117;
    struct s_141877fc0_34 *v40;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;

    v1 = (struct s_141877fc0_32 *)sub_1417bd820(this);
    if ((this->f0x1a8_8 & 8) == 0) {
        return;
    }
    class_1420931d0__vf123((struct class_1420931d0 *)this, a2);
    if (f32_lessgreater(*(float_u *)&g_14255ac3c, 0.0f)) {
        v2 = (struct s_141877fc0_33 *)this->f0x1d8_64;
        v3 = v2->f0xfc_32 != 255 ? (uint32_t)0xffff00ff : 0xffff0000;
        v4 = v2->f0xc_32;
        if (v4 != 0) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = (struct s_141877fc0_33 *)this->f0x1d8_64;
                v8 = v1->f0x4_f32;
                v9 = v1->f0x8_f32;
                v10 = (void *)v7->f0x10_64;
                v11 = v1->f0x10_f32;
                v12 = v1->f0xc_f32;
                v13 = v1->f0x14_f32;
                v14 = v5 + v7->f0x18_64;
                v15 = v1->f0x1c_f32;
                v16 = v1->f0x18_f32;
                v17 = v1->f0x20_f32;
                v18 = *(uint32_u *)(v14 + 4);
                v19 = v10 + (uint64_t)*(uint32_u *)v14 * 12;
                v20 = *(float_u *)v19;
                v21 = *(float_u *)(v19 + 4);
                v22 = *(float_u *)(v19 + 8);
                v23 = *(uint32_u *)(v14 + 8);
                *(float_u *)local_100 = v1->f0x0_f32 * v20 + v8 * v21 + v9 * v22 + v1->f0x24_f32;
                v24 = v1->f0x0_f32;
                *(float_u *)&local_100[4] = v12 * v20 + v11 * v21 + v13 * v22 + v1->f0x28_f32;
                local_f8 = as_u32(v16 * v20 + v15 * v21 + v17 * v22 + v1->f0x2c_f32);
                v25 = v10 + v18 * 12;
                v26 = *(float_u *)v25;
                v27 = *(float_u *)(v25 + 4);
                v28 = *(float_u *)(v25 + 8);
                local_118 = as_u32(v24 * v26 + v8 * v27 + v9 * v28 + v1->f0x24_f32);
                v29 = v16 * v26 + v15 * v27 + v17 * v28 + v1->f0x2c_f32;
                v30 = v1->f0x0_f32;
                local_114 = as_u32(v12 * v26 + v11 * v27 + v13 * v28 + v1->f0x28_f32);
                local_110 = as_u32(v29);
                v31 = v10 + v23 * 12;
                v32 = *(float_u *)v31;
                v33 = *(float_u *)(v31 + 4);
                v34 = *(float_u *)(v31 + 8);
                v35 = v12 * v32 + v11 * v33 + v13 * v34 + v1->f0x28_f32;
                v36 = v16 * v32 + v15 * v33 + v17 * v34 + v1->f0x2c_f32;
                local_128 = as_u32(v30 * v32 + v8 * v33 + v9 * v34 + v1->f0x24_f32);
                local_124 = as_u32(v35);
                local_120 = as_u32(v36);
                sub_14180a360(a2, local_100, &local_118, v3);
                sub_14180a360(a2, local_100, &local_128, v3);
                sub_14180a360(a2, &local_118, &local_128, v3);
                v5 = v5 + 12;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
    }
    if (f32_lessgreater(*(float_u *)&g_14255ac50, 0.0f)) {
        v37 = (struct s_141877fc0_33 *)this->f0x1d8_64;
        if (v37->f0x90_64 == 0) {
            sub_141762fc0((void *)v37 + 8);
        }
        v38 = v37->f0x90_64;
        *(uint64_u *)local_100 = v38;
        if (v38 != 0) {
            v39 = *(uint32_u *)(this->f0x1d8_64 + 12);
            if (v39 != 0) {
                v40 = *(ptr_u *)local_100;
                v41 = 0;
                v42 = v39;
                do {
                    v43 = (struct s_141877fc0_33 *)this->f0x1d8_64;
                    v44 = v1->f0x4_f32;
                    v45 = v1->f0x8_f32;
                    v46 = (void *)v43->f0x10_64;
                    v47 = v1->f0x10_f32;
                    v48 = v1->f0xc_f32;
                    v49 = v1->f0x14_f32;
                    v50 = v41 + v43->f0x18_64;
                    v51 = v1->f0x1c_f32;
                    v52 = v1->f0x18_f32;
                    v53 = v1->f0x20_f32;
                    v54 = *(uint32_u *)(v50 + 4);
                    v55 = v46 + (uint64_t)*(uint32_u *)v50 * 12;
                    v56 = *(float_u *)v55;
                    v57 = *(float_u *)(v55 + 4);
                    v58 = *(float_u *)(v55 + 8);
                    v59 = *(uint32_u *)(v50 + 8);
                    local_118 = as_u32(v1->f0x0_f32 * v56 + v44 * v57 + v45 * v58 + v1->f0x24_f32);
                    v60 = v1->f0x0_f32;
                    local_114 = as_u32(v48 * v56 + v47 * v57 + v49 * v58 + v1->f0x28_f32);
                    local_110 = as_u32(v52 * v56 + v51 * v57 + v53 * v58 + v1->f0x2c_f32);
                    v61 = v46 + v54 * 12;
                    v62 = *(float_u *)v61;
                    v63 = *(float_u *)(v61 + 4);
                    v64 = *(float_u *)(v61 + 8);
                    *(float_u *)local_100 = v60 * v62 + v44 * v63 + v45 * v64 + v1->f0x24_f32;
                    v65 = v52 * v62 + v51 * v63 + v53 * v64 + v1->f0x2c_f32;
                    v66 = v1->f0x0_f32;
                    v67 = (void *)v40->f0x10_64;
                    *(float_u *)&local_100[4] = v48 * v62 + v47 * v63 + v49 * v64 + v1->f0x28_f32;
                    local_f8 = as_u32(v65);
                    v68 = v46 + v59 * 12;
                    v69 = *(float_u *)v68;
                    v70 = *(float_u *)(v68 + 4);
                    v71 = *(float_u *)(v68 + 8);
                    v72 = v48 * v69 + v47 * v70 + v49 * v71 + v1->f0x28_f32;
                    v73 = v52 * v69 + v51 * v70 + v53 * v71 + v1->f0x2c_f32;
                    local_128 = as_u32(v66 * v69 + v44 * v70 + v45 * v71 + v1->f0x24_f32);
                    local_124 = as_u32(v72);
                    local_120 = as_u32(v73);
                    v74 = v41 + (uint64_t)v67;
                    if ((uint8_t)(*(uint32_u *)v74 >> 31) != 0) {
                        sub_14180a360(a2, &local_118, local_100, 0xffff0000);
                    }
                    if ((uint8_t)(*(uint32_u *)(v74 + 8) >> 31) != 0) {
                        sub_14180a360(a2, &local_118, &local_128, 0xffff0000);
                    }
                    if ((uint8_t)(*(uint32_u *)(v74 + 4) >> 31) != 0) {
                        sub_14180a360(a2, local_100, &local_128, 0xffff0000);
                    }
                    v41 = v41 + 12;
                    v42 = v42 - 1;
                } while (v42 != 0);
            }
        }
    }
    v75 = *(float_u *)&g_14255abc4;
    v76 = v75 * *(float_u *)&g_14255ac48;
    v77 = *(float_u *)&g_14255ac4c * v75;
    local_108 = as_u32(v76);
    *(float_u *)local_100 = v77;
    if (f32_lessgreater(v76, 0.0f)) {
        v78 = (struct s_141877fc0_33 *)this->f0x1d8_64;
        v79 = v78->f0x8_32;
        if (v78->f0x20_64 == 0) {
            sub_141762f60((void *)v78 + 8);
        }
        v80 = v78->f0x20_64;
        if (v79 != 0) {
            v81 = (void *)(v80 + 8);
            v82 = v79;
            do {
                v83 = v1->f0x4_f32;
                v84 = v1->f0x8_f32;
                v85 = v1->f0x10_f32;
                v86 = v1->f0xc_f32;
                v87 = v1->f0x14_f32;
                v88 = v1->f0x1c_f32;
                v89 = v1->f0x18_f32;
                v90 = v1->f0x20_f32;
                v91 = *(uint64_u *)(this->f0x1d8_64 + 16) + (0xfffffffffffffff8 - v80) + (uint64_t)v81;
                v92 = *(float_u *)(v91 + 4);
                v93 = *(float_u *)v91;
                v94 = *(float_u *)(v91 + 8);
                v95 = *(float_u *)v81;
                v96 = v1->f0x0_f32 * v93 + v92 * v83 + v84 * v94 + v1->f0x24_f32;
                v97 = v1->f0x0_f32;
                local_128 = as_u32(v96);
                v98 = *(float_u *)(v81 - 8);
                v99 = v86 * v93 + v85 * v92 + v87 * v94 + v1->f0x28_f32;
                v100 = as_f32(local_108);
                v101 = *(float_u *)(v81 - 4);
                v102 = v89 * v93 + v88 * v92 + v90 * v94 + v1->f0x2c_f32;
                local_124 = as_u32(v99);
                local_120 = as_u32(v102);
                local_114 = as_u32(v99 + (v85 * v101 + v86 * v98 + v87 * v95) * v100);
                local_118 = as_u32(v96 + (v97 * v98 + v83 * v101 + v84 * v95) * v100);
                local_110 = as_u32(v102 + (v89 * v98 + v88 * v101 + v90 * v95) * v100);
                sub_14180a360(a2, &local_128, &local_118, 0x2266aa);
                v81 = v81 + 12;
                v82 = v82 - 1;
            } while (v82 != 0);
        }
    }
    if (!f32_lessgreater(*(float_u *)local_100, 0.0f)) {
        return;
    }
    v103 = *(uint32_u *)(this->f0x1d8_64 + 12);
    if (v103 == 0) {
        return;
    }
    v104 = 0;
    v105 = v103;
    do {
        v106 = (struct s_141877fc0_33 *)this->f0x1d8_64;
        v107 = (void *)v106->f0x10_64;
        v108 = v104 + v106->f0x18_64;
        v109 = v107 + (uint64_t)*(uint32_u *)v108 * 12;
        v110 = *(float_u *)v109;
        v111 = *(float_u *)(v109 + 8);
        v112 = *(float_u *)(v109 + 4);
        v113 = v107 + (uint64_t)*(uint32_u *)(v108 + 4) * 12;
        v114 = *(float_u *)v113;
        v115 = *(float_u *)(v113 + 4);
        v116 = *(float_u *)(v113 + 8);
        v117 = v107 + (uint64_t)*(uint32_u *)(v108 + 8) * 12;
        v118 = *(float_u *)v117;
        v119 = *(float_u *)(v117 + 4);
        v120 = *(float_u *)(v117 + 8);
        v121 = v112 - v119;
        v122 = v112 - v115;
        v123 = (v118 + (v114 + v110)) * 0.33333334f;
        v124 = v111 - v116;
        v125 = v111 - v120;
        local_f0 = as_u32(v123);
        local_e8 = as_u32((v120 + (v116 + v111)) * 0.33333334f);
        v126 = (v119 + (v115 + v112)) * 0.33333334f;
        v127 = v110 - v118;
        v128 = v110 - v114;
        v129 = v122 * v125 - v124 * v121;
        local_ec = as_u32(v126);
        v130 = v128 * v121 - v122 * v127;
        local_108 = as_u32(v129);
        v131 = v124 * v127 - v128 * v125;
        v132 = f32_sqrt(v131 * v131 + v129 * v129 + v130 * v130);
        if (f32_lessgreater(v132, 0.0f)) {
            v133 = 1.0f / v132;
            local_108 = as_u32(v129 * v133);
            v131 = v131 * v133;
            v130 = v130 * v133;
        }
        v134 = as_f32(local_e8);
        v135 = v1->f0xc_f32;
        v136 = v1->f0x18_f32;
        v137 = v1->f0x10_f32;
        v138 = v1->f0x14_f32;
        v139 = v1->f0x20_f32;
        v140 = v1->f0x1c_f32;
        v141 = v123 * v1->f0x0_f32 + v126 * v1->f0x4_f32 + v134 * v1->f0x8_f32 + v1->f0x24_f32;
        v142 = v135 * as_f32(local_f0) + v137 * as_f32(local_ec) + v138 * v134 + v1->f0x28_f32;
        v143 = as_f32(local_108);
        v144 = v136 * as_f32(local_f0) + v140 * as_f32(local_ec) + v139 * as_f32(local_e8) + v1->f0x2c_f32;
        v145 = v137 * v131 + v143 * v1->f0x4_f32;
        local_128 = as_u32(v141);
        local_124 = as_u32(v142);
        v146 = v143 * v1->f0x8_f32;
        v147 = v143 * v1->f0x0_f32;
        local_120 = as_u32(v144);
        v148 = *(float_u *)local_100;
        local_114 = as_u32(v142 + (v145 + v140 * v130) * v148);
        local_110 = as_u32(v144 + (v138 * v131 + v146 + v139 * v130) * v148);
        local_118 = as_u32(v141 + (v135 * v131 + v147 + v136 * v130) * v148);
        sub_14180a360(a2, &local_128, &local_118, 0xaa6622);
        v104 = v104 + 12;
        v105 = v105 - 1;
    } while (v105 != 0);
    return;
}
