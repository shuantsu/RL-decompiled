/* class_14205cdb0::vf4_off8 @ 0x1416c1e60
 * name: class_14205cdb0::vf4_off8 (vtable); C name class_14205cdb0__vf4_off8
 * 1945 bytes, 90 blocks, 511 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c1eb4 (indirect)
 *   0x1416c1ed1 (indirect)
 *   0x1416c1eea (indirect)
 *   0x1416c1f01 (indirect)
 *   0x1416c1f0f (indirect)
 *   0x1416c1f1e (indirect)
 *   0x1416c1f2d (indirect)
 *   0x1416c1f43 (indirect)
 *   0x1416c1f58 (indirect)
 *   0x1416c1f7c sub_141374640
 *   0x1416c1f8a sub_141374640
 *   0x1416c1f9a (indirect)
 *   0x1416c1fe3 (indirect)
 *   0x1416c2004 (indirect)
 *   0x1416c2050 (indirect)
 *   0x1416c2071 (indirect)
 *   0x1416c2083 (indirect)
 *   0x1416c209a (indirect)
 *   0x1416c2122 sub_1416b90e0
 *   0x1416c217d (indirect)
 *   0x1416c219d (indirect)
 *   0x1416c21c7 sub_1416b90e0
 *   0x1416c2222 (indirect)
 *   0x1416c2242 (indirect)
 *   0x1416c2272 (indirect)
 *   0x1416c228a (indirect)
 *   0x1416c2299 sub_14135f700
 *   0x1416c22a4 sub_1414e6e50
 *   0x1416c22bb (indirect)
 *   0x1416c22d7 (indirect)
 *   0x1416c22e7 (indirect)
 *   0x1416c232f (indirect)
 *   0x1416c233e (indirect)
 *   0x1416c2375 (indirect)
 *   0x1416c2390 (indirect)
 *   0x1416c23b4 (indirect)
 *   0x1416c23c3 (indirect)
 *   0x1416c2446 (indirect)
 *   0x1416c2460 sub_1416c08f0
 *   0x1416c2470 sub_1416c0840
 *   0x1416c2490 (indirect)
 *   0x1416c24a4 sub_141398710
 *   0x1416c24bb (indirect)
 *   0x1416c24cd sub_141397ea0
 *   0x1416c24e3 (indirect)
 *   0x1416c24f2 class_14205c258::class_14205c258
 *   0x1416c2519 sub_1416c07d0
 *   0x1416c252b (indirect)
 *   0x1416c2536 sub_14135f720
 *   0x1416c255a sub_1416c0c50
 *   0x1416c2592 (indirect)
 *   0x1416c25ab (indirect)
 *   0x1416c25ca (indirect)
 *   0x1416c25da (indirect)
 *   0x1416c25e6 __security_check_cookie
 * structure: 47 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x14205c520 "RemoveList"
 *   0x14205c530 "CreateList"
 *   0x14205ce48 "MakeInvisible"
 * globals:
 *   0x14205cd90 g_14205cd90 arg
 *   0x14205ce28 g_14205ce28 arg
 *   0x14205ce38 g_14205ce38 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205cdb0 (slot 4 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 4 of 0x14205cdf8 vtable_14205cdf8 [code]
 * interface:
 *   signature: i32@rax class_14205cdb0__vf4_off8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c1e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416c1e60_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[1];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1e60_0) == 96, "");

struct s_1416c1e60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416c1e60_34 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1416c07d0_0 * */
    uint8_t _pad_0x38[44];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_1416c1e60_33 * */
    uint8_t _pad_0xb0[16];
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1e60_32) == 194, "");

struct s_1416c1e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1e60_33) == 32, "");

struct s_1416c1e60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1e60_34) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416c07d0_0; /* likely: accessed elsewhere (types.h) */

struct class_14205c258; /* likely: a class, its layout is in types.h */

struct s_1416c1e60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1e60_35) == 12, "");

