/* class_141c95e20::vf168 @ 0x14076c660
 * name: class_141c95e20::vf168 (vtable); C name class_141c95e20__vf168
 * 2355 bytes, 108 blocks, 649 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd3f0
 * calls:
 *   0x14076c6ad sub_14076a460
 *   0x14076c804 sub_140586630
 *   0x14076c85c sub_140301160
 *   0x14076c891 sub_1402d7bd0
 *   0x14076c8af sub_140324c10
 *   0x14076c8f4 sub_140324820
 *   0x14076c901 sub_1402d3ad0
 *   0x14076c9c5 sub_1402d86e0
 *   0x14076ca49 sub_1402d86e0
 *   0x14076ca70 sub_140494f90
 *   0x14076cae1 sub_14038f5c0
 *   0x14076cb44 sub_14060cd00
 *   0x14076cc1b sub_14038f5c0
 *   0x14076cc7c sub_1407625b0
 *   0x14076cde8 sub_140324960
 *   0x14076ce09 sub_1402d7bd0
 *   0x14076ce2b sub_140324c10
 *   0x14076ce9c sub_140301160
 *   0x14076ced0 sub_1402d7bd0
 *   0x14076ceee sub_140324c10
 *   0x14076cf3f sub_140324820
 *   0x14076cf4c sub_1402d3ad0
 *   0x14076cf59 sub_140765830
 *   0x14076cf6d __security_check_cookie
 * structure: 58 ifs, 0 switches, 10 loops, 9 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c95e20 (slot 168, introduced)
 * vtable slots:
 *   slot 168 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: i32@rax class_141c95e20__vf168(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x268_64, f0x270_32, f0x278_64, f0x280_32, f0x284_32 */

struct s_14076c660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[88];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[1120];
    uint32_t f0x530_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_32) == 1332, "");

struct s_14076c660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_33) == 32, "");

struct s_14076c660_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_1313 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_34) == 72, "");

struct s_14076c660_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_35) == 12, "");

struct s_14076c660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_36) == 28, "");

struct s_14076c660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_37) == 56, "");

struct s_14076c660_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_38) == 76, "");

struct s_14076c660_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_39) == 76, "");

struct s_14076c660_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_40) == 76, "");

struct s_14076c660_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_41) == 76, "");

struct s_14076c660_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_42) == 32, "");

struct s_14076c660_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_1313 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c660_43) == 72, "");

