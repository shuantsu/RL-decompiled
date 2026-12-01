/* class_141c20438::vf260 @ 0x14081f990
 * name: class_141c20438::vf260 (vtable); C name class_141c20438__vf260
 * 3221 bytes, 107 blocks, 718 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081fadd (indirect)
 *   0x14081faf8 (indirect)
 *   0x14081fb65 sqrt (import)
 *   0x14081fbd8 (indirect)
 *   0x14081fc0d (indirect)
 *   0x14081fc57 sub_140653270
 *   0x14081fc76 (indirect)
 *   0x14081fcb8 sub_1403a9c70
 *   0x14081fcc9 (indirect)
 *   0x14081fedb sub_140372870
 *   0x14082003f sub_14038ce70
 *   0x14082011a sub_140372870
 *   0x1408201ad (indirect)
 *   0x1408202ba sqrt (import)
 *   0x1408203be (indirect)
 * structure: 44 ifs, 0 switches, 0 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424fc450 g_1424fc450 read 8
 *   0x1424fec20 g_1424fec20 read 16
 * class: class_141c20438 (slot 260, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 260 of 0x141c20438 vtable_141c20438 [code]
 *   slot 260 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 260 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 260 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 260 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 260 of 0x141eda310 vtable_141eda310 [code]
 *   slot 260 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 260 of 0x141edb440 vtable_141edb440 [code]
 *   slot 260 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 260 of 0x141edc570 vtable_141edc570 [code]
 *   slot 260 of 0x141edce08 vtable_141edce08 [code]
 *   slot 260 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf260(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf128 at 0x140796823, through class_141c20438::vf260
 * virtual caller (likely): class_141c20438::vf242 at 0x140832da1, through class_141c20438::vf260
 * virtual caller (likely): class_141c20438::vf243 at 0x140833909, through class_141c20438::vf260
 * virtual caller (likely): class_141c20438::vf127 at 0x140834a0e, through class_141c20438::vf260
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b4_64, f0x1b8_32, f0x1bc_32, f0x2a0_64, f0x2cc_32, f0x318_32, f0x3a4_64, f0x3ac_32, … (17 in all) */

struct s_14081f990_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14081f990_1) == 12, "");

struct s_14081f990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[664];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081f990_32) == 676, "");

struct s_14081f990_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14081f990_33) == 12, "");

struct s_14081f990_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081f990_34) == 12, "");

