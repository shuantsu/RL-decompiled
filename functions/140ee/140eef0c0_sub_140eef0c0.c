/* sub_140eef0c0 @ 0x140eef0c0
 * 4067 bytes, 239 blocks, 1055 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eef1a0 sub_14038eaa0
 *   0x140eef1bc wcslen (import)
 *   0x140eef1eb sub_140324c10
 *   0x140eef208 memcpy (import)
 *   0x140eef22d sub_14038f780
 *   0x140eef2b4 sub_140f31a30
 *   0x140eef2ba sub_140f52c10
 *   0x140eef2c4 sub_1403378d0
 *   0x140eef2cc sub_140f002b0
 *   0x140eef31b sub_140324c10
 *   0x140eef334 memcpy (import)
 *   0x140eef36e sub_140324c10
 *   0x140eef387 memcpy (import)
 *   0x140eef3be sub_140f7cce0
 *   0x140eef3f8 sub_140324c10
 *   0x140eef411 memcpy (import)
 *   0x140eef44d sub_140324c10
 *   0x140eef466 memcpy (import)
 *   0x140eef4b3 sub_140f7cb50
 *   0x140eef4ce sub_140ebb730
 *   0x140eef50a sub_140324820
 *   0x140eef520 sub_140324820
 *   0x140eef531 sub_140324820
 *   0x140eef5fe sub_14062ba30
 *   0x140eef622 sub_14072ec30
 *   0x140eef62e sub_140f35850
 *   0x140eef6db sub_140f04f30
 *   0x140eef70b sub_1405b6500
 *   0x140eef717 sub_1405ba910
 *   0x140eef74e sub_140f474c0
 *   0x140eef793 sub_140f4a310
 *   0x140eef9a2 sub_1403a9c70
 *   0x140eef9b4 (indirect)
 *   0x140eef9fb sub_1403a9c70
 *   0x140eefa0c (indirect)
 *   0x140eefa90 sub_140ef8490
 *   0x140eefa9b sub_14062ba30
 *   0x140eefaa8 sub_140f0cb10
 *   0x140eefab9 sub_140f49350
 *   0x140eefb0d sub_140386ae0
 *   0x140eefbc3 sub_140efca70
 *   0x140eefce2 sub_1403859a0
 *   0x140eefd79 sub_140f49350
 *   0x140eefdbb sub_140372420
 *   0x140eefdc9 sub_1403886e0
 *   0x140eefe15 sub_140730370
 *   0x140eefe2b sub_140f41f30
 *   0x140eefeb4 sub_140f04f30
 *   0x140eefec1 sub_140f0cb10
 *   0x140eeff13 sub_140f41970
 *   0x140eeff5b sub_140f52c10
 *   0x140eeff65 sub_1403378d0
 *   0x140eeff6d sub_140f002b0
 *   0x140eeff98 sub_1403a9c70
 *   0x140eeffaa (indirect)
 *   0x140eefff2 sub_140f52c10
 *   0x140eefffc sub_1403378d0
 *   0x140ef0004 sub_140f002b0
 *   0x140ef0052 sub_1403a9c70
 *   0x140ef0064 (indirect)
 *   0x140ef0079 __security_check_cookie
 * structure: 133 ifs, 0 switches, 7 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142516658 g_142516658 read 8
 *   0x1425167b8 g_1425167b8 read 8
 *   0x142516e10 g_142516e10 read 8
 *   0x1425171f8 g_1425171f8 read 8
 * interface:
 *   signature: i32@rax sub_140eef0c0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef00b0_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140eef0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_32) == 264, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f7cb50_0; /* likely: accessed elsewhere (types.h) */

struct s_140eef0c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140eef0c0_35 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_33) == 40, "");

struct s_140eef0c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_14030f2f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_34) == 656, "");

struct s_14030f2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140eef0c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14062ba30_0 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_35) == 10, "");

struct s_14062ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_140eef0c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14062ba30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_36) == 224, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_140eef0c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140eef0c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_37) == 224, "");

struct s_140eef0c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140eef0c0_39 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct s_140eef0c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_38) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140eef0c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140eef0c0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_39) == 136, "");

struct s_140eef0c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140eef0c0_41 * */
    uint8_t _pad_0x58[2020];
    uint32_t f0x83c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_40) == 2112, "");

struct s_140eef0c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140eef0c0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_41) == 136, "");

struct s_140eef0c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140eef0c0_43 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[256];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_42) == 436, "");

