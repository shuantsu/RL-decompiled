/* sub_140963660 @ 0x140963660
 * 4208 bytes, 94 blocks, 966 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409637fa sub_140324c10
 *   0x140963828 sub_1402d7bd0
 *   0x14096384f sub_140324c10
 *   0x1409638b9 sub_1405f1e20
 *   0x1409638c5 sub_1405f5540
 *   0x140963ae0 sub_14096eae0
 *   0x140963b10 sub_14040a3c0
 *   0x140963e73 sub_140985c10
 *   0x140963ed3 sub_140985c10
 *   0x1409644f8 sub_1408d37d0
 *   0x14096456c sub_140324c10
 *   0x14096458f memcpy (import)
 *   0x14096459e sub_1403ab3f0
 *   0x1409645c4 sub_1403ab3f0
 *   0x1409645ff sub_140398300
 *   0x140964627 sub_1403963c0
 *   0x14096463a sub_140324820
 *   0x140964652 sub_140324820
 *   0x14096466b sub_140324820
 *   0x140964678 __security_check_cookie
 * structure: 44 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141cf07c0 u"UAnimNodePhysAsset::AddAnimationData : Non-uniform scale fac..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f9f60 g_1424f9f60 read|write 8
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1425000c0 g_1425000c0 read 16
 *   0x1425000d0 g_1425000d0 read 16
 *   0x1425000e0 g_1425000e0 read|write 8
 *   0x1425000e8 g_1425000e8 read|write 4
 *   (10 more)
 * interface:
 *   signature: void sub_140963660(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140963660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_1) == 12, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x280_64, f0x298_64, f0x2f0_64, f0x2f8_64, f0x328_64, f0x330_32, f0x338_64, f0x4c0_32, f0x4e8_32, f0x4fc_32 */

struct s_140963660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_32) == 184, "");

struct s_140963660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140963660_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140963660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140963660_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_34) == 136, "");

struct s_140963660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_35) == 208, "");

struct s_140963660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_36) == 196, "");

struct s_140963660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_37) == 120, "");

struct s_140963660_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_38) == 180, "");

struct s_14096eae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140963660_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_39) == 205, "");

