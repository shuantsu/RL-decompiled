/* sub_14051e660 @ 0x14051e660
 * 2772 bytes, 106 blocks, 638 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051e69c sub_1407d4950
 *   0x14051e6ed sub_14051e660
 *   0x14051e752 sub_1407d3350
 *   0x14051e75a class_141c49ad8::vf81
 *   0x14051e766 sub_1407d48c0
 *   0x14051e77f (indirect)
 *   0x14051e7c9 sub_1407d4a90
 *   0x14051e7f7 sub_1407d4a90
 *   0x14051e802 sub_1407d48c0
 *   0x14051e822 sub_1407d48c0
 *   0x14051e86f sub_1402d7bd0
 *   0x14051e895 sub_140324c10
 *   0x14051e94c sub_1402d7bd0
 *   0x14051e969 sub_140324c10
 *   0x14051e9dd sub_1407d48c0
 *   0x14051e9f5 sub_14080a340
 *   0x14051ea08 sub_1407d48c0
 *   0x14051ea30 sub_1407d48c0
 *   0x14051ea77 sub_1402d7bd0
 *   0x14051ea94 sub_140324c10
 *   0x14051eb36 sub_1407d4190
 *   0x14051ebaf sub_1402d7bd0
 *   0x14051ebcd sub_140324c10
 *   0x14051ec87 sub_1402d7bd0
 *   0x14051eca5 sub_140324c10
 *   0x14051ecc7 sub_1407d4190
 *   0x14051ed85 sub_1406566b0
 *   0x14051ed91 sub_14065a750
 *   0x14051edf7 sub_1402d7bd0
 *   0x14051ee1d sub_140324c10
 *   0x14051ee53 sub_140657a20
 *   0x14051eec2 sub_1407d48c0
 *   0x14051ef14 sub_1407d48c0
 *   0x14051f01d sub_1407d4020
 *   0x14051f045 sub_1402d7bd0
 *   0x14051f06b sub_140324c10
 *   0x14051f0a3 sub_1407d3350
 * structure: 54 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 * interface:
 *   signature: void sub_14051e660(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_14051e660_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14051e660_33 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[14];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[100];
            uint64_t f0x90_64; /* pointer */
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[8];
            uint16_t f0xa4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_0) == 166, "");

struct s_14051e660_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14051e660_3) == 12, "");

struct class_141be0cc0; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_32, f0x124_32, f0x128_64, f0x130_32, f0x134_32 */

struct s_14051e660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_32) == 252, "");

struct s_14051e660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* struct s_14051e660_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_33) == 712, "");

struct s_14051e660_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_34) == 12, "");

struct s_14051e660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_14051e660_44 * */
    uint64_t f0x3a0_64; /* pointer */
    uint64_t f0x3a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_35) == 944, "");

struct s_14051e660_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_36) == 16, "");

struct s_14051e660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    union { uint32_t f0x460_32; float f0x460_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_37) == 1124, "");

struct s_14051e660_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1412];
    union { uint32_t f0x584_32; float f0x584_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_38) == 1416, "");

struct s_14051e660_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_39) == 12, "");

struct s_14051e660_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_40) == 12, "");

struct s_14051e660_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14051e660_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_41) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14051e660_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14051e660_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_42) == 136, "");

struct s_14051e660_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_43) == 12, "");

struct s_14051e660_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
    uint8_t _pad_0x208[56];
    uint64_t f0x240_64;
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_44) == 588, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14051e660_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051e660_45) == 12, "");

