/* class_141c20438::vf126 @ 0x1408317a0
 * name: class_141c20438::vf126 (vtable); C name class_141c20438__vf126
 * 5219 bytes, 145 blocks, 1086 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140831810 (indirect)
 *   0x14083185e (indirect)
 *   0x140831d59 sub_14073d160
 *   0x140831e0e sqrt (import)
 *   0x140831f84 (indirect)
 *   0x140832034 (indirect)
 *   0x14083204a (indirect)
 *   0x1408320af (indirect)
 *   0x140832126 (indirect)
 *   0x14083233d sub_140735830
 *   0x1408323b1 (indirect)
 *   0x140832409 (indirect)
 *   0x140832469 sub_140735830
 *   0x1408324b8 (indirect)
 *   0x140832590 sub_1407953d0
 *   0x140832664 sub_140735830
 *   0x1408328b5 sub_1405b7540
 *   0x1408328c1 sub_1405bb2d0
 *   0x1408328cf sub_1403378d0
 *   0x1408329c7 sub_1405b7540
 *   0x1408329d3 sub_1405bb2d0
 *   0x1408329e1 sub_1403378d0
 *   0x140832a77 sub_140735830
 *   0x140832a92 (indirect)
 *   0x140832aad (indirect)
 *   0x140832b5c (indirect)
 *   0x140832b81 (indirect)
 * structure: 66 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f7d40 g_1424f7d40 read|write 8
 *   0x1424fec20 g_1424fec20 read 16
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 126, overrides class_141b7eaa0::vf126; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 126 of 0x141c20438 vtable_141c20438 [code]
 *   slot 126 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 126 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 126 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 126 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 126 of 0x141eda310 vtable_141eda310 [code]
 *   slot 126 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 126 of 0x141edb440 vtable_141edb440 [code]
 *   slot 126 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 126 of 0x141edc570 vtable_141edc570 [code]
 *   slot 126 of 0x141edce08 vtable_141edce08 [code]
 *   slot 126 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf126(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408307c8, through class_141b7eaa0::vf126
 * virtual caller (likely): class_141b7eaa0::vf122 at 0x1408336b3, through class_141b7eaa0::vf126
 * virtual caller (likely): class_141c20438::vf244 at 0x140838073, through class_141c20438::vf126
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xc9_8, f0xf8_8, f0x100_32, f0x1a0_64, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b4_64, f0x1b8_32, f0x1bc_32, … (27 in all) */

struct s_1408317a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[664];
            uint8_t f0x2a0_8;
            uint8_t _pad_0x2a1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[672];
            uint32_t f0x2a0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408317a0_32) == 676, "");

struct s_1408317a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408317a0_33) == 12, "");

struct s_1408317a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408317a0_34) == 556, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408317a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408317a0_35) == 608, "");

struct s_1408317a0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408317a0_36) == 12, "");

struct s_1408317a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408317a0_37) == 12, "");

