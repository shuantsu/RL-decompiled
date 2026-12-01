/* sub_1407cf740 @ 0x1407cf740
 * 3107 bytes, 85 blocks, 702 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cf7ac (indirect)
 *   0x1407cf7bf (indirect)
 *   0x1407cf814 (indirect)
 *   0x1407cf868 (indirect)
 *   0x1407cf89b sub_1407b8ab0
 *   0x1407cf8cd sub_1407b8ab0
 *   0x1407cf8e8 sub_1407d4190
 *   0x1407cf8fa sub_1407d3350
 *   0x1407cf96a sub_1407cf630
 *   0x1407cf9d6 sub_140386530
 *   0x1407cfa00 (indirect)
 *   0x1407cfa1d (indirect)
 *   0x1407cfa75 sqrt (import)
 *   0x1407cfdbf sub_1407cf630
 *   0x1407cfe76 sub_140386230
 *   0x1407cfe8c sub_1407e47c0
 *   0x1407cfea0 sub_1407d0960
 *   0x1407cfec7 sub_1407d3350
 *   0x1407cfff2 sub_1407a8470
 *   0x1407d0035 sub_14078f9f0
 *   0x1407d00bd sub_1407b8ab0
 *   0x1407d00f8 sub_1407cf630
 *   0x1407d0162 sqrt (import)
 *   0x1407d01e2 sub_14078f9f0
 *   0x1407d024d sub_1407ce020
 *   0x1407d0294 sqrt (import)
 *   0x1407d02d5 (indirect)
 * structure: 38 ifs, 0 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c997a8 slot 16, class_141c998a8 slot 16
 * vtable slots:
 *   slot 16 of 0x141c997a8 vtable_141c997a8 [code]
 *   slot 16 of 0x141c998a8 vtable_141c998a8 [code]
 * interface:
 *   signature: i64@rax sub_1407cf740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99b78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x82_16, f0x84_16 */

struct s_1407cf740_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_2) == 28, "");

struct s_1407cf740_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407cf740_1) == 12, "");

struct s_1407cf740_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_32) == 12, "");

struct s_1407cf740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_33) == 248, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407cf740_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_34) == 12, "");

struct s_1407cf740_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_35) == 12, "");

struct s_1407cf740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_36) == 12, "");

struct s_1407cf740_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_37) == 12, "");

struct s_1407cf740_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_38) == 12, "");

struct s_1407cf740_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_39) == 12, "");

struct s_1407cf740_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_40) == 12, "");

struct s_14078f9f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407cf740_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cf740_41) == 12, "");

