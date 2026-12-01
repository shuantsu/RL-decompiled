/* sub_1417ecb30 @ 0x1417ecb30
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\CCDSkeleton.cpp
 * 2522 bytes, 76 blocks, 580 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fde80
 * calls:
 *   0x1417ecbae sub_1417ee040
 *   0x1417ecbdb (indirect)
 *   0x1417eccfa sub_141778db0
 *   0x1417ecd17 sub_141778de0
 *   0x1417ecd60 sub_141748260
 *   0x1417ecd86 (indirect)
 *   0x1417ece11 (indirect)
 *   0x1417ed24f sub_14081b280
 *   0x1417ed2d4 sub_14081b280
 *   0x1417ed474 (indirect)
 *   0x1417ed48e (indirect)
 *   0x1417ed49f sub_141778dd0
 *   0x1417ed4b2 __security_check_cookie
 * structure: 38 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x142080278 "CCD skeletons must have <= 256 edges!"
 *   0x1420802a0 "..\\..\\Core\\Common\\src\\CCDSkeleton.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142076b38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1417ecb30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ecb30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_1417ecb30_33 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ecb30_1) == 36, "");

struct class_142076b38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_1417ecb30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ecb30_32) == 12, "");

struct s_1417ecb30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ecb30_33) == 12, "");

struct s_1417ecb30_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ecb30_34) == 16, "");

struct s_1417ecb30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ecb30_35) == 28, "");

// 0x1417ecb30 sub_1417ecb30 (2522 bytes)
// likely: the result (heuristic)
int32_t sub_1417ecb30(struct class_142076b38 *this, struct s_1417ecb30_1 *a2)
{
    uint32_t v1, v4, v7, v8, v9, v11, v12, v13, v18, v24, v25, v26, v27, v28, v36, v39, v42, v51, v52,
        v54, v57, v58, v59, v80, v85, v86, v119, v121, v122, v123, v124;
    uint64_t v2, v5, v10, v14, v19, v20, v29, v31, v32, v33, v37, v38, v47, v49, v50, v55, v82, v114,
        v125, v127;
    void *v3, *v6, *v21, *v22, *v23, *v30, *v40, *v41, *v43, *v45, *v46, *v48, *v53, *v56, *v61, *v62,
        *v63, *v65, *v68, *v81, *v83, *v84, *v88, *v89, *v90, *v91, *v93, *v96, *v106, *v107, *v108, *v112,
        *v113, *v118, *v126, *v128;
    uint16_t v15, v16, v17;
    struct s_1417ecb30_32 *v34, *v60, *v87;
    struct s_1417ecb30_33 *v35;
    struct s_1417ecb30_34 *v44;
    float v64, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v92, v94, v95, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v109, v110, v111, v115, v116, v117;
    uint128_t v77;
    struct s_1417ecb30_35 *v120;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[12];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint16_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;

    local_f8 = 0xfffffffffffffffe;
    sub_1417ee040(this);
    v1 = a2->f0x4_32;
    local_170 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1425578d0;
        v2 = VCALL(v3, 2)(v3, (uint64_t)v1 * 12, 265) /* likely */;
    }
    local_1a8 = v2;
    v4 = a2->f0x4_32;
    v5 = v2 + (uint64_t)v4 * 12;
    local_178 = v5;
    v6 = (void *)a2->f0x18_64;
    if (v4 == 0) {
        v7 = 0;
    } else {
        v8 = a2->f0x20_32;
        v9 = v8 & 1;
        if (((uint8_t)v8 & 2) == 0) {
            v10 = v2;
            v7 = 0;
            while (v10 < v5) {
                v11 = *(uint32_u *)v6;
                *(uint32_u *)v10 = v11;
                v12 = *(uint32_u *)(v6 + ((uint64_t)(v9 + 1) << 2));
                *(uint32_u *)(v10 + 4) = v12;
                v13 = *(uint32_u *)(v6 + ((uint64_t)(2 - v9) << 2));
                *(uint32_u *)(v10 + 8) = v13;
                if (v11 == v12 || v12 == v13 || v13 == v11) {
                    v7 = v7 + 1;
                }
                v10 = v10 + 12;
                v6 = v6 + a2->f0xc_32;
            }
        } else {
            v14 = v2;
            v7 = 0;
            while (v14 < v5) {
                v15 = *(uint16_u *)v6;
                *(uint32_u *)v14 = v15;
                v16 = *(uint16_u *)(v6 + ((uint64_t)(v9 + 1) << 1));
                *(uint32_u *)(v14 + 4) = v16;
                v17 = *(uint16_u *)(v6 + ((uint64_t)(2 - v9) << 1));
                *(uint32_u *)(v14 + 8) = v17;
                if (v15 == v16 || v16 == v17 || v17 == v15) {
                    v7 = v7 + 1;
                }
                v14 = v14 + 12;
                v6 = v6 + a2->f0xc_32;
            }
        }
    }
    local_118 = 0;
    local_100 = 0x3dcccccd;
    local_128 = a2->f0x4_32;
    local_120 = v2;
    local_110 = 257;
    local_108 = 0;
    sub_141778db0(local_150);
    if (a2->f0x4_32 != 0) {
        if ((uint8_t)sub_141778de0(local_150, &local_128) == 0) {
            v18 = 0;
            sub_141778b20(local_150);
            return v18;
        }
    }
    v19 = *(uint64_u *)local_150;
    if ((uint32_t)v19 >= 257) {
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(1, "..\\..\\Core\\Common\\src\\CCDSkeleton.cpp", 158, 0, "CCD skeletons must have <= 256 edges!");
            v18 = 0;
            sub_141778b20(local_150);
            return v18;
        }
        __trap("bp");
    }
    if ((uint32_t)v19 == 0) {
        v20 = 0;
    } else {
        v21 = *(ptr_u *)&g_1425578d0;
        v20 = VCALL(v21, 2)(v21, (uint64_t)(uint32_t)v19 << 2, 267, v19) /* likely */;
        v19 = *(uint64_u *)local_150;
    }
    local_168 = v20;
    v22 = *(ptr_u *)&local_150[4];
    v23 = v22 + ((uint64_t)(uint32_t)v19 << 3);
    if (v22 == v23) {
        v24 = 0;
    } else {
        v24 = 0;
        v25 = 0;
        do {
            if (*(uint32_u *)v22 != *(uint32_u *)(v22 + 4)) {
                *(uint32_u *)v20 = v25;
                v25 = v25 + 1;
            } else {
                v24 = v24 + 1;
            }
            v22 = v22 + 8;
            v20 = v20 + 4;
        } while (v22 != v23);
        v19 = *(uint64_u *)local_150;
    }
    v26 = (uint32_t)v19 - v24;
    v27 = (a2->f0x4_32 - v7) * 28;
    v28 = v26 * 20;
    v29 = a2->f0x0_32 * 12 + v28 + v27;
    v30 = *(ptr_u *)&g_1425578d0;
    v31 = VCALL(v30, 2)(v30, v29, 266, v26) /* likely */;
    this->f0x8_64 = v31;
    v32 = v29 + v31;
    this->f0x10_64 = v32;
    this->f0x18_64 = v31;
    v33 = v31 + v27;
    this->f0x28_64 = v33;
    this->f0x20_64 = v33;
    v34 = (struct s_1417ecb30_32 *)(v27 + (uint64_t)v28 + v31);
    this->f0x38_64 = (uint64_t)v34;
    this->f0x30_64 = (uint64_t)v34;
    this->f0x40_64 = v32;
    v35 = (struct s_1417ecb30_33 *)a2->f0x10_64;
    v36 = a2->f0x0_32;
    if (v36 == 0) {
        v37 = v36;
    } else {
        v38 = a2->f0x8_32;
        v39 = v36;
        for (;;) {
            v34->f0x0_64 = v35->f0x0_64;
            v34->f0x8_32 = v35->f0x8_32;
            v37 = v39 - 1;
            if (v39 != 1) {
                v35 = (void *)v35 + v38;
                v34 = (void *)v34 + 12;
                v39 = v37;
            } else {
                break;
            }
        }
    }
    v40 = *(ptr_u *)&local_150[4];
    v41 = (void *)this->f0x28_64;
    while (v40 != v23) {
        v42 = *(uint32_u *)v40;
        v43 = v40 + 4;
        if (v42 != *(uint32_u *)v43) {
            *(uint32_u *)(v41 + 12) = v42;
            *(uint32_u *)(v41 + 16) = *(uint32_u *)v43;
            *(uint32_u *)v41 = 0xffffffff;
            v41 = v41 + 20;
        }
        v40 = v40 + 8;
    }
    v44 = (struct s_1417ecb30_34 *)this->f0x18_64;
    local_160 = (uint64_t)v44;
    v45 = (void *)local_138;
    local_188 = (uint64_t)v45;
    v46 = (void *)local_130;
    local_180 = (uint64_t)v46;
    v47 = local_1a8;
    if (v47 < local_178) {
        v48 = (void *)(v47 + 8);
        local_158 = (uint64_t)v48;
        v49 = 0;
        v50 = local_178;
        do {
            v51 = *(uint32_u *)(v48 - 4);
            v52 = *(uint32_u *)(v48 - 8);
            if (v52 == v51) {
                v53 = v48;
                v37 = v52;
                goto continue_b69;
            }
            v54 = *(uint32_u *)v48;
            if (v51 == v54 || v54 == v52) {
                v53 = v48;
                v37 = v52;
                goto continue_b69;
            }
            v55 = local_140 + (uint64_t)(uint32_t)v49 * 12;
            v56 = (void *)local_168;
            v57 = *(uint32_u *)(v56 + ((uint64_t)(*(uint32_u *)v55 & 0xfffffff) << 2));
            local_194 = v57;
            local_f0 = v57;
            v58 = *(uint32_u *)(v56 + ((uint64_t)(*(uint32_u *)(v55 + 4) & 0xfffffff) << 2));
            local_190 = v58;
            local_ec = v58;
            v59 = *(uint32_u *)(v56 + ((uint64_t)(*(uint32_u *)(v55 + 8) & 0xfffffff) << 2));
            local_18c = v59;
            local_e8 = v59;
            v60 = (struct s_1417ecb30_32 *)this->f0x38_64;
            v61 = (void *)v60 + (uint64_t)v51 * 12;
            v62 = (void *)v60 + (uint64_t)v52 * 12;
            v63 = v62 + 8;
            v64 = *(float_u *)(v61 + 8) - *(float_u *)v63;
            v65 = v62 + 4;
            v66 = *(float_u *)(v61 + 4) - *(float_u *)v65;
            v67 = *(float_u *)v61 - *(float_u *)v62;
            v68 = (void *)v60 + (uint64_t)v54 * 12;
            v69 = *(float_u *)(v68 + 8) - *(float_u *)v63;
            v70 = *(float_u *)(v68 + 4) - *(float_u *)v65;
            v71 = *(float_u *)v68 - *(float_u *)v62;
            v72 = v69 * v66 - v70 * v64;
            v73 = v71 * v64 - v67 * v69;
            v74 = v67 * v70 - v71 * v66;
            v75 = f32_sqrt(v73 * v73 + v72 * v72 + v74 * v74);
            if (!f32_lessgreater(v75, 0.0f)) {
                v76 = v72;
                v77 = (uint128_t)as_u32(v73);
                v78 = v74;
            } else {
                v79 = 1.0f / v75;
                v76 = v72 * v79;
                v77 = (uint128_t)as_u32(v73 * v79);
                v78 = v74 * v79;
            }
            v44->f0x0_f32 = v76;
            v44->f0x4_32 = v77;
            v44->f0x8_f32 = v78;
            v44->f0xc_32 = insert128(v77, as_u32(as_f32((uint32_t)v77) * *(float_u *)v65 + v76 * *(float_u *)v62 + v78 * *(float_u *)v63), 0, 32) ^ 0x80000000;
            v80 = local_170;
            v81 = (void *)v55;
            v82 = 3;
            do {
                v83 = (void *)(this->f0x28_64 + (uint64_t)*(uint32_u *)((void *)&local_f0 - v55 + (uint64_t)v81) * 20);
                if (*(uint32_u *)v83 != -1) goto continue_b61;
                v84 = v45 + ((uint64_t)(*(uint32_u *)v81 & 0xfffffff) << 3);
                if (*(uint16_u *)(v84 + 2) < 2) {
                    *(float_u *)v83 = v76;
                    *(uint32_u *)(v83 + 4) = v77;
                    *(float_u *)(v83 + 8) = v78;
                } else {
                    v85 = *(uint32_u *)(v84 + 4);
                    v86 = *(uint32_u *)(v46 + ((uint64_t)v85 << 2));
                    v87 = (struct s_1417ecb30_32 *)this->f0x38_64;
                    v88 = (void *)(v47 + (uint64_t)(v86 == v80 ? *(uint32_u *)(v46 + ((uint64_t)(v85 + 1) << 2)) : v86) * 12);
                    v89 = (void *)v87 + (uint64_t)*(uint32_u *)(v88 + 4) * 12;
                    v90 = (void *)v87 + (uint64_t)*(uint32_u *)v88 * 12;
                    v91 = v90 + 8;
                    v92 = *(float_u *)(v89 + 8) - *(float_u *)v91;
                    local_1a0 = as_u32(v92);
                    v93 = v90 + 4;
                    v94 = *(float_u *)(v89 + 4) - *(float_u *)v93;
                    local_19c = as_u32(v94);
                    v95 = *(float_u *)v89 - *(float_u *)v90;
                    local_198 = as_u32(v95);
                    v96 = (void *)v87 + (uint64_t)*(uint32_u *)(v88 + 8) * 12;
                    v97 = *(float_u *)(v96 + 8) - *(float_u *)v91;
                    v98 = *(float_u *)(v96 + 4) - *(float_u *)v93;
                    v99 = *(float_u *)v96 - *(float_u *)v90;
                    v100 = v97 * v94 - v98 * v92;
                    v101 = v99 * v92 - v95 * v97;
                    v102 = v95 * v98 - v99 * v94;
                    v103 = f32_sqrt(v101 * v101 + v100 * v100 + v102 * v102);
                    if (!f32_lessgreater(v103, 0.0f)) {
                        v104 = v102;
                    } else {
                        v105 = 1.0f / v103;
                        v101 = v101 * v105;
                        v100 = v100 * v105;
                        v104 = v102 * v105;
                    }
                    if (!(v101 * as_f32((uint32_t)v77) + v100 * v76 + v104 * v78 > -0.99f)) {
                        v106 = v83 + 12;
                        v107 = (void *)v87 + (uint64_t)*(uint32_u *)(v83 + 16) * 12;
                        v108 = (void *)v87 + (uint64_t)(*(uint32_u *)v106 & 0xffffff) * 12;
                        v109 = *(float_u *)(v107 + 8) - *(float_u *)(v108 + 8);
                        v110 = *(float_u *)(v107 + 4) - *(float_u *)(v108 + 4);
                        v111 = *(float_u *)v107 - *(float_u *)v108;
                        *(float_u *)v83 = v104 * v110 - v101 * v109;
                        v112 = v83 + 4;
                        *(float_u *)v112 = v100 * v109 - v111 * v104;
                        v113 = v83 + 8;
                        *(float_u *)v113 = v111 * v101 - v100 * v110;
                        sub_14081b280(v83);
                        v114 = this->f0x38_64 + (uint64_t)(*(uint32_u *)v106 & 0xffffff) * 12;
                        v115 = *(float_u *)v112;
                        v116 = *(float_u *)v83;
                        v117 = *(float_u *)v113;
                        if (((v99 + as_f32(local_198)) * 0.25f + *(float_u *)v90 - *(float_u *)v114) * v116 + ((v98 + as_f32(local_19c)) * 0.25f + *(float_u *)v93 - *(float_u *)(v114 + 4)) * v115 + ((v97 + as_f32(local_1a0)) * 0.25f + *(float_u *)v91 - *(float_u *)(v114 + 8)) * v117 > 0.0f) {
                            *(uint32_u *)v83 = (uint128_t)as_u32(v116) ^ 0x80000000;
                            *(uint32_u *)v112 = (uint128_t)as_u32(v115) ^ 0x80000000;
                            *(uint32_u *)v113 = (uint128_t)as_u32(v117) ^ 0x80000000;
                        }
                    } else {
                        *(float_u *)v83 = v100 + v76;
                        *(float_u *)(v83 + 4) = v101 + as_f32((uint32_t)v77);
                        *(float_u *)(v83 + 8) = v104 + v78;
                        sub_14081b280(v83);
                    }
                    v45 = (void *)local_188;
                    v46 = (void *)local_180;
                    v47 = local_1a8;
                }
            continue_b61:
                v81 = v81 + 4;
                v82 = v82 - 1;
            } while (v82 != 0);
            v118 = (void *)this->f0x28_64;
            v119 = local_194;
            v53 = (void *)local_158;
            v120 = (struct s_1417ecb30_35 *)local_160;
            if (*(uint32_u *)(v53 - 8) == (*(uint32_u *)(v118 + (uint64_t)v119 * 20 + 12) & 0xffffff)) {
                v121 = v119;
            } else {
                v121 = v119 | 0x80000000;
            }
            v122 = local_190;
            if (*(uint32_u *)(v53 - 4) == (*(uint32_u *)(v118 + (uint64_t)v122 * 20 + 12) & 0xffffff)) {
                v123 = v122;
            } else {
                v123 = v122 | 0x80000000;
            }
            v124 = local_18c;
            if (*(uint32_u *)v53 == (*(uint32_u *)(v118 + (uint64_t)v124 * 20 + 12) & 0xffffff)) {
                v37 = v124;
            } else {
                v37 = v124 | 0x80000000;
            }
            v120->f0x10_32 = v121;
            v120->f0x14_32 = v123;
            v120->f0x18_32 = v37;
            v44 = (void *)v120 + 28;
            local_160 = (uint64_t)v44;
            v49 = local_170;
            v50 = local_178;
        continue_b69:
            v48 = v53 + 12;
            local_158 = (uint64_t)v48;
            v49 = (uint32_t)v49 + 1;
            local_170 = v49;
        } while ((uint64_t)v53 + 4 < v50);
    }
    v125 = local_168;
    if (v125 != 0) {
        v126 = *(ptr_u *)&g_1425578d0;
        VCALL(v126, 5)(v126, v125, v37) /* likely */;
    }
    v127 = local_1a8;
    if (v127 != 0) {
        v128 = *(ptr_u *)&g_1425578d0;
        VCALL(v128, 5)(v128, v127) /* likely */;
    }
    v18 = 1;
    sub_141778b20(local_150);
    return v18;
}