// 0x14076c660 class_141c95e20__vf168 (2355 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t class_141c95e20__vf168(struct class_141c95e20 *this, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v18, v23, v27, v31, v35, v40, v44, v48, v51, v52, v53, v54, v55, v56, v57, v59, v63,
        v86, v90, v91, v92, v93, v94, v95, v96, v97, v100;
    uint64_t v2, v3, v4, v6, v17, v26, v34, v43, v49, v58, v65, v69, v70, v71, v73, v74, v79, v80, v82,
        v83, v88, v89, v103, v108, v109;
    struct s_14076c660_32 *v5, *v87;
    void *v7, *v13, *v19, *v21, *v28, *v30, *v36, *v38, *v45, *v47, *v60, *v62, *v75, *v85, *v99, *v104;
    int32_t v8, v11, v16, v20, v25, v29, v32, v33, v37, v42, v46, v50, v61, v66, v67, v68, v76, v77, v78,
        v81, v84, v98, v105, v106, v107, v110;
    struct s_14076c660_35 *v9, *v10;
    uint16_t v12;
    int64_t v14;
    struct s_14076c660_37 *v15;
    struct s_14076c660_38 *v22;
    struct s_14076c660_39 *v24;
    struct s_14076c660_40 *v39;
    struct s_14076c660_41 *v41;
    struct s_14076c660_42 *v64;
    struct s_14076c660_43 *v72;
    struct s_14076c660_33 *v101;
    struct s_14076c660_34 *v102;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_14c[8];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[4];
    uint8_t local_124[4];
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    v1 = a2;
    local_198 = a2;
    sub_14076a460((void *)this + 632, 0);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        local_1a0 = (uint64_t)&local_e8;
        local_e8 = 0;
        local_e0 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_1a8 = 0;
        if ((int32_t)this->f0x270_32 < 1) {
            v2 = 0;
        } else {
            local_1a0 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v5 = (struct s_14076c660_32 *)this->f0x258_64;
                v6 = (int64_t)*(int32_u *)(((uint64_t)*(uint16_u *)(this->f0x268_64 + v3) << 6) + v5->f0x68_64 + 20) * 96;
                local_170 = v6;
                local_180 = v5->f0xc8_64;
                v7 = (void *)v5 + 1288;
                local_168 = (uint64_t)v7;
                local_160 = 0;
                local_15c = 1;
                local_158 = (uint64_t)v5 + 1304;
                local_150 = 0xffffffff;
                *(uint64_u *)local_14c = 0;
                if (v5->f0x530_32 == 0) {
                    v8 = 0;
                } else {
                    sub_1402d86e0(&local_160);
                    v8 = *(uint32_u *)local_14c;
                }
                local_140 = (uint64_t)v7;
                local_138 = (uint64_t)v7;
                *(uint64_u *)local_130 = 0;
                v9 = NULL;
                for (;;) {
                    if (v8 < 0 || v8 >= *(int32_u *)(local_158 + 24) || v9 != NULL) break;
                    v10 = *(ptr_u *)(*(uint64_u *)local_168 + (int64_t)v8 * 24 + 8);
                    v11 = v10->f0x8_32;
                    if (v11 < 1) goto continue_b38;
                    v12 = *(uint16_u *)(this->f0x268_64 + (v4 << 1));
                    v13 = (void *)v10->f0x0_64;
                    v14 = 0;
                    while (*(uint32_u *)v13 != v12) {
                        v14 = v14 + 1;
                        if (v14 >= v11) goto continue_b38;
                        v13 = v13 + 4;
                    }
                    v9 = v10;
                continue_b38:
                    local_150 = local_150 & ~local_15c;
                    sub_1402d86e0(&local_160);
                    v8 = *(uint32_u *)local_14c;
                }
                if (*(uint32_u *)local_130 != 0 && *(uint32_u *)&local_130[4] != 0) {
                    v15 = (struct s_14076c660_37 *)local_138;
                    sub_140494f90(v15, v15->f0x8_32 - v15->f0x34_32, 1);
                }
                v16 = local_a0;
                if (v16 != 0) {
                    v17 = local_a8;
                    v18 = *(uint32_u *)(((v17 != 0 ? 0 : (uint64_t)local_b0) | v17) + ((((int64_t)v16 - 1) & (int32_t)(uint64_t)v9) << 2));
                    v19 = (void *)local_e8;
                    v20 = v18;
                    while (v20 != -1) {
                        v21 = v19 + (int64_t)v20 * 24;
                        if (*(uint64_u *)v21 != (uint64_t)v9) goto continue_14076cac0;
                        if (v21 == NULL) break;
                        v22 = *(ptr_u *)(v21 + 8);
                        if (v22 != NULL) goto L_b58;
                        break;
                    continue_14076cac0:
                        v23 = *(uint32_u *)(v21 + 16);
                        v20 = v23;
                    }
                }
                v24 = (struct s_14076c660_39 *)sub_14038f5c0(80) /* likely */;
                local_190 = (uint64_t)v24;
                if (v24 != NULL) {
                    *(uint128_u *)v24 = 0;
                    *(uint128_u *)((void *)v24 + 16) = 0;
                    *(uint128_u *)&v24->f0x20_64 = 0;
                    *(uint128_u *)&v24->f0x30_64 = 0;
                    *(uint128_u *)&v24->f0x40_64 = 0;
                    local_190 = (uint64_t)v24;
                    v24->f0x0_64 = 0;
                    v24->f0x8_64 = 0;
                    v24->f0x20_64 = 0;
                    v24->f0x28_64 = 0;
                    v24->f0x30_64 = 0;
                    v24->f0x40_64 = 0;
                    v24->f0x48_32 = 0;
                }
                local_120 = (uint64_t)v9;
                local_118 = (uint64_t)v24;
                sub_14060cd00(&local_e8, local_128, &local_120, 0);
                v25 = local_a0;
                if (v25 != 0) {
                    v26 = local_a8;
                    v27 = *(uint32_u *)(((v26 != 0 ? 0 : (uint64_t)local_b0) | v26) + ((((int64_t)v25 - 1) & (int32_t)(uint64_t)v9) << 2));
                    v28 = (void *)local_e8;
                    v29 = v27;
                    while (v29 != -1) {
                        v30 = v28 + (int64_t)v29 * 24;
                        if (*(uint64_u *)v30 != (uint64_t)v9) goto continue_14076cb90;
                        if (v30 == NULL) break;
                        v22 = *(ptr_u *)(v30 + 8);
                        goto L_b58;
                    continue_14076cb90:
                        v31 = *(uint32_u *)(v30 + 16);
                        v29 = v31;
                    }
                }
                v22 = NULL;
            L_b58:
                v32 = f32_to_i32_trunc(*(float_u *)(v6 + local_180 + 64));
                v33 = v22->f0x48_32;
                if (v33 != 0) {
                    v34 = v22->f0x40_64;
                    v35 = *(uint32_u *)(((v34 == 0 ? (uint64_t)v22 + 56 : 0) | v34) + ((((int64_t)v33 - 1) & v32) << 2));
                    v36 = (void *)v22->f0x0_64;
                    v37 = v35;
                    while (v37 != -1) {
                        v38 = v36 + (int64_t)v37 * 24;
                        if (*(uint32_u *)v38 != (uint32_t)v32) goto continue_14076cbef;
                        if (v38 == NULL) break;
                        v39 = *(ptr_u *)(v38 + 8);
                        if (v39 != NULL) goto L_b76;
                        break;
                    continue_14076cbef:
                        v40 = *(uint32_u *)(v38 + 16);
                        v37 = v40;
                    }
                }
                v41 = (struct s_14076c660_41 *)sub_14038f5c0(80) /* likely */;
                local_190 = (uint64_t)v41;
                if (v41 != NULL) {
                    *(uint128_u *)v41 = 0;
                    *(uint128_u *)((void *)v41 + 16) = 0;
                    *(uint128_u *)&v41->f0x20_64 = 0;
                    *(uint128_u *)&v41->f0x30_64 = 0;
                    *(uint128_u *)&v41->f0x40_64 = 0;
                    local_190 = (uint64_t)v41;
                    v41->f0x0_64 = 0;
                    v41->f0x8_64 = 0;
                    v41->f0x20_64 = 0;
                    v41->f0x28_64 = 0;
                    v41->f0x30_64 = 0;
                    v41->f0x40_64 = 0;
                    v41->f0x48_32 = 0;
                }
                local_110 = v32;
                local_108 = (uint64_t)v41;
                sub_1407625b0(v22, local_124, &local_110, 0);
                v42 = v22->f0x48_32;
                if (v42 != 0) {
                    v43 = v22->f0x40_64;
                    v44 = *(uint32_u *)(((v43 == 0 ? (uint64_t)v22 + 56 : 0) | v43) + ((((int64_t)v42 - 1) & v32) << 2));
                    v45 = (void *)v22->f0x0_64;
                    v46 = v44;
                    while (v46 != -1) {
                        v47 = v45 + (int64_t)v46 * 24;
                        if (*(uint32_u *)v47 != (uint32_t)v32) goto continue_14076ccd3;
                        if (v47 == NULL) break;
                        v39 = *(ptr_u *)(v47 + 8);
                        goto L_b76;
                    continue_14076ccd3:
                        v48 = *(uint32_u *)(v47 + 16);
                        v46 = v48;
                    }
                }
                v39 = NULL;
            L_b76:
                v49 = *(uint64_u *)(local_170 + local_180);
                v50 = v39->f0x48_32;
                if (v50 != 0) {
                    v51 = (0x9e3779b9 - (uint32_t)v49) ^ ((uint32_t)v49 << 8);
                    v52 = -(uint32_t)(v49 + v51) ^ (v51 >> 13);
                    v53 = ((uint32_t)v49 - v52 - v51) ^ (v52 >> 12);
                    v54 = (v51 - v53 - v52) ^ (v53 << 16);
                    v55 = (v52 - v54 - v53) ^ (v54 >> 5);
                    v56 = (v53 - v55 - v54) ^ (v55 >> 3);
                    v57 = (v56 << 10) ^ (v54 - v56 - v55);
                    v58 = v39->f0x40_64;
                    v59 = *(uint32_u *)(((v58 == 0 ? (uint64_t)v39 + 56 : 0) | v58) + ((((int32_t)(v55 - v57 - v56) ^ ((uint64_t)v57 >> 15)) & ((int64_t)v50 - 1)) << 2));
                    if (v59 != -1) {
                        v60 = (void *)v39->f0x0_64;
                        v61 = v59;
                        for (;;) {
                            v62 = v60 + (int64_t)v61 * 24;
                            if (*(uint64_u *)v62 == v49) break;
                            v63 = *(uint32_u *)(v62 + 16);
                            if (v63 == -1) goto L_b86;
                            v61 = v63;
                        }
                        if (v62 != NULL) {
                            v64 = *(ptr_u *)(v62 + 8);
                            if (v64 != NULL) goto L_b94;
                        }
                    }
                }
            L_b86:
                v65 = sub_140324960(128, 8) /* likely */;
                v66 = this->f0x280_32;
                v67 = v66 + 1;
                this->f0x280_32 = v67;
                v68 = this->f0x284_32;
                if (v67 > v68) {
                    v69 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 8);
                    this->f0x284_32 = v69;
                    v70 = this->f0x278_64;
                    if (v70 != 0 || (int32_t)v69 >= 1) {
                        this->f0x278_64 = sub_140324c10(v70, (uint32_t)(v69 << 3), 8) /* likely */;
                    }
                }
                v71 = (int64_t)v66 << 3;
                *(uint64_u *)(this->f0x278_64 + v71) = v65;
                v72 = *(ptr_u *)(this->f0x278_64 + v71);
                v73 = local_180;
                if (v72 != NULL) {
                    v74 = *(uint64_u *)(local_170 + v73);
                    v72->f0x0_64 = (uint64_t)this;
                    v72->f0x8_64 = v74;
                    v72->f0x10_64 = 0;
                    v72->f0x18_64 = 0;
                    v72->f0x20_64 = 0;
                    v72->f0x28_64 = 0;
                    v72->f0x30_64 = 0;
                    v72->f0x38_64 = 0;
                    v72->f0x40_64 = 0;
                }
                local_100 = *(uint64_u *)(local_170 + v73);
                local_f8 = (uint64_t)v72;
                sub_140301160(v39, &local_178, &local_100, 0);
                v64 = *(ptr_u *)(v39->f0x0_64 + (int64_t)(int32_t)local_178 * 24 + 8);
            L_b94:
                v75 = (void *)this->f0x268_64;
                v76 = v64->f0x18_32;
                v77 = v76 + 1;
                v64->f0x18_32 = v77;
                v78 = v64->f0x1c_32;
                if (v77 <= v78) goto continue_b98;
                v79 = sub_1402d7bd0((uint32_t)v77, (uint32_t)v78, 2);
                v64->f0x1c_32 = v79;
                v80 = v64->f0x10_64;
                if (v80 != 0 || (int32_t)v79 >= 1) {
                    v64->f0x10_64 = sub_140324c10(v80, (uint32_t)(v79 << 1), 8) /* likely */;
                }
            continue_b98:
                *(uint16_u *)(v64->f0x10_64 + ((int64_t)v76 << 1)) = *(uint16_u *)(v75 + (v4 << 1));
                v81 = local_1a8 + 1;
                local_1a8 = v81;
                v3 = local_1a0 + 2;
                local_1a0 = v3;
                v4 = v4 + 1;
            } while (v81 < (int32_t)this->f0x270_32);
            v2 = local_a8;
            v1 = local_198;
        }
        local_a0 = 0;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
            local_a8 = 0;
        }
        sub_1402d3ad0(&local_e8);
    } else {
        local_1a0 = (uint64_t)&local_98;
        local_98 = 0;
        local_90 = 0;
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        if ((int32_t)this->f0x270_32 < 1) {
            v82 = 0;
        } else {
            v83 = 0;
            v84 = 0;
            v82 = 0;
            v85 = NULL;
            v86 = 0;
            for (;;) {
                v87 = (struct s_14076c660_32 *)this->f0x258_64;
                v88 = (int64_t)*(int32_u *)(((uint64_t)*(uint16_u *)(v83 + this->f0x268_64) << 6) + v87->f0x68_64 + 20) * 96 + v87->f0xc8_64;
                v89 = *(uint64_u *)v88;
                if (v84 != 0) {
                    v90 = (0x9e3779b9 - (uint32_t)v89) ^ ((uint32_t)v89 << 8);
                    v91 = -(uint32_t)(v90 + v89) ^ (v90 >> 13);
                    v92 = ((uint32_t)v89 - v91 - v90) ^ (v91 >> 12);
                    v93 = (v90 - v92 - v91) ^ (v92 << 16);
                    v94 = (v91 - v93 - v92) ^ (v93 >> 5);
                    v95 = (v92 - v94 - v93) ^ (v94 >> 3);
                    v96 = (v93 - v95 - v94) ^ (v95 << 10);
                    v97 = *(uint32_u *)(((v82 != 0 ? 0 : (uint64_t)local_60) | v82) + ((((int32_t)(v94 - v96 - v95) ^ ((uint64_t)v96 >> 15)) & ((int64_t)v84 - 1)) << 2));
                    if (v97 != -1) {
                        v98 = v97;
                        for (;;) {
                            v99 = v85 + (int64_t)v98 * 24;
                            if (*(uint64_u *)v99 == v89) break;
                            v100 = *(uint32_u *)(v99 + 16);
                            if (v100 == -1) goto L_b10;
                            v98 = v100;
                        }
                        if (v99 != NULL) {
                            v101 = *(ptr_u *)(v99 + 8);
                            if (v101 != NULL) goto L_b14;
                        }
                    }
                }
            L_b10:
                v102 = (struct s_14076c660_34 *)sub_140586630(128, (void *)this + 632);
                if (v102 != NULL) {
                    v103 = *(uint64_u *)v88;
                    v102->f0x0_64 = (uint64_t)this;
                    v102->f0x8_64 = v103;
                    v102->f0x10_64 = 0;
                    v102->f0x18_64 = 0;
                    v102->f0x20_64 = 0;
                    v102->f0x28_64 = 0;
                    v102->f0x30_64 = 0;
                    v102->f0x38_64 = 0;
                    v102->f0x40_64 = 0;
                }
                local_190 = *(uint64_u *)v88;
                local_188 = (uint64_t)v102;
                sub_140301160(&local_98, &local_1a8, &local_190, 0);
                v101 = *(ptr_u *)(local_98 + (int64_t)(int32_t)local_1a8 * 24 + 8);
            L_b14:
                v104 = (void *)this->f0x268_64;
                v105 = v101->f0x18_32;
                v106 = v105 + 1;
                v101->f0x18_32 = v106;
                v107 = v101->f0x1c_32;
                if (v106 > v107) {
                    v108 = sub_1402d7bd0((uint32_t)v106, (uint32_t)v107, 2);
                    v101->f0x1c_32 = v108;
                    v109 = v101->f0x10_64;
                    if (v109 != 0 || (int32_t)v108 >= 1) {
                        v101->f0x10_64 = sub_140324c10(v109, (uint32_t)(v108 << 1), 8) /* likely */;
                    }
                }
                *(uint16_u *)(v101->f0x10_64 + ((int64_t)v105 << 1)) = *(uint16_u *)(v104 + v83);
                v110 = v86 + 1;
                v82 = local_58;
                if (v110 >= (int32_t)this->f0x270_32) break;
                v83 = v83 + 2;
                v84 = local_50;
                v85 = (void *)local_98;
                v86 = v110;
            }
            v1 = local_198;
        }
        local_50 = 0;
        if (v82 != 0) {
            sub_140324820(v82) /* likely */;
            local_58 = 0;
        }
        sub_1402d3ad0(&local_98);
    }
    if (v1 == 1) {
        sub_140765830(this);
    }
    return 1;
}
