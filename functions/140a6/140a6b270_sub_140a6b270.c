/* sub_140a6b270 @ 0x140a6b270
 * 3478 bytes, 57 blocks, 698 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6b412 sub_140324c10
 *   0x140a6bc65 sub_140a6aed0
 *   0x140a6bc78 sub_140a6ab10
 *   0x140a6beb5 sub_140324820
 *   0x140a6bfa8 __security_check_cookie
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a6b270(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6b270_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6b270_3) == 16, "");

struct s_140a6b270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6b270_1) == 12, "");

struct s_140a6b270_32 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6b270_32) == 128, "");

struct s_140a6b270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6b270_33) == 116, "");

// 0x140a6b270 sub_140a6b270 (3478 bytes)
// likely: the result (heuristic)
int32_t sub_140a6b270(uint64_t a1, struct s_140a6b270_1 *a2, int32_t a3, struct s_140a6b270_3 *a4)
{
    bool v1;
    int32_t v2, v3, v5, v6, v7, v8, v18, v20, v22, v24, v26, v32, v39, v125, v126, v127, v128;
    uint8_t v4, v33, v124;
    float v9, v10, v11, v12, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v56, v61, v66,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123;
    uint64_t v13, v15, v16, v38, v50, v51, v110, v111;
    int64_t v14;
    void *v17, *v19, *v21, *v23, *v25, *v52, *v53, *v54, *v55, *v57, *v58, *v59, *v60, *v62, *v63, *v64,
        *v65, *v67, *v68, *v69, *v70;
    uint32_t v27, v28, v29, v30, v129, v130;
    struct s_140a6b270_32 *v31;
    uint128_t v34;
    struct s_140a6b270_33 *v40;
    uint8_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint8_t local_190[24];
    uint8_t local_178[4];
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_12c[8];
    uint32_t local_124;
    uint8_t local_120[8];
    uint32_t local_118;
    uint8_t local_114[8];
    uint32_t local_10c;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_fc[8];
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint32_t local_e8;

    local_140 = (uint64_t)a4;
    local_148 = (uint64_t)a2;
    local_1b4 = 0;
    local_1b0 = 0;
    local_1ac = 0;
    local_1a8 = 0;
    local_1b8 = 0;
    a4->f0x0_64 = 0;
    a4->f0x8_64 = 0;
    v1 = (uint32_t)a1 != -1;
    if (v1) {
        v2 = a1 + 1;
    } else {
        v2 = a2->f0x8_32;
    }
    v3 = v1 ? (uint32_t)a1 : 0;
    local_158 = v3;
    local_150 = v2;
    if (v3 >= v2) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0;
    } else {
        v14 = v3;
        v8 = 0;
        v6 = 0;
        v7 = 0;
        v5 = 0;
        v13 = 0;
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        do {
            v15 = v14 * 5248 + a2->f0x0_64;
            v16 = (int64_t)a3 * 144 + v15;
            v17 = (void *)(v16 + 1928);
            v18 = *(uint32_u *)(v16 + 1896) + *(uint32_u *)v17;
            v19 = (void *)(v15 + 128);
            v20 = *(uint32_u *)v19;
            v21 = (void *)(v15 + 132);
            v22 = *(uint32_u *)v21;
            v23 = (void *)(v15 + 136);
            v24 = *(uint32_u *)v23 + v20;
            v25 = (void *)(v15 + 140);
            v26 = *(uint32_u *)v25 + v22;
            if (v14 == 0) {
                v27 = v26;
                v28 = v24;
                v29 = v22;
                v30 = v20;
            } else {
                v27 = v5 >= v26 ? v5 : v26;
                v28 = v7 >= v24 ? v7 : v24;
                v29 = v6 <= v22 ? v6 : v22;
                v30 = v8 <= v20 ? v8 : v20;
            }
            local_19c = v27;
            local_198 = v28;
            local_1a4 = v29;
            local_1a0 = v30;
            local_168 = v13;
            *(uint32_u *)local_160 = 8;
            *(uint32_u *)&local_160[4] = 8;
            v31 = (struct s_140a6b270_32 *)sub_140324c10(0, 128, 8) /* likely */;
            local_170 = (uint64_t)v31;
            local_168 = (uint64_t)v31;
            if (v18 < 1) {
                v4 = local_1b8;
            } else {
                v32 = v13;
                v33 = 0;
                v34 = 0;
                v35 = 0.0f;
                v36 = 0.0f;
                v37 = 0.0f;
                v38 = v18;
                for (;;) {
                    v39 = *(uint32_u *)v17;
                    if (v32 >= v39) {
                        v40 = *(ptr_u *)(*(uint64_u *)(v16 + 1888) + (int64_t)(v32 - v39) * 24);
                    } else {
                        v40 = *(ptr_u *)(v13 + *(uint64_u *)(v16 + 1920));
                    }
                    v41 = v40->f0x64_f32;
                    v42 = v40->f0x60_f32;
                    v43 = v40->f0x5c_f32;
                    v44 = v43 + v40->f0x68_f32;
                    v45 = v42 + v40->f0x6c_f32;
                    v46 = v41 + v40->f0x70_f32;
                    v47 = v43 - v40->f0x68_f32;
                    v48 = v42 - v40->f0x6c_f32;
                    v49 = v41 - v40->f0x70_f32;
                    *(float_u *)local_12c = v47;
                    *(float_u *)&local_12c[4] = v48;
                    local_124 = as_u32(v46);
                    v50 = ((uint64_t)as_u32(v45) << 32) | as_u32(v47);
                    *(uint64_u *)local_120 = v50;
                    local_118 = as_u32(v49);
                    v51 = ((uint64_t)as_u32(v48) << 32) | as_u32(v44);
                    *(uint64_u *)local_114 = v51;
                    local_10c = as_u32(v49);
                    *(float_u *)local_108 = v44;
                    *(float_u *)&local_108[4] = v45;
                    local_100 = as_u32(v49);
                    *(uint64_u *)local_fc = v51;
                    local_f4 = as_u32(v46);
                    *(uint64_u *)local_f0 = v50;
                    local_e8 = as_u32(v46);
                    v52 = (void *)(v15 + 724);
                    v53 = (void *)(v15 + 708);
                    v54 = (void *)(v15 + 740);
                    v55 = (void *)(v15 + 756);
                    v56 = v48 * *(float_u *)v52 + v47 * *(float_u *)v53 + v49 * *(float_u *)v54 + *(float_u *)v55;
                    v57 = (void *)(v15 + 728);
                    v58 = (void *)(v15 + 712);
                    v59 = (void *)(v15 + 744);
                    v60 = (void *)(v15 + 760);
                    v61 = v48 * *(float_u *)v57 + v47 * *(float_u *)v58 + v49 * *(float_u *)v59 + *(float_u *)v60;
                    v62 = (void *)(v15 + 732);
                    v63 = (void *)(v15 + 716);
                    v64 = (void *)(v15 + 748);
                    v65 = (void *)(v15 + 764);
                    v66 = v48 * *(float_u *)v62 + v47 * *(float_u *)v63 + v49 * *(float_u *)v64 + *(float_u *)v65;
                    v67 = (void *)(v15 + 720);
                    v68 = (void *)(v15 + 704);
                    v69 = (void *)(v15 + 736);
                    v70 = (void *)(v15 + 752);
                    v31->f0x0_f32 = v48 * *(float_u *)v67 + v47 * *(float_u *)v68 + v49 * *(float_u *)v69 + *(float_u *)v70;
                    v31->f0x4_f32 = v56;
                    v31->f0x8_f32 = v61;
                    v31->f0xc_f32 = v66;
                    v71 = *(float_u *)local_12c;
                    v72 = *(float_u *)&local_12c[4];
                    v73 = as_f32(local_124);
                    v74 = v71 * *(float_u *)v53 + v72 * *(float_u *)v52 + v73 * *(float_u *)v54 + *(float_u *)v55;
                    v75 = v71 * *(float_u *)v58 + v72 * *(float_u *)v57 + v73 * *(float_u *)v59 + *(float_u *)v60;
                    v76 = v71 * *(float_u *)v63 + v72 * *(float_u *)v62 + v73 * *(float_u *)v64 + *(float_u *)v65;
                    v31->f0x10_f32 = v71 * *(float_u *)v68 + v72 * *(float_u *)v67 + v73 * *(float_u *)v69 + *(float_u *)v70;
                    v31->f0x14_f32 = v74;
                    v31->f0x18_f32 = v75;
                    v31->f0x1c_f32 = v76;
                    v77 = *(float_u *)local_120;
                    v78 = *(float_u *)&local_120[4];
                    v79 = as_f32(local_118);
                    v80 = v77 * *(float_u *)v53 + v78 * *(float_u *)v52 + v79 * *(float_u *)v54 + *(float_u *)v55;
                    v81 = v77 * *(float_u *)v58 + v78 * *(float_u *)v57 + v79 * *(float_u *)v59 + *(float_u *)v60;
                    v82 = v77 * *(float_u *)v63 + v78 * *(float_u *)v62 + v79 * *(float_u *)v64 + *(float_u *)v65;
                    v31->f0x20_f32 = v77 * *(float_u *)v68 + v78 * *(float_u *)v67 + v79 * *(float_u *)v69 + *(float_u *)v70;
                    v31->f0x24_f32 = v80;
                    v31->f0x28_f32 = v81;
                    v31->f0x2c_f32 = v82;
                    v83 = *(float_u *)local_114;
                    v84 = *(float_u *)&local_114[4];
                    v85 = as_f32(local_10c);
                    v86 = v83 * *(float_u *)v53 + v84 * *(float_u *)v52 + v85 * *(float_u *)v54 + *(float_u *)v55;
                    v87 = v83 * *(float_u *)v58 + v84 * *(float_u *)v57 + v85 * *(float_u *)v59 + *(float_u *)v60;
                    v88 = v83 * *(float_u *)v63 + v84 * *(float_u *)v62 + v85 * *(float_u *)v64 + *(float_u *)v65;
                    v31->f0x30_f32 = v83 * *(float_u *)v68 + v84 * *(float_u *)v67 + v85 * *(float_u *)v69 + *(float_u *)v70;
                    v31->f0x34_f32 = v86;
                    v31->f0x38_f32 = v87;
                    v31->f0x3c_f32 = v88;
                    v89 = *(float_u *)local_108;
                    v90 = *(float_u *)&local_108[4];
                    v91 = as_f32(local_100);
                    v92 = v89 * *(float_u *)v53 + v90 * *(float_u *)v52 + v91 * *(float_u *)v54 + *(float_u *)v55;
                    v93 = v89 * *(float_u *)v58 + v90 * *(float_u *)v57 + v91 * *(float_u *)v59 + *(float_u *)v60;
                    v94 = v89 * *(float_u *)v63 + v90 * *(float_u *)v62 + v91 * *(float_u *)v64 + *(float_u *)v65;
                    v31->f0x40_f32 = v89 * *(float_u *)v68 + v90 * *(float_u *)v67 + v91 * *(float_u *)v69 + *(float_u *)v70;
                    v31->f0x44_f32 = v92;
                    v31->f0x48_f32 = v93;
                    v31->f0x4c_f32 = v94;
                    v95 = *(float_u *)local_fc;
                    v96 = *(float_u *)&local_fc[4];
                    v97 = as_f32(local_f4);
                    v98 = v95 * *(float_u *)v53 + v96 * *(float_u *)v52 + v97 * *(float_u *)v54 + *(float_u *)v55;
                    v99 = v95 * *(float_u *)v58 + v96 * *(float_u *)v57 + v97 * *(float_u *)v59 + *(float_u *)v60;
                    v100 = v95 * *(float_u *)v63 + v96 * *(float_u *)v62 + v97 * *(float_u *)v64 + *(float_u *)v65;
                    v31->f0x50_f32 = v95 * *(float_u *)v68 + v96 * *(float_u *)v67 + v97 * *(float_u *)v69 + *(float_u *)v70;
                    v31->f0x54_f32 = v98;
                    v31->f0x58_f32 = v99;
                    v31->f0x5c_f32 = v100;
                    v101 = *(float_u *)local_f0;
                    v102 = *(float_u *)&local_f0[4];
                    v103 = as_f32(local_e8);
                    v104 = v101 * *(float_u *)v53 + v102 * *(float_u *)v52 + v103 * *(float_u *)v54 + *(float_u *)v55;
                    v105 = v101 * *(float_u *)v58 + v102 * *(float_u *)v57 + v103 * *(float_u *)v59 + *(float_u *)v60;
                    v106 = v101 * *(float_u *)v63 + v102 * *(float_u *)v62 + v103 * *(float_u *)v64 + *(float_u *)v65;
                    v31->f0x60_f32 = v101 * *(float_u *)v68 + v102 * *(float_u *)v67 + v103 * *(float_u *)v69 + *(float_u *)v70;
                    v31->f0x64_f32 = v104;
                    v31->f0x68_f32 = v105;
                    v31->f0x6c_f32 = v106;
                    v107 = v45 * *(float_u *)v52 + v44 * *(float_u *)v53 + v46 * *(float_u *)v54 + *(float_u *)v55;
                    v108 = v45 * *(float_u *)v57 + v44 * *(float_u *)v58 + v46 * *(float_u *)v59 + *(float_u *)v60;
                    v109 = v45 * *(float_u *)v62 + v44 * *(float_u *)v63 + v46 * *(float_u *)v64 + *(float_u *)v65;
                    v31->f0x70_f32 = v45 * *(float_u *)v67 + v44 * *(float_u *)v68 + v46 * *(float_u *)v69 + *(float_u *)v70;
                    v31->f0x74_f32 = v107;
                    v31->f0x78_f32 = v108;
                    v31->f0x7c_f32 = v109;
                    *(uint64_u *)&local_190[12] = 0;
                    *(uint32_u *)&local_190[20] = 0;
                    *(uint64_u *)local_190 = 0;
                    *(uint32_u *)&local_190[8] = 0;
                    *(uint8_t *)local_178 = 0;
                    if ((uint32_t)sub_140a6aed0(&local_168, local_190) == 0) goto continue_b19;
                    if ((uint32_t)sub_140a6ab10(&local_168, local_190) == 0) goto continue_b19;
                    if (v33 == 0) {
                        if (*(uint8_t *)local_178 != 0) {
                            v34 = *(uint128_u *)local_190;
                            v110 = *(uint64_u *)&local_190[16];
                            v33 = *(uint32_u *)local_178;
                            *(uint64_u *)&local_190[16] = v110;
                            v35 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 5, 5));
                            v36 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 3, 3, 7, 7));
                            v37 = as_f32((uint32_t)v110);
                        }
                    } else if (*(uint8_t *)local_178 != 0) {
                        v34 = insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), *(float_u *)local_190)), 0, 32);
                        v35 = f32_min_x86(v35, *(float_u *)&local_190[4]);
                        v36 = f32_max_x86(v36, *(float_u *)&local_190[12]);
                        v37 = f32_max_x86(v37, *(float_u *)&local_190[16]);
                    }
                continue_b19:
                    v111 = v38 - 1;
                    if (v38 != 1) {
                        v32 = v32 + 1;
                        v13 = v13 + 24;
                        v38 = v111;
                    } else {
                        break;
                    }
                }
                if (v33 == 0) {
                    v31 = (struct s_140a6b270_32 *)local_170;
                    v9 = as_f32(local_1ac);
                    v10 = as_f32(local_1b4);
                    v11 = as_f32(local_1a8);
                    v12 = as_f32(local_1b0);
                    v13 = v111;
                    v4 = local_1b8;
                } else {
                    v112 = as_f32((uint32_t)v34) * 0.5f + 0.5f;
                    if (!(0.0f > v112)) {
                        v113 = f32_min_x86(v112, 1.0f);
                    } else {
                        v113 = 0.0f;
                    }
                    v114 = as_f32(as_u32(v37) ^ 0x80000000) * 0.5f + 0.5f;
                    if (!(0.0f > v114)) {
                        v115 = f32_min_x86(v114, 1.0f);
                    } else {
                        v115 = 0.0f;
                    }
                    v116 = v36 * 0.5f + 0.5f;
                    if (!(0.0f > v116)) {
                        v117 = f32_min_x86(v116, 1.0f);
                    } else {
                        v117 = 0.0f;
                    }
                    v118 = as_f32(as_u32(v35) ^ 0x80000000) * 0.5f + 0.5f;
                    if (!(0.0f > v118)) {
                        v119 = f32_min_x86(v118, 1.0f);
                    } else {
                        v119 = 0.0f;
                    }
                    v120 = (float)*(int32_u *)v23;
                    v121 = (float)*(int32_u *)v25;
                    v122 = (float)*(int32_u *)v19;
                    v9 = v120 * v113 + v122;
                    v123 = (float)*(int32_u *)v21;
                    v11 = v121 * v115 + v123;
                    v10 = v117 * v120 + v122;
                    v12 = v121 * v119 + v123;
                    v124 = local_1b8;
                    v31 = (struct s_140a6b270_32 *)local_170;
                    if (v124 == 0) {
                        *(float_u *)local_190 = v9;
                        *(float_u *)&local_190[4] = v11;
                        *(float_u *)&local_190[12] = v10;
                        *(float_u *)&local_190[16] = v12;
                        local_1b8 = v33;
                        local_1ac = as_u32(v9);
                        local_1a8 = as_u32(v11);
                        local_1b4 = as_u32(v10);
                        local_1b0 = as_u32(v12);
                        v13 = v111;
                        v4 = v33;
                    } else {
                        v9 = f32_min_x86(as_f32(local_1ac), v9);
                        local_1ac = as_u32(v9);
                        v11 = f32_min_x86(as_f32(local_1a8), v11);
                        local_1a8 = as_u32(v11);
                        v10 = f32_max_x86(as_f32(local_1b4), v10);
                        local_1b4 = as_u32(v10);
                        v12 = f32_max_x86(as_f32(local_1b0), v12);
                        local_1b0 = as_u32(v12);
                        v13 = v111;
                        v4 = v124;
                    }
                }
            }
            *(uint64_u *)local_160 = 0;
            if (v31 != NULL) {
                sub_140324820(v31) /* likely */;
                local_168 = v13;
            }
            v14 = local_158 + 1;
            local_158 = v14;
            v6 = local_1a4;
            v8 = local_1a0;
            v5 = local_19c;
            v7 = local_198;
            a2 = (struct s_140a6b270_1 *)local_148;
        } while (v14 < (int64_t)local_150);
        a4 = (struct s_140a6b270_3 *)local_140;
    }
    if (v4 == 0) {
        return v13;
    }
    if ((v5 - v6) * (v7 - v8) < 1) {
        return v13;
    }
    v125 = (f32_to_i32_trunc(v9) - 1) & 0xffffffe0;
    v126 = (f32_to_i32_trunc(v10) + 32) & 0xffffffe0;
    v127 = (f32_to_i32_trunc(v11) - 1) & 0xffffffe0;
    v128 = (f32_to_i32_trunc(v12) + 32) & 0xffffffe0;
    if (v125 >= v8) {
        v129 = v125 < v7 ? v125 : v7;
    } else {
        v129 = v8;
    }
    a4->f0x0_32 = v129;
    if (v126 >= v8) {
        v8 = v126 < v7 ? v126 : v7;
    }
    a4->f0x8_32 = v8;
    if (v127 >= v6) {
        v130 = v127 < v5 ? v127 : v5;
    } else {
        v130 = v6;
    }
    a4->f0x4_32 = v130;
    if (v128 >= v6) {
        v6 = v128 < v5 ? v128 : v5;
    }
    a4->f0xc_32 = v6;
    if ((int32_t)(v8 - v129) >= 1) {
        v13 = (int32_t)(v6 - v130) > 0 ? 1 : (uint32_t)v13;
    }
    return v13;
}