// 0x14081f990 class_141c20438__vf260 (3221 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf260(struct class_141c20438 *this, struct s_14081f990_1 *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v5, v6, v15, v16, v17, v25, v45, v52, v66, v96, v118;
    void *v3, *v7, *v75, *v76, *v100, *v101;
    bool v4;
    uint128_t v8, v9, v10, v18, v19, v20, v21, v23, v29, v31, v32, v60, v91, v103;
    float v11, v12, v22, v26, v27, v28, v30, v34, v35, v36, v37, v38, v39, v41, v42, v43, v48, v49, v50,
        v51, v53, v54, v55, v56, v57, v58, v59, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73,
        v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v93, v94, v95, v97, v98, v99,
        v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v119, v120, v121, v122,
        v123, v124, v125, v126;
    double v13, v14, v92;
    uint64_t v24, v33, v40, v44, v61, v85, v115, v117, v127;
    struct s_14081f990_32 *v46, *v116;
    struct s_14081f990_34 *v47;
    struct s_14081f990_33 *v74;
    uint8_t local_d8[16];

    v1 = this->f0x2cc_32;
    if ((v1 >> 15) & 1) {
        v2 = this->f0x3ac_32;
        this->f0x1a8_64 = this->f0x3a4_64;
        this->f0x1b0_32 = v2;
    } else {
        v3 = (void *)this->f0x438_64;
        v4 = v3 == NULL;
        if (v4 || *(uint8_t *)(v3 + 1828) != 1 || *(uint8_t *)(v3 + 1829) == 2 || (v1 >> 16) & 1) {
            if (v4) {
                v5 = 0;
                v6 = 0;
            } else if (*(uint8_t *)(v3 + 1828) != 3) {
                v5 = 0;
                v6 = 0;
            } else if (*(uint8_t *)(v3 + 1829) == 2) {
                v5 = 0;
                v6 = 0;
            } else if (((uint8_t)(v1 >> 16) & 1) == 0) {
                v5 = 0;
                v6 = 1;
            } else {
                v5 = 0;
                v6 = 0;
            }
        } else {
            v5 = 1;
            v6 = 0;
        }
        if (v5 != 0 || v6 != 0) {
            v7 = v3 + 1776;
            v8 = *(uint128_u *)v7;
            v9 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
            v10 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
            v11 = as_f32((uint32_t)v10) * as_f32((uint32_t)v10);
            v12 = as_f32((uint32_t)v9) * as_f32((uint32_t)v9) + as_f32((uint32_t)v8) * as_f32((uint32_t)v8) + v11;
            v13 = (double)v12;
            if (0.0 > v13) {
                v14 = as_f64((uint64_t)sqrt(v13, insert128(v10, as_u32(v11), 0, 32), insert128(v9, as_u32(v12), 0, 32)) /* likely */);
            } else {
                v14 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v13)));
            }
            v15 = *(uint32_u *)&g_1423e7984;
            v16 = *(uint32_u *)&g_1423e7988;
            *(uint32_u *)&local_d8[12] = 0x3f800000;
            v17 = *(uint32_u *)&g_1423e7980;
            v18 = insert128(*(uint128_u *)local_d8, v17, 0, 32);
            v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), v15, 0, 32);
            v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), v16, 0, 32);
            v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            *(uint128_u *)local_d8 = v21;
            *(uint128_u *)v7 = ((v21 ^ v8) & *(uint128_u *)&g_1424fec20) ^ v8;
            v22 = (float)v14 / as_f32((uint32_t)a3);
            v23 = this->vt->vf251(this, v17) /* likely */;
            if (v6 == 0) {
                v24 = (uint64_t)this->vt->vf252;
                if (v5 == 0) {
                    v25 = 1;
                    v26 = as_f32((uint32_t)v8);
                    v27 = as_f32((uint32_t)v9);
                    v28 = as_f32((uint32_t)v10);
                    v29 = ((fn_t)v24)(this, v24) /* likely */;
                    v30 = as_f32((uint32_t)v23);
                } else {
                    v31 = ((fn_t)v24)(this, v23) /* likely */;
                    v25 = 1;
                    v30 = as_f32((uint32_t)v23);
                    v29 = insert128(v31, as_u32(f32_max_x86(as_f32((uint32_t)v31), v22 / as_f32((uint32_t)a3))), 0, 32);
                    v26 = as_f32((uint32_t)v8);
                    v27 = as_f32((uint32_t)v9);
                    v28 = as_f32((uint32_t)v10);
                }
            } else {
                v25 = 1;
                v30 = as_f32((uint32_t)v23);
                v29 = (uint128_t)as_u32(v22 / as_f32((uint32_t)a3));
                v26 = as_f32((uint32_t)v8);
                v27 = as_f32((uint32_t)v9);
                v28 = as_f32((uint32_t)v10);
            }
        } else {
            v26 = *(float_u *)&g_1423e7980;
            v27 = *(float_u *)&g_1423e7984;
            v28 = *(float_u *)&g_1423e7988;
            v32 = this->vt->vf251(this) /* likely */;
            v33 = (uint64_t)this->vt->vf252;
            v25 = 0;
            v22 = 0.0f;
            v29 = ((fn_t)v33)(this, v33) /* likely */;
            v30 = as_f32((uint32_t)v32);
        }
        if (v25 == 0) {
            v22 = a4 * v30;
        }
        if (v6 != 0) {
            v34 = 1.0f / as_f32((uint32_t)a3);
            v35 = v34 * v27;
            this->f0x1a8_f32 = v34 * v26;
            v36 = v34 * v28;
            this->f0x1ac_f32 = v35;
            this->f0x1b0_f32 = v36;
            v37 = this->f0x1a8_f32;
            v38 = v37 * v37 + v35 * v35 + v36 * v36;
            if (f32_unordered(v38, 1.0f) || f32_lessgreater(v38, 1.0f)) {
                if (!(1e-8f > v38)) {
                    v39 = 1.0f / f32_sqrt(v38);
                    v40 = v_shuffle32x4(insert128(0x3f800000, as_u32(v39 * v37), 0, 32), insert128(0x3f800000, as_u32(v39 * v35), 0, 32), 0, 4, 1, 5);
                    v41 = v39 * v36;
                } else {
                    v40 = 0;
                    v41 = 0.0f;
                }
            } else {
                v40 = this->f0x1a8_64;
                v41 = this->f0x1b0_f32;
            }
            a2->f0x0_64 = v40;
            a2->f0x8_f32 = v41;
            v42 = v34 * this->f0x1b0_f32;
            v43 = v34 * this->f0x1ac_f32;
            this->f0x1b4_f32 = v34 * this->f0x1a8_f32;
            this->f0x1b8_f32 = v43;
            this->f0x1bc_f32 = v42;
            v44 = this->f0x1a8_64;
            v45 = this->f0x1b0_32;
        } else {
            v46 = (struct s_14081f990_32 *)this->f0x2a0_64;
            if (v46 == NULL || (v46->f0x2a0_32 & 0x10000) == 0) {
                if ((this->f0x2cc_32 & 0x2000) == 0) {
                    if (v5 == 0) goto L_b66;
                    if ((uint32_t)sub_140372870((void *)this + 436, 0.0001f) != 0) goto L_b66;
                } else if (0.0001f > as_f32(this->f0x1b4_32 & 0x7fffffff)) {
                    if (0.0001f > as_f32(this->f0x1b8_32 & 0x7fffffff)) {
                        if (0.0001f > as_f32(this->f0x1bc_32 & 0x7fffffff)) {
                            if ((uint32_t)sub_140372870((void *)this + 424, 0.0001f) != 0) {
                                v47 = (struct s_14081f990_34 *)sub_14038ce70((void *)this + 156, local_d8);
                                v48 = as_f32((uint32_t)v29) * v47->f0x4_f32;
                                v49 = as_f32((uint32_t)v29) * v47->f0x8_f32;
                                this->f0x1b4_f32 = as_f32((uint32_t)v29) * v47->f0x0_f32;
                                this->f0x1b8_f32 = v48;
                                this->f0x1bc_f32 = v49;
                                v50 = this->f0x1b4_f32;
                                v51 = v50 * v50 + v48 * v48 + v49 * v49;
                                if (!f32_unordered(v51, 1.0f) && !f32_lessgreater(v51, 1.0f)) {
                                    v52 = this->f0x1bc_32;
                                    a2->f0x0_64 = this->f0x1b4_64;
                                    a2->f0x8_32 = v52;
                                    goto L_b66;
                                }
                                if (!(1e-8f > v51)) {
                                    v53 = 1.0f / f32_sqrt(v51);
                                    a2->f0x0_64 = v_shuffle32x4((uint128_t)as_u32(v50 * v53), insert128(v29, as_u32(v48 * v53), 0, 32), 0, 4, 1, 5);
                                    a2->f0x8_f32 = v53 * v49;
                                    goto L_b66;
                                }
                                a2->f0x0_64 = 0;
                                a2->f0x8_32 = 0;
                                goto L_b66;
                            }
                            v54 = this->f0x1a8_f32;
                            v55 = this->f0x1ac_f32;
                            v56 = this->f0x1b0_f32;
                            v57 = v55 * v55 + v54 * v54 + v56 * v56;
                            if (f32_unordered(v57, 1.0f) || f32_lessgreater(v57, 1.0f)) {
                                if (!(1e-8f > v57)) {
                                    v58 = 1.0f / f32_sqrt(v57);
                                    v59 = v58 * v54;
                                    v60 = insert128(0x3f800000, as_u32(v58 * v55), 0, 32);
                                    v56 = v58 * v56;
                                } else {
                                    v59 = 0.0f;
                                    v60 = 0;
                                    v56 = 0.0f;
                                }
                            } else {
                                v61 = this->f0x1a8_64;
                                v59 = as_f32((uint32_t)v61);
                                v60 = ((uint128_t)(uint32_t)(v61 >> 32) << 96) | (((uint128_t)(uint32_t)(v61 >> 32) << 64) | (((uint64_t)(uint32_t)(v61 >> 32) << 32) | (uint32_t)(v61 >> 32)));
                            }
                            v62 = as_f32((uint32_t)v60) * as_f32((uint32_t)v29);
                            this->f0x1b4_f32 = v59 * as_f32((uint32_t)v29);
                            v63 = v56 * as_f32((uint32_t)v29);
                            this->f0x1b8_f32 = v62;
                            this->f0x1bc_f32 = v63;
                            v64 = this->f0x1b4_f32;
                            v65 = v64 * v64 + v62 * v62 + v63 * v63;
                            if (!f32_unordered(v65, 1.0f) && !f32_lessgreater(v65, 1.0f)) {
                                v66 = this->f0x1bc_32;
                                a2->f0x0_64 = this->f0x1b4_64;
                                a2->f0x8_32 = v66;
                                goto L_b66;
                            }
                            if (!(1e-8f > v65)) {
                                v67 = 1.0f / f32_sqrt(v65);
                                a2->f0x0_64 = v_shuffle32x4((uint128_t)as_u32(v64 * v67), insert128(v60, as_u32(v62 * v67), 0, 32), 0, 4, 1, 5);
                                a2->f0x8_f32 = v67 * v63;
                                goto L_b66;
                            }
                            a2->f0x0_64 = 0;
                            a2->f0x8_32 = 0;
                            goto L_b66;
                        }
                    }
                }
                v68 = as_f32((uint32_t)v29) * a2->f0x4_f32;
                v69 = as_f32((uint32_t)v29) * a2->f0x8_f32;
                this->f0x1b4_f32 = as_f32((uint32_t)v29) * a2->f0x0_f32;
                this->f0x1b8_f32 = v68;
                this->f0x1bc_f32 = v69;
            L_b66:
                if (a7 != 0) {
                    v70 = this->f0x1b4_f32;
                    if (!f32_unordered(v70, 0.0f) && !f32_lessgreater(v70, 0.0f)) {
                        v71 = this->f0x1b8_f32;
                        if (!f32_unordered(v71, 0.0f) && !f32_lessgreater(v71, 0.0f)) {
                            v72 = this->f0x1bc_f32;
                            if (!f32_unordered(v72, 0.0f) && !f32_lessgreater(v72, 0.0f)) {
                                v73 = as_f32(a5);
                                this->vt->vf259(this, a3, v73) /* likely */;
                                v74 = (void *)this + 424;
                                v75 = (void *)this + 444;
                                v76 = (void *)this + 440;
                                goto L_b86;
                            }
                        }
                    }
                }
                v77 = this->f0x1b8_f32;
                v78 = this->f0x1b4_f32;
                v79 = this->f0x1bc_f32;
                v80 = v77 * v77 + v78 * v78 + v79 * v79;
                if (v80 > as_f32((uint32_t)v29) * as_f32((uint32_t)v29)) {
                    if (f32_unordered(v80, 1.0f) || f32_lessgreater(v80, 1.0f)) {
                        if (!(1e-8f > v80)) {
                            v81 = 1.0f / f32_sqrt(v80);
                            v82 = v78 * v81;
                            v83 = v77 * v81;
                            v84 = v79 * v81;
                        } else {
                            v82 = 0.0f;
                            v83 = 0.0f;
                            v84 = 0.0f;
                        }
                    } else {
                        v85 = this->f0x1b4_64;
                        v82 = as_f32((uint32_t)v85);
                        v83 = as_f32((uint32_t)(v85 >> 32));
                        v84 = this->f0x1bc_f32;
                    }
                    this->f0x1b4_f32 = v82 * as_f32((uint32_t)v29);
                    this->f0x1b8_f32 = v83 * as_f32((uint32_t)v29);
                    this->f0x1bc_f32 = v84 * as_f32((uint32_t)v29);
                }
                v86 = this->f0x1a8_f32;
                v87 = this->f0x1ac_f32;
                v88 = this->f0x1b0_f32;
                v89 = v88 * v88;
                v90 = v87 * v87 + v86 * v86 + v89;
                v91 = v_fconvert32to64x2((uint64_t)as_u32(v90));
                if (0.0 > as_f64((uint64_t)v91)) {
                    v92 = as_f64((uint64_t)sqrt(v91, v89, v90) /* likely */);
                } else {
                    v92 = as_f64((uint64_t)v_fsqrt64x2(v91));
                }
                v73 = as_f32(a5);
                v93 = (float)v92;
                v94 = v87 - (v87 - v93 * a2->f0x4_f32) * as_f32((uint32_t)a3) * v73;
                v95 = v88 - (v88 - v93 * a2->f0x8_f32) * as_f32((uint32_t)a3) * v73;
                this->f0x1a8_f32 = v86 - (v86 - v93 * a2->f0x0_f32) * as_f32((uint32_t)a3) * v73;
                this->f0x1ac_f32 = v94;
                this->f0x1b0_f32 = v95;
                v74 = (void *)this + 424;
                v75 = (void *)this + 444;
                v76 = (void *)this + 440;
            L_b86:
                v96 = a8;
                v97 = 1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)a6)) * v73 * as_f32((uint32_t)a3);
                v98 = v97 * v74->f0x4_f32 + as_f32((uint32_t)a3) * *(float_u *)v76;
                v99 = as_f32((uint32_t)a3) * *(float_u *)v75 + v97 * v74->f0x8_f32;
                v74->f0x0_f32 = v97 * v74->f0x0_f32 + as_f32((uint32_t)a3) * this->f0x1b4_f32;
                v74->f0x4_f32 = v98;
                v74->f0x8_f32 = v99;
                if (v96 == 0) {
                    v100 = (void *)v74 + 4;
                    v101 = (void *)v74 + 8;
                    v102 = 1e-8f;
                } else {
                    v103 = this->vt->vf82(this) /* likely */;
                    this->f0x1b0_f32 = (1.0f - this->f0x318_f32) * (as_f32((uint32_t)v103) * as_f32((uint32_t)a3)) + this->f0x1b0_f32;
                    v100 = (void *)v74 + 4;
                    v101 = (void *)v74 + 8;
                    v102 = 1e-8f;
                }
            } else {
                sub_140653270(v46, local_d8);
                if ((uint32_t)this->vt->vf212(this, (void *)this + 144, local_d8, 0, 0) /* likely */ == 0) {
                    v104 = this->f0x90_f32;
                    v105 = this->f0x94_f32;
                    v106 = this->f0x98_f32;
                    if ((this->f0x2cc_32 & 0x2000) == 0) {
                        v107 = *(float_u *)&local_d8[8] - v106;
                        v108 = 1.0f / as_f32((uint32_t)a3);
                        v109 = (*(float_u *)&local_d8[4] - v105) * v108;
                        this->f0x1a8_f32 = (*(float_u *)local_d8 - v104) * v108;
                        this->f0x1ac_f32 = v109;
                        this->f0x1b0_f32 = v107 * v108;
                        v74 = (void *)this + 424;
                        v100 = (void *)this + 428;
                        v101 = (void *)this + 432;
                    } else {
                        v110 = *(float_u *)local_d8 - v104;
                        v111 = *(float_u *)&local_d8[8] - v106;
                        v112 = *(float_u *)&local_d8[4] - v105;
                        v113 = v112 * v112 + v110 * v110 + v111 * v111;
                        if (f32_unordered(v113, 1.0f) || f32_lessgreater(v113, 1.0f)) {
                            if (!(1e-8f > v113)) {
                                v114 = 1.0f / f32_sqrt(v113);
                                v110 = v114 * v110;
                                v112 = v114 * v112;
                                v111 = v114 * v111;
                            } else {
                                v110 = 0.0f;
                                v112 = 0.0f;
                                v111 = 0.0f;
                            }
                        }
                        this->f0x1b4_f32 = v110 * as_f32((uint32_t)v29);
                        this->f0x1b8_f32 = v112 * as_f32((uint32_t)v29);
                        this->f0x1bc_f32 = v111 * as_f32((uint32_t)v29);
                        this->f0x1a8_f32 = v110 * v22;
                        this->f0x1ac_f32 = v112 * v22;
                        this->f0x1b0_f32 = v111 * v22;
                        v74 = (void *)this + 424;
                        v100 = (void *)this + 428;
                        v101 = (void *)this + 432;
                    }
                } else {
                    v115 = this->f0x2a0_64 + 672;
                    *(uint32_u *)v115 = *(uint32_u *)v115 & 0xfffeffff;
                    v116 = (struct s_14081f990_32 *)this->f0x2a0_64;
                    v117 = *(uint64_u *)(v116->f0x0_64 + 536);
                    ((fn_t)v117)(v116, sub_1403a9c70(v116, *(uint64_u *)&g_1424fc450, 0), 0, 0) /* likely */;
                    this->f0x1a8_32 = 0;
                    this->f0x1ac_32 = 0;
                    this->f0x1b0_32 = 0;
                    this->f0x1b4_64 = 0;
                    this->f0x1bc_32 = 0;
                    v74 = (void *)this + 424;
                    v100 = (void *)this + 428;
                    v101 = (void *)this + 432;
                }
                v118 = v74->f0x8_32;
                this->f0x3a4_64 = v74->f0x0_64;
                this->f0x3ac_32 = v118;
                v102 = 1e-8f;
            }
            v119 = v74->f0x0_f32;
            v120 = *(float_u *)v100;
            v121 = *(float_u *)v101;
            v122 = v120 * v120 + v119 * v119 + v121 * v121;
            if (v122 > v22 * v22) {
                if (f32_unordered(v122, 1.0f) || f32_lessgreater(v122, 1.0f)) {
                    if (!(v102 > v122)) {
                        v123 = 1.0f / f32_sqrt(v122);
                        v124 = v123 * v119;
                        v125 = v123 * v120;
                        v126 = v123 * v121;
                    } else {
                        v124 = 0.0f;
                        v125 = 0.0f;
                        v126 = 0.0f;
                    }
                } else {
                    v127 = v74->f0x0_64;
                    v124 = as_f32((uint32_t)v127);
                    v125 = as_f32((uint32_t)(v127 >> 32));
                    v126 = v74->f0x8_f32;
                }
                v74->f0x0_f32 = v124 * v22;
                *(float_u *)v100 = v125 * v22;
                *(float_u *)v101 = v126 * v22;
            }
            v44 = v74->f0x0_64;
            v45 = v74->f0x8_32;
        }
        this->f0x3a4_64 = v44;
        this->f0x3ac_32 = v45;
    }
    return;
}