struct s_140eef0c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140eef0c0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_43) == 136, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140eef0c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64; /* struct s_140eef0c0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_44) == 2208, "");

struct s_140eef0c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[844];
    union { uint32_t f0x34c_32; float f0x34c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_45) == 848, "");

struct s_140eef0c0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_46) == 8, "");

struct s_140eef0c0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef0c0_47) == 8, "");

// 0x140eef0c0 sub_140eef0c0 (4067 bytes)
// likely: the result (heuristic)
int32_t sub_140eef0c0(void *a1, uint16_t a2, void *a3)
{
    void *v1, *v4, *v8, *v9, *v11, *v13, *v17, *v18, *v24, *v26, *v47, *v48, *v59, *v60, *v65, *v69, *v77,
        *v101, *v107, *v108, *v125, *v150, *v151, *v156, *v163, *v169, *v172;
    uint16_t v2, v5, v7, v10, v19, v21, v23, v25, v44, v46, v49, v50, v56, v58, v61, v62, v63, v64, v78,
        v80, v82, v84, v86, v88, v90, v92, v94, v97, v99, v102, v104, v106, v109, v126, v147, v149, v152,
        v157, v160, v162, v166, v168, v174;
    bool v3;
    uint64_t v6, v12, v14, v15, v16, v29, v31, v34, v36, v39, v40, v41, v42, v43, v45, v53, v57, v66,
        v71, v74, v100, v103, v105, v112, v114, v127, v145, v148, v153, v161, v165, v167, v171, v175;
    uint8_t v20, v22, v93, v96, v98, v158, v173;
    struct s_140f7cb50_0 *v27;
    int32_t v28, v30, v33, v35;
    struct s_140eef0c0_34 *v32;
    struct s_140eef0c0_33 *v37, *v51;
    struct s_14030f2f0_0 *v38;
    struct s_140eef0c0_35 *v52;
    struct s_14062ba30_0 *v54;
    struct s_140eef0c0_36 *v55;
    struct s_140eef0c0_37 *v67;
    struct s_140eef0c0_38 *v68;
    struct s_140eef0c0_39 *v70, *v72;
    struct s_140eef0c0_40 *v73;
    struct s_140eef0c0_41 *v75;
    uint32_t v76, v79, v81, v83, v85, v87, v89, v91, v95, v115, v117, v118, v119, v120, v121, v122, v123,
        v124, v128, v129, v130, v134, v138, v139, v140, v141, v142, v143, v144;
    struct s_140eef0c0_42 *v110;
    struct s_14062ba30_0 *v111;
    struct s_140eef0c0_43 *v113, *v146;
    uint128_t v116, v159;
    float v131, v132, v133, v135, v136, v137;
    struct s_140eef0c0_44 *v154;
    struct s_140eef0c0_45 *v155;
    struct s_140eef0c0_46 *v164;
    struct s_140eef0c0_47 *v170;
    uint8_t local_268[16];
    uint8_t local_258[20];
    uint32_t local_244;
    uint8_t local_240[8];
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint8_t local_228[8];
    uint32_t local_220;
    uint8_t local_218[16];
    uint8_t local_208[20];
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_178[256];
    uint64_t local_78;

    v1 = a3 - *(int32_u *)a3;
    v2 = *(uint16_u *)v1;
    v3 = v2 < 7;
    if (v3) {
        return 0;
    }
    v4 = v1 + 6;
    v5 = *(uint16_u *)v4;
    if (v5 != 0) {
        if (*(uint8_t *)(a3 + v5) == 1) {
            if (v2 < 9) {
                v6 = 0;
            } else {
                v7 = *(uint16_u *)(v1 + 8);
                v8 = a3 + v7;
                if (v7 == 0) {
                    v6 = 0;
                } else {
                    v6 = *(uint32_u *)v8 + (uint64_t)v8;
                }
            }
            if (v6 != 0) {
                v9 = (void *)(v6 - *(int32_u *)v6);
                if (*(uint16_u *)v9 >= 5) {
                    v10 = *(uint16_u *)(v9 + 4);
                    v11 = (void *)(v6 + v10);
                    if (v10 != 0) {
                        v12 = *(uint32_u *)v11 + (uint64_t)v11;
                        if (v12 != 0) {
                            v13 = *(ptr_u *)(sub_14038eaa0(local_178, v12 + 4) + 256);
                            if (v13 == NULL || *(uint16_u *)v13 == 0) {
                                v14 = 0;
                            } else {
                                v14 = (uint32_t)(wcslen(v13) /* likely */ + 1);
                            }
                            *(uint64_u *)local_1c8 = 0;
                            *(uint32_u *)&local_1c8[8] = v14;
                            *(uint32_u *)&local_1c8[12] = v14;
                            if ((int32_t)v14 < 1) {
                                v15 = 0;
                                v16 = 0;
                            } else {
                                v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                                *(uint64_u *)local_1c8 = v15;
                                v16 = v15;
                            }
                            if ((uint32_t)v14 != 0) {
                                memcpy(v15, v13, (int64_t)(int32_t)v14 << 1) /* likely */;
                            }
                            v17 = (void *)local_78;
                            if (v17 != NULL) {
                                *(uint16_u *)v17 = 0;
                                if (local_78 != (uint64_t)local_178) {
                                    sub_14038f780();
                                }
                            }
                            a3 = (void *)__clobbered_r8;
                            goto L_b23;
                        }
                    }
                }
                *(uint64_u *)local_1c8 = 0;
                *(uint64_u *)&local_1c8[8] = 0;
                v16 = 0;
            L_b23:
                v18 = (void *)(v6 - *(int32_u *)v6);
                v19 = *(uint16_u *)v18;
                if (v19 < 7) {
                    v20 = 0;
                } else {
                    v21 = *(uint16_u *)(v18 + 6);
                    if (v21 == 0) {
                        v20 = 0;
                    } else {
                        v20 = *(uint8_t *)(v21 + v6);
                    }
                }
                if (v19 < 9) {
                    v22 = 0;
                } else {
                    v23 = *(uint16_u *)(v18 + 8);
                    if (v23 == 0) {
                        v22 = 0;
                    } else {
                        v22 = *(uint8_t *)(v23 + v6);
                    }
                }
                if (v19 < 11) {
                    v24 = NULL;
                } else {
                    v25 = *(uint16_u *)(v18 + 10);
                    v26 = (void *)(v6 + v25);
                    if (v25 == 0) {
                        v24 = NULL;
                    } else {
                        v24 = v26 + *(uint32_u *)v26;
                    }
                }
                sub_140f31a30(__noarg, local_218, v24);
                sub_1403378d0(sub_140f52c10(), 0);
                v27 = (struct s_140f7cb50_0 *)sub_140f002b0();
                *(uint64_u *)local_268 = 0;
                if (v20 != 4) {
                    *(ptr_u *)local_228 = local_268;
                    *(ptr_u *)local_1d8 = local_268;
                    *(uint32_u *)&local_268[12] = 0;
                    v28 = *(uint32_u *)&local_218[8];
                    *(uint32_u *)&local_268[8] = 0;
                    if (v28 >= 1) {
                        *(uint32_u *)&local_268[12] = v28;
                        v29 = sub_140324c10(0, (uint32_t)(v28 << 2), 8) /* likely */;
                        *(uint64_u *)local_268 = v29;
                        memcpy(v29, *(uint64_u *)local_218, (int64_t)*(int32_u *)&local_218[8] << 2) /* likely */;
                        *(uint32_u *)&local_268[8] = *(uint32_u *)&local_218[8];
                    }
                    *(ptr_u *)local_1d8 = local_258;
                    *(uint64_u *)local_258 = 0;
                    *(uint32_u *)&local_258[12] = 0;
                    v30 = *(uint32_u *)&local_208[8];
                    *(uint32_u *)&local_258[8] = 0;
                    if (v30 >= 1) {
                        *(uint32_u *)&local_258[12] = v30;
                        v31 = sub_140324c10(0, (uint32_t)(v30 << 2), 8) /* likely */;
                        *(uint64_u *)local_258 = v31;
                        memcpy(v31, *(uint64_u *)local_208, (int64_t)*(int32_u *)&local_208[8] << 2) /* likely */;
                        *(uint32_u *)&local_258[8] = *(uint32_u *)&local_208[8];
                    }
                    *(uint32_u *)&local_258[16] = *(uint32_u *)&local_208[16];
                    local_244 = local_1f4;
                    v32 = (struct s_140eef0c0_34 *)sub_140f7cb50(v27, *(uint64_u *)(*(uint64_u *)a1 + 32), local_1c8, v22, as_f32((uint32_t)v_sitof32x4((uint128_t)v20)) / 3.0f, local_268);
                } else {
                    *(ptr_u *)local_1d8 = local_268;
                    *(ptr_u *)local_228 = local_268;
                    *(uint32_u *)&local_268[12] = 0;
                    v33 = *(uint32_u *)&local_218[8];
                    *(uint32_u *)&local_268[8] = 0;
                    if (v33 >= 1) {
                        *(uint32_u *)&local_268[12] = v33;
                        v34 = sub_140324c10(0, (uint32_t)(v33 << 2), 8) /* likely */;
                        *(uint64_u *)local_268 = v34;
                        memcpy(v34, *(uint64_u *)local_218, (int64_t)*(int32_u *)&local_218[8] << 2) /* likely */;
                        *(uint32_u *)&local_268[8] = *(uint32_u *)&local_218[8];
                    }
                    *(ptr_u *)local_228 = local_258;
                    *(uint64_u *)local_258 = 0;
                    *(uint32_u *)&local_258[12] = 0;
                    v35 = *(uint32_u *)&local_208[8];
                    *(uint32_u *)&local_258[8] = 0;
                    if (v35 >= 1) {
                        *(uint32_u *)&local_258[12] = v35;
                        v36 = sub_140324c10(0, (uint32_t)(v35 << 2), 8) /* likely */;
                        *(uint64_u *)local_258 = v36;
                        memcpy(v36, *(uint64_u *)local_208, (int64_t)*(int32_u *)&local_208[8] << 2) /* likely */;
                        *(uint32_u *)&local_258[8] = *(uint32_u *)&local_208[8];
                    }
                    *(uint32_u *)&local_258[16] = *(uint32_u *)&local_208[16];
                    local_244 = local_1f4;
                    v32 = (struct s_140eef0c0_34 *)sub_140f7cce0(v27, *(uint64_u *)(*(uint64_u *)a1 + 32), local_1c8, v22, local_268);
                }
                if (v32 != NULL) {
                    v37 = *(ptr_u *)a1;
                    v38 = (struct s_14030f2f0_0 *)v32->f0x288_64;
                    sub_140ebb730(v37, v38);
                    v39 = v37->f0x10_64;
                    v40 = ((int64_t)(int32_t)v37->f0x18_32 << 4) + v39;
                    if (v39 == v40) {
                        v41 = 0;
                        *(uint16_u *)(v41 + 10) = a2;
                    } else {
                        while (*(uint64_u *)v39 != (uint64_t)v38) {
                            v39 = v39 + 16;
                            if (v39 == v40) {
                                v39 = 0;
                                break;
                            }
                        }
                        *(uint16_u *)(v39 + 10) = a2;
                    }
                }
                *(uint64_u *)&local_208[8] = 0;
                v42 = *(uint64_u *)local_208;
                if (v42 != 0) {
                    sub_140324820(v42) /* likely */;
                    *(uint64_u *)local_208 = 0;
                }
                *(uint64_u *)&local_218[8] = 0;
                v43 = *(uint64_u *)local_218;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                    *(uint64_u *)local_218 = 0;
                }
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                }
                return 1;
            }
        }
    }
    if (v3) {
        return 0;
    }
    v44 = *(uint16_u *)v4;
    if (v44 != 0 && *(uint8_t *)(a3 + v44) == 2) {
        if (v2 < 9) {
            v45 = 0;
        } else {
            v46 = *(uint16_u *)(v1 + 8);
            v47 = a3 + v46;
            if (v46 == 0) {
                v45 = 0;
            } else {
                v45 = *(uint32_u *)v47 + (uint64_t)v47;
            }
        }
        if (v45 != 0) {
            v48 = (void *)(v45 - *(int32_u *)v45);
            if (*(uint16_u *)v48 < 5) {
                v49 = 0;
            } else {
                v49 = *(uint16_u *)(v48 + 4);
            }
            v50 = *(uint16_u *)(v49 != 0 ? v49 + v45 : 0);
            v51 = *(ptr_u *)a1;
            v52 = (struct s_140eef0c0_35 *)v51->f0x10_64;
            v53 = ((int64_t)(int32_t)v51->f0x18_32 << 4) + (uint64_t)v52;
            if ((uint64_t)v52 == v53) {
                return 1;
            }
            while (v52->f0x8_16 != v50) {
                v52 = (void *)v52 + 16;
                if ((uint64_t)v52 == v53) {
                    return 1;
                }
            }
            v54 = (struct s_14062ba30_0 *)v52->f0x0_64;
            if (v54 == NULL) {
                return 1;
            }
            v55 = (struct s_140eef0c0_36 *)sub_14062ba30(v54);
            if (v55 != NULL) {
                v54 = (struct s_14062ba30_0 *)v55->f0xd8_64;
            }
            sub_14072ec30(*(uint64_u *)&g_1424ffc98, v54, 0, 1);
            sub_140f35850(*(uint64_u *)a1, v54);
            return 1;
        }
    }
    v56 = *(uint16_u *)v4;
    if (v56 != 0 && *(uint8_t *)(a3 + v56) == 3) {
        if (v2 < 9) {
            v57 = 0;
        } else {
            v58 = *(uint16_u *)(v1 + 8);
            v59 = a3 + v58;
            if (v58 == 0) {
                v57 = 0;
            } else {
                v57 = *(uint32_u *)v59 + (uint64_t)v59;
            }
        }
        if (v57 != 0) {
            v60 = (void *)(v57 - *(int32_u *)v57);
            v61 = *(uint16_u *)v60;
            if (v61 < 5) {
                return 1;
            }
            v62 = *(uint16_u *)(v60 + 4);
            v63 = *(uint16_u *)(v62 != 0 ? v57 + v62 : 0);
            if (v61 < 7) {
                return 1;
            }
            v64 = *(uint16_u *)(v60 + 6);
            v65 = (void *)(v57 + v64);
            if (v64 == 0) {
                return 1;
            }
            v66 = *(uint32_u *)v65 + (uint64_t)v65;
            if (v66 == 0) {
                return 1;
            }
            v67 = (struct s_140eef0c0_37 *)sub_140f04f30(a1, v63);
            if (v67 == NULL) {
                return 1;
            }
            v68 = (struct s_140eef0c0_38 *)v67->f0xd8_64;
            if (v68 != NULL) {
                v69 = *(ptr_u *)&g_1424f7dd8;
                if (v69 == NULL) {
                    *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                    sub_1405ba910();
                    v69 = *(ptr_u *)&g_1424f7dd8;
                    if (v69 == NULL) goto L_b98;
                }
                v70 = (struct s_140eef0c0_39 *)v68->f0x50_64;
                if (v70 == NULL) {
                    v68 = NULL;
                } else {
                    while (v70 != v69) {
                        v70 = (struct s_140eef0c0_39 *)v70->f0x80_64;
                        if (v70 == NULL) {
                            v68 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b98:
            if (v68 == NULL) {
                return 1;
            }
            v71 = sub_140f474c0();
            if (v71 != 0) {
                v72 = (struct s_140eef0c0_39 *)v68->f0x50_64;
                if (v72 == NULL) {
                    return 1;
                }
                while ((uint64_t)v72 != v71) {
                    v72 = (struct s_140eef0c0_39 *)v72->f0x80_64;
                    if (v72 == NULL) {
                        return 1;
                    }
                }
            }
            v73 = (struct s_140eef0c0_40 *)v68->f0x280_64;
            if (v73 == NULL) {
                return 1;
            }
            v74 = sub_140f4a310();
            if (v74 != 0) {
                v75 = (struct s_140eef0c0_41 *)v73->f0x50_64;
                if (v75 == NULL) {
                    return 1;
                }
                while ((uint64_t)v75 != v74) {
                    v75 = (struct s_140eef0c0_41 *)v75->f0x80_64;
                    if (v75 == NULL) {
                        return 1;
                    }
                }
            }
            *(uint128_u *)local_268 = *(uint128_u *)((void *)v73 + 2076);
            *(uint128_u *)local_258 = *(uint128_u *)((void *)v73 + 2092);
            v76 = v73->f0x83c_32;
            v77 = (void *)(v66 - *(int32_u *)v66);
            v78 = *(uint16_u *)v77;
            if (v78 < 5) {
                v79 = 0;
            } else {
                v80 = *(uint16_u *)(v77 + 4);
                if (v80 == 0) {
                    v79 = 0;
                } else {
                    v79 = *(uint32_u *)(v80 + v66);
                }
            }
            *(uint32_u *)local_268 = v79;
            if (v78 < 7) {
                v81 = 0;
            } else {
                v82 = *(uint16_u *)(v77 + 6);
                if (v82 == 0) {
                    v81 = 0;
                } else {
                    v81 = *(uint32_u *)(v82 + v66);
                }
            }
            *(uint32_u *)&local_268[4] = v81;
            if (v78 < 9) {
                v83 = 0;
            } else {
                v84 = *(uint16_u *)(v77 + 8);
                if (v84 == 0) {
                    v83 = 0;
                } else {
                    v83 = *(uint32_u *)(v84 + v66);
                }
            }
            *(uint32_u *)&local_268[8] = v83;
            if (v78 < 11) {
                v85 = 0;
            } else {
                v86 = *(uint16_u *)(v77 + 10);
                if (v86 == 0) {
                    v85 = 0;
                } else {
                    v85 = *(uint32_u *)(v86 + v66);
                }
            }
            *(uint32_u *)&local_268[12] = v85;
            if (v78 < 13) {
                v87 = 0;
            } else {
                v88 = *(uint16_u *)(v77 + 12);
                if (v88 == 0) {
                    v87 = 0;
                } else {
                    v87 = *(uint32_u *)(v88 + v66);
                }
            }
            *(uint32_u *)local_258 = v87;
            if (v78 < 15) {
                v89 = 0;
            } else {
                v90 = *(uint16_u *)(v77 + 14);
                if (v90 == 0) {
                    v89 = 0;
                } else {
                    v89 = *(uint32_u *)(v90 + v66);
                }
            }
            *(uint32_u *)&local_258[4] = v89;
            if (v78 < 17) {
                v91 = 0;
            } else {
                v92 = *(uint16_u *)(v77 + 16);
                if (v92 == 0) {
                    v91 = 0;
                } else {
                    v91 = *(uint32_u *)(v92 + v66);
                }
            }
            *(uint32_u *)&local_258[8] = v91;
            if (v78 < 19) {
                v93 = 0;
            } else {
                v94 = *(uint16_u *)(v77 + 18);
                if (v94 == 0) {
                    v93 = 0;
                } else {
                    v93 = *(uint8_t *)(v94 + v66);
                }
            }
            v95 = ((uint32_t)-(int32_t)(v93 != 0) & 2) | (*(uint32_u *)&local_258[12] & 0xfffffffd);
            if (v78 < 21) {
                v96 = 0;
            } else {
                v97 = *(uint16_u *)(v77 + 20);
                if (v97 == 0) {
                    v96 = 0;
                } else {
                    v96 = *(uint8_t *)(v97 + v66);
                }
            }
            if (v78 < 23) {
                v98 = 0;
            } else {
                v99 = *(uint16_u *)(v77 + 22);
                if (v99 == 0) {
                    v98 = 0;
                } else {
                    v98 = *(uint8_t *)(v99 + v66);
                }
            }
            *(uint32_u *)&local_258[12] = (v98 != 0) | ((((uint32_t)-(int32_t)(v96 != 0) & 4) | (v95 & 0xfffffffb)) & 0xfffffffe);
            *(uint128_u *)local_218 = *(uint128_u *)local_268;
            *(uint128_u *)local_208 = *(uint128_u *)local_258;
            *(uint32_u *)&local_208[16] = v76;
            v100 = *(uint64_u *)(v73->f0x0_64 + 536);
            ((fn_t)v100)(v73, sub_1403a9c70(v73, *(uint64_u *)&g_1425167b8, 0), local_218, 0) /* likely */;
            v101 = (void *)(v66 - *(int32_u *)v66);
            if (*(uint16_u *)v101 < 25) {
                return 1;
            }
            v102 = *(uint16_u *)(v101 + 24);
            if (v102 == 0 || *(uint8_t *)(v102 + v66) == 0) {
                return 1;
            }
            v103 = *(uint64_u *)(v68->f0x0_64 + 536);
            ((fn_t)v103)(v68, sub_1403a9c70(v68, *(uint64_u *)&g_1425171f8, 0), 0, 0) /* likely */;
            return 1;
        }
    }
    v104 = *(uint16_u *)v4;
    if (v104 != 0 && *(uint8_t *)(a3 + v104) == 9) {
        if (v2 < 9) {
            v105 = 0;
        } else {
            v106 = *(uint16_u *)(v1 + 8);
            v107 = a3 + v106;
            if (v106 == 0) {
                v105 = 0;
            } else {
                v105 = *(uint32_u *)v107 + (uint64_t)v107;
            }
        }
        if (v105 != 0) {
            v108 = (void *)(v105 - *(int32_u *)v105);
            if (*(uint16_u *)v108 < 5) {
                v109 = 0;
            } else {
                v109 = *(uint16_u *)(v108 + 4);
            }
            v110 = (struct s_140eef0c0_42 *)sub_140ef8490(a1, *(uint16_u *)(v109 != 0 ? v109 + v105 : 0));
            v111 = (struct s_14062ba30_0 *)sub_14062ba30(v110);
            if (v111 != NULL) {
                v110 = (struct s_140eef0c0_42 *)sub_140f0cb10(v111);
            }
            if (v110 == NULL) {
                return 1;
            }
            v112 = sub_140f49350();
            if (v112 != 0) {
                v113 = (struct s_140eef0c0_43 *)v110->f0x50_64;
                while (v113 != NULL) {
                    if ((uint64_t)v113 == v112) goto L_140eefbbb;
                    v113 = (struct s_140eef0c0_43 *)v113->f0x80_64;
                }
                local_1b8 = 0;
                local_1a8 = 0;
                v114 = v110->f0x90_64;
                v115 = v110->f0x98_32;
                v116 = *(uint128_u *)sub_140386ae0((void *)v110 + 156, local_1c8);
                *(uint32_u *)local_268 = v116;
                v117 = v_shuffle32x4(v116, v116, 1, 1, 5, 5);
                *(uint32_u *)&local_268[4] = v117;
                v118 = v_shuffle32x4(v116, v116, 2, 2, 6, 6);
                *(uint32_u *)&local_268[8] = v118;
                v119 = v_shuffle32x4(v116, v116, 3, 3, 7, 7);
                *(uint32_u *)&local_268[12] = v119;
                *(uint64_u *)local_258 = v114;
                *(uint32_u *)&local_258[8] = v115;
                *(uint64_u *)&local_258[12] = v110->f0x1a8_64;
                local_244 = v110->f0x1b0_32;
                *(uint64_u *)local_240 = 0;
                local_238 = 0;
                local_234 = 0;
                v120 = local_230 & 0xfffffffc;
                local_230 = v120;
                v121 = v116;
                v122 = v115;
                v123 = 0;
                v124 = v120;
                goto L_b172;
            }
        L_140eefbbb:
            sub_140efca70(v110, local_268);
            v121 = *(uint32_u *)local_268;
            v117 = *(uint32_u *)&local_268[4];
            v118 = *(uint32_u *)&local_268[8];
            v119 = *(uint32_u *)&local_268[12];
            v114 = *(uint64_u *)local_258;
            v122 = *(uint32_u *)&local_258[8];
            v123 = local_234;
            v124 = local_230;
        L_b172:
            v125 = (void *)(v105 - *(int32_u *)v105);
            if (*(uint16_u *)v125 < 7) {
                v126 = 0;
            } else {
                v126 = *(uint16_u *)(v125 + 6);
            }
            v127 = v126 != 0 ? v126 + v105 : 0;
            *(uint32_u *)local_218 = v121;
            *(uint32_u *)&local_218[4] = v117;
            *(uint32_u *)&local_218[8] = v118;
            *(uint32_u *)&local_218[12] = v119;
            *(uint64_u *)local_208 = v114;
            *(uint32_u *)&local_208[8] = v122;
            v128 = *(uint32_u *)&local_258[12];
            *(uint32_u *)&local_208[12] = v128;
            v129 = *(uint32_u *)&local_258[16];
            *(uint32_u *)&local_208[16] = v129;
            v130 = local_244;
            local_1f4 = v130;
            v131 = *(float_u *)local_240;
            local_1f0 = as_u32(v131);
            v132 = *(float_u *)&local_240[4];
            local_1ec = as_u32(v132);
            v133 = as_f32(local_238);
            local_1e8 = as_u32(v133);
            local_1e4 = v123;
            v134 = (v124 & 3) | (local_1e0 & 0xfffffffc);
            local_1e0 = v134;
            if (v127 == 0) {
                v135 = as_f32(v128);
                v136 = as_f32(v129);
                v137 = as_f32(v130);
                v138 = v134;
            } else {
                v139 = *(uint32_u *)(v127 + 4);
                v140 = *(uint32_u *)(v127 + 8);
                *(uint32_u *)local_208 = *(uint32_u *)v127;
                *(uint32_u *)&local_208[4] = v139;
                *(uint32_u *)&local_208[8] = v140;
                *(float_u *)local_228 = *(float_u *)(v127 + 20) * 57.295776f;
                *(float_u *)&local_228[4] = *(float_u *)(v127 + 12) * 57.295776f;
                local_220 = as_u32(*(float_u *)(v127 + 16) * 57.295776f);
                sub_1403859a0(local_1c8, local_228);
                *(uint128_u *)local_218 = *(uint128_u *)local_1c8;
                v141 = *(uint32_u *)(v127 + 24);
                v142 = *(uint32_u *)(v127 + 28);
                v143 = *(uint32_u *)(v127 + 32);
                *(uint32_u *)&local_208[12] = v141;
                *(uint32_u *)&local_208[16] = v142;
                local_1f4 = v143;
                v131 = *(float_u *)(v127 + 36);
                v132 = *(float_u *)(v127 + 40);
                v133 = *(float_u *)(v127 + 44);
                *(uint32_u *)&local_208[12] = v141;
                *(uint32_u *)&local_208[16] = v142;
                local_1f4 = v143;
                local_1f0 = as_u32(v131);
                local_1ec = as_u32(v132);
                local_1e8 = as_u32(v133);
                v135 = as_f32(v141);
                v136 = as_f32(v142);
                v137 = as_f32(v143);
                v138 = local_1e0;
            }
            if (!f32_unordered(v135, 0.0f) && !f32_lessgreater(v135, 0.0f)) {
                if (!f32_unordered(v136, 0.0f) && !f32_lessgreater(v136, 0.0f)) {
                    if (!f32_unordered(v137, 0.0f) && !f32_lessgreater(v137, 0.0f) && !f32_unordered(v131, 0.0f) && !f32_lessgreater(v131, 0.0f) && !f32_unordered(v132, 0.0f) && !f32_lessgreater(v132, 0.0f)) {
                        if (!f32_unordered(v133, 0.0f)) {
                            if (!f32_lessgreater(v133, 0.0f)) {
                                v144 = 1;
                                goto L_b191;
                            }
                        }
                    }
                }
            }
            v144 = 0;
        L_b191:
            local_1e0 = (v138 & 0xfffffffe) | v144;
            v145 = sub_140f49350();
            if (v145 == 0) {
                sub_140f41f30(v110, local_218);
                return 1;
            }
            v146 = (struct s_140eef0c0_43 *)v110->f0x50_64;
            while (v146 != NULL) {
                if ((uint64_t)v146 == v145) {
                    sub_140f41f30(v110, local_218);
                    return 1;
                }
                v146 = (struct s_140eef0c0_43 *)v146->f0x80_64;
            }
            *(uint64_u *)local_228 = 0;
            local_220 = 0;
            sub_140372420(&local_1b8, local_218, local_228);
            sub_1403886e0(&local_1b8, local_228);
            v110->f0x9c_64 = *(uint64_u *)local_228;
            v110->f0xa4_32 = local_220;
            v110->f0x1a8_64 = *(uint64_u *)&local_208[12];
            v110->f0x1b0_32 = local_1f4;
            sub_140730370(*(uint64_u *)&g_1424ffc98, v110, local_208, 0, 0, 0);
            return 1;
        }
    }
    if (v3) {
        return 0;
    }
    v147 = *(uint16_u *)v4;
    if (v147 != 0 && *(uint8_t *)(a3 + v147) == 10) {
        if (v2 < 9) {
            v148 = 0;
        } else {
            v149 = *(uint16_u *)(v1 + 8);
            v150 = a3 + v149;
            if (v149 == 0) {
                v148 = 0;
            } else {
                v148 = *(uint32_u *)v150 + (uint64_t)v150;
            }
        }
        if (v148 != 0) {
            v151 = (void *)(v148 - *(int32_u *)v148);
            if (*(uint16_u *)v151 < 5) {
                v152 = 0;
            } else {
                v152 = *(uint16_u *)(v151 + 4);
            }
            v153 = sub_140f04f30(a1, *(uint16_u *)(v152 != 0 ? v152 + v148 : 0));
            if (v153 == 0) {
                return 1;
            }
            v154 = (struct s_140eef0c0_44 *)sub_140f0cb10(v153);
            if (v154 == NULL) {
                return 1;
            }
            v155 = (struct s_140eef0c0_45 *)v154->f0x898_64;
            if (v155 == NULL) {
                return 1;
            }
            v156 = (void *)(v148 - *(int32_u *)v148);
            if (*(uint16_u *)v156 >= 7) {
                v157 = *(uint16_u *)(v156 + 6);
                if (v157 != 0) {
                    v158 = *(uint8_t *)(v157 + v148);
                    v159 = v_sitof32x4((uint128_t)v158);
                    sub_140f41970(v155, insert128(v159, as_u32(as_f32((uint32_t)v159) / 100.0f * v155->f0x34c_f32), 0, 32));
                    return 1;
                }
            }
            v158 = 0;
            v159 = v_sitof32x4((uint128_t)v158);
            sub_140f41970(v155, insert128(v159, as_u32(as_f32((uint32_t)v159) / 100.0f * v155->f0x34c_f32), 0, 32));
            return 1;
        }
    }
    v160 = *(uint16_u *)v4;
    if (v160 != 0 && *(uint8_t *)(a3 + v160) == 12) {
        if (v2 < 9) {
            v161 = 0;
        } else {
            v162 = *(uint16_u *)(v1 + 8);
            v163 = a3 + v162;
            if (v162 == 0) {
                v161 = 0;
            } else {
                v161 = *(uint32_u *)v163 + (uint64_t)v163;
            }
        }
        if (v161 != 0) {
            sub_1403378d0(sub_140f52c10(), 0);
            v164 = (struct s_140eef0c0_46 *)sub_140f002b0();
            *(uint64_u *)local_1d8 = *(uint64_u *)(*(uint64_u *)a1 + 32);
            v165 = *(uint64_u *)(v164->f0x0_64 + 536);
            ((fn_t)v165)(v164, sub_1403a9c70(v164, *(uint64_u *)&g_142516658, 0), local_1d8, 0) /* likely */;
            return 1;
        }
    }
    v166 = *(uint16_u *)v4;
    if (v166 == 0 || *(uint8_t *)(a3 + v166) != 13) {
        return 0;
    }
    if (v2 < 9) {
        v167 = 0;
    } else {
        v168 = *(uint16_u *)(v1 + 8);
        v169 = a3 + v168;
        if (v168 == 0) {
            v167 = 0;
        } else {
            v167 = *(uint32_u *)v169 + (uint64_t)v169;
        }
    }
    if (v167 == 0) {
        return 0;
    }
    sub_1403378d0(sub_140f52c10(), 0);
    v170 = (struct s_140eef0c0_47 *)sub_140f002b0();
    v171 = *(int32_u *)v167;
    v172 = (void *)(v167 - v171);
    if (*(uint16_u *)v172 < 5) {
        v173 = 0;
    } else {
        v174 = *(uint16_u *)(v172 + 4);
        if (v174 == 0) {
            v173 = 0;
        } else {
            v173 = *(uint8_t *)(v174 + v167);
        }
    }
    *(uint32_u *)local_1d8 = v173 != 0;
    v175 = *(uint64_u *)(v170->f0x0_64 + 536);
    ((fn_t)v175)(v170, sub_1403a9c70(v170, *(uint64_u *)&g_142516e10, 0), local_1d8, 0) /* likely */;
    return 1;
}