// 0x1407cf740 sub_1407cf740 (3107 bytes)
// likely: the result (heuristic)
struct s_1407cf740_1 *sub_1407cf740(struct class_141c99b78 *a1, struct s_1407cf740_1 *a2, struct s_1407cf740_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v129;
    struct s_1407cf740_32 *v2;
    uint32_t v3, v5, v6, v8, v95, v97, v98, v122, v133;
    uint64_t v4, v56, v84, v94, v96;
    struct s_1407b8ab0_0 *v7, *v9;
    struct s_1407cf740_33 *v10;
    float v11, v14, v15, v16, v17, v18, v20, v21, v24, v25, v28, v29, v30, v31, v32, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v80,
        v81, v82, v85, v86, v87, v88, v89, v90, v91, v92, v93, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v113, v114, v115, v116, v117, v118, v119, v120, v121, v123, v124, v125,
        v126, v131, v132;
    struct s_1407cf740_34 *v12;
    struct s_1407cf740_35 *v13;
    struct s_1407cf740_37 *v19;
    uint128_t v22, v23, v33, v77, v78, v111, v112, v127, v128;
    struct s_1407cf740_38 *v26;
    struct s_1407cf740_39 *v27;
    double v34;
    bool v79;
    struct s_1407cf740_40 *v83;
    struct s_14078f9f0_0 *v99;
    struct s_1407cf740_41 *v130;
    uint8_t local_178[8];
    uint32_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)(uint64_t)a1->vt;
    *(uint64_u *)local_158 = 0;
    local_150 = 0;
    ((struct class_141c99b78_vtbl *)v1)->vf11(a1, &local_148, 0, 1) /* likely */;
    a1->vt->vf11(a1, &local_128, 1, 1) /* likely */;
    v2 = (struct s_1407cf740_32 *)a6;
    v3 = a1->f0x10_32;
    v4 = v2->f0x0_64;
    local_170 = v2->f0x8_32;
    v5 = v3 & 8;
    *(uint64_u *)local_178 = v4;
    if (((uint8_t)v3 & 4) != 0) {
        if (v5 == 0) {
            v6 = v3;
            v7 = NULL;
        } else {
            v7 = (struct s_1407b8ab0_0 *)a1->vt->vf12(a1) /* likely */;
            v6 = a1->f0x10_32;
        }
    } else if (v5 != 0) {
        v7 = (struct s_1407b8ab0_0 *)a1->vt->vf12(a1) /* likely */;
        v6 = a1->f0x10_32;
    } else {
        v6 = v3;
        v7 = (struct s_1407b8ab0_0 *)((uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240));
    }
    v8 = v6 & 8;
    if (((uint8_t)v6 & 4) != 0) {
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_1407b8ab0_0 *)a1->vt->vf13(a1) /* likely */;
        }
    } else if (v8 != 0) {
        v9 = (struct s_1407b8ab0_0 *)a1->vt->vf13(a1) /* likely */;
    } else {
        v10 = (struct s_1407cf740_33 *)a1->f0x8_64;
        v9 = (struct s_1407b8ab0_0 *)((uint64_t)a1->f0x84_16 * 176 + v10->f0xf0_64);
        if (*(uint64_u *)v9 == 0) {
            *(ptr_u *)v9 = v10;
            *(uint16_u *)((void *)v9 + 8) = a1->f0x84_16;
        }
    }
    if (v7 != NULL) {
        if ((uint32_t)sub_1407b8ab0(v7, local_178, 1, 1.0f) != 0) goto L_b19;
    }
    if (v9 != NULL) {
        if ((uint32_t)sub_1407b8ab0(v9, local_178, 1, 1.0f) != 0) {
            v7 = v9;
            goto L_b19;
        }
    }
    v11 = as_f32(local_170) - a3->f0x14_f32;
    v7 = NULL;
    goto L_b21;
L_b19:
    v12 = (struct s_1407cf740_34 *)sub_1407d4190(v7, local_138, 1);
    v13 = (struct s_1407cf740_35 *)sub_1407d3350(v7, local_f8, 1);
    v14 = v12->f0x0_f32;
    v15 = v12->f0x4_f32;
    v16 = *(float_u *)&local_178[4];
    v17 = *(float_u *)local_178;
    v18 = (v16 - v13->f0x4_f32) * v15 + (v17 - v13->f0x0_f32) * v14 + (as_f32(local_170) - v13->f0x8_f32) * v12->f0x8_f32;
    *(float_u *)local_178 = v17 - v14 * v18;
    *(float_u *)&local_178[4] = v16 - v15 * v18;
    v11 = *(float_u *)(sub_1407cf630(a1, local_138, 1) + 8);