// 0x1416c1e60 class_14205cdb0__vf4_off8 (1945 bytes)
// likely: the result (heuristic)
int32_t class_14205cdb0__vf4_off8(struct s_1416c1e60_0 *a1, uint32_t a2)
{
    struct s_1416c1e60_32 *v1, *v11, *v12, *v13, *v17, *v58, *v76, *v79, *v80;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v14, *v16, *v18, *v20, *v21, *v22, *v26, *v27,
        *v28, *v30, *v31, *v33, *v34, *v35, *v36, *v38, *v39, *v40, *v41, *v43, *v44, *v45, *v46, *v47,
        *v51, *v52, *v53, *v55, *v56, *v60, *v64, *v68, *v69, *v71, *v72, *v73, *v77, *v81, *v82, *v83;
    uint16_t v15, v19, v48;
    uint32_t v23, v24, v49, v50, v54, v57, v59, v61, v62, v66, v78;
    uint64_t v25, v29, v32, v37, v63, v67, v70;
    struct s_14135f700_0 *v42;
    int32_t v65;
    struct class_14205c258 *v74;
    struct s_1416c1e60_35 *v75;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_58[8];
    uint8_t local_50[16];

    v1 = (struct s_1416c1e60_32 *)a1->f0x8_64;
    local_c8 = 0;
    local_118 = 0;
    if (((v1->f0x98_32 + 0xff000000) & 0xfeffffff) == 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 6)(v1, v1->f0x8_64) /* likely */ == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    if ((int32_t)VCALL(v2, 0)(v2, &g_14205cd90, &local_98) /* likely */ < 0) {
        return 0;
    }
    v3 = (void *)local_98;
    VCALL(v3, 6)(v3, a2, &local_120) /* likely */;
    v4 = (void *)local_120;
    if ((int32_t)VCALL(v4, 0)(v4, &g_14205ce28, &local_118) /* likely */ >= 0) {
        v5 = (void *)local_118;
        VCALL(v5, 2)(v5) /* likely */;
    }
    v6 = (void *)local_120;
    VCALL(v6, 4)(v6, local_50) /* likely */;
    v7 = (void *)local_120;
    VCALL(v7, 3)(v7, local_58) /* likely */;
    v8 = (void *)local_120;
    if ((int32_t)VCALL(v8, 0)(v8, &g_14205ce38, &local_c8) /* likely */ >= 0) {
        v9 = (void *)local_c8;
        VCALL(v9, 9)(v9, &local_a0) /* likely */;
        v10 = (void *)local_a0;
        a1->f0x4c_32 = a2;
        if (v10 != NULL) {
            v11 = (struct s_1416c1e60_32 *)a1->f0x8_64;
            if (v11->f0xc0_8 != 0) {
                sub_141374640((void *)v11 + 184, v10);
                v12 = (struct s_1416c1e60_32 *)a1->f0x8_64;
                VCALL(v12, 22)(v12, local_a0) /* likely */;
            } else {
                sub_141374640((void *)v11 + 184, v10);
            }
        }
        v13 = (struct s_1416c1e60_32 *)a1->f0x8_64;
        if (v13->f0x8_64 != 0) {
            local_f8 = 0;
            local_f0 = 0;
            v14 = *(ptr_u *)(v13->f0xa8_64 + 24);
            if (v14 == NULL) {
                v15 = 0;
                v16 = NULL;
            } else {
                VCALL(v14, 15)(v14, "MakeInvisible", local_108, 0, 0) /* likely */;
                v15 = local_f0;
                v16 = (void *)local_f8;
            }
            if (((uint8_t)(v15 >> 6) & 1) != 0) {
                VCALL(v16, 2)(v16, local_108, local_e8) /* likely */;
            }
        }
        if (a1->f0x55_8 == 1) {
            v17 = (struct s_1416c1e60_32 *)a1->f0x8_64;
            if (v17->f0x8_64 != 0) {
                local_f8 = 0;
                local_f0 = 0;
                v18 = *(ptr_u *)(v17->f0xa8_64 + 24);
                if (v18 == NULL) {
                    v19 = 0;
                    v20 = NULL;
                } else {
                    VCALL(v18, 15)(v18, "RemoveList", local_108, 0, 0) /* likely */;
                    v19 = local_f0;
                    v20 = (void *)local_f8;
                }
                if (((uint8_t)(v19 >> 6) & 1) != 0) {
                    VCALL(v20, 2)(v20, local_108, local_e8) /* likely */;
                }
            }
            a1->f0x56_8 = 0;
        }
        v21 = (void *)local_c8;
        a1->f0x55_8 = 1;
        VCALL(v21, 2)(v21) /* likely */;
    }
    v22 = (void *)local_120;
    if ((int32_t)VCALL(v22, 0)(v22, &g_14205ce28, &local_118) /* likely */ >= 0) {
        a1->f0x5c_32 = a2;
        a1->f0x55_8 = 0;
        if (a1->f0x56_8 == 0) {
            v23 = *(uint32_u *)(a1->f0x8_64 + 152);
            if (v23 == 0xd00001 || v23 == 5) {
                v24 = 0;
            } else {
                v24 = 1;
            }
            local_e8 = 0x4024000000000000;
            local_78 = 0;
            local_70 = 0;
            local_b8 = 0;
            local_b0 = 0;
            local_a8 = 0;
            local_f8 = 0;
            local_f0 = 5;
            sub_1416b90e0(&local_b8, &local_b8, 1);
            v25 = local_b0;
            v26 = (void *)(local_b8 - 48 + v25 * 48);
            if (v26 != NULL) {
                v27 = v26 + 16;
                *(uint64_u *)v27 = 0;
                *(uint32_u *)(v26 + 24) = local_f0;
                v28 = v26 + 32;
                *(uint64_u *)v28 = local_e8;
                *(uint64_u *)(v26 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v29 = *(uint64_u *)v28;
                    *(uint64_u *)v27 = local_f8;
                    v30 = (void *)local_f8;
                    VCALL(v30, 1)(v30, v26, v29) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v31 = (void *)local_f8;
                VCALL(v31, 2)(v31, local_108, local_e8) /* likely */;
            }
            local_f8 = 0;
            local_f0 = 5;
            local_e8 = v_sitof32to64x2((uint64_t)v24);
            sub_1416b90e0(&local_b8, &local_b8, v25 + 1);
            v32 = local_b0;
            v33 = (void *)local_b8;
            v34 = v33 - 48 + v32 * 48;
            if (v34 != NULL) {
                v35 = v34 + 16;
                *(uint64_u *)v35 = 0;
                *(uint32_u *)(v34 + 24) = local_f0;
                v36 = v34 + 32;
                *(uint64_u *)v36 = local_e8;
                *(uint64_u *)(v34 + 40) = local_e0;
                if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                    v37 = *(uint64_u *)v36;
                    *(uint64_u *)v35 = local_f8;
                    v38 = (void *)local_f8;
                    VCALL(v38, 1)(v38, v34, v37) /* likely */;
                }
            }
            if (((uint8_t)(local_f0 >> 6) & 1) != 0) {
                v39 = (void *)local_f8;
                VCALL(v39, 2)(v39, local_108, local_e8) /* likely */;
            }
            v40 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 168) + 24);
            if (v40 != NULL) {
                VCALL(v40, 15)(v40, "CreateList", local_88, v33, 2) /* likely */;
            }
            v41 = (void *)(*(uint64_u *)(a1->f0x8_64 + 8) + 16);
            v42 = (struct s_14135f700_0 *)VCALL(v41, 3)(v41, 24) /* likely */;
            a1->f0x56_8 = 1;
            if (v42 != NULL) {
                sub_14135f700(v42);
            }
            sub_1414e6e50(v33, v32);
            if (v33 != NULL) {
                v43 = *(ptr_u *)&g_14251f348;
                VCALL(v43, 12)(v43, v33) /* likely */;
            }
            if (((uint8_t)(local_70 >> 6) & 1) != 0) {
                v44 = (void *)local_78;
                VCALL(v44, 2)(v44, local_88, local_68) /* likely */;
            }
        }
        v45 = (void *)local_118;
        VCALL(v45, 9)(v45, &local_110) /* likely */;
        if (local_110 != 0) {
            v46 = (void *)local_120;
            local_d8 = 0;
            local_d4 = 0;
            local_128 = 0;
            local_c0 = 0;
            a1->f0x48_32 = a2;
            VCALL(v46, 12)(v46, 0, 0, &local_128) /* likely */;
            v47 = (void *)local_120;
            VCALL(v47, 7)(v47, &local_d0) /* likely */;
            v48 = local_d0;
            if (((uint8_t)v48 & 0x24) == 0 || ((uint8_t)(v48 >> 3) & 1) != 0) {
                a1->f0x54_8 = 1;
            } else {
                a1->f0x54_8 = 0;
            }
            v49 = local_128;
            if (v49 == 0) {
                v50 = v49;
                v51 = NULL;
            } else {
                v52 = *(ptr_u *)&g_14251f348;
                v51 = (void *)VCALL(v52, 10)(v52, (uint64_t)(v49 + 1) << 2, 0) /* likely */;
                v53 = (void *)local_118;
                VCALL(v53, 12)(v53, v51, local_128, &local_128) /* likely */;
                v50 = local_128;
            }
            if (v50 < 2) {
                v54 = local_110;
            } else {
                v54 = *(uint32_u *)(v51 + 4) - *(uint32_u *)v51;
            }
            v55 = (void *)local_118;
            VCALL(v55, 14)(v55, &local_d8) /* likely */;
            v56 = (void *)local_118;
            VCALL(v56, 10)(v56, &local_d4) /* likely */;
            v57 = local_d8;
            v58 = (struct s_1416c1e60_32 *)a1->f0x8_64;
            v59 = local_110;
            v60 = v51 + ((uint64_t)v57 << 2);
            v61 = *(uint32_u *)v60;
            a1->f0x58_32 = v61;
            v62 = v58->f0x98_32;
            if ((v62 & 0xf0f) != 0) {
                if (v59 >= v54) {
                    if ((v57 + 1) * v54 > v59) {
                        v54 = v59 % v54;
                    }
                } else {
                    v54 = v59;
                }
            } else if (v57 != local_128 - 1) {
                v54 = *(uint32_u *)(v51 + ((uint64_t)(v57 + 1) << 2)) - *(uint32_u *)v60;
            } else {
                v54 = v59 - v61;
            }
            if ((v62 & 0xf00000) == 0) {
                v63 = v61;
            } else {
                v63 = 0;
                v54 = v59;
            }
            if (v51 != NULL) {
                v64 = *(ptr_u *)&g_14251f348;
                VCALL(v64, 12)(v64, v51, v59, v62) /* likely */;
            }
            v65 = local_d4;
            if (v65 >= 0) {
                sub_1416c08f0(*(uint64_u *)(a1->f0x8_64 + 48), v65 - (uint32_t)v63, 1);
            }
            sub_1416c0840(*(uint64_u *)(a1->f0x8_64 + 48));
            if (v54 == 0) {
                v66 = 0;
            } else {
                v67 = 0;
                v66 = 0;
                do {
                    v68 = (void *)local_120;
                    VCALL(v68, 11)(v68, (uint32_t)(v67 + v63), &local_c0) /* likely */;
                    v69 = (void *)local_c0;
                    if (v69 == NULL) {
                        v66 = v66 + 1;
                    } else {
                        v70 = sub_141398710(v69, 0xffffffffffffffff);
                        v71 = *(ptr_u *)&g_14251f348;
                        v72 = (void *)VCALL(v71, 10)(v71, (int64_t)(int32_t)((uint32_t)v70 + 1), 0) /* likely */;
                        sub_141397ea0(v72, local_c0, 0xffffffffffffffff);
                        v73 = *(ptr_u *)&g_14251f348;
                        v74 = (struct class_14205c258 *)VCALL(v73, 10)(v73, 32, 0) /* likely */;
                        if (v74 == NULL) {
                            v75 = NULL;
                        } else {
                            v75 = (struct s_1416c1e60_35 *)class_14205c258__ctor(v74, v72);
                            if (v75 != NULL) {
                                v75->f0x8_32 = v75->f0x8_32 + 1;
                            }
                        }
                        v76 = (struct s_1416c1e60_32 *)a1->f0x8_64;
                        local_90 = (uint64_t)v75;
                        sub_1416c07d0(v76->f0x30_64, &local_90);
                        v77 = *(ptr_u *)&g_14251f348;
                        VCALL(v77, 12)(v77, v72) /* likely */;
                        if (v75 != NULL) {
                            sub_14135f720(v75);
                        }
                    }
                    v78 = (uint32_t)v67 + 1;
                    v67 = v78;
                } while (v78 < v54);
            }
            v79 = (struct s_1416c1e60_32 *)a1->f0x8_64;
            a1->f0x50_32 = v54 - v66;
            sub_1416c0c50(v79->f0x30_64);
            *(uint8_t *)(a1->f0x8_64 + 193) = 1;
            v80 = (struct s_1416c1e60_32 *)a1->f0x8_64;
            if (v80->f0x98_32 == 1280) {
                VCALL(v80, 34)(v80, -v80->f0x64_32) /* likely */;
                *(uint8_t *)(a1->f0x8_64 + 193) = 0;
            }
            v81 = (void *)local_118;
            VCALL(v81, 2)(v81) /* likely */;
        }
    }
    v82 = (void *)local_98;
    if (v82 != NULL) {
        VCALL(v82, 2)(v82) /* likely */;
    }
    v83 = (void *)local_120;
    if (v83 != NULL) {
        VCALL(v83, 2)(v83) /* likely */;
    }
    return 0;
}
