/* sub_14077f1f0 @ 0x14077f1f0
 * 3529 bytes, 81 blocks, 797 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077f2b4 sub_1407d0960
 *   0x14077f2ca (indirect)
 *   0x14077f2dd (indirect)
 *   0x14077f337 sub_1407d4190
 *   0x14077f352 sub_1407a8470
 *   0x14077f366 sub_1407a8470
 *   0x14077f379 (indirect)
 *   0x14077f4fd sqrt (import)
 *   0x14077f556 sub_1407d4190
 *   0x14077f65d sub_14078f9f0
 *   0x14077f7bf sqrt (import)
 *   0x14077f858 sub_1407d5b20
 *   0x14077f882 sub_1407d3350
 *   0x14077f9d1 sub_140386530
 *   0x14077fae3 sub_1407b8ab0
 *   0x14077fb09 sub_1407b8ab0
 *   0x14077fbce sub_1407b8ab0
 *   0x14077fbf4 sub_1407b8ab0
 *   0x14077fc0e sub_1407cf630
 *   0x14077fde8 sub_1403863c0
 *   0x14077fe21 sub_1407d0740
 *   0x14077feaa sqrt (import)
 * structure: 39 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14077f1f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14077f1f0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14077f1f0_2) == 12, "");

struct s_14077f1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1407b8ab0_0 * */
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[124];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f1f0_0) == 248, "");

struct s_14077f1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f1f0_32) == 12, "");

struct s_14077f1f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f1f0_33) == 8, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_14077f1f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f1f0_34) == 12, "");

struct s_14077f1f0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f1f0_35) == 12, "");

struct s_14077f1f0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f1f0_36) == 12, "");

struct s_1407d0740_0; /* likely: accessed elsewhere (types.h) */

struct s_14077f1f0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077f1f0_37) == 12, "");