struct s_1408317a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t _pad_0x2b4[8];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408317a0_38) == 704, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1408317a0 class_141c20438__vf126 (5219 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf126(struct class_141c20438 *this, uint128_t a2, uint32_t a3)
{
    struct s_1408317a0_32 *v1, *v86, *v106, *v109, *v185;
    float v2, v10, v13, v14, v15, v16, v17, v18, v19, v32, v33, v34, v36, v37, v38, v39, v40, v43, v44,
        v45, v46, v47, v48, v50, v51, v52, v53, v56, v57, v59, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v77, v78, v79, v80, v81, v82, v84, v85, v87, v91, v93, v100, v101, v102, v103, v104,
        v107, v108, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v122, v123, v124, v125,
        v129, v130, v131, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v171, v172, v173, v174, v175, v176, v178, v180, v181, v182,
        v183;
    uint128_t v3, v4, v5, v12, v21, v25, v26, v27, v28, v42, v74, v75, v89, v94, v120, v121;
    void *v6, *v11, *v98, *v127, *v147, *v148;
    bool v7, v41;
    uint32_t v8, v20, v22, v23, v24, v29, v31, v35, v58, v62, v63, v90, v96, v97, v184;
    struct s_1408317a0_38 *v9, *v126;
    struct s_1408317a0_33 *v30;
    uint64_t v49, v55, v83, v92, v95, v128, v177;
    struct s_1408317a0_34 *v54;
    struct s_140737860_0 *v60;
    struct s_1408317a0_35 *v61;
    double v76;
    int32_t v88;
    struct s_1408317a0_36 *v99;
    struct s_1408317a0_37 *v105;
    struct s_140737860_0 *v132;
    struct s_1403378d0_0 *v170;
    struct s_1403378d0_0 *v179;
    uint8_t local_228[8];
    uint32_t local_220;
    uint8_t local_218[8];
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint8_t local_1c0[8];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    this->vt->vf83(this, &local_128) /* likely */;
    v1 = (struct s_1408317a0_32 *)this->f0x2a0_64;
    v2 = as_f32((uint32_t)((uint128_t)local_128 ^ 0x80000000));
    v3 = local_120;
    v4 = (uint128_t)local_124 ^ 0x80000000;
    shadow_0 = 0;
    v5 = v3 ^ 0x80000000;
    if (v1 != NULL) {
        VCALL(v1, 240)(v1, a2) /* likely */;
    }
    v6 = (void *)this->f0x438_64;
    v7 = v6 == NULL;
    if (v7 || *(uint8_t *)(v6 + 1828) != 1 || *(uint8_t *)(v6 + 1829) == 2 || (this->f0x2cc_32 & 0x10000) != 0) {
        if (v7) {
            v8 = 0;
            v9 = NULL;
        } else if (*(uint8_t *)(v6 + 1828) != 3) {
            v8 = 0;
            v9 = NULL;
        } else if (*(uint8_t *)(v6 + 1829) == 2) {
            v8 = 0;
            v9 = NULL;
        } else if ((this->f0x2cc_32 & 0x10000) == 0) {
            v8 = 0;
            v9 = (struct s_1408317a0_38 *)1;
        } else {
            v8 = 0;
            v9 = NULL;
        }
    } else {
        v8 = 1;
        v9 = NULL;
    }
    if (v8 != 0 || (uint32_t)(uint64_t)v9 != 0) {
        if ((this->f0x2cc_32 & 0x8000) == 0) {
            v10 = this->f0x1b0_f32;
            v11 = v6 + 1776;
            v12 = *(uint128_u *)v11;
            *(uint64_u *)local_1d8 = this->f0x1a8_64;
            if ((uint32_t)(uint64_t)v9 == 0) {
                v13 = as_f32((uint32_t)a2);
            } else {
                v14 = 1.0f / as_f32((uint32_t)a2);
                v15 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6)) * v14;
                v16 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 5, 5)) * v14;
                this->f0x1a8_f32 = as_f32((uint32_t)v12) * v14;
                this->f0x1ac_f32 = v16;
                this->f0x1b0_f32 = v15;
                v17 = this->f0x1a8_f32;
                v18 = v2 * v17 + as_f32((uint32_t)v4) * v16 + as_f32((uint32_t)v5) * v15;
                v19 = as_f32((uint32_t)v4) * *(float_u *)&local_1d8[4] + v2 * *(float_u *)local_1d8 + as_f32((uint32_t)v5) * v10;
                this->f0x1a8_f32 = v17 - v2 * v18 + v2 * v19;
                this->f0x1ac_f32 = v16 - as_f32((uint32_t)v4) * v18 + as_f32((uint32_t)v4) * v19;
                this->f0x1b0_f32 = v15 - as_f32((uint32_t)v5) * v18 + as_f32((uint32_t)v5) * v19;
                this->f0x1b4_64 = 0;
                this->f0x1bc_32 = 0;
                v20 = this->f0x1b0_32;
                v13 = as_f32(shadow_1);
                this->f0x3a4_64 = this->f0x1a8_64;
                this->f0x3ac_32 = v20;
                v9 = (struct s_1408317a0_38 *)(uint64_t)v20;
            }
            v21 = *(uint128_u *)v11;
            v22 = *(uint32_u *)&g_1423e7980;
            v23 = *(uint32_u *)&g_1423e7984;
            v24 = *(uint32_u *)&g_1423e7988;
            *(uint32_u *)&local_138[12] = 0x3f800000;
            v25 = insert128(*(uint128_u *)local_138, v22, 0, 32);
            v26 = insert128(v_shuffle32x4(v25, v25, 1, 0, 6, 7), v23, 0, 32);
            v27 = insert128(v_shuffle32x4(v26, v26, 2, 1, 4, 7), v24, 0, 32);
            v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            *(uint128_u *)local_138 = v28;
            *(uint128_u *)v11 = ((v28 ^ v21) & *(uint128_u *)&g_1424fec20) ^ v21;
            v29 = 1;
            v30 = (void *)this + 424;
        } else {
            v31 = this->f0x3ac_32;
            this->f0x1a8_64 = this->f0x3a4_64;
            this->f0x1b0_32 = v31;
            v29 = 1;
            v30 = (void *)this + 424;
            v13 = as_f32((uint32_t)a2);
            v9 = (struct s_1408317a0_38 *)(uint64_t)v31;
        }
    } else {
        v29 = 0;
        v30 = (void *)this + 424;
        v13 = as_f32((uint32_t)a2);
    }
    v32 = this->f0x1b4_f32;
    v33 = this->f0x1b8_f32;
    v34 = this->f0x1bc_f32;
    v35 = this->f0x1bc_32;
    v36 = this->f0x378_f32;
    local_108 = this->f0x1b4_64;
    *(uint128_u *)local_1a8 = 0;
    local_178 = 0;
    local_1c8 = v35;
    *(uint128_u *)local_198 = 0;
    local_168 = 0;
    *(uint64_u *)local_188 = 0;
    local_180 = 0x3f800000;
    local_17c = 0xffffffff;
    local_158 = 0;
    local_150 = 0;
    local_148 = 0xffffffff;
    local_144 = 0;
    v37 = as_f32((uint32_t)v4) * v33 + v2 * v32 + as_f32((uint32_t)v5) * v34;
    v38 = v33 - as_f32((uint32_t)v4) * v37;
    v39 = v34 - as_f32((uint32_t)v5) * v37;
    v40 = v32 - v2 * v37;
    this->f0x1b4_f32 = v40;
    this->f0x1b8_f32 = v38;
    this->f0x1bc_f32 = v39;
    v41 = v29 != 0;
    if (v41) {
        v42 = shadow_1;
        v43 = 0.0f;
    } else {
        if (!(v36 > 0.05f)) {
            v44 = v36;
        } else {
            v45 = v40 * v40 + v38 * v38 + v39 * v39;
            if (f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) {
                if (!(1e-8f > v45)) {
                    v46 = 1.0f / f32_sqrt(v45);
                    v47 = v46 * v40;
                    v48 = v46 * v38;
                    v39 = v39 * v46;
                } else {
                    v47 = 0.0f;
                    v48 = 0.0f;
                    v39 = 0.0f;
                }
            } else {
                v49 = this->f0x1b4_64;
                *(uint64_u *)local_1c0 = v49;
                v47 = as_f32((uint32_t)v49);
                v48 = as_f32((uint32_t)(v49 >> 32));
            }
            v50 = v36 * this->f0x368_f32;
            v51 = (v47 * v50 + v30->f0x0_f32) * v13;
            v52 = (v50 * v48 + v30->f0x4_f32) * v13;
            v53 = (v50 * v39 + v30->f0x8_f32) * v13;
            if (!f32_unordered(v51, 0.0f) && !f32_lessgreater(v51, 0.0f) && !f32_unordered(v52, 0.0f) && !f32_lessgreater(v52, 0.0f)) {
                if (!f32_unordered(v53, 0.0f) && !f32_lessgreater(v53, 0.0f)) {
                    v44 = v36;
                    goto L_b39;
                }
            }
            v54 = (struct s_1408317a0_34 *)this->f0x208_64;
            if (v54 == NULL) {
                v55 = this->f0x90_64;
                v56 = this->f0x98_f32;
                *(uint64_u *)local_1c0 = v55;
                v57 = *(float_u *)local_1c0;
                v58 = as_u32(v56);
                v59 = as_f32((uint32_t)(v55 >> 32));
            } else {
                v57 = v54->f0x220_f32 + this->f0x90_f32;
                v59 = v54->f0x224_f32 + this->f0x94_f32;
                v56 = v54->f0x228_f32 + this->f0x98_f32;
                v58 = as_u32(v56);
                v55 = ((uint64_t)as_u32(v59) << 32) | as_u32(v57);
            }
            v60 = *(ptr_u *)&g_1424ffc98;
            local_1d0 = v58;
            v61 = (struct s_1408317a0_35 *)this->f0x440_64;
            *(uint64_u *)local_1d8 = v55;
            v62 = v61->f0x258_32;
            v63 = v61->f0x25c_32;
            *(uint32_u *)local_218 = v63;
            *(uint32_u *)&local_218[4] = v63;
            local_210 = v62;
            *(float_u *)local_228 = v57 + v51;
            *(float_u *)&local_228[4] = v59 + v52;
            local_220 = as_u32(v56 + v53);
            v9 = (struct s_1408317a0_38 *)sub_14073d160(v60, local_1a8, this, local_228, local_1d8, 0x102286, local_218, 0);
            if (*(uint64_u *)&local_1a8[8] == 0) {
                v44 = v36;
            } else {
                v44 = 0.0f;
            }
        }
    L_b39:
        if ((this->f0x2cc_32 & 0x4000) == 0) {
            v42 = shadow_1;
            v43 = 0.0f;
        } else {
            v64 = v30->f0x4_f32;
            v65 = v30->f0x0_f32;
            v66 = v30->f0x8_f32;
            v67 = v44 * this->f0x368_f32;
            v68 = v67;
            v69 = as_f32((uint32_t)v4) * v64 + v2 * v65 + as_f32((uint32_t)v5) * v66;
            v70 = v65 - v2 * v69;
            v71 = v64 - as_f32((uint32_t)v4) * v69;
            v72 = v66 - as_f32((uint32_t)v5) * v69;
            v73 = v70 * v70;
            v74 = v_fconvert32to64x2((uint64_t)as_u32(v71 * v71 + v73 + v72 * v72));
            if (0.0 > as_f64((uint64_t)v74)) {
                v9 = (struct s_1408317a0_38 *)sqrt(v74, v74, insert128(v4, as_u32(v69), 0, 32), v73, /*out xmm0*/ &v75) /* likely */;
                v76 = as_f64((uint64_t)v75);
            } else {
                v76 = as_f64((uint64_t)v_fsqrt64x2(v74));
            }
            v43 = (float)v76;
            if (!(10.0f > v43) || !(v44 > 0.0f)) {
                if (!(v43 >= this->f0x360_f32)) {
                    v42 = shadow_1;
                    v43 = 0.0f;
                } else {
                    v42 = shadow_1;
                    if (!(0.05f >= v44)) {
                        shadow_0 = as_u32(v43);
                    } else {
                        v68 = 1.0f;
                        v43 = 0.0f;
                    }
                }
            } else {
                v77 = as_f32(shadow_1);
                v68 = v67 + (10.0f - v43) / v77;
                v42 = (uint128_t)as_u32(v77);
                v43 = 0.0f;
            }
            v78 = this->f0x1b4_f32;
            v79 = this->f0x1b8_f32;
            v80 = this->f0x1bc_f32;
            v81 = v79 * v79 + v78 * v78 + v80 * v80;
            if (v81 > v68 * v68) {
                if (f32_unordered(v81, 1.0f) || f32_lessgreater(v81, 1.0f)) {
                    if (!(1e-8f > v81)) {
                        v82 = 1.0f / f32_sqrt(v81);
                        v83 = v_shuffle32x4(insert128(0x3f800000, as_u32(v82 * v78), 0, 32), insert128(0x3f800000, as_u32(v82 * v79), 0, 32), 0, 4, 1, 5);
                        v9 = (struct s_1408317a0_38 *)(uint64_t)as_u32(v82 * v80);
                    } else {
                        v83 = 0;
                        v9 = NULL;
                    }
                } else {
                    v83 = this->f0x1b4_64;
                    v9 = (struct s_1408317a0_38 *)(uint64_t)this->f0x1bc_32;
                }
                this->f0x1b4_64 = v83;
                this->f0x1bc_32 = (uint32_t)(uint64_t)v9;
                v84 = v68 * this->f0x1b8_f32;
                v85 = v68 * this->f0x1bc_f32;
                this->f0x1b4_f32 = v68 * this->f0x1b4_f32;
                this->f0x1b8_f32 = v84;
                this->f0x1bc_f32 = v85;
            }
        }
    }
    v86 = (struct s_1408317a0_32 *)this->f0x2a0_64;
    if (v86 != NULL) {
        v9 = (struct s_1408317a0_38 *)VCALL(v86, 241)(v86, v42) /* likely */;
    }
    v87 = as_f32(shadow_1);
    if (v87 > 0.0f) {
        v88 = a3;
        v89 = (uint128_t)as_u32(v87);
        for (;;) {
            if (v88 <= 7) {
                v90 = v88 + 1;
                if (!(as_f32((uint32_t)v89) > 0.05f)) {
                    v91 = as_f32((uint32_t)v89);
                } else {
                    v91 = f32_min_x86(0.05f, as_f32((uint32_t)v89) * 0.5f);
                }
                v92 = this->f0x90_64;
                v93 = as_f32((uint32_t)v89) - v91;
                v94 = insert128(v89, as_u32(v93), 0, 32);
                v95 = v30->f0x0_64;
                v96 = this->f0x98_32;
                v97 = v30->f0x8_32;
                v98 = (void *)(uint64_t)this->vt;
                this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
                shadow_3 = as_u32(v93);
                *(uint64_u *)local_218 = v92;
                local_210 = v96;
                *(uint64_u *)local_228 = v95;
                local_220 = v97;
                v99 = (struct s_1408317a0_36 *)((struct class_141c20438_vtbl *)v98)->vf83(this, local_e8) /* likely */;
                v100 = as_f32((uint32_t)(this->vt->vf82(this) /* likely */ & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v101 = v100 * v99->f0x0_f32;
                local_f8 = v95;
                v102 = v100 * v99->f0x4_f32;
                local_f0 = v97;
                v103 = v102 + this->f0x1b8_f32;
                v104 = v100 * v99->f0x8_f32 + this->f0x1bc_f32;
                local_118 = as_u32(v101 + this->f0x1b4_f32);
                local_114 = as_u32(v103);
                local_110 = as_u32(v104);
                v105 = (struct s_1408317a0_37 *)((struct class_141c20438_vtbl *)v98)->vf250(this, local_138, &local_f8, &local_118, v91) /* likely */;
                v30->f0x0_64 = v105->f0x0_64;
                v30->f0x8_32 = v105->f0x8_32;
                v106 = (struct s_1408317a0_32 *)this->f0x2a0_64;
                if (v106 != NULL) {
                    if ((v106->f0x2a0_8 & 0x20) != 0) {
                        v107 = as_f32((uint32_t)v5) * this->f0x1b0_f32;
                        v108 = as_f32((uint32_t)v4) * this->f0x1ac_f32 + v2 * v30->f0x0_f32 + v107;
                        if (0.0f >= v108) {
                            this->f0x100_32 = this->f0x100_32 | 0x400;
                            v106->f0x2a0_32 = v106->f0x2a0_32 & 0xffffffdf;
                            v109 = (struct s_1408317a0_32 *)this->f0x2a0_64;
                            VCALL(v109, 246)(v109, insert128(v5, as_u32(v107), 0, 32), insert128(v4, as_u32(v108), 0, 32)) /* likely */;
                        }
                    }
                }
                if (!v41) {
                    if (f32_unordered(v43, 0.0f) || f32_lessgreater(v43, 0.0f)) {
                        v110 = v30->f0x0_f32;
                        v111 = this->f0x1ac_f32;
                        v112 = this->f0x1b0_f32;
                        v113 = as_f32((uint32_t)v4) * v111 + v2 * v110 + as_f32((uint32_t)v5) * v112;
                        v114 = v110 - v2 * v113;
                        v115 = v111 - as_f32((uint32_t)v4) * v113;
                        v116 = v112 - as_f32((uint32_t)v5) * v113;
                        v117 = v115 * v115 + v114 * v114 + v116 * v116;
                        v118 = as_f32(shadow_0);
                        if (v117 > v118 * v118) {
                            if (f32_unordered(v117, 1.0f) || f32_lessgreater(v117, 1.0f)) {
                                if (!(1e-8f > v117)) {
                                    v119 = 1.0f / f32_sqrt(v117);
                                    v120 = insert128(0x3f800000, as_u32(v119 * v114), 0, 32);
                                    v118 = as_f32(shadow_0);
                                    v121 = insert128(0x3f800000, as_u32(v119 * v115), 0, 32);
                                    v116 = v119 * v116;
                                } else {
                                    v120 = 0;
                                    v121 = 0;
                                    v116 = 0.0f;
                                }
                            } else {
                                v120 = (uint128_t)as_u32(v114);
                                v121 = (uint128_t)as_u32(v115);
                            }
                            v122 = as_f32((uint32_t)v120) * v118;
                            v123 = as_f32((uint32_t)v121) * v118;
                            v124 = v116 * v118;
                            v125 = v111 * v123 + v110 * v122 + v112 * v124;
                            v30->f0x0_64 = v_shuffle32x4(insert128(v120, as_u32(v122 - v110 * v125 + v110 * v113), 0, 32), insert128(v121, as_u32(v123 - v111 * v125 + v111 * v113), 0, 32), 0, 4, 1, 5);
                            v30->f0x8_f32 = v124 - v112 * v125 + v112 * v113;
                        }
                        v94 = shadow_3;
                    }
                }
                v126 = (struct s_1408317a0_38 *)this->f0x1a0_64;
                v127 = (void *)this + 156;
                v128 = v126->f0x2a8_64;
                v129 = v126->f0x2b0_f32;
                v130 = (as_f32((uint32_t)(v128 >> 32)) + this->f0x1ac_f32) * v91;
                local_208 = as_u32((as_f32((uint32_t)v128) + v30->f0x0_f32) * v91);
                v131 = v129 + this->f0x1b0_f32;
                v132 = *(ptr_u *)&g_1424ffc98;
                local_204 = as_u32(v130);
                local_200 = as_u32(v131 * v91);
                v9 = (struct s_1408317a0_38 *)sub_140735830(v132, this, &local_208, v127, 4, local_1a8);
                if ((this->f0xf8_8 & 0x10) != 0) {
                    return (uint64_t)v9;
                }
                v133 = as_f32(local_180);
                v134 = as_f32(local_210);
                v135 = *(float_u *)&local_218[4];
                v136 = *(float_u *)local_218;
                if (!(1.0f > v133)) {
                    v137 = *(float_u *)&local_228[4];
                    v138 = *(float_u *)local_228;
                    v139 = as_f32(local_220);
                } else {
                    if (as_f32((uint32_t)v4) * *(float_u *)local_188 + v2 * *(float_u *)&local_198[12] + as_f32((uint32_t)v5) * *(float_u *)&local_188[4] >= this->f0x288_f32) {
                        if ((this->f0x100_32 & 0x400) == 0 && v133 > 0.1f) {
                            v140 = v133 * v91;
                            if (v140 > 0.003f) {
                                v141 = 1.0f / v140;
                                v142 = this->f0x98_f32 - v134;
                                v143 = (this->f0x94_f32 - v135) * v141;
                                this->f0x1a8_f32 = (this->f0x90_f32 - v136) * v141;
                                this->f0x1ac_f32 = v143;
                                this->f0x1b0_f32 = v142 * v141;
                            }
                        }
                        v9 = (struct s_1408317a0_38 *)this->vt->vf125(this, &local_198[12], *(uint64_u *)&local_1a8[8], insert128(v94, as_u32(as_f32((uint32_t)v94) + (1.0f - v133) * v91), 0, 32), v90) /* likely */;
                        return (uint64_t)v9;
                    }
                    v9 = (struct s_1408317a0_38 *)this->vt->vf124(this, local_1a8) /* likely */;
                    if ((this->f0xf8_8 & 0x10) != 0) {
                        return (uint64_t)v9;
                    }
                    if (this->f0xc9_8 != 2) {
                        return (uint64_t)v9;
                    }
                    v144 = *(float_u *)&local_198[12];
                    v145 = *(float_u *)local_188;
                    v146 = *(float_u *)&local_188[4];
                    v147 = (void *)(uint64_t)this->vt;
                    *(float_u *)local_1d8 = v144;
                    *(float_u *)&local_1d8[4] = v145;
                    local_1d0 = as_u32(v146);
                    v9 = (struct s_1408317a0_38 *)((struct class_141c20438_vtbl *)v147)->vf253(this, &local_1f8, &local_208, local_1a8) /* likely */;
                    if (as_f32(local_1f4) * as_f32(local_204) + as_f32(local_1f8) * as_f32(local_208) + as_f32(local_1f0) * as_f32(local_200) >= 0.0f) {
                        v9 = (struct s_1408317a0_38 *)sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_1f8, v127, 0, local_1a8);
                        if (1.0f > as_f32(local_180)) {
                            v148 = (void *)(uint64_t)this->vt;
                            if (as_f32((uint32_t)v4) * *(float_u *)local_188 + v2 * *(float_u *)&local_198[12] + as_f32((uint32_t)v5) * *(float_u *)&local_188[4] >= this->f0x288_f32) {
                                v9 = (struct s_1408317a0_38 *)((struct class_141c20438_vtbl *)v148)->vf125(this, &local_198[12], *(uint64_u *)&local_1a8[8], 0.0, v90) /* likely */;
                                return (uint64_t)v9;
                            }
                            v9 = (struct s_1408317a0_38 *)((struct class_141c20438_vtbl *)v148)->vf124(this, local_1a8) /* likely */;
                            if ((this->f0xf8_8 & 0x10) != 0 || this->f0xc9_8 != 2) {
                                return (uint64_t)v9;
                            }
                            v149 = as_f32(local_204);
                            v150 = as_f32(local_208);
                            v151 = as_f32(local_200);
                            v152 = v149 * v149 + v150 * v150 + v151 * v151;
                            if (f32_unordered(v152, 1.0f) || f32_lessgreater(v152, 1.0f)) {
                                if (!(1e-8f > v152)) {
                                    v153 = 1.0f / f32_sqrt(v152);
                                    *(float_u *)local_1e8 = v153 * v150;
                                    *(float_u *)&local_1e8[4] = v153 * v149;
                                    local_1e0 = as_u32(v153 * v151);
                                } else {
                                    *(uint64_u *)local_1e8 = 0;
                                    local_1e0 = 0;
                                }
                            } else {
                                *(float_u *)local_1e8 = v150;
                                *(float_u *)&local_1e8[4] = v149;
                                local_1e0 = as_u32(v151);
                            }
                            sub_1407953d0(this, local_1e8, &local_1f8, &local_198[12], local_1d8, local_180);
                            if (v2 * v144 + as_f32((uint32_t)v4) * v145 + as_f32((uint32_t)v5) * v146 > 0.0f) {
                                v154 = *(float_u *)local_188;
                                v155 = *(float_u *)&local_198[12];
                                v156 = *(float_u *)&local_188[4];
                                if (as_f32((uint32_t)v4) * v154 + v2 * v155 + as_f32((uint32_t)v5) * v156 > 0.0f) {
                                    v157 = as_f32((uint32_t)v4) * as_f32(local_1f4) + v2 * as_f32(local_1f8) + as_f32((uint32_t)v5) * as_f32(local_1f0);
                                    if (!f32_unordered(v157, 0.0f) && !f32_lessgreater(v157, 0.0f)) {
                                        if (0.0f > v145 * v154 + v144 * v155 + v156 * v146) {
                                            sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_1f8, v127, 0, local_1a8);
                                            break;
                                        }
                                    }
                                }
                            }
                            v9 = (struct s_1408317a0_38 *)sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_1f8, v127, 0, local_1a8);
                            if (*(float_u *)&local_188[4] >= this->f0x288_f32) break;
                        }
                    }
                    v135 = *(float_u *)&local_218[4];
                    v134 = as_f32(local_210);
                    v158 = 1.0f / v91;
                    v159 = as_f32((uint32_t)v4) * *(float_u *)&local_228[4] + v2 * *(float_u *)local_228 + as_f32((uint32_t)v5) * as_f32(local_220);
                    v160 = (this->f0x94_f32 - v135) * v158;
                    v161 = (this->f0x90_f32 - v136) * v158;
                    v162 = (this->f0x98_f32 - v134) * v158;
                    v163 = v160 * as_f32((uint32_t)v4) + v161 * v2 + v162 * as_f32((uint32_t)v5);
                    v137 = v160 - v163 * as_f32((uint32_t)v4) + v159 * as_f32((uint32_t)v4);
                    v138 = v161 - v163 * v2 + v159 * v2;
                    v139 = v162 - v163 * as_f32((uint32_t)v5) + v159 * as_f32((uint32_t)v5);
                }
                if (!v41 && (this->f0x100_32 & 0x400) == 0 && this->f0xc9_8 != (uint8_t)v29) {
                    v164 = 1.0f / v91;
                    v165 = v164 * (this->f0x94_f32 - v135);
                    v166 = v164 * (this->f0x98_f32 - v134);
                    this->f0x1a8_f32 = (this->f0x90_f32 - *(float_u *)local_218) * v164;
                    this->f0x1ac_f32 = v165;
                    this->f0x1b0_f32 = v166;
                    v167 = this->f0x1a8_f32;
                    v168 = as_f32((uint32_t)v4) * v137 + v2 * v138 + as_f32((uint32_t)v5) * v139;
                    if (v168 > v2 * v167 + v165 * as_f32((uint32_t)v4) + v166 * as_f32((uint32_t)v5) || v168 >= 0.0f) {
                        v165 = v165 + v165 - v137;
                        this->f0x1a8_f32 = v167 + v167 - v138;
                        v166 = v166 + v166 - v139;
                        this->f0x1ac_f32 = v165;
                        this->f0x1b0_f32 = v166;
                    }
                    v9 = (struct s_1408317a0_38 *)this->f0x1a0_64;
                    v169 = this->f0x1a8_f32;
                    if (v9 == NULL) {
                        v170 = *(ptr_u *)&g_1424f7d40;
                        if (v170 == NULL) {
                            *(uint64_u *)&g_1424f7d40 = sub_1405b7540(u"Engine");
                            sub_1405bb2d0();
                            v170 = *(ptr_u *)&g_1424f7d40;
                        }
                        v9 = (struct s_1408317a0_38 *)sub_1403378d0(v170, 0);
                    }
                    v171 = v9->f0x2bc_f32;
                    if (v165 * v165 + v169 * v169 + v166 * v166 > v171 * v171) {
                        v172 = this->f0x1a8_f32;
                        v173 = this->f0x1ac_f32;
                        v174 = this->f0x1b0_f32;
                        v175 = v173 * v173 + v172 * v172 + v174 * v174;
                        if (f32_unordered(v175, 1.0f) || f32_lessgreater(v175, 1.0f)) {
                            if (!(1e-8f > v175)) {
                                v176 = 1.0f / f32_sqrt(v175);
                                v177 = v_shuffle32x4(insert128(0x3f800000, as_u32(v176 * v172), 0, 32), insert128(0x3f800000, as_u32(v176 * v173), 0, 32), 0, 4, 1, 5);
                                v178 = v176 * v174;
                            } else {
                                v177 = 0;
                                v178 = 0.0f;
                            }
                        } else {
                            v177 = this->f0x1a8_64;
                            v178 = this->f0x1b0_f32;
                        }
                        this->f0x1a8_64 = v177;
                        this->f0x1b0_f32 = v178;
                        v9 = (struct s_1408317a0_38 *)this->f0x1a0_64;
                        if (v9 == NULL) {
                            v179 = *(ptr_u *)&g_1424f7d40;
                            if (v179 == NULL) {
                                *(uint64_u *)&g_1424f7d40 = sub_1405b7540(u"Engine");
                                sub_1405bb2d0();
                                v179 = *(ptr_u *)&g_1424f7d40;
                            }
                            v9 = (struct s_1408317a0_38 *)sub_1403378d0(v179, 0);
                        }
                        v180 = v9->f0x2bc_f32;
                        v181 = v180 * this->f0x1ac_f32;
                        v182 = v180 * this->f0x1b0_f32;
                        this->f0x1a8_f32 = v180 * this->f0x1a8_f32;
                        this->f0x1ac_f32 = v181;
                        this->f0x1b0_f32 = v182;
                    }
                }
                v183 = as_f32(shadow_3);
                if (v183 > 0.0f) goto continue_140832a3d;
            }
            v184 = local_1c8;
            goto L_b139;
        continue_140832a3d:
            v88 = v90;
            v89 = (uint128_t)as_u32(v183);
            v43 = as_f32(shadow_0);
        }
        v9 = (struct s_1408317a0_38 *)this->vt->vf125(this, &local_198[12], *(uint64_u *)&local_1a8[8], 0.0, v90) /* likely */;
        return (uint64_t)v9;
    }
    v184 = v35;
L_b139:
    v185 = (struct s_1408317a0_32 *)this->f0x2a0_64;
    if (v185 != NULL) {
        v9 = (struct s_1408317a0_38 *)VCALL(v185, 242)(v185) /* likely */;
    }
    this->f0x1b4_64 = local_108;
    this->f0x1bc_32 = v184;
    return (uint64_t)v9;
}
