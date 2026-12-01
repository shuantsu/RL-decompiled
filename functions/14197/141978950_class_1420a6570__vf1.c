/* class_1420a6570::vf1 @ 0x141978950
 * name: class_1420a6570::vf1 (vtable); C name class_1420a6570__vf1
 * 4073 bytes, 50 blocks, 863 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141978a1e sub_141959b90
 *   0x14197937b sub_141959b90
 *   0x1419798b4 sub_1419596b0
 * structure: 19 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * class: class_1420a6570 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420a6570 vtable_1420a6570 [code]
 * interface:
 *   signature: i32@rax class_1420a6570__vf1(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a6570; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x28_64, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, … (26 in all) */

struct s_141978950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_141978950_35 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978950_1) == 32, "");

struct s_141978950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978950_32) == 32, "");

struct s_141978950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141978950_35 * */
    uint8_t _pad_0x38[84];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978950_33) == 156, "");

struct s_141978950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141978950_35 * */
    uint8_t _pad_0x38[84];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978950_34) == 156, "");

struct s_141978950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978950_35) == 96, "");

struct s_141978950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[257];
    uint8_t f0x171_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978950_36) == 370, "");

// 0x141978950 class_1420a6570__vf1 (4073 bytes)
// likely: the result (heuristic)
int32_t class_1420a6570__vf1(struct class_1420a6570 *this, struct s_141978950_1 *a2, float a3)
{
    float v1, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v40, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v116, v121, v122, v123, v124, v125, v126, v127,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141;
    uint8_t v2, v3, v4, v45, v128, v129;
    uint32_t v5, v6, v39, v42, v58, v114, v115, v118;
    struct s_141978950_32 *v7;
    struct s_141978950_33 *v8, *v59;
    bool v9, v23, v60, v87;
    struct s_141978950_34 *v22, *v86;
    struct s_141978950_35 *v36, *v37, *v38, *v41, *v43, *v111, *v112, *v113, *v117, *v119;
    void *v44, *v120;
    uint128_t v56, v57;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;

    v1 = this->f0x18_f32;
    this->f0xa8_32 = 0;
    if (!f32_lessgreater(0.0f, v1)) {
        v2 = 0;
    } else {
        v2 = 16;
    }
    if (!f32_lessgreater(0.0f, this->f0x1c_f32)) {
        v3 = 0;
    } else {
        v3 = 32;
    }
    v4 = v3 + v2;
    v5 = this->f0x34_32;
    if (v5 != 1) {
        if (v5 != 2) {
            return 0;
        }
        if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
            sub_141959b90(a2, 144);
        }
        v6 = a2->f0x8_32;
        v7 = (struct s_141978950_32 *)(v6 + a2->f0x18_64);
        a2->f0x8_32 = v6 + 144;
        v8 = (struct s_141978950_33 *)this->f0x8_64;
        v9 = v8 == NULL;
        if (v9) {
            v10 = this->f0x50_f32;
            v11 = this->f0x54_f32;
            v12 = this->f0x58_f32;
            local_e8 = as_u32(v10);
        } else {
            v13 = v8->f0x8c_f32;
            v14 = v8->f0x94_f32;
            v15 = this->f0x54_f32;
            v16 = this->f0x50_f32;
            v17 = v8->f0x90_f32;
            v18 = this->f0x58_f32;
            v19 = v16 * v13 + v15 * v17 + v18 * v14;
            v20 = v8->f0x98_f32;
            v21 = (v20 + v20) * v20 - 1.0f;
            v10 = v19 * v13 * 2.0f + (v20 * (v18 * v17 - v15 * v14) * 2.0f + v16 * v21);
            local_e8 = as_u32(v10);
            v12 = v19 * v14 * 2.0f + (v20 * (v15 * v13 - v16 * v17) * 2.0f + v18 * v21);
            v11 = v19 * v17 * 2.0f + (v20 * (v16 * v14 - v18 * v13) * 2.0f + v15 * v21);
        }
        v22 = (struct s_141978950_34 *)this->f0x10_64;
        v23 = v22 == NULL;
        if (v23) {
            v24 = this->f0x5c_f32;
            v25 = this->f0x60_f32;
            v26 = this->f0x64_f32;
        } else {
            v27 = v22->f0x90_f32;
            v28 = v22->f0x8c_f32;
            v29 = this->f0x60_f32;
            v30 = this->f0x5c_f32;
            v31 = v22->f0x94_f32;
            v32 = this->f0x64_f32;
            v33 = v28 * v30 + v27 * v29 + v31 * v32;
            v34 = v22->f0x98_f32;
            v35 = (v34 + v34) * v34 - 1.0f;
            v24 = v34 * (v27 * v32 - v31 * v29) * 2.0f + v35 * v30 + v33 * v28 * 2.0f;
            v25 = v34 * (v31 * v30 - v28 * v32) * 2.0f + v35 * v29 + v33 * v27 * 2.0f;
            v26 = v34 * (v28 * v29 - v27 * v30) * 2.0f + v35 * v32 + v33 * v31 * 2.0f;
        }
        if (v9) {
            v36 = NULL;
        } else {
            v36 = (struct s_141978950_35 *)v8->f0x30_64;
        }
        if (v23) {
            v37 = NULL;
        } else {
            v37 = (struct s_141978950_35 *)v22->f0x30_64;
        }
        v38 = (struct s_141978950_35 *)a2->f0x10_64;
        v39 = this->f0x70_32;
        v40 = *(float_u *)(this->f0x28_64 + 108) * this->f0x74_f32;
        v41 = v36 != NULL ? v36 : v38;
        v42 = this->f0x68_32;
        v43 = v37 != NULL ? v37 : v38;
        *(uint32_u *)((void *)v7 + 136) = this->f0x6c_32;
        *(uint32_u *)((void *)v7 + 140) = v42;
        *(float_u *)((void *)v7 + 44) = v40;
        *(uint32_u *)((void *)v7 + 132) = v39;
        *(ptr_u *)((void *)v7 + 16) = v43;
        v44 = (void *)v7 + 2;
        *(uint8_t *)v44 = v4 | 1;
        v7->f0x18_64 = 0;
        *(uint16_u *)v7 = 5;
        *(ptr_u *)((void *)v7 + 8) = v41;
        *(uint32_u *)((void *)v7 + 108) = 0x3f800000;
        *(uint64_u *)((void *)v7 + 124) = 0;
        *(float_u *)((void *)v7 + 32) = v10;
        *(float_u *)((void *)v7 + 36) = v11;
        *(float_u *)((void *)v7 + 40) = v12;
        *(float_u *)((void *)v7 + 48) = v24;
        *(float_u *)((void *)v7 + 52) = v25;
        *(float_u *)((void *)v7 + 56) = v26;
        v45 = *(uint8_t *)v44;
        v46 = v24 * v43->f0x3c_f32 + v25 * v43->f0x48_f32 + v26 * v43->f0x54_f32;
        v47 = v24 * v43->f0x44_f32 + v25 * v43->f0x50_f32 + v26 * v43->f0x5c_f32;
        v48 = (v24 * v43->f0x40_f32 + v25 * v43->f0x4c_f32 + v26 * v43->f0x58_f32) * v25;
        v49 = (v10 * v41->f0x40_f32 + v11 * v41->f0x4c_f32 + v12 * v41->f0x58_f32) * v11 + (v10 * v41->f0x3c_f32 + v11 * v41->f0x48_f32 + v12 * v41->f0x54_f32) * v10;
        v50 = (v10 * v41->f0x44_f32 + v11 * v41->f0x50_f32 + v12 * v41->f0x5c_f32) * v12;
        *(uint32_u *)((void *)v7 + 92) = 0;
        v51 = (v49 + v50) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v45 >> 4) & 1))) + (v48 + v46 * v24 + v47 * v26) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v45 >> 5) & 1)));
        if (!f32_lessgreater(v51, 0.0f)) {
            v52 = 0.0f;
        } else {
            v52 = 1.0f / v51;
        }
        *(float_u *)((void *)v7 + 60) = v52;
        *(float_u *)((void *)v7 + 76) = v52 * 0.7f;
        v53 = this->f0x78_f32;
        if (!f32_lessgreater(v53, 3.4028235e38f) && 0.0f >= this->f0x7c_f32) goto L_b47;
        v54 = v53 * a3;
        v55 = f32_max_x86(this->f0x7c_f32, 1e-5f) + v54;
        v56 = insert128(0x3f800000, as_u32(1.0f / (v55 * a3)), 0, 32);
        v57 = (uint128_t)as_u32(v54 / v55);
    } else {
        if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
            sub_141959b90(a2, 144);
        }
        v58 = a2->f0x8_32;
        v7 = (struct s_141978950_32 *)(v58 + a2->f0x18_64);
        a2->f0x8_32 = v58 + 144;
        v59 = (struct s_141978950_33 *)this->f0x8_64;
        v60 = v59 == NULL;
        if (v60) {
            v61 = this->f0x38_f32;
            v62 = this->f0x50_f32;
            v63 = this->f0x54_f32;
            local_c8 = as_u32(v61);
            v64 = this->f0x3c_f32;
            local_d0 = as_u32(v64);
            v65 = this->f0x40_f32;
            local_cc = as_u32(v65);
            v66 = this->f0x58_f32;
            local_d4 = as_u32(v62);
            v67 = 2.0f;
        } else {
            v68 = v59->f0x90_f32;
            v69 = v59->f0x8c_f32;
            v70 = this->f0x3c_f32;
            v71 = this->f0x38_f32;
            v72 = v59->f0x94_f32;
            v73 = this->f0x40_f32;
            v74 = v69 * v71 + v68 * v70 + v72 * v73;
            v75 = v59->f0x98_f32;
            v76 = (v75 + v75) * v75 - 1.0f;
            v77 = v59->f0x94_f32;
            v78 = this->f0x54_f32;
            v64 = v75 * (v72 * v71 - v69 * v73) * 2.0f + v70 * v76 + v68 * v74 * 2.0f;
            v79 = this->f0x50_f32;
            v61 = v75 * (v68 * v73 - v72 * v70) * 2.0f + v71 * v76 + v69 * v74 * 2.0f;
            v80 = v59->f0x8c_f32;
            local_d0 = as_u32(v64);
            v65 = v75 * (v69 * v70 - v68 * v71) * 2.0f + v73 * v76 + v72 * v74 * 2.0f;
            v81 = this->f0x58_f32;
            local_c8 = as_u32(v61);
            v82 = v59->f0x90_f32;
            local_cc = as_u32(v65);
            v83 = v80 * v79 + v82 * v78 + v77 * v81;
            v84 = v59->f0x98_f32;
            v85 = (v84 + v84) * v84 - 1.0f;
            v62 = v80 * v83 * 2.0f + (v79 * v85 + v84 * (v82 * v81 - v77 * v78) * 2.0f);
            local_d4 = as_u32(v62);
            v66 = v77 * v83 * 2.0f + (v81 * v85 + v84 * (v80 * v78 - v82 * v79) * 2.0f);
            v67 = 2.0f;
            v63 = v82 * v83 * 2.0f + (v78 * v85 + v84 * (v77 * v79 - v80 * v81) * 2.0f);
        }
        v86 = (struct s_141978950_34 *)this->f0x10_64;
        v87 = v86 == NULL;
        if (v87) {
            v88 = this->f0x44_f32;
            v89 = this->f0x5c_f32;
            v90 = this->f0x60_f32;
            v91 = this->f0x64_f32;
            local_d8 = as_u32(v88);
            v92 = this->f0x48_f32;
            local_dc = as_u32(v92);
            v93 = this->f0x4c_f32;
            local_c4 = as_u32(v93);
        } else {
            v94 = this->f0x48_f32;
            v95 = this->f0x44_f32;
            v96 = v86->f0x90_f32;
            v97 = v86->f0x8c_f32;
            v98 = this->f0x4c_f32;
            v99 = v86->f0x94_f32;
            v100 = v95 * v97 + v94 * v96 + v98 * v99;
            v101 = v86->f0x98_f32;
            v102 = v86->f0x94_f32;
            v103 = (v101 + v101) * v101 - 1.0f;
            v104 = this->f0x60_f32;
            v105 = this->f0x5c_f32;
            v106 = this->f0x64_f32;
            v88 = v100 * v97 * v67 + (v101 * (v98 * v96 - v94 * v99) * v67 + v95 * v103);
            v107 = v86->f0x8c_f32;
            v93 = v100 * v99 * v67 + (v101 * (v94 * v97 - v95 * v96) * v67 + v98 * v103);
            local_d8 = as_u32(v88);
            v92 = v100 * v96 * v67 + (v101 * (v95 * v99 - v98 * v97) * v67 + v94 * v103);
            local_c4 = as_u32(v93);
            local_dc = as_u32(v92);
            v108 = v105 * v107 + v104 * v96 + v106 * v102;
            v109 = v86->f0x98_f32;
            v110 = (v109 + v109) * v109 - 1.0f;
            v91 = v108 * v102 * v67 + (v109 * (v104 * v107 - v105 * v96) * v67 + v106 * v110);
            v90 = v108 * v96 * v67 + (v109 * (v105 * v102 - v106 * v107) * v67 + v104 * v110);
            v89 = v108 * v107 * v67 + (v109 * (v106 * v96 - v104 * v102) * v67 + v105 * v110);
        }
        local_e8 = as_u32(v91);
        local_e4 = as_u32(v90);
        local_e0 = as_u32(v89);
        if (v60) {
            v111 = NULL;
        } else {
            v111 = (struct s_141978950_35 *)v59->f0x30_64;
        }
        if (v87) {
            v112 = NULL;
        } else {
            v112 = (struct s_141978950_35 *)v86->f0x30_64;
        }
        v113 = (struct s_141978950_35 *)a2->f0x10_64;
        v114 = this->f0x70_32;
        v115 = this->f0x6c_32;
        v116 = *(float_u *)(this->f0x28_64 + 108) * this->f0x74_f32;
        v117 = v111 != NULL ? v111 : v113;
        v118 = this->f0x68_32;
        v119 = v112 != NULL ? v112 : v113;
        *(ptr_u *)((void *)v7 + 16) = v119;
        v7->f0x18_64 = 0;
        *(uint16_u *)v7 = 4;
        v120 = (void *)v7 + 2;
        *(uint8_t *)v120 = v4 | 1;
        *(ptr_u *)((void *)v7 + 8) = v117;
        *(float_u *)((void *)v7 + 36) = v63;
        *(float_u *)((void *)v7 + 40) = v66;
        *(float_u *)((void *)v7 + 32) = v62;
        *(float_u *)((void *)v7 + 48) = v89;
        *(float_u *)((void *)v7 + 56) = v91;
        *(float_u *)((void *)v7 + 52) = v90;
        *(uint32_u *)((void *)v7 + 140) = v118;
        *(uint32_u *)((void *)v7 + 108) = 0x3f800000;
        *(uint32_u *)((void *)v7 + 136) = v115;
        *(float_u *)((void *)v7 + 44) = v116;
        v121 = v66 * v64 - v63 * v65;
        *(uint32_u *)((void *)v7 + 132) = v114;
        *(uint64_u *)((void *)v7 + 124) = 0;
        v122 = v62 * v65 - v66 * v61;
        v123 = v63 * v61 - v62 * v64;
        v124 = v121 * v117->f0x40_f32 + v122 * v117->f0x4c_f32 + v123 * v117->f0x58_f32;
        v125 = v121 * v117->f0x3c_f32 + v122 * v117->f0x48_f32 + v123 * v117->f0x54_f32;
        v126 = v121 * v117->f0x44_f32 + v122 * v117->f0x50_f32 + v123 * v117->f0x5c_f32;
        v127 = (v63 * v63 + v62 * v62 + v66 * v66) * v117->f0x2c_f32;
        v128 = *(uint8_t *)v120 >> 4;
        *(float_u *)((void *)v7 + 72) = v123;
        *(float_u *)((void *)v7 + 64) = v121;
        *(float_u *)((void *)v7 + 68) = v122;
        *(float_u *)((void *)v7 + 96) = v125;
        *(float_u *)((void *)v7 + 100) = v124;
        *(float_u *)((void *)v7 + 104) = v126;
        v129 = *(uint8_t *)v120 >> 5;
        v130 = v91 * v92 - v90 * v93;
        v131 = v89 * v93 - v91 * v88;
        v132 = v90 * v88 - v89 * v92;
        v133 = v130 * v119->f0x3c_f32 + v131 * v119->f0x48_f32 + v132 * v119->f0x54_f32;
        v134 = v130 * v119->f0x40_f32 + v131 * v119->f0x4c_f32 + v132 * v119->f0x58_f32;
        v135 = v130 * v119->f0x44_f32 + v131 * v119->f0x50_f32 + v132 * v119->f0x5c_f32;
        v136 = (v90 * v90 + v89 * v89 + v91 * v91) * v119->f0x2c_f32 + (v134 * v131 + v133 * v130 + v135 * v132);
        *(float_u *)((void *)v7 + 80) = v130;
        *(float_u *)((void *)v7 + 84) = v131;
        *(float_u *)((void *)v7 + 88) = v132;
        *(float_u *)((void *)v7 + 112) = v133;
        *(float_u *)((void *)v7 + 116) = v134;
        *(float_u *)((void *)v7 + 120) = v135;
        *(uint32_u *)((void *)v7 + 92) = 0;
        v137 = (v127 + (v124 * v122 + v125 * v121 + v126 * v123)) * as_f32((uint32_t)v_sitof32x4((uint128_t)(v128 & 1))) + v136 * as_f32((uint32_t)v_sitof32x4((uint128_t)(v129 & 1)));
        if (!f32_lessgreater(v137, 0.0f)) {
            v138 = 0.0f;
        } else {
            v138 = 1.0f / v137;
        }
        *(float_u *)((void *)v7 + 60) = v138;
        *(float_u *)((void *)v7 + 76) = v138 * 0.7f;
        v139 = this->f0x78_f32;
        if (!f32_lessgreater(v139, 3.4028235e38f) && 0.0f >= this->f0x7c_f32) goto L_b47;
        v140 = v139 * a3;
        v141 = f32_max_x86(this->f0x7c_f32, 1e-5f) + v140;
        v56 = insert128(0x3f800000, as_u32(1.0f / (v141 * a3)), 0, 32);
        v57 = (uint128_t)as_u32(v140 / v141);
    }
    sub_1419596b0(v7, v56, v57, *(uint8_t *)(this->f0x28_64 + 369), 0);
L_b47:
    if (this->f0x80_8 == 0) {
        return 0;
    }
    v7->f0x18_64 = (uint64_t)this + 160;
    return 0;
}