L_b21:
    v19 = (struct s_1407cf740_37 *)a5;
    local_170 = as_u32(v11);
    sub_140386530(v19, &local_148, &local_128, local_158);
    if (!(a3->f0x18_f32 > 0.0001f)) {
        v20 = *(float_u *)local_178;
        v21 = *(float_u *)&local_178[4];
        v22 = local_148;
        v23 = local_144;
        v24 = as_f32(local_140);
        v25 = as_f32(local_170);
    } else {
        v26 = (struct s_1407cf740_38 *)a1->vt->vf11(a1, local_138, 0, 0) /* likely */;
        v27 = (struct s_1407cf740_39 *)a1->vt->vf11(a1, local_f8, 1, 0) /* likely */;
        v28 = v26->f0x4_f32 - v27->f0x4_f32;
        v29 = v26->f0x0_f32 - v27->f0x0_f32;
        v30 = v26->f0x8_f32 - v27->f0x8_f32;
        v31 = (as_f32((uint32_t)a4) + as_f32((uint32_t)a4)) * a3->f0x18_f32;
        v32 = v28 * v28 + v29 * v29 + v30 * v30;
        v33 = v_fconvert32to64x2((uint64_t)as_u32(v32));
        if (0.0 > as_f64((uint64_t)v33)) {
            v34 = as_f64((uint64_t)sqrt(v33, v33, v32) /* likely */);
        } else {
            v34 = as_f64((uint64_t)v_fsqrt64x2(v33));
        }
        v35 = *(float_u *)local_158;
        v36 = *(float_u *)&local_158[4];
        v20 = *(float_u *)local_178;
        v21 = *(float_u *)&local_178[4];
        v37 = v35 - v20;
        v38 = as_f32(local_150);
        v39 = v36 - v21;
        v25 = as_f32(local_170);
        v40 = as_f32(local_148);
        v41 = as_f32(local_144);
        v24 = as_f32(local_140);
        v42 = f32_min_x86(v31, (float)v34);
        v43 = v38 - v25;
        if (!(v39 * v39 + v37 * v37 + v43 * v43 > as_f32((uint32_t)a4) * as_f32((uint32_t)a4))) {
            v22 = (uint128_t)as_u32(v40);
            v23 = (uint128_t)as_u32(v41);
        } else {
            v44 = as_f32(local_128);
            v45 = v35 - v40;
            v46 = v36 - v41;
            v47 = v38 - v24;
            v48 = v35 - v44;
            v49 = v46 * v46 + v45 * v45 + v47 * v47;
            v50 = v36 - as_f32(local_124);
            local_e8 = as_u32(v49);
            shadow_3 = as_u32(v50);
            v51 = v38 - as_f32(local_120);
            v52 = as_f32(shadow_3);
            v20 = *(float_u *)local_178;
            v53 = v52 * v52 + v48 * v48 + v51 * v51;
            shadow_3 = as_u32(v53);
            v54 = v44 - v40;
            v55 = as_f32(local_120) - v24;
            v56 = !(v53 > v49) ? (uint64_t)&local_128 : (uint64_t)&local_148;
            v57 = *(float_u *)(v56 + 8);
            *(uint64_u *)local_168 = *(uint64_u *)v56;
            v58 = as_f32(local_124) - v41;
            *(float_u *)&a6 = v55;
            shadow_0 = as_u32(v58);
            shadow_2 = as_u32(v58 * v58 + v54 * v54);
            v59 = as_f32(shadow_2) + v55 * v55;
            if (f32_unordered(v59, 1.0f) || f32_lessgreater(v59, 1.0f)) {
                if (!(1e-8f > v59)) {
                    v60 = 1.0f / f32_sqrt(v59);
                    v61 = v60 * as_f32(shadow_0);
                    *(float_u *)&a6 = v60 * as_f32((uint32_t)a6);
                    v54 = v60 * v54;
                } else {
                    *(uint32_u *)&a6 = 0;
                    v54 = 0.0f;
                    v61 = 0.0f;
                }
            } else {
                v61 = as_f32(shadow_0);
            }
            v62 = v36 - *(float_u *)&local_168[4];
            v63 = v35 - *(float_u *)local_168;
            v64 = (float)(int32_t)(as_f32(shadow_3) > as_f32(local_e8) ? (uint32_t)1 : 0xffffffff);
            v65 = v64 * as_f32((uint32_t)a6);
            v66 = v38 - v57;
            if (!(v42 * v42 > v62 * v62 + v63 * v63 + v66 * v66)) {
                v22 = (uint128_t)as_u32(v40);
                v23 = (uint128_t)as_u32(v41);
                v25 = as_f32(local_170);
            } else {
                v67 = v64 * v61 * v42 + *(float_u *)&local_168[4];
                *(float_u *)local_158 = v64 * v54 * v42 + *(float_u *)local_168;
                *(float_u *)&local_158[4] = v67;
                local_150 = as_u32(v65 * v42 + v57);
                v22 = (uint128_t)as_u32(v40);
                v23 = (uint128_t)as_u32(v41);
                v25 = as_f32(local_170);
            }
        }
    }
    if (a8 == 0) {
        if (v7 != NULL || (v68 = v19->f0x8_f32 - v25, v69 = v19->f0x0_f32 - v20, v70 = v19->f0x4_f32 - v21, !(v70 * v70 + v69 * v69 + v68 * v68 > as_f32((uint32_t)a4) * as_f32((uint32_t)a4)))) {
            v71 = as_f32((uint32_t)v22) - as_f32(local_128);
            v72 = as_f32((uint32_t)v23) - as_f32(local_124);
            v73 = v24 - as_f32(local_120);
            v74 = v72 * v72 + v71 * v71 + v73 * v73;
            if (f32_unordered(v74, 1.0f) || f32_lessgreater(v74, 1.0f)) {
                if (!(1e-8f > v74)) {
                    v75 = 1.0f / f32_sqrt(v74);
                    *(float_u *)local_108 = v75 * v71;
                    *(float_u *)&local_108[4] = v75 * v72;
                    local_100 = as_u32(v75 * v73);
                    v76 = 1e-8f;
                } else {
                    *(uint64_u *)local_108 = 0;
                    local_100 = 0;
                    v76 = 1e-8f;
                }
            } else {
                *(uint64_u *)local_108 = v_shuffle32x4(insert128(v22, as_u32(v71), 0, 32), insert128(v23, as_u32(v72), 0, 32), 0, 4, 1, 5);
                local_100 = as_u32(v73);
                v76 = 1e-8f;
            }
            sub_140386230(local_178, local_108, &local_148, /*out xmm0*/ &v77);
            sub_1407e47c0(a1, local_178, 1, 0, /*out xmm0*/ &v78);
            sub_1407d0960(a1, local_168, 1);
            v79 = v7 == NULL;
            if (v79) {
                v80 = *(float_u *)local_178;
                v81 = *(float_u *)&local_178[4];
                v82 = as_f32(local_170);
            } else {
                v83 = (struct s_1407cf740_40 *)sub_1407d3350(v7, local_138, 1);
                v84 = v83->f0x0_64;
                v82 = v83->f0x8_f32;
                *(uint64_u *)local_138 = v84;
                v80 = *(float_u *)local_138;
                v81 = as_f32((uint32_t)(v84 >> 32));
            }
            v85 = v80 - as_f32(local_148);
            v86 = v81 - as_f32(local_144);
            v87 = v82 - as_f32(local_140);
            v88 = v86 * v86 + v85 * v85 + v87 * v87;
            if (f32_unordered(v88, 1.0f) || f32_lessgreater(v88, 1.0f)) {
                if (!(v76 > v88)) {
                    v89 = 1.0f / f32_sqrt(v88);
                    v86 = v89 * v86;
                    v90 = v89 * v85;
                    v87 = v89 * v87;
                } else {
                    v86 = 0.0f;
                    v90 = 0.0f;
                    v87 = 0.0f;
                }
            } else {
                v90 = v85;
            }
            v91 = *(float_u *)&local_168[4];
            v92 = *(float_u *)local_168;
            v93 = as_f32(local_160);
            if (0.0f > v91 * v86 + v92 * v90 + v93 * v87) {
                v92 = v92 * -1.0f;
                v91 = v91 * -1.0f;
                v93 = v93 * -1.0f;
            }
            v94 = *(uint64_u *)local_158;
            v95 = local_150;
            *(uint64_u *)local_168 = v94;
            *(uint64_u *)local_118 = 0;
            local_110 = 0;
            local_160 = v95;
            if (v79) {
                v96 = v94;
                v97 = v95;
            } else {
                sub_1407a8470(v7, local_168, a3->f0x14_32, 1);
                v96 = *(uint64_u *)local_168;
                v97 = local_160;
            }
            v98 = v2->f0x8_32;
            v99 = (struct s_14078f9f0_0 *)a7;
            *(uint64_u *)local_f8 = v2->f0x0_64;
            local_f0 = v98;
            *(uint64_u *)local_138 = v96;
            local_130 = v97;
            if ((uint32_t)sub_14078f9f0(v99, local_138, local_f8, 1) == 0) {
                v100 = a3->f0xc_f32;
                if (v100 > as_f32((uint32_t)v77) && as_f32((uint32_t)v78) > v100) {
                    v101 = v100 * v91 * 1.414f + *(float_u *)&local_178[4];
                    v102 = v100 * v92 * 1.414f + *(float_u *)local_178;
                    v103 = v100 * v93 * 1.414f + as_f32(local_170);
                    *(float_u *)&local_118[4] = v101;
                    *(float_u *)local_118 = v102;
                    local_110 = as_u32(v103);
                    if (!v79) {
                        if ((uint32_t)sub_1407b8ab0(v7, local_118, 1, 1.0f) != 0) goto L_b81;
                    }
                }
                v104 = *(float_u *)local_158;
                v105 = *(float_u *)&local_158[4];
                v106 = as_f32((uint32_t)a4) * 0.5f;
                v107 = as_f32(local_150);
                sub_1407cf630(a1, local_168, 1);
                v108 = *(float_u *)&local_168[4] - v105;
                v109 = *(float_u *)local_168 - v104;
                v110 = as_f32(local_160) - v107;
                shadow_3 = as_u32(v108);
                a8 = as_u32(v110);
                v111 = v_fconvert32to64x2((uint64_t)as_u32(v108 * v108 + v109 * v109 + v110 * v110));
                if (0.0 > as_f64((uint64_t)v111)) {
                    v112 = sqrt(a1, local_168, 1, v110) /* likely */;
                    v113 = as_f32(a8);
                } else {
                    v112 = v_fsqrt64x2(v111);
                    v113 = v110;
                }
                v114 = (float)as_f64((uint64_t)v112);
                v115 = v114 + v114;
                v116 = 1.0f / v115;
                v117 = v116 * as_f32(shadow_3);
                v118 = v104;
                v119 = v105;
                v120 = v107;
                v121 = 0.0f;
                while (v115 > v121) {
                    v122 = v2->f0x8_32;
                    *(uint64_u *)local_138 = v2->f0x0_64;
                    *(float_u *)local_f8 = v118;
                    *(float_u *)&local_f8[4] = v119;
                    local_f0 = as_u32(v120);
                    local_130 = v122;
                    if ((uint32_t)sub_14078f9f0(v99, local_f8, local_138, 0) != 0) {
                        v103 = v120;
                        v101 = v119;
                        v102 = v118;
                        goto L_b81;
                    }
                    v123 = v121 + v106;
                    v118 = v118 + v116 * v109 * v106;
                    v119 = v119 + v117 * v106;
                    v120 = v120 + v116 * v113 * v106;
                    v121 = v123;
                }
                if (!v79) {
                    if ((uint32_t)sub_1407ce020(v7, v2, a4, a3->f0x14_32, local_118, 1) != 0) {
                        v102 = *(float_u *)local_118;
                        v101 = *(float_u *)&local_118[4];
                        v124 = v102 - v2->f0x0_f32;
                        v125 = v101 - v2->f0x4_f32;
                        v126 = v124 * v124;
                        v127 = v_fconvert32to64x2((uint64_t)as_u32(v125 * v125 + v126));
                        if (0.0 > as_f64((uint64_t)v127)) {
                            v128 = sqrt(v127, v126) /* likely */;
                        } else {
                            v128 = v_fsqrt64x2(v127);
                        }
                        if (!(as_f32((uint32_t)a4) * 1.414f > (float)as_f64((uint64_t)v128))) {
                            v103 = as_f32(local_110);
                            goto L_b81;
                        }
                    }
                }
                v103 = as_f32(local_160);
                v101 = *(float_u *)&local_168[4];
                v102 = *(float_u *)local_168;
            } else {
                v103 = as_f32(v97);
                v101 = *(float_u *)&local_168[4];
                v102 = *(float_u *)local_168;
            }
        L_b81:
            v129 = (void *)a3->f0x0_64;
            v130 = (struct s_1407cf740_41 *)VCALL(v129, 4)(v129, local_138, a1) /* likely */;
            v131 = v101 + v130->f0x4_f32;
            v132 = v102 + v130->f0x0_f32;
            a2->f0x8_f32 = v103 + v130->f0x8_f32;
            a2->f0x4_f32 = v131;
            a2->f0x0_f32 = v132;
        } else {
            sub_1407cf630(a1, a2, 1);
        }
    } else {
        v133 = local_150;
        a2->f0x0_64 = *(uint64_u *)local_158;
        a2->f0x8_32 = v133;
    }
    return a2;
}
