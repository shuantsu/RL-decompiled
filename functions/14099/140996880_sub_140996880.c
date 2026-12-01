/* sub_140996880 @ 0x140996880
 * 1706 bytes, 82 blocks, 421 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1d50, unwind sub_1419d1d80, unwind sub_1419d1db0
 * calls:
 *   0x1409968e3 sub_1403ab3f0
 *   0x14099690f sub_1403ab3f0
 *   0x140996932 sub_1403963c0
 *   0x140996945 sub_140324820
 *   0x14099698b sub_1403ab3f0
 *   0x1409969b8 sub_1403ab3f0
 *   0x1409969db sub_1403963c0
 *   0x1409969ee sub_140324820
 *   0x140996a34 sub_1403ab3f0
 *   0x140996a61 sub_1403ab3f0
 *   0x140996a84 sub_1403963c0
 *   0x140996a97 sub_140324820
 *   0x140996add sub_1403ab3f0
 *   0x140996b0a sub_1403ab3f0
 *   0x140996b2d sub_1403963c0
 *   0x140996b40 sub_140324820
 *   0x140996b81 sub_1403ab3f0
 *   0x140996bae sub_1403ab3f0
 *   0x140996bd1 sub_1403963c0
 *   0x140996be4 sub_140324820
 *   0x140996c23 sub_1403ab3f0
 *   0x140996c50 sub_1403ab3f0
 *   0x140996c73 sub_1403963c0
 *   0x140996c86 sub_140324820
 *   0x140996ca6 sub_140324820
 *   0x140996cb8 sub_1402790b0
 *   0x140996cd7 (indirect)
 *   0x140996cf6 (indirect)
 *   0x140996d09 (indirect)
 *   0x140996d34 (indirect)
 *   0x140996d4b (indirect)
 *   0x140996d71 (indirect)
 *   0x140996d84 (indirect)
 *   0x140996dad (indirect)
 *   0x140996dc3 (indirect)
 *   0x140996dd5 (indirect)
 *   0x140996e3c sub_1403963c0
 *   0x140996e4f (indirect)
 *   0x140996e73 (indirect)
 *   0x140996e7c sub_1409862b0
 *   0x140996e87 (indirect)
 *   0x140996e9e (indirect)
 *   0x140996eae (indirect)
 *   0x140996edf (indirect)
 *   0x140996ef5 sub_1403963c0
 * structure: 36 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141cf6af0 u"NULL"
 *   0x141cf6b00 u"Warning: bClothMetal is set but bEnableClothSimulation is no..."
 *   0x141cf6bc0 u"NULL"
 *   0x141cf6bd0 u"Warning: bClothMetal is set but no Cloth has been generated ..."
 *   0x141cf6c88 u"NULL"
 *   0x141cf6ca0 u"Warning: bClothMetal is set but bHasPhysicsAssetInstance is ..."
 *   0x141cf6d68 u"NULL"
 *   0x141cf6d80 u"Warning: bClothMetal is set but it has no PhysicsAssetInstan..."
 *   0x141cf6e38 u"NULL"
 *   0x141cf6e50 u"Warning: bClothMetal is set but no bodies have been created ..."
 *   0x141cf6f08 u"NULL"
 *   0x141cf6f20 u"Warning: bClothMetal is set but more than one body has been ..."
 *   0x141cf6ff0 u"Warning: Metal Cloth can not be used in conjunction with Con..."
 *   0x141cf7080 u"Warning: Metal Cloth can not be used in conjunction with Mes..."
 *   0x141cf7110 u"Warning: Metal Cloth can not be used in conjunction with Hei..."
 *   0x141cf71b0 u"Warning: Metal Cloth can not be used in conjunction with Whe..."
 *   (2 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140996880(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2f8_64, f0x4e8_32, f0x4fc_8, f0x5a0_64 */

struct s_140996880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[860];
    uint32_t f0x35c_32;
    uint32_t f0x360_32;
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996880_32) == 872, "");

struct s_140996880_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996880_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140996880_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996880_34) == 12, "");