// 0x14077f1f0 sub_14077f1f0 (3529 bytes)
// likely: the result (heuristic)
uint128_t sub_14077f1f0(struct s_14077f1f0_0 *a1, int32_t a2, struct s_14077f1f0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_14077f1f0_32 *v1;
    uint32_t v2, v8, v14, v72, v103, v104, v120;
    float v3, v10, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52,
        v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v84, v85, v86, v87, v91, v93, v94, v96, v97, v98, v99, v100, v101,
        v102, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v119, v121, v122,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v144, v145, v146, v147, v148, v149, v150, v151, v154, v155, v156, v158, v159,
        v160;
    void *v4, *v15;
    struct s_14077f1f0_33 *v5;
    struct s_1407b8ab0_0 *v6, *v11, *v47, *v55;
    uint64_t v7, v13, v71, v89, v90, v92, v95;
    uint128_t v9, v82, v117, v152, v157;
    struct s_14077f1f0_34 *v12;
    struct s_14077f1f0_36 *v56;
    double v83, v118, v153;
    bool v88;
    struct s_14077f1f0_35 *v123;
    struct s_14077f1f0_37 *v143;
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
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14077f1f0_32 *)a5;
    v2 = v1->f0x8_32;
    v3 = as_f32(a6);
    *(uint64_u *)local_168 = v1->f0x0_64;
    local_160 = v2;
    v4 = (void *)a1->f0x70_64;
    *(float_u *)&a5 = v3 * 1.5f;
    v5 = *(ptr_u *)(v4 + ((int64_t)a2 << 3));
    shadow_2 = (uint64_t)v5;
    sub_1407d0960(v5, &local_f8, 1);
    VCALL(v5, 11)(v5, &local_148, 0, 1) /* likely */;
    VCALL(v5, 11)(v5, &local_128, 1, 1) /* likely */;
    v6 = (struct s_1407b8ab0_0 *)a1->f0x68_64;
    v7 = a3->f0x0_64;
    v8 = a3->f0x8_32;
    shadow_1 = 0;
    a6 = 0x3f800000;
    *(uint64_u *)local_158 = v7;
    local_150 = v8;
    if (v6 == NULL) {
        v9 = 0;
        v10 = 0.0f;
        v11 = NULL;
    } else {
        v12 = (struct s_14077f1f0_34 *)sub_1407d4190(v6, local_138, 1);
        v13 = v12->f0x0_64;
        v14 = v12->f0x8_32;
        sub_1407a8470(a1->f0x68_64, local_168, 0.0f, 1);
        sub_1407a8470(a1->f0x68_64, local_158, 0.0f, 1);
        v15 = (void *)shadow_2;
        v11 = (struct s_1407b8ab0_0 *)VCALL(v15, 4)(v15, a1->f0x68_64, __noarg, 1) /* likely */;
        a6 = v14;
        v5 = (struct s_14077f1f0_33 *)shadow_2;
        *(uint64_u *)local_138 = v13;
        v9 = *(uint32_u *)local_138;
        shadow_1 = (uint32_t)(v13 >> 32);
        v10 = as_f32((uint32_t)(v13 >> 32));
    }
    v16 = *(float_u *)local_168;
    v17 = *(float_u *)&local_168[4];
    v18 = *(float_u *)local_158;
    v19 = *(float_u *)&local_158[4];
    v20 = v16 - v18;
    v21 = as_f32(local_160);
    v22 = as_f32(local_150);
    v23 = v17 - v19;
    v24 = v21 - v22;
    v25 = as_f32((uint32_t)v9) * v20 + v10 * v23 + as_f32(a6) * v24;
    v26 = v20 - as_f32((uint32_t)v9) * v25;
    v27 = as_f32(shadow_1);
    v28 = v23 - v25 * v27;
    v29 = as_f32(a6);
    v30 = v24 - v25 * v29;
    v31 = as_f32((uint32_t)a5);
    v32 = v31 * v31;
    shadow_0 = as_u32(v32);
    if (!(v32 > v28 * v28 + v26 * v26 + v30 * v30)) {
        v33 = a1->f0xf4_f32;
        if (!(v33 > as_f32((uint32_t)sub_140386530(a3, v1, a4, local_138)))) {
            v34 = *(float_u *)local_168;
            v35 = *(float_u *)&local_168[4];
            v36 = *(float_u *)local_158 - v34;
            v37 = as_f32(local_160);
            v38 = *(float_u *)&local_158[4] - v35;
            v39 = as_f32(local_150) - v37;
            v40 = as_f32((uint32_t)a5) + 2.5f;
            v41 = v38 * v38 + v36 * v36 + v39 * v39;
            if (f32_unordered(v41, 1.0f) || f32_lessgreater(v41, 1.0f)) {
                if (!(1e-8f > v41)) {
                    v42 = 1.0f / f32_sqrt(v41);
                    v36 = v36 * v42;
                    v38 = v38 * v42;
                    v39 = v39 * v42;
                    v43 = 1e-8f;
                } else {
                    v36 = 0.0f;
                    v38 = 0.0f;
                    v39 = 0.0f;
                    v43 = 1e-8f;
                }
            } else {
                v43 = 1e-8f;
            }
            v44 = v40 * v38 + a3->f0x4_f32;
            v45 = v36 * v40 + a3->f0x0_f32;
            v46 = v39 * v40 + a3->f0x8_f32;
            *(float_u *)&local_178[4] = v44;
            *(float_u *)local_178 = v45;
            local_170 = as_u32(v46);
            if (v11 != NULL) {
                if ((uint32_t)sub_1407b8ab0(v11, local_178, 0, 1.0f) != 0) {
                    v34 = *(float_u *)local_168;
                    v45 = *(float_u *)local_178;
                    v35 = *(float_u *)&local_168[4];
                    v44 = *(float_u *)&local_178[4];
                    v37 = as_f32(local_160);
                    v46 = as_f32(local_170);
                } else {
                    v47 = (struct s_1407b8ab0_0 *)a1->f0x68_64;
                    if (v47 == NULL) {
                        v34 = *(float_u *)local_168;
                        v45 = *(float_u *)local_178;
                        v35 = *(float_u *)&local_168[4];
                        v44 = *(float_u *)&local_178[4];
                        v37 = as_f32(local_160);
                        v46 = as_f32(local_170);
                    } else if ((uint32_t)sub_1407b8ab0(v47, local_178, 0, 1.0f) != 0) {
                        v34 = *(float_u *)local_168;
                        v45 = *(float_u *)local_178;
                        v35 = *(float_u *)&local_168[4];
                        v44 = *(float_u *)&local_178[4];
                        v37 = as_f32(local_160);
                        v46 = as_f32(local_170);
                    } else {
                        v48 = *(float_u *)a4 - *(float_u *)local_168;
                        v49 = *(float_u *)(a4 + 4) - *(float_u *)&local_168[4];
                        v50 = *(float_u *)(a4 + 8) - as_f32(local_160);
                        v51 = v49 * v49 + v48 * v48 + v50 * v50;
                        if (f32_unordered(v51, 1.0f) || f32_lessgreater(v51, 1.0f)) {
                            if (!(v43 > v51)) {
                                v52 = 1.0f / f32_sqrt(v51);
                                v48 = v48 * v52;
                                v49 = v49 * v52;
                                v50 = v50 * v52;
                            } else {
                                v48 = 0.0f;
                                v49 = 0.0f;
                                v50 = 0.0f;
                            }
                        }
                        v53 = v40 * v49 + a3->f0x4_f32;
                        v54 = v40 * v50 + a3->f0x8_f32;
                        *(float_u *)local_178 = v48 * v40 + a3->f0x0_f32;
                        *(float_u *)&local_178[4] = v53;
                        local_170 = as_u32(v54);
                        if ((uint32_t)sub_1407b8ab0(v11, local_178, 0, 1.0f) != 0) {
                            v34 = *(float_u *)local_168;
                            v45 = *(float_u *)local_178;
                            v35 = *(float_u *)&local_168[4];
                            v44 = *(float_u *)&local_178[4];
                            v37 = as_f32(local_160);
                            v46 = as_f32(local_170);
                        } else {
                            v55 = (struct s_1407b8ab0_0 *)a1->f0x68_64;
                            if (v55 == NULL) {
                                v34 = *(float_u *)local_168;
                                v45 = *(float_u *)local_178;
                                v35 = *(float_u *)&local_168[4];
                                v44 = *(float_u *)&local_178[4];
                                v37 = as_f32(local_160);
                                v46 = as_f32(local_170);
                            } else if ((uint32_t)sub_1407b8ab0(v55, local_178, 0, 1.0f) != 0) {
                                v34 = *(float_u *)local_168;
                                v45 = *(float_u *)local_178;
                                v35 = *(float_u *)&local_168[4];
                                v44 = *(float_u *)&local_178[4];
                                v37 = as_f32(local_160);
                                v46 = as_f32(local_170);
                            } else {
                                v56 = (struct s_14077f1f0_36 *)sub_1407cf630(v5, local_108, 1);
                                v34 = *(float_u *)local_168;
                                v35 = *(float_u *)&local_168[4];
                                v37 = as_f32(local_160);
                                v57 = v56->f0x0_f32 - v34;
                                v58 = v56->f0x4_f32 - v35;
                                v59 = v56->f0x8_f32 - v37;
                                v60 = v58 * v58 + v57 * v57 + v59 * v59;
                                if (f32_unordered(v60, 1.0f) || f32_lessgreater(v60, 1.0f)) {
                                    if (!(v43 > v60)) {
                                        v61 = 1.0f / f32_sqrt(v60);
                                        v57 = v57 * v61;
                                        v59 = v59 * v61;
                                        v58 = v58 * v61;
                                    } else {
                                        v57 = 0.0f;
                                        v59 = 0.0f;
                                        v58 = 0.0f;
                                    }
                                }
                                v45 = v57 * v40 + a3->f0x0_f32;
                                v46 = v40 * v59 + a3->f0x8_f32;
                                v44 = v58 * v40 + a3->f0x4_f32;
                                *(float_u *)local_178 = v45;
                                local_170 = as_u32(v46);
                                *(float_u *)&local_178[4] = v44;
                            }
                        }
                    }
                }
            }
            v62 = v34 - v45;
            v63 = as_f32(shadow_1);
            v64 = v35 - v44;
            v65 = v37 - v46;
            v66 = as_f32(a6);
            v67 = as_f32((uint32_t)v9) * v62 + v63 * v64 + v66 * v65;
            v68 = v65 - v66 * v67;
            v69 = v62 - as_f32((uint32_t)v9) * v67;
            v70 = v64 - v63 * v67;
            v71 = as_f32(shadow_0) > v70 * v70 + v69 * v69 + v68 * v68 ? a4 : (uint64_t)local_178;
            a3->f0x0_64 = *(uint64_u *)v71;
            v72 = *(uint32_u *)(v71 + 8);
        } else {
            a3->f0x0_64 = *(uint64_u *)a4;
            v72 = *(uint32_u *)(a4 + 8);
        }
    } else {
        v73 = v19 - v17;
        v74 = v18 - v16;
        v75 = v22 - v21;
        v76 = as_f32((uint32_t)v9) * v74 + v27 * v73 + v29 * v75;
        v77 = v76 * as_f32(a6);
        v78 = v73 - v76 * as_f32(shadow_1);
        v79 = v75 - v77;
        v80 = v74 - v76 * as_f32((uint32_t)v9);
        v81 = v79 * v79;
        v82 = v_fconvert32to64x2((uint64_t)as_u32(v78 * v78 + v80 * v80 + v81));
        if (0.0 > as_f64((uint64_t)v82)) {
            v83 = as_f64((uint64_t)sqrt(v82, v82, insert128(v9, as_u32(v77), 0, 32), v81) /* likely */);
        } else {
            v83 = as_f64((uint64_t)v_fsqrt64x2(v82));
        }
        *(uint64_u *)local_178 = 0;
        local_170 = 0;
        v84 = (float)v83;
        v85 = v3 * 0.22f;
        shadow_1 = as_u32(v84);
        v86 = v84 + as_f32((uint32_t)a5);
        a6 = as_u32(v85);
        v87 = v86 + v85;
        v88 = v11 == NULL;
        if (v88) {
            local_118 = 0;
            local_110 = 0x3f800000;
            v89 = (uint64_t)&local_118;
        } else {
            v89 = sub_1407d4190(v11, &local_118, 1);
            v16 = *(float_u *)local_168;
            v19 = *(float_u *)&local_158[4];
            v18 = *(float_u *)local_158;
            v22 = as_f32(local_150);
        }
        v90 = *(uint64_u *)v89;
        v91 = *(float_u *)(v89 + 8);
        v92 = a4 + 4;
        v93 = *(float_u *)a4 - v16;
        v94 = *(float_u *)v92 - *(float_u *)&local_168[4];
        v95 = a4 + 8;
        v96 = *(float_u *)v95 - as_f32(local_160);
        *(uint64_u *)local_138 = v90;
        v97 = *(float_u *)local_138;
        v98 = as_f32((uint32_t)(v90 >> 32)) * v94 + v97 * v93 + v91 * v96;
        v99 = v93 - v98 * v97;
        v100 = v94 - v98 * as_f32((uint32_t)(v90 >> 32));
        v101 = v96 - v98 * v91;
        v102 = as_f32(a6);
        if (v100 * v100 + v99 * v99 + v101 * v101 > v102 * v3 * 0.22f) {
            v103 = *(uint32_u *)v95;
            *(uint64_u *)local_138 = *(uint64_u *)a4;
            local_118 = 0;
            local_110 = 0;
            local_130 = v103;
            if ((uint32_t)sub_14078f9f0(a1, local_138, &local_118, 1) != 0) {
                v19 = *(float_u *)v92;
                v18 = *(float_u *)a4;
                v22 = *(float_u *)v95;
                goto L_b14;
            }
            v19 = *(float_u *)&local_158[4];
            v18 = *(float_u *)local_158;
            v22 = as_f32(local_150);
        }
        if (!(as_f32(shadow_1) > v102)) {
            v104 = 0;
            goto L_b21;
        }
    L_b14:
        v105 = v19 - *(float_u *)&local_168[4];
        v106 = v18 - *(float_u *)local_168;
        v107 = v22 - as_f32(local_160);
        v108 = v105 * v105 + v106 * v106 + v107 * v107;
        if (f32_unordered(v108, 1.0f) || f32_lessgreater(v108, 1.0f)) {
            if (!(1e-8f > v108)) {
                v109 = 1.0f / f32_sqrt(v108);
                v106 = v106 * v109;
                v105 = v105 * v109;
                v107 = v107 * v109;
            } else {
                v106 = 0.0f;
                v105 = 0.0f;
                v107 = 0.0f;
            }
        }
        v110 = v105 * v87 + a3->f0x4_f32;
        v111 = v107 * v87 + a3->f0x8_f32;
        *(float_u *)local_178 = v106 * v87 + a3->f0x0_f32;
        *(float_u *)&local_178[4] = v110;
        local_170 = as_u32(v111);
        v104 = 1;
    L_b21:
        v112 = as_f32(local_128) - as_f32(local_148);
        v113 = as_f32(local_124) - as_f32(local_144);
        v114 = as_f32(local_120) - as_f32(local_140);
        *(uint64_u *)local_108 = 0;
        local_100 = 0;
        local_e8 = 0;
        local_e0 = 0;
        v115 = v114 * v114;
        v116 = v113 * v113 + v112 * v112 + v115;
        v117 = v_fconvert32to64x2((uint64_t)as_u32(v116));
        if (0.0 > as_f64((uint64_t)v117)) {
            v118 = as_f64((uint64_t)sqrt(v117, v115, v116) /* likely */);
        } else {
            v118 = as_f64((uint64_t)v_fsqrt64x2(v117));
        }
        v119 = (float)v118;
        if (!(v119 > 0.0001f)) {
            v120 = 0;
        } else {
            v121 = 1.0f / v119;
            v122 = (as_f32(local_128) - *(float_u *)local_168) * (v112 * v121) + (as_f32(local_124) - *(float_u *)&local_168[4]) * (v113 * v121) + (as_f32(local_120) - as_f32(local_160)) * (v114 * v121);
            if (!(v122 > 0.0f)) {
                v120 = 0;
            } else {
                v120 = v119 > v122;
            }
        }
        if (v88) {
            v72 = local_170;
            a3->f0x0_64 = *(uint64_u *)local_178;
        } else {
            if (v104 != 0) {
                if ((uint32_t)sub_1407d5b20(v11, local_158, local_178, local_108, &local_e8, 1) != 0) {
                    v72 = local_170;
                    a3->f0x0_64 = *(uint64_u *)local_178;
                    goto L_b69;
                }
            }
            if (v120 == 0) {
                v11 = (struct s_1407b8ab0_0 *)a1->f0x68_64;
                if (v11 == NULL) {
                    v72 = local_170;
                    a3->f0x0_64 = *(uint64_u *)local_178;
                    goto L_b69;
                }
            }
            v123 = (struct s_14077f1f0_35 *)sub_1407d3350(v11, local_138, 1);
            v124 = v123->f0x0_f32 - as_f32(local_148);
            v125 = v123->f0x4_f32 - as_f32(local_144);
            v126 = v123->f0x8_f32 - as_f32(local_140);
            v127 = v125 * v125 + v124 * v124 + v126 * v126;
            if (f32_unordered(v127, 1.0f) || f32_lessgreater(v127, 1.0f)) {
                if (!(1e-8f > v127)) {
                    v128 = 1.0f / f32_sqrt(v127);
                    v125 = v125 * v128;
                    v126 = v126 * v128;
                    v124 = v124 * v128;
                } else {
                    v125 = 0.0f;
                    v126 = 0.0f;
                    v124 = 0.0f;
                }
            }
            v129 = as_f32(local_f8);
            v130 = as_f32(local_f4);
            v131 = as_f32(local_f0);
            v132 = v125 * v130;
            v133 = v126 * v131;
            if (as_f32(as_u32(v129) ^ 0x80000000) * v124 - v132 - v133 > v124 * v129 + v132 + v133) {
                v129 = v129 * -1.0f;
                v130 = v130 * -1.0f;
                v131 = v131 * -1.0f;
                local_f8 = as_u32(v129);
                local_f4 = as_u32(v130);
                local_f0 = as_u32(v131);
            }
            v134 = v130 * v87 + a3->f0x4_f32;
            v135 = v131 * v87 + a3->f0x8_f32;
            *(float_u *)local_178 = v129 * v87 + a3->f0x0_f32;
            *(float_u *)&local_178[4] = v134;
            local_170 = as_u32(v135);
            v72 = local_170;
            a3->f0x0_64 = *(uint64_u *)local_178;
        }
    }