// 0x14051e660 sub_14051e660 (2772 bytes)
// likely: that there is no result (heuristic)
void sub_14051e660(struct s_14051e660_0 *a1, struct class_141be0cc0 *a2, uint32_t a3, struct s_14051e660_3 *a4)
{
    uint64_t v1, v9, v10, v21, v22, v33, v34, v49, v50, v64, v65, v78, v79, v83, v88, v99, v100, v110,
        v119, v129, v130, v143;
    uint128_t v2;
    void *v3, *v13, *v91, *v111, *v121;
    struct s_14051e660_34 *v4;
    float v5, v6, v7, v23, v24, v25, v26, v27, v28, v35, v36, v37, v38, v39, v40, v42, v51, v52, v53,
        v55, v56, v57, v66, v67, v68, v69, v70, v71, v72, v73, v81, v82, v84, v85, v86, v87, v102, v103,
        v132, v133, v134, v135, v136, v137, v138, v139;
    struct s_14051e660_36 *v8;
    uint16_t v11, v14;
    int32_t v12, v17, v18, v19, v20, v29, v30, v31, v32, v45, v46, v47, v48, v58, v60, v61, v62, v63,
        v74, v75, v76, v77, v89, v93, v94, v95, v98, v104, v109, v122, v125, v126, v127, v128, v142, v144;
    struct s_14051e660_33 *v15, *v16, *v43, *v44, *v105, *v107;
    struct s_14051e660_37 *v41;
    uint32_t v54, v96, v112, v113, v114, v115, v116, v117, v118, v120, v123, v140;
    struct s_14051e660_39 *v59;
    struct s_14051e660_40 *v80;
    struct s_14051e660_41 *v90;
    struct s_14051e660_42 *v92;
    int64_t v97;
    struct s_14051e660_43 *v101;
    struct s_14051e660_35 *v106;
    struct s_14051e660_44 *v108;
    struct s_1407d3350_0 *v124;
    struct s_14051e660_45 *v131;
    struct s_14051e660_32 *v141;
    uint32_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[12];
    uint8_t local_ac[12];
    uint8_t local_a0[24];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a3;
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0xa4_16 == 0) {
        sub_1407d3350(a1, local_f0, 1);
        v2 = class_141c49ad8__vf81((struct class_141c49ad8 *)a1);
        v3 = (void *)sub_1407d48c0(a1->f0x0_64);
        v4 = (struct s_14051e660_34 *)VCALL(v3, 232)(v3, local_c8, a1) /* likely */;
        v5 = as_f32((uint32_t)v2) * v4->f0x0_f32;
        v6 = as_f32((uint32_t)v2) * v4->f0x4_f32;
        v7 = as_f32((uint32_t)v2) * v4->f0x8_f32;
        if ((int32_t)a1->f0x18_32 < 1) {
            v8 = (void *)a2 + 296;
        } else {
            v9 = 0;
            v10 = 0;
            do {
                sub_1407d4a90(a1->f0x0_64, local_c8, *(uint16_u *)(v9 + a1->f0x10_64), 1);
                v11 = a1->f0x18_16;
                v12 = v10 + 1;
                v13 = (void *)a1->f0x10_64;
                local_f8 = v12;
                v14 = *(uint16_u *)(v13 + ((uint64_t)(uint16_t)(v12 % v11) << 1));
                sub_1407d4a90(a1->f0x0_64, &local_e0, v14, 1);
                v15 = (struct s_14051e660_33 *)a1->f0x0_64;
                if (sub_1407d48c0(v15) == 0 || *(uint64_u *)(v15->f0x2c0_64 + 928) != (uint64_t)v15) {
                    v16 = (struct s_14051e660_33 *)a1->f0x0_64;
                    if (sub_1407d48c0(v16) == 0 || *(uint64_u *)(v16->f0x2c0_64 + 936) != (uint64_t)v16) goto L_b21;
                }
                if ((int32_t)a1->f0x28_32 >= 1) {
                    v17 = a2->f0x120_32;
                    v18 = a2->f0x124_32;
                    v19 = v17 + 1;
                    a2->f0x120_32 = v19;
                    if (v19 > v18) {
                        v20 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 32);
                        a2->f0x124_32 = v20;
                        v21 = a2->f0x118_64;
                        if (v21 != 0 || v20 >= 1) {
                            a2->f0x118_64 = sub_140324c10(v21, (uint32_t)(v20 << 5), 8) /* likely */;
                        }
                    }
                    v22 = ((int64_t)v17 << 5) + a2->f0x118_64;
                    if (v22 != 0) {
                        v23 = a4->f0x0_f32;
                        v24 = *(float_u *)&local_c8[4] + a4->f0x4_f32;
                        v25 = as_f32(local_c0) + a4->f0x8_f32;
                        v26 = as_f32(local_dc) + a4->f0x4_f32;
                        v27 = as_f32(local_d8) + a4->f0x8_f32;
                        v28 = v23 + as_f32(local_e0);
                        *(float_u *)v22 = v23 + *(float_u *)local_c8;
                        *(float_u *)(v22 + 4) = v24;
                        *(float_u *)(v22 + 8) = v25;
                        *(float_u *)(v22 + 12) = v28;
                        *(float_u *)(v22 + 16) = v26;
                        *(float_u *)(v22 + 20) = v27;
                        *(uint32_u *)(v22 + 24) = 0xffc8c8c8;
                        *(uint32_u *)(v22 + 28) = 0x41800000;
                    }
                    v1 = 0xffc8c8c8;
                    v8 = (void *)a2 + 296;
                    goto continue_b43;
                }
            L_b21:
                v29 = a2->f0x130_32;
                v30 = a2->f0x134_32;
                v31 = v29 + 1;
                a2->f0x130_32 = v31;
                if (v31 > v30) {
                    v32 = (uint32_t)sub_1402d7bd0((uint32_t)v31, (uint32_t)v30, 28);
                    a2->f0x134_32 = v32;
                    v33 = a2->f0x128_64;
                    if (v33 != 0 || v32 >= 1) {
                        a2->f0x128_64 = sub_140324c10(v33, (uint32_t)(v32 * 28), 8) /* likely */;
                    }
                }
                v34 = (int64_t)v29 * 28 + a2->f0x128_64;
                if (v34 != 0) {
                    v35 = a4->f0x0_f32;
                    v36 = v35 + as_f32(local_e0);
                    v37 = *(float_u *)&local_c8[4] + a4->f0x4_f32;
                    v38 = as_f32(local_c0) + a4->f0x8_f32;
                    v39 = as_f32(local_dc) + a4->f0x4_f32;
                    v40 = as_f32(local_d8) + a4->f0x8_f32;
                    *(float_u *)v34 = v35 + *(float_u *)local_c8;
                    *(float_u *)(v34 + 4) = v37;
                    *(float_u *)(v34 + 8) = v38;
                    *(float_u *)(v34 + 12) = v36;
                    *(float_u *)(v34 + 16) = v39;
                    *(float_u *)(v34 + 20) = v40;
                    *(uint32_u *)(v34 + 24) = v1;
                }
                v41 = (struct s_14051e660_37 *)sub_1407d48c0(a1->f0x0_64);
                if (v41 == NULL) {
                    v42 = *(float_u *)(sub_14080a340() + 1412);
                } else {
                    v42 = v41->f0x460_f32;
                    if (!(v42 > 0.0f)) {
                        v42 = *(float_u *)(sub_14080a340() + 1412);
                    }
                }
                v43 = (struct s_14051e660_33 *)a1->f0x0_64;
                if (sub_1407d48c0(v43) == 0 || *(uint64_u *)(v43->f0x2c0_64 + 928) != (uint64_t)v43) {
                    v44 = (struct s_14051e660_33 *)a1->f0x0_64;
                    if (sub_1407d48c0(v44) == 0 || *(uint64_u *)(v44->f0x2c0_64 + 936) != (uint64_t)v44) {
                        if (!(v42 > as_f32((uint32_t)v2))) {
                            v8 = (void *)a2 + 296;
                            goto continue_b43;
                        }
                        v45 = a2->f0x130_32;
                        v46 = a2->f0x134_32;
                        v47 = v45 + 1;
                        a2->f0x130_32 = v47;
                        if (v47 > v46) {
                            v48 = (uint32_t)sub_1402d7bd0((uint32_t)v47, (uint32_t)v46, 28);
                            a2->f0x134_32 = v48;
                            v49 = a2->f0x128_64;
                            if (v49 != 0 || v48 >= 1) {
                                a2->f0x128_64 = sub_140324c10(v49, (uint32_t)(v48 * 28), 8) /* likely */;
                            }
                        }
                        v50 = (int64_t)v45 * 28 + a2->f0x128_64;
                        if (v50 == 0) {
                            v8 = (void *)a2 + 296;
                        } else {
                            *(uint16_u *)&shadow_0[1] = 0xff00;
                            v51 = v5 + *(float_u *)local_c8;
                            *(uint8_t *)shadow_0 = 255;
                            v52 = v6 + *(float_u *)&local_c8[4];
                            *(uint8_t *)&shadow_0[3] = 255;
                            v53 = v7 + as_f32(local_c0);
                            v54 = *(uint32_u *)shadow_0;
                            v55 = v5 + as_f32(local_e0);
                            v56 = v6 + as_f32(local_dc);
                            v57 = v7 + as_f32(local_d8);
                            *(float_u *)v50 = v51;
                            *(float_u *)(v50 + 4) = v52;
                            *(float_u *)(v50 + 8) = v53;
                            *(float_u *)(v50 + 12) = v55;
                            *(float_u *)(v50 + 16) = v56;
                            *(float_u *)(v50 + 20) = v57;
                            *(uint32_u *)(v50 + 24) = v54;
                            v8 = (void *)a2 + 296;
                        }
                    } else {
                        v8 = (void *)a2 + 296;
                    }
                } else {
                    v8 = (void *)a2 + 296;
                }
            continue_b43:
                v58 = local_f8;
                v9 = v9 + 2;
                v10 = (uint32_t)v58;
            } while (v58 < (int32_t)a1->f0x18_32);
        }
        v59 = (struct s_14051e660_39 *)sub_1407d4190(a1, local_c8, 1);
        if (0.0001f > as_f32((uint32_t)((uint128_t)v59->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)v59->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)v59->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v60 = a2->f0x130_32;
                    v61 = a2->f0x134_32;
                    v62 = v60 + 1;
                    a2->f0x130_32 = v62;
                    if (v62 > v61) {
                        v63 = (uint32_t)sub_1402d7bd0((uint32_t)v62, (uint32_t)v61, 28);
                        a2->f0x134_32 = v63;
                        v64 = a2->f0x128_64;
                        if (v64 != 0 || v63 >= 1) {
                            a2->f0x128_64 = sub_140324c10(v64, (uint32_t)(v63 * 28), 8) /* likely */;
                        }
                    }
                    v65 = (int64_t)v60 * 28 + a2->f0x128_64;
                    if (v65 == 0) {
                        v8 = (void *)a2 + 296;
                    } else {
                        v66 = *(float_u *)local_f0;
                        v67 = *(float_u *)&local_f0[4];
                        v68 = as_f32(local_e8);
                        v69 = a4->f0x0_f32;
                        v70 = v67 + a4->f0x4_f32;
                        v71 = v68 + a4->f0x8_f32;
                        v72 = v67 + 0.0f + a4->f0x4_f32;
                        v73 = v68 + 250.0f + a4->f0x8_f32;
                        *(float_u *)v65 = v69 + v66;
                        *(float_u *)(v65 + 4) = v70;
                        *(float_u *)(v65 + 8) = v71;
                        *(float_u *)(v65 + 12) = v66 + 0.0f + v69;
                        *(float_u *)(v65 + 16) = v72;
                        *(float_u *)(v65 + 20) = v73;
                        *(uint32_u *)(v65 + 24) = v1;
                        v8 = (void *)a2 + 296;
                    }
                }
            }
        }
        v74 = v8->f0x8_32;
        v75 = v8->f0xc_32;
        v76 = v74 + 1;
        v8->f0x8_32 = v76;
        if (v76 > v75) {
            v77 = (uint32_t)sub_1402d7bd0((uint32_t)v76, (uint32_t)v75, 28);
            v8->f0xc_32 = v77;
            v78 = v8->f0x0_64;
            if (v78 != 0 || v77 >= 1) {
                v8->f0x0_64 = sub_140324c10(v78, (uint32_t)(v77 * 28), 8) /* likely */;
            }
        }
        v79 = (int64_t)v74 * 28 + v8->f0x0_64;
        if (v79 != 0) {
            v80 = (struct s_14051e660_40 *)sub_1407d4190(a1, local_b8, 1);
            v81 = *(float_u *)&local_f0[4];
            v82 = v80->f0x4_f32 * 20.0f + v81;
            v83 = ((uint64_t)as_u32(v81) << 32) | *(uint32_u *)local_f0;
            v84 = v80->f0x8_f32 * 20.0f + as_f32(local_e8);
            v85 = v80->f0x0_f32 * 20.0f + *(float_u *)local_f0 + a4->f0x0_f32;
            *(uint64_u *)local_f0 = v83;
            v86 = v82 + a4->f0x4_f32;
            *(uint64_u *)v79 = v83;
            v87 = v84 + a4->f0x8_f32;
            *(uint32_u *)(v79 + 8) = local_e8;
            *(float_u *)(v79 + 12) = v85;
            *(float_u *)(v79 + 16) = v86;
            *(float_u *)(v79 + 20) = v87;
            *(uint32_u *)(v79 + 24) = v1;
        }
        if ((int32_t)a1->f0x98_32 >= 1) {
            v88 = 0;
            v89 = 0;
            do {
                v90 = *(ptr_u *)(v88 + a1->f0x90_64);
                if (v90 == NULL) goto continue_b79;
                if (*(uint64_u *)&g_1424fb648 == 0) {
                    *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                    sub_14065a750();
                }
                v91 = *(ptr_u *)&g_1424fb648;
                if (v91 != NULL) {
                    v92 = (struct s_14051e660_42 *)v90->f0x50_64;
                    if (v92 == NULL) goto continue_b79;
                    while (v92 != v91) {
                        v92 = (struct s_14051e660_42 *)v92->f0x80_64;
                        if (v92 == NULL) goto continue_b79;
                    }
                }
                v93 = a2->f0x120_32;
                v94 = a2->f0x124_32;
                v95 = v93 + 1;
                v96 = *(uint32_u *)(v88 + a1->f0x90_64 + 24);
                local_f8 = v96;
                a2->f0x120_32 = v95;
                if (v95 <= v94) {
                    v97 = v96;
                } else {
                    v98 = (uint32_t)sub_1402d7bd0((uint32_t)v95, (uint32_t)v94, 32);
                    a2->f0x124_32 = v98;
                    v99 = a2->f0x118_64;
                    if (v99 != 0 || v98 >= 1) {
                        a2->f0x118_64 = sub_140324c10(v99, (uint32_t)(v98 << 5), 8) /* likely */;
                    }
                    v97 = local_f8;
                }
                v100 = ((int64_t)v93 << 5) + a2->f0x118_64;
                if (v100 != 0) {
                    *(uint16_u *)&shadow_0[1] = 255;
                    *(uint8_t *)shadow_0 = 255;
                    *(uint8_t *)&shadow_0[3] = 255;
                    v101 = (struct s_14051e660_43 *)sub_140657a20(v90, local_ac, v97);
                    v102 = *(float_u *)&local_f0[4] + a4->f0x4_f32;
                    v103 = as_f32(local_e8) + a4->f0x8_f32;
                    *(float_u *)v100 = *(float_u *)local_f0 + a4->f0x0_f32;
                    *(float_u *)(v100 + 4) = v102;
                    *(float_u *)(v100 + 8) = v103;
                    *(uint64_u *)(v100 + 12) = v101->f0x0_64;
                    *(uint32_u *)(v100 + 20) = v101->f0x8_32;
                    *(uint32_u *)(v100 + 24) = *(uint32_u *)shadow_0;
                    *(uint32_u *)(v100 + 28) = 0x41800000;
                }
            continue_b79:
                v104 = v89 + 1;
                v88 = v88 + 32;
                v89 = v104;
            } while (v89 < (int32_t)a1->f0x98_32);
        }
        v105 = (struct s_14051e660_33 *)a1->f0x0_64;
        if (sub_1407d48c0(v105) == 0) {
            return;
        }
        v106 = (struct s_14051e660_35 *)v105->f0x2c0_64;
        if (v106->f0x398_64 == (uint64_t)v105 || v106->f0x3a0_64 == (uint64_t)v105 || v106->f0x3a8_64 == (uint64_t)v105) {
            return;
        }
        v107 = (struct s_14051e660_33 *)a1->f0x0_64;
        if (sub_1407d48c0(v107) == 0) {
            v108 = NULL;
        } else {
            v108 = *(ptr_u *)(v107->f0x2c0_64 + 920);
        }
        v109 = v108->f0x248_32;
        v110 = a1->f0x0_64;
        if (v109 == 0) {
            v111 = NULL;
        } else {
            v112 = (0x9e3779b9 - (uint32_t)v110) ^ ((uint32_t)v110 << 8);
            v113 = -(uint32_t)(v112 + v110) ^ (v112 >> 13);
            v114 = ((uint32_t)v110 - v113 - v112) ^ (v113 >> 12);
            v115 = (v112 - v114 - v113) ^ (v114 << 16);
            v116 = (v113 - v115 - v114) ^ (v115 >> 5);
            v117 = (v114 - v116 - v115) ^ (v116 >> 3);
            v118 = (v117 << 10) ^ (v115 - v117 - v116);
            v119 = v108->f0x240_64;
            v120 = *(uint32_u *)(((v119 == 0 ? (uint64_t)v108 + 568 : 0) | v119) + ((((int32_t)(v116 - v118 - v117) ^ ((uint64_t)v118 >> 15)) & ((int64_t)v109 - 1)) << 2));
            if (v120 == -1) {
                v111 = NULL;
            } else {
                v121 = (void *)v108->f0x200_64;
                v122 = v120;
                for (;;) {
                    v111 = v121 + (int64_t)v122 * 24;
                    if (*(uint64_u *)v111 == v110) break;
                    v123 = *(uint32_u *)(v111 + 16);
                    if (v123 == -1) {
                        v111 = NULL;
                        break;
                    }
                    v122 = v123;
                }
            }
        }
        v124 = (struct s_1407d3350_0 *)sub_1407d4020(v108, *(uint16_u *)(v111 == NULL ? 0 : (uint64_t)v111 + 8));
        v125 = a2->f0x120_32;
        v126 = a2->f0x124_32;
        v127 = v125 + 1;
        a2->f0x120_32 = v127;
        if (v127 > v126) {
            v128 = (uint32_t)sub_1402d7bd0((uint32_t)v127, (uint32_t)v126, 32);
            a2->f0x124_32 = v128;
            v129 = a2->f0x118_64;
            if (v129 != 0 || v128 >= 1) {
                a2->f0x118_64 = sub_140324c10(v129, (uint32_t)(v128 << 5), 8) /* likely */;
            }
        }
        v130 = ((int64_t)v125 << 5) + a2->f0x118_64;
        if (v130 != 0) {
            *(uint16_u *)&shadow_0[1] = 0xc8c8;
            *(uint8_t *)shadow_0 = 200;
            *(uint8_t *)&shadow_0[3] = 255;
            v131 = (struct s_14051e660_45 *)sub_1407d3350(v124, local_a0, 1);
            v132 = a4->f0x4_f32;
            v133 = a4->f0x0_f32;
            v134 = *(float_u *)&local_f0[4] + v132;
            v135 = v133 + v131->f0x0_f32;
            v136 = v132 + v131->f0x4_f32;
            v137 = a4->f0x8_f32;
            v138 = as_f32(local_e8) + v137;
            v139 = v137 + v131->f0x8_f32;
            v140 = *(uint32_u *)shadow_0;
            *(float_u *)v130 = v133 + *(float_u *)local_f0;
            *(float_u *)(v130 + 4) = v134;
            *(float_u *)(v130 + 8) = v138;
            *(float_u *)(v130 + 12) = v135;
            *(float_u *)(v130 + 16) = v136;
            *(float_u *)(v130 + 20) = v139;
            *(uint32_u *)(v130 + 24) = v140;
            *(uint32_u *)(v130 + 28) = 0x41800000;
        }
    } else {
        v141 = (struct s_14051e660_32 *)sub_1407d4950(a1);
        if (v141 == NULL) {
            return;
        }
        if ((int32_t)v141->f0xf8_32 >= 1) {
            v142 = 0;
            do {
                v143 = a4->f0x0_64;
                local_c0 = a4->f0x8_32;
                *(uint64_u *)local_c8 = v143;
                sub_14051e660((int64_t)v142 * 176 + v141->f0xf0_64, a2, v1, local_c8) /* likely */;
                v144 = v142 + 1;
                v142 = v144;
            } while (v142 < (int32_t)v141->f0xf8_32);
        }
    }
    return;
}