struct s_140996880_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996880_35) == 12, "");

struct s_140996880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996880_36) == 124, "");

struct s_140996880_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996880_37) == 12, "");

struct s_140996880_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996880_38) == 12, "");

struct s_140996880_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996880_39) == 12, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140996880 sub_140996880 (1706 bytes)
// likely: that there is no result (heuristic)
void sub_140996880(struct class_141cdf598 *a1)
{
    void *v1, *v4, *v8, *v11, *v13, *v14;
    struct s_140996880_36 *v2;
    int32_t v3;
    uint32_t v5, v7, v9, v17;
    float v6, v12;
    uint64_t v10, v18, v22, v25, v26, v28, v31, v32, v34, v37, v38, v40, v43, v44, v46, v49, v50, v52,
        v55, v56, v57;
    uint128_t v15, v16, v19;
    struct s_140996880_32 *v20, *v21, *v27, *v33, *v39, *v45, *v51;
    uint8_t v23, v29, v35, v41, v47, v53;
    struct s_140996880_39 *v24;
    struct s_140996880_38 *v30;
    struct s_140996880_37 *v36;
    struct s_140996880_35 *v42;
    struct s_140996880_34 *v48;
    struct s_140996880_33 *v54;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if ((a1->f0x4fc_8 & 1) != 0) {
        v1 = (void *)a1->f0x5a0_64;
        if (v1 != NULL) {
            if ((a1->f0x4e8_32 & 0x200000) != 0) {
                v2 = (struct s_140996880_36 *)a1->f0x2f8_64;
                if (v2 != NULL) {
                    v3 = v2->f0x78_32;
                    if (v3 != 0) {
                        if (v3 < 2) {
                            v4 = (void *)sub_1402790b0(*(uint64_u *)v2->f0x70_64);
                            if ((uint32_t)VCALL(v4, 19)(v4) /* likely */ == 0) {
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: Metal Cloth can not be created in conjunction with actor of 0 volume") /* likely */;
                                return;
                            }
                            v5 = 0;
                            v6 = 0.0f;
                            v7 = 0;
                            for (;;) {
                                v8 = *(ptr_u *)(VCALL(v4, 20)(v4) /* likely */ + ((uint64_t)v5 << 3));
                                v9 = (uint32_t)VCALL(v8, 23)(v8) /* likely */ - 1;
                                if (v9 > 6) {
                                    v10 = (uint64_t)u"Warning: Metal Cloth can not be used in conjunction with shapes of unknown type";
                                } else {
                                    switch ((int64_t)(int32_t)v9) {
                                    case 0:
                                        v11 = (void *)VCALL(v8, 27)(v8, 1) /* likely */;
                                        v12 = as_f32((uint32_t)VCALL(v11, 40)(v11) /* likely */);
                                        v6 = v6 + v12 * 4.1887903f * v12 * v12;
                                        goto continue_b76;
                                    case 1:
                                        v13 = (void *)VCALL(v8, 27)(v8, 2) /* likely */;
                                        VCALL(v13, 40)(v13, local_78) /* likely */;
                                        v6 = v6 + *(float_u *)&local_78[4] * *(float_u *)local_78 * *(float_u *)local_70;
                                        goto continue_b76;
                                    case 2:
                                        v14 = (void *)VCALL(v8, 27)(v8, 3) /* likely */;
                                        v15 = VCALL(v14, 41)(v14) /* likely */;
                                        v16 = VCALL(v14, 43)(v14) /* likely */;
                                        v6 = as_f32((uint32_t)v16) * (as_f32((uint32_t)v15) * 6.2831855f * as_f32((uint32_t)v15)) + (as_f32((uint32_t)v15) * 4.1887903f * as_f32((uint32_t)v15) * as_f32((uint32_t)v15) + v6);
                                        goto continue_b76;
                                    case 3:
                                        v10 = (uint64_t)u"Warning: Metal Cloth can not be used in conjunction with Wheel shapes";
                                        break;
                                    case 4:
                                        v10 = (uint64_t)u"Warning: Metal Cloth can not be used in conjunction with Convex shapes";
                                        break;
                                    case 5:
                                        v10 = (uint64_t)u"Warning: Metal Cloth can not be used in conjunction with Mesh shapes";
                                        break;
                                    case 6:
                                        v10 = (uint64_t)u"Warning: Metal Cloth can not be used in conjunction with Heightfield shapes";
                                        break;
                                    default:
                                        __unreachable();
                                    }
                                }
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, v10) /* likely */;
                                v7 = 1;
                            continue_b76:
                                v17 = v5 + 1;
                                if (v17 < (uint32_t)VCALL(v4, 19)(v4) /* likely */) {
                                    v5 = v17;
                                } else {
                                    break;
                                }
                            }
                            if (v7 != 0) {
                                return;
                            }
                            if (!(0.0f >= v6)) {
                                sub_1409862b0(VCALL(v1, 101)(v1) /* likely */);
                                VCALL(v4, 46)(v4) /* likely */;
                                v18 = *(uint64_u *)(*(uint64_u *)v4 + 408);
                                v19 = VCALL(v1, 23)(v1) /* likely */;
                                ((fn_t)v18)(v4, v19, 0.0) /* likely */;
                                v20 = (struct s_140996880_32 *)a1->f0x280_64;
                                VCALL(v1, 40)(v1, v4, v20->f0x35c_32, v20->f0x360_32, v20->f0x364_32) /* likely */;
                                return;
                            }
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: Metal Cloth can not be created in conjunction with actor of 0 volume") /* likely */;
                            return;
                        }
                        v21 = (struct s_140996880_32 *)a1->f0x280_64;
                        if (v21 == NULL) {
                            v22 = (uint64_t)u"NULL";
                            v23 = 0;
                        } else {
                            sub_1403ab3f0(v21, local_78, 0);
                            shadow_0 = 2080;
                            v22 = *(uint32_u *)local_70 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
                            v23 = 32;
                        }
                        v24 = (struct s_140996880_39 *)sub_1403ab3f0(a1, &local_68, 0);
                        if (v24->f0x8_32 == 0) {
                            v25 = (uint64_t)&g_141a682c0;
                        } else {
                            v25 = v24->f0x0_64;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: bClothMetal is set but more than one body has been created for %s with skeletalmesh: %s", v25, v22) /* likely */;
                        local_60 = 0;
                        v26 = local_68;
                        if (v26 != 0) {
                            sub_140324820(v26) /* likely */;
                            local_68 = 0;
                        }
                        if ((v23 & 0x20) == 0) {
                            return;
                        }
                        *(uint64_u *)local_70 = 0;
                    } else {
                        v27 = (struct s_140996880_32 *)a1->f0x280_64;
                        if (v27 == NULL) {
                            v28 = (uint64_t)u"NULL";
                            v29 = 0;
                        } else {
                            sub_1403ab3f0(v27, local_78, 0);
                            shadow_0 = 1040;
                            v28 = *(uint32_u *)local_70 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
                            v29 = 16;
                        }
                        v30 = (struct s_140996880_38 *)sub_1403ab3f0(a1, &local_68, 0);
                        if (v30->f0x8_32 == 0) {
                            v31 = (uint64_t)&g_141a682c0;
                        } else {
                            v31 = v30->f0x0_64;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: bClothMetal is set but no bodies have been created for %s with skeletalmesh: %s", v31, v28) /* likely */;
                        local_60 = 0;
                        v32 = local_68;
                        if (v32 != 0) {
                            sub_140324820(v32) /* likely */;
                            local_68 = 0;
                        }
                        if ((v29 & 0x10) == 0) {
                            return;
                        }
                        *(uint64_u *)local_70 = 0;
                    }
                } else {
                    v33 = (struct s_140996880_32 *)a1->f0x280_64;
                    if (v33 == NULL) {
                        v34 = (uint64_t)u"NULL";
                        v35 = 0;
                    } else {
                        sub_1403ab3f0(v33, local_78, 0);
                        shadow_0 = 520;
                        v34 = *(uint32_u *)local_70 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
                        v35 = 8;
                    }
                    v36 = (struct s_140996880_37 *)sub_1403ab3f0(a1, &local_68, 0);
                    if (v36->f0x8_32 == 0) {
                        v37 = (uint64_t)&g_141a682c0;
                    } else {
                        v37 = v36->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: bClothMetal is set but it has no PhysicsAssetInstance for %s with skeletalmesh: %s", v37, v34) /* likely */;
                    local_60 = 0;
                    v38 = local_68;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                        local_68 = 0;
                    }
                    if ((v35 & 8) == 0) {
                        return;
                    }
                    *(uint64_u *)local_70 = 0;
                }
            } else {
                v39 = (struct s_140996880_32 *)a1->f0x280_64;
                if (v39 == NULL) {
                    v40 = (uint64_t)u"NULL";
                    v41 = 0;
                } else {
                    sub_1403ab3f0(v39, local_78, 0);
                    shadow_0 = 260;
                    v40 = *(uint32_u *)local_70 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
                    v41 = 4;
                }
                v42 = (struct s_140996880_35 *)sub_1403ab3f0(a1, &local_68, 0);
                if (v42->f0x8_32 == 0) {
                    v43 = (uint64_t)&g_141a682c0;
                } else {
                    v43 = v42->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: bClothMetal is set but bHasPhysicsAssetInstance is not set for %s with skeletalmesh: %s", v43, v40) /* likely */;
                local_60 = 0;
                v44 = local_68;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                    local_68 = 0;
                }
                if ((v41 & 4) == 0) {
                    return;
                }
                *(uint64_u *)local_70 = 0;
            }
        } else {
            v45 = (struct s_140996880_32 *)a1->f0x280_64;
            if (v45 == NULL) {
                v46 = (uint64_t)u"NULL";
                v47 = 0;
            } else {
                sub_1403ab3f0(v45, local_78, 0);
                shadow_0 = 130;
                v46 = *(uint32_u *)local_70 != (uint32_t)(uint64_t)v1 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
                v47 = 130;
            }
            v48 = (struct s_140996880_34 *)sub_1403ab3f0(a1, &local_68, 0);
            if (v48->f0x8_32 == 0) {
                v49 = (uint64_t)&g_141a682c0;
            } else {
                v49 = v48->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: bClothMetal is set but no Cloth has been generated for %s with skeletalmesh: %s", v49, v46) /* likely */;
            local_60 = 0;
            v50 = local_68;
            if (v50 != 0) {
                sub_140324820(v50) /* likely */;
                local_68 = 0;
            }
            if ((v47 & 2) == 0) {
                return;
            }
            *(uint64_u *)local_70 = 0;
        }
    } else {
        v51 = (struct s_140996880_32 *)a1->f0x280_64;
        if (v51 == NULL) {
            v52 = (uint64_t)u"NULL";
            v53 = 0;
        } else {
            sub_1403ab3f0(v51, local_78, 0);
            shadow_0 = 65;
            v52 = *(uint32_u *)local_70 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
            v53 = 65;
        }
        v54 = (struct s_140996880_33 *)sub_1403ab3f0(a1, &local_68, 0);
        if (v54->f0x8_32 == 0) {
            v55 = (uint64_t)&g_141a682c0;
        } else {
            v55 = v54->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Warning: bClothMetal is set but bEnableClothSimulation is not set for %s with skeletalmesh: %s", v55, v52) /* likely */;
        local_60 = 0;
        v56 = local_68;
        if (v56 != 0) {
            sub_140324820(v56) /* likely */;
            local_68 = 0;
        }
        if ((v53 & 1) == 0) {
            return;
        }
        *(uint64_u *)local_70 = 0;
    }
    v57 = *(uint64_u *)local_78;
    if (v57 != 0) {
        sub_140324820(v57) /* likely */;
    }
    return;
}