struct s_140963660_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140963660_40) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140963660 sub_140963660 (4208 bytes)
// likely: that there is no result (heuristic)
void sub_140963660(struct class_141cdf598 *a1, struct s_140963660_1 *a2, float a3)
{
    float v1, v2, v3, v4, v9, v10, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v71, v72, v75, v76,
        v77, v78, v79, v127;
    struct s_140963660_32 *v5;
    uint128_t v6, v7, v28, v29, v30, v31, v32, v33, v34, v35, v36, v74, v80, v82, v83, v84, v85, v88,
        v91, v92, v93, v94, v95, v96, v97, v98, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v128, v131, v132, v133, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v154, v156, v157, v158, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170;
    uint64_t v8, v14, v16, v17, v19, v37, v40, v41, v44, v50, v52, v66, v67, v68, v69, v70, v73, v86,
        v90, v100, v129, v152, v153, v155, v171, v175, v177, v179, v180, v181, v182;
    int32_t v11, v15, v20, v21, v38, v43, v47, v51, v89, v99, v172, v176;
    uint32_t v12, v18, v23, v27, v45, v49, v134, v174;
    int64_t v13;
    struct s_140963660_33 *v22;
    void *v24, *v46, *v48, *v81, *v87, *v130, *v150, *v151, *v159;
    struct s_140963660_34 *v25;
    bool v26, v65;
    uint8_t v39;
    struct s_140963660_36 *v42;
    struct s_140963660_38 *v53;
    struct s_14096eae0_1 *v54;
    struct s_140963660_35 *v173;
    struct s_140963660_40 *v178;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint8_t local_1c8[16];
    uint32_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint64_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[8];
    uint8_t local_f0[8];

    local_1b8 = as_u32(a3);
    local_168 = (uint64_t)a2;
    v1 = a1->f0x238_f32;
    v2 = v1 * a1->f0x244_f32;
    v3 = v1 * a1->f0x240_f32;
    v4 = v1 * a1->f0x23c_f32;
    local_1dc = as_u32(v4);
    v5 = (struct s_140963660_32 *)a1->f0x90_64;
    if (v5 == NULL) {
        v6 = (uint128_t)as_u32(v4);
        v7 = (uint128_t)as_u32(v3);
        v8 = (uint64_t)as_u32(v2);
    } else {
        v9 = v5->f0xa8_f32;
        v10 = v9 * v5->f0xac_f32 * v4;
        local_1dc = as_u32(v10);
        v6 = (uint128_t)as_u32(v10);
        v7 = (uint128_t)as_u32(v9 * v5->f0xb0_f32 * v3);
        v8 = (uint64_t)as_u32(v9 * v5->f0xb4_f32 * v2);
    }
    if (0.0001f > as_f32((uint32_t)(insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v8)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            local_1d8 = as_u32(1.0f / as_f32((uint32_t)v6));
            if (a1->f0x2f8_64 == 0) {
                return;
            }
            v11 = *(uint32_u *)&g_1425000ec;
            *(uint32_u *)&g_1425000e8 = 0;
            if (v11 > -1 || v11 == 0) {
                v12 = 0;
                v13 = (uint32_t)v11;
            } else {
                *(uint32_u *)&g_1425000ec = 0;
                v14 = *(uint64_u *)&g_1425000e0;
                if (v14 == 0) {
                    v12 = 0;
                    v13 = 0;
                } else {
                    *(uint64_u *)&g_1425000e0 = sub_140324c10(v14, 0, 8) /* likely */;
                    v12 = *(uint32_u *)&g_1425000e8;
                    v13 = *(uint32_u *)&g_1425000ec;
                }
            }
            v15 = v12 + a1->f0x330_32;
            *(uint32_u *)&g_1425000e8 = v15;
            if (v15 > (int32_t)v13) {
                v16 = sub_1402d7bd0((uint32_t)v15, v13, 48);
                *(uint32_u *)&g_1425000ec = v16;
                v17 = *(uint64_u *)&g_1425000e0;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    *(uint64_u *)&g_1425000e0 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 4, 8) /* likely */;
                }
            }
            v18 = *(uint32_u *)&g_142500170 + 1;
            *(uint32_u *)&g_142500170 = v18;
            if (*(int32_u *)&g_1425000e8 >= 1) {
                v19 = 0;
                v20 = 0;
                do {
                    *(uint32_u *)(v19 + *(uint64_u *)&g_1425000e0 + 32) = 0;
                    v21 = v20 + 1;
                    v19 = v19 + 48;
                    v20 = v21;
                } while (v20 < *(int32_u *)&g_1425000e8);
            }
            v22 = (struct s_140963660_33 *)a1->f0x298_64;
            if (v22 == NULL) {
                v23 = v18;
                v22 = NULL;
            } else {
                v24 = *(ptr_u *)&g_1424f9f60;
                if (v24 != NULL) {
                    v23 = v18;
                } else {
                    *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
                    sub_1405f5540();
                    v23 = *(uint32_u *)&g_142500170;
                    v24 = *(ptr_u *)&g_1424f9f60;
                    if (v24 == NULL) goto L_b23;
                }
                v25 = (struct s_140963660_34 *)v22->f0x50_64;
                if (v25 == NULL) {
                    v22 = NULL;
                } else {
                    while (v25 != v24) {
                        v25 = (struct s_140963660_34 *)v25->f0x80_64;
                        if (v25 == NULL) {
                            v22 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b23:
            v26 = *(uint32_u *)&g_1423c1728 == 0;
            if ((v26 || (a1->f0x4fc_32 & 0x1000) == 0) && *(uint32_u *)&g_1423b8e00 == 0) {
                v27 = 0;
            } else {
                v27 = 1;
            }
            local_1e0 = v27;
            if (v26) {
                local_1e4 = 0;
            } else if ((a1->f0x4e8_32 & 0x200) == 0) {
                local_1e4 = 0;
            } else {
                local_1e4 = 1;
                if (v27 != 0) {
                    local_1e4 = 0;
                }
            }
            *(uint32_u *)&g_142500170 = v23 + 1;
            v28 = *(uint128_u *)((void *)a1 + 1888);
            v29 = *(uint128_u *)((void *)a1 + 1904);
            v30 = *(uint128_u *)&g_1425000c0;
            local_158 = v_shuffle32x4(v29, insert128(v30, (uint64_t)(v29 >> 64), 0, 64), 0, 1, 4, 7);
            v31 = v_fmul32x4(v28, v28);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 3, 4, 5), v31);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 1, 2, 7, 4), v32);
            v34 = v_fdiv32x4(v30, v_fsqrt32x4(v33));
            v35 = *(uint128_u *)&g_142500140;
            v36 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v35, v_fmul32x4(v_fmul32x4(v33, v35), v_fmul32x4(v34, v34))), v34), v34), v28) ^ *(uint128_u *)&g_142500130) & v_fcmp_ole32x4(*(uint128_u *)&g_142500150, v33)) ^ *(uint128_u *)&g_142500130;
            local_148 = v36;
            if ((int32_t)a2->f0x8_32 < 1) {
                return;
            }
            v37 = 0;
            v38 = 0;
            do {
                v39 = *(uint8_t *)(v37 + a2->f0x0_64);
                v40 = (uint64_t)v39 * 80;
                v41 = *(uint64_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + v40);
                v42 = (struct s_140963660_36 *)a1->f0x2f0_64;
                v43 = v42->f0xc0_32;
                if (v43 != 0) {
                    v44 = v42->f0xb8_64;
                    v45 = *(uint32_u *)(((v44 == 0 ? (uint64_t)v42 + 176 : 0) | v44) + ((((int64_t)v43 - 1) & (int32_t)v41) << 2));
                    if (v45 != -1) {
                        v46 = (void *)v42->f0x78_64;
                        v47 = v45;
                        for (;;) {
                            v48 = v46 + (int64_t)v47 * 20;
                            if (*(uint64_u *)v48 == v41) break;
                            v49 = *(uint32_u *)(v48 + 12);
                            if (v49 == -1) goto L_b70;
                            v47 = v49;
                        }
                        v50 = v48 == NULL ? 0 : (uint64_t)v48 + 8;
                        if (v50 != 0) {
                            v51 = *(uint32_u *)v50;
                            if (v51 != -1) {
                                v52 = (int64_t)v51 << 3;
                                v53 = *(ptr_u *)(*(uint64_u *)(a1->f0x2f8_64 + 112) + v52);
                                local_1f8 = *(uint64_u *)(v42->f0x68_64 + v52);
                                if (v53->f0x88_64 == 0) {
                                    a2 = (struct s_140963660_1 *)local_168;
                                } else {
                                    v54 = (struct s_14096eae0_1 *)sub_14096eae0(v53, local_138);
                                    *(uint128_u *)local_1a8 = *(uint128_u *)v54;
                                    *(uint128_u *)local_198 = *(uint128_u *)((void *)v54 + 16);
                                    *(uint128_u *)local_188 = *(uint128_u *)((void *)v54 + 32);
                                    local_178 = *(uint128_u *)((void *)v54 + 48);
                                    sub_14040a3c0(local_1a8, 1e-8f);
                                    v55 = *(float_u *)local_1a8;
                                    v56 = *(float_u *)&local_188[8];
                                    v57 = *(float_u *)&local_188[4];
                                    v58 = *(float_u *)local_188;
                                    v59 = *(float_u *)&local_198[8];
                                    v60 = *(float_u *)&local_198[4];
                                    v61 = *(float_u *)local_198;
                                    v62 = *(float_u *)&local_1a8[8];
                                    v63 = *(float_u *)&local_1a8[4];
                                    if (!(0.0001f > as_f32(as_u32(v55) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v63) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v62) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v61) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v60) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v59) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v58) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v57) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v56) & 0x7fffffff))) {
                                        v64 = v60 + v55 + v56;
                                        if (!(v64 > 0.0f)) {
                                            v65 = v60 > v55;
                                            v66 = v56 > *(float_u *)(local_138 + (uint64_t)v65 * 20 - 112) ? 2 : (uint32_t)v65;
                                            v67 = v66 << 2;
                                            v68 = *(int32_u *)(g_141b62688 + v67);
                                            v69 = v68 << 2;
                                            v70 = *(int32_u *)(g_141b62688 + v69);
                                            v71 = 1.0f / f32_sqrt(*(float_u *)(local_138 + v66 * 20 - 112) - *(float_u *)(local_138 + v68 * 20 - 112) - *(float_u *)(local_138 + v70 * 20 - 112) + 1.0f);
                                            *(float_u *)(local_138 + v67 + 64) = 0.5f / v71;
                                            v72 = v71 * 0.5f;
                                            v73 = v70 << 2;
                                            *(float_u *)&local_f0[4] = (*(float_u *)(local_138 + ((v70 + v69) << 2) - 112) - *(float_u *)(local_138 + ((v68 + v73) << 2) - 112)) * v72;
                                            *(float_u *)(local_138 + v69 + 64) = (*(float_u *)(local_138 + ((v68 + v67) << 2) - 112) + *(float_u *)(local_138 + ((v66 + v69) << 2) - 112)) * v72;
                                            *(float_u *)(local_138 + v73 + 64) = (*(float_u *)(local_138 + ((v70 + v67) << 2) - 112) + *(float_u *)(local_138 + ((v66 + v73) << 2) - 112)) * v72;
                                            v74 = *(uint32_u *)local_f8;
                                            v75 = *(float_u *)&local_f8[4];
                                            v76 = *(float_u *)local_f0;
                                            v77 = *(float_u *)&local_f0[4];
                                        } else {
                                            v78 = 1.0f / f32_sqrt(v64 + 1.0f);
                                            v79 = v78 * 0.5f;
                                            v74 = (uint128_t)as_u32((v59 - v57) * v79);
                                            v75 = (v58 - v62) * v79;
                                            v76 = (v63 - v61) * v79;
                                            v77 = 0.5f / v78;
                                        }
                                    } else {
                                        v74 = *(uint32_u *)&g_1422b4be0;
                                        v75 = *(float_u *)&g_1422b4be4;
                                        v76 = *(float_u *)&g_1422b4be8;
                                        v77 = *(float_u *)&g_1422b4bec;
                                    }
                                    v80 = ((local_178 ^ *(uint128_u *)&g_1425000c0) & *(uint128_u *)&g_1425000d0) ^ *(uint128_u *)&g_1425000c0;
                                    v81 = *(ptr_u *)&g_1425000e0;
                                    v82 = insert128(v_shuffle32x4(v74, v74, 1, 0, 6, 7), as_u32(v75), 0, 32);
                                    v83 = insert128(v_shuffle32x4(v82, v82, 2, 1, 4, 7), as_u32(v76), 0, 32);
                                    v84 = insert128(v_shuffle32x4(v83, v83, 3, 1, 6, 4), as_u32(v77), 0, 32);
                                    v85 = v_shuffle32x4(v84, v84, 1, 2, 7, 4);
                                    *(uint128_u *)local_1a8 = v85;
                                    v86 = (uint64_t)v39 * 48;
                                    v87 = v81 + v86;
                                    *(uint128_u *)v87 = v85;
                                    *(uint128_u *)(v87 + 16) = v80;
                                    *(uint32_u *)(*(uint64_u *)&g_1425000e0 + v86 + 32) = *(uint32_u *)&g_142500170;
                                    local_1e8 = local_1b8;
                                    v88 = *(uint128_u *)&g_142500140;
                                    if ((a1->f0x4e8_32 & 0x8000000) != 0) {
                                        if ((*(uint8_t *)(local_1f8 + 204) & 0x20) != 0 || (v53->f0xb0_32 & 0x800) != 0) {
                                            if (v39 != 0) {
                                                v89 = *(uint32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + v40 + 64);
                                                sub_140985c10((uint32_t)v89, a1, v6);
                                                v90 = *(uint64_u *)&g_1425000e0 + (int64_t)v89 * 48;
                                                v36 = *(uint128_u *)v90;
                                                v91 = *(uint128_u *)(v90 + 16);
                                                v92 = *(uint128_u *)&g_1425000c0;
                                                v93 = *(uint128_u *)&g_142500130;
                                                local_1e8 = 0x3f800000;
                                                goto L_b65;
                                            }
                                            v92 = *(uint128_u *)&g_1425000c0;
                                            v94 = local_158;
                                            v95 = v_fmul32x4(v36, v36);
                                            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 2, 3, 4, 5), v95);
                                            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 1, 2, 7, 4), v96);
                                            v98 = v_fdiv32x4(v92, v_fsqrt32x4(v97));
                                            v93 = *(uint128_u *)&g_142500130;
                                            v36 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v88, v_fmul32x4(v_fmul32x4(v97, v88), v_fmul32x4(v98, v98))), v98), v98), v36) ^ v93) & v_fcmp_ole32x4(*(uint128_u *)&g_142500150, v97)) ^ v93;
                                            local_1e8 = 0x3f800000;
                                            v91 = v_shuffle32x4(v94, insert128(v92, (uint64_t)(v94 >> 64), 0, 64), 0, 1, 4, 7);
                                            goto L_b65;
                                        }
                                    }
                                    if (v39 != 0) {
                                        v99 = *(uint32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + v40 + 64);
                                        sub_140985c10((uint32_t)v99, a1, v6);
                                        v100 = *(uint64_u *)&g_1425000e0 + (int64_t)v99 * 48;
                                        v91 = *(uint128_u *)(v100 + 16);
                                        v36 = *(uint128_u *)v100;
                                        v92 = *(uint128_u *)&g_1425000c0;
                                        v93 = *(uint128_u *)&g_142500130;
                                    } else {
                                        v91 = local_158;
                                        v92 = *(uint128_u *)&g_1425000c0;
                                        v93 = *(uint128_u *)&g_142500130;
                                    }
                                L_b65:
                                    v101 = v_shuffle32x4(v91, v91, 3, 3, 7, 7);
                                    v102 = v_fcmp_olt32x4(0, v101 & *(uint128_u *)&g_142500160);
                                    v103 = *(uint128_u *)&g_142500120;
                                    v104 = *(uint128_u *)&g_142500110;
                                    v105 = *(uint128_u *)&g_142500100;
                                    v106 = *(uint128_u *)&g_1425000d0;
                                    if ((((uint8_t)((int128_t)v102 < 0) << 3) | (((uint8_t)((v102 >> 95) & 1) << 2) | (((uint8_t)((v102 >> 63) & 1) << 1) | ((v102 >> 31) & 1)))) == 0) {
                                        v107 = *(uint128_u *)&g_1424fa1f0;
                                        v108 = *(uint128_u *)&g_1424fa200;
                                    } else {
                                        v109 = v_fdiv32x4(v92, v101);
                                        v107 = v_fmul32x4(v36, v103);
                                        v110 = v_fmul32x4(v91 & v106, v109);
                                        v111 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v110, v110, 3, 2, 5, 4), v_shuffle32x4(v107, v107, 0, 0, 4, 4)), v104), v_fmul32x4(v_shuffle32x4(v107, v107, 3, 3, 7, 7), v110)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v110, v110, 2, 3, 4, 5), v_shuffle32x4(v107, v107, 1, 1, 5, 5)), v105)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v110, v110, 1, 0, 7, 6), v_shuffle32x4(v107, v107, 2, 2, 6, 6)), *(uint128_u *)&g_1425000f0));
                                        v106 = *(uint128_u *)&g_1425000d0;
                                        v103 = *(uint128_u *)&g_142500120;
                                        v108 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_shuffle32x4(v111, v111, 0, 0, 4, 4)), v104), v_fmul32x4(v_shuffle32x4(v111, v111, 3, 3, 7, 7), v36)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 2, 3, 4, 5), v_shuffle32x4(v111, v111, 1, 1, 5, 5)), v105)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_shuffle32x4(v111, v111, 2, 2, 6, 6)), *(uint128_u *)&g_1425000f0))) ^ v109) & v106) ^ v109;
                                    }
                                    v112 = v_fmul32x4(v107, v103);
                                    v113 = v_fmul32x4(v_shuffle32x4(v108, v108, 3, 3, 7, 7) & v106, v80);
                                    v114 = v_shuffle32x4(v107, v107, 2, 2, 6, 6);
                                    v115 = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
                                    v116 = v_shuffle32x4(v107, v107, 3, 3, 7, 7);
                                    v117 = v_shuffle32x4(v107, v107, 0, 0, 4, 4);
                                    v118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 3, 2, 5, 4), v117), *(uint128_u *)&g_142500110), v_fmul32x4(v113, v116)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 2, 3, 4, 5), v115), *(uint128_u *)&g_142500100)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 1, 0, 7, 6), v114), *(uint128_u *)&g_1425000f0));
                                    v119 = v_fmul32x4(v108, v80);
                                    v120 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 3, 2, 5, 4), v117), *(uint128_u *)&g_142500110), v_fmul32x4(v85, v116)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 2, 3, 4, 5), v115), *(uint128_u *)&g_142500100)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 1, 0, 7, 6), v114), *(uint128_u *)&g_1425000f0));
                                    v121 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 4, 4), v_shuffle32x4(v112, v112, 3, 2, 5, 4)), *(uint128_u *)&g_142500110), v_fmul32x4(v_shuffle32x4(v118, v118, 3, 3, 7, 7), v112)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_shuffle32x4(v112, v112, 2, 3, 4, 5)), *(uint128_u *)&g_142500100)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_shuffle32x4(v112, v112, 1, 0, 7, 6)), *(uint128_u *)&g_1425000f0)), v108) ^ v119) & *(uint128_u *)&g_1425000d0) ^ v119;
                                    v122 = v_shuffle32x4(v121, insert128(v92, (uint64_t)(v121 >> 64), 0, 64), 0, 1, 4, 7);
                                    v123 = v_fmul32x4(v120, v120);
                                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 2, 3, 4, 5), v123);
                                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 1, 2, 7, 4), v124);
                                    v126 = v_fdiv32x4(v92, v_fsqrt32x4(v125));
                                    v127 = as_f32(local_1d8);
                                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                                    v128 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v88, v_fmul32x4(v_fmul32x4(v126, v126), v_fmul32x4(v125, v88))), v126), v126), v120) ^ v93) & v_fcmp_ole32x4(*(uint128_u *)&g_142500150, v125)) ^ v93;
                                    v129 = ((uint64_t)v39 << 5) + a1->f0x338_64;
                                    v130 = (void *)(v129 + 16);
                                    v131 = *(uint128_u *)v130;
                                    v132 = v_shuffle32x4(v131, v131, 3, 3, 7, 7);
                                    v133 = v_shuffle32x4(v132, v132, 0, 0, 4, 4);
                                    v134 = local_1e8;
                                    v135 = ((uint128_t)v134 << 96) | (((uint128_t)v134 << 64) | (((uint64_t)v134 << 32) | v134));
                                    v136 = insert128(*(uint128_u *)local_1c8, as_u32(as_f32((uint32_t)v122) * v127), 0, 32);
                                    v137 = insert128(v_shuffle32x4(v136, v136, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v122, v122, 1, 1, 5, 5)) * v127), 0, 32);
                                    v138 = insert128(v_shuffle32x4(v137, v137, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v122, v122, 2, 2, 6, 6)) * v127), 0, 32);
                                    v139 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
                                    *(uint128_u *)local_1c8 = v139;
                                    *(uint128_u *)v130 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((v139 ^ v133) & *(uint128_u *)&g_1425000d0) ^ v133, v131), v135), v131);
                                    v140 = *(uint128_u *)v129;
                                    v141 = v_fmul32x4(v140, v128);
                                    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 2, 3, 4, 5), v141);
                                    v143 = v_fsub32x4(0, v140);
                                    v144 = *(uint128_u *)&g_1425000c0;
                                    v145 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v142, v142, 1, 2, 7, 4), v142)) & (v143 ^ v140)) ^ v143, v_fsub32x4(v144, v135)), v_fmul32x4(v128, v135));
                                    v146 = v_fmul32x4(v145, v145);
                                    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 2, 3, 4, 5), v146);
                                    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 1, 2, 7, 4), v147);
                                    v149 = v_fdiv32x4(v144, v_fsqrt32x4(v148));
                                    *(uint128_u *)v129 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v88, v_fmul32x4(v_fmul32x4(v149, v149), v_fmul32x4(v148, v88))), v149), v149), v145) ^ *(uint128_u *)&g_142500130) & v_fcmp_ole32x4(*(uint128_u *)&g_142500150, v148)) ^ *(uint128_u *)&g_142500130;
                                    a2 = (struct s_140963660_1 *)local_168;
                                }
                            }
                        }
                    }
                }
            L_b70:
                v150 = (void *)a1->f0x338_64;
                v151 = (void *)a1->f0x328_64;
                if (v39 != 0) {
                    v152 = (uint64_t)v39 << 5;
                    v153 = v152 + (uint64_t)v150;
                    v154 = *(uint128_u *)v153;
                    v155 = ((int64_t)*(int32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + v40 + 64) << 5) + (uint64_t)v151;
                    v156 = *(uint128_u *)v155;
                    v157 = *(uint128_u *)(v155 + 16);
                    v158 = v_fmul32x4(v156, *(uint128_u *)&g_142500120);
                    v159 = (void *)(v153 + 16);
                    v160 = v_fmul32x4(v_shuffle32x4(v157, v157, 3, 3, 7, 7) & *(uint128_u *)&g_1425000d0, *(uint128_u *)v159);
                    v161 = v_shuffle32x4(v156, v156, 2, 2, 6, 6);
                    v162 = v_shuffle32x4(v156, v156, 1, 1, 5, 5);
                    v163 = v_shuffle32x4(v156, v156, 3, 3, 7, 7);
                    v164 = v_shuffle32x4(v156, v156, 0, 0, 4, 4);
                    v165 = *(uint128_u *)&g_142500110;
                    v166 = *(uint128_u *)&g_142500100;
                    v167 = *(uint128_u *)&g_1425000f0;
                    v168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 3, 2, 5, 4), v164), v165), v_fmul32x4(v163, v160)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 2, 3, 4, 5), v162), v166)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 1, 0, 7, 6), v161), v167));
                    v169 = v_fmul32x4(v157, *(uint128_u *)v159);
                    v170 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 4, 4), v_shuffle32x4(v158, v158, 3, 2, 5, 4)), v165), v_fmul32x4(v_shuffle32x4(v168, v168, 3, 3, 7, 7), v158)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_shuffle32x4(v158, v158, 2, 3, 4, 5)), v166)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_shuffle32x4(v158, v158, 1, 0, 7, 6)), v167)), v157) ^ v169) & *(uint128_u *)&g_1425000d0) ^ v169;
                    v171 = v152 + (uint64_t)v151;
                    *(uint128_u *)v171 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v154, v154, 3, 2, 5, 4), v164), v165), v_fmul32x4(v154, v163)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v154, v154, 2, 3, 4, 5), v162), v166)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v154, v154, 1, 0, 7, 6), v161), v167));
                    *(uint128_u *)(v171 + 16) = v170;
                } else {
                    *(uint128_u *)v151 = *(uint128_u *)v150;
                    *(uint128_u *)(v151 + 16) = *(uint128_u *)(v150 + 16);
                }
                if (v22 != NULL && a1->f0x4c0_32 == 0 && local_1e4 == 0) {
                    sub_1408d37d0(a1, v39, 0, 1, v22, local_1e0, 0);
                }
                v172 = v38 + 1;
                v37 = v37 + 1;
                v36 = local_148;
                v6 = local_1dc;
                v38 = v172;
            } while (v38 < (int32_t)a2->f0x8_32);
            return;
        }
    }
    v173 = (struct s_140963660_35 *)a1->f0x280_64;
    if (v173 != NULL) {
        sub_1403ab3f0(v173, &local_1f8, 0);
        v174 = *(uint32_u *)local_1f0;
    } else {
        local_1f8 = 0;
        *(uint32_u *)local_1f0 = 5;
        *(uint32_u *)&local_1f0[4] = 5;
        v175 = sub_140324c10(v173, 10, 8) /* likely */;
        local_1f8 = v175;
        v176 = *(uint32_u *)local_1f0;
        if (v176 == 0) {
            v174 = v176;
        } else {
            memcpy(v175, u"None", (int64_t)v176 << 1) /* likely */;
            v174 = *(uint32_u *)local_1f0;
        }
    }
    v177 = v174 != 0 ? local_1f8 : (uint64_t)&g_141a682c0;
    v178 = (struct s_140963660_40 *)sub_1403ab3f0(a1, local_1c8, 0);
    if (v178->f0x8_32 == 0) {
        v179 = (uint64_t)&g_141a682c0;
    } else {
        v179 = v178->f0x0_64;
    }
    sub_140398300(local_f8, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)v6), (uint64_t)v_fconvert32to64x2((uint64_t)v7), (uint64_t)v_fconvert32to64x2(v8)) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodePhysAsset::AddAnimationData : Non-uniform scale factor (%s). %s  SkelMesh: %s", *(uint32_u *)local_f0 != 0 ? *(uint64_u *)local_f8 : (uint64_t)&g_141a682c0, v179, v177) /* likely */;
    *(uint64_u *)local_f0 = 0;
    v180 = *(uint64_u *)local_f8;
    if (v180 != 0) {
        sub_140324820(v180) /* likely */;
        *(uint64_u *)local_f8 = 0;
    }
    *(uint64_u *)&local_1c8[8] = 0;
    v181 = *(uint64_u *)local_1c8;
    if (v181 != 0) {
        sub_140324820(v181) /* likely */;
        *(uint64_u *)local_1c8 = 0;
    }
    *(uint64_u *)local_1f0 = 0;
    v182 = local_1f8;
    if (v182 == 0) {
        return;
    }
    sub_140324820(v182) /* likely */;
    return;
}