L_b69:
    v136 = as_f32((uint32_t)a5);
    a3->f0x8_32 = v72;
    if (!(v136 > 0.0f)) {
        return (uint128_t)as_u32(v136);
    }
    v137 = as_f32(local_148) - as_f32(local_128);
    v138 = as_f32(local_144) - as_f32(local_124);
    *(uint64_u *)local_178 = 0;
    local_170 = 0;
    *(float_u *)local_108 = v137;
    v139 = as_f32(local_140) - as_f32(local_120);
    *(float_u *)&local_108[4] = v138;
    local_100 = as_u32(v139);
    sub_1403863c0(a3, local_108, &local_148, local_178);
    v140 = a3->f0x0_f32 - *(float_u *)local_178;
    v141 = a3->f0x4_f32 - *(float_u *)&local_178[4];
    v142 = a3->f0x8_f32 - as_f32(local_170);
    v143 = (struct s_14077f1f0_37 *)sub_1407d0740(shadow_2, local_138, 1);
    v144 = v143->f0x0_f32;
    v145 = v143->f0x4_f32;
    v146 = v143->f0x8_f32;
    v147 = v145 * v141 + v144 * v140 + v146 * v142;
    v148 = v140 - v147 * v144;
    v149 = v141 - v147 * v145;
    v150 = v142 - v147 * v146;
    v151 = v149 * v149 + v148 * v148 + v150 * v150;
    v152 = v_fconvert32to64x2((uint64_t)as_u32(v151));
    if (0.0 > as_f64((uint64_t)v152)) {
        v153 = as_f64((uint64_t)sqrt(v152, v152, v144, v145) /* likely */);
    } else {
        v153 = as_f64((uint64_t)v_fsqrt64x2(v152));
    }
    v154 = (float)v153;
    v155 = (v3 + v3) * 0.22f;
    if (!(v155 > v154)) {
        return (uint128_t)as_u32(v155);
    }
    if (f32_unordered(v151, 1.0f) || f32_lessgreater(v151, 1.0f)) {
        if (!(1e-8f > v151)) {
            v156 = 1.0f / f32_sqrt(v151);
            v149 = v156 * v149;
            v148 = v156 * v148;
            v150 = v156 * v150;
            v157 = insert128(0x3f800000, as_u32(v149), 0, 32);
        } else {
            v148 = 0.0f;
            v149 = 0.0f;
            v150 = 0.0f;
            v157 = 0x322bcc77;
        }
    } else {
        v157 = (uint128_t)as_u32(v155);
    }
    v158 = v3 * 2.1f * 0.22f - v154;
    v159 = v149 * v158 + a3->f0x4_f32;
    v160 = v150 * v158 + a3->f0x8_f32;
    a3->f0x0_f32 = v148 * v158 + a3->f0x0_f32;
    a3->f0x4_f32 = v159;
    a3->f0x8_f32 = v160;
    return v157;
}
