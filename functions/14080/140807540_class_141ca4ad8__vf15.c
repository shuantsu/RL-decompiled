/* class_141ca4ad8::vf15 @ 0x140807540
 * name: class_141ca4ad8::vf15 (vtable); C name class_141ca4ad8__vf15
 * 1814 bytes, 78 blocks, 473 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140807582 sub_1403973a0
 *   0x1408075b6 sub_1403973a0
 *   0x1408075ce sub_140397c00
 *   0x1408075eb _wcsicmp (import)
 *   0x140807601 sub_140324820
 *   0x14080761d sub_14080a8e0
 *   0x14080762c sub_1403963c0
 *   0x1408076ec sub_1402d7bd0
 *   0x140807711 sub_140324c10
 *   0x14080772a memset (import)
 *   0x14080777b sub_1402d7bd0
 *   0x1408077a5 sub_140324c10
 *   0x1408077bf memset (import)
 *   0x1408077fe sub_140543a90
 *   0x14080786b sub_140324c10
 *   0x14080788c memcpy (import)
 *   0x14080789a sub_1403ab3f0
 *   0x1408078be sub_1403963c0
 *   0x1408078d1 sub_140324820
 *   0x140807945 sub_1403963c0
 *   0x140807992 sub_1403963c0
 *   0x1408079b7 sub_1403963c0
 *   0x1408079cc sub_1403963c0
 *   0x1408079df sub_1403963c0
 *   0x1408079ee sub_1403963c0
 *   0x1408079fd sub_1403963c0
 *   0x140807a25 sub_1403963c0
 *   0x140807a3f sub_1403963c0
 *   0x140807a4e sub_1403963c0
 *   0x140807a75 sub_1403963c0
 *   0x140807a8f sub_1403963c0
 *   0x140807a9d sub_140324820
 *   0x140807aaf sub_140324820
 *   0x140807ad3 sub_1403973a0
 *   0x140807ae4 QueryPerformanceCounter (import)
 *   0x140807b13 sub_14080a8e0
 *   0x140807b5c sub_140324c10
 *   0x140807b73 QueryPerformanceCounter (import)
 *   0x140807bb1 sub_1403963c0
 *   0x140807bc4 sub_140324820
 *   0x140807be2 sub_1403973a0
 *   0x140807beb sub_1402dce80
 *   0x140807bf9 (indirect)
 *   0x140807bfc sub_1402dce80
 *   0x140807c23 sub_1403963c0
 * structure: 39 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141ca31f0 u"%d: %d"
 *   0x141ca3200 u"SHOWOCTREE"
 *   0x141ca3218 u"ANALYZEOCTREE"
 *   0x141ca3238 u"VERBOSE"
 *   0x141ca3250 u"-------ANALYZEOCTREE------------"
 *   0x141ca3298 u"Node %4d: Primitive: %s"
 *   0x141ca32d0 u"Node %4d: %2d Primitives, %2d Colliding Primitives [%2.1f%%]"
 *   0x141ca3350 u"-------------------"
 *   0x141ca3380 u"%d Total Nodes, %d Empty Nodes, %d Nodes With One Primitive,..."
 *   0x141ca3440 u"%d Total Primitives, %d Total Colliding Primitives"
 *   0x141ca34b0 u"%d Primitive Array Slack (bytes)"
 *   0x141ca34f8 u"-------------------"
 *   0x141ca3520 u"PRIMITIVES"
 *   0x141ca3538 u"-------------------"
 *   0x141ca3560 u"SLACK"
 *   (5 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422c1ca0 g_1422c1ca0 read|write 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141ca4ad8 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: i32@rax class_141ca4ad8__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x12c_32 */

struct s_140807540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807540_32) == 12, "");

struct s_14080a8e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140807540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807540_33) == 12, "");

struct s_140807540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807540_34) == 16, "");

struct s_140807540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807540_35) == 12, "");

struct s_140807540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807540_36) == 164, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140807540_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807540_37) == 12, "");

struct s_140807540_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807540_38) == 12, "");

struct s_140807540_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140807540_39) == 16, "");

// 0x140807540 class_141ca4ad8__vf15 (1814 bytes)
// likely: the result (heuristic)
int32_t class_141ca4ad8__vf15(struct class_141ca4ad8 *this, uint64_t a2, struct s_1403963c0_0 *a3)
{
    uint128_t v1, v2;
    double v3;
    uint64_t v4, v8, v10, v12, v13, v14, v21, v29, v38, v40, v41, v44, v48, v50, v63;
    int32_t v5, v7, v9, v18, v19, v26, v27, v28, v32, v33, v34, v35, v36, v37, v42, v49, v51, v54, v57,
        v58, v61, v62;
    struct s_140807540_39 *v6;
    struct s_140807540_32 *v11;
    void *v15, *v20, *v22, *v30, *v39, *v55, *v59;
    uint32_t v16, v17, v23, v24, v45, v47, v52, v53, v56, v60, v64;
    int64_t v25;
    struct s_140807540_34 *v31;
    struct s_140807540_36 *v43;
    struct s_1403ab3f0_0 *v46;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"SHOWOCTREE", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&shadow_1, u"ANALYZEOCTREE", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(&shadow_1, u"SHRINKOCTREE", 1) /* likely */ == 0) {
                if ((uint32_t)sub_1403973a0(&shadow_1, u"COLLAPSEOCTREE", 1) /* likely */ == 0) {
                    return 0;
                }
                v1 = sub_1402dce80();
                this->vt->vf14__purecall(this) /* likely */;
                v2 = sub_1402dce80();
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"CollapseTreeChildren: Took %f ms", (as_f64((uint64_t)v2) - as_f64((uint64_t)v1)) * 1000.0) /* likely */;
                return 1;
            }
            QueryPerformanceCounter(shadow_3) /* likely */;
            v3 = (double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            local_b8 = 0;
            *(uint64_u *)local_b0 = 0;
            sub_14080a8e0(this->f0x8_64, &local_b8);
            if (*(int32_u *)local_b0 >= 1) {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(v4 + local_b8);
                    v7 = v6->f0x8_32;
                    if (v6->f0xc_32 == (uint32_t)v7) goto continue_b69;
                    v6->f0xc_32 = v7;
                    v8 = v6->f0x0_64;
                    if (v8 != 0 || v7 >= 1) {
                        v6->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                    }
                continue_b69:
                    v9 = v5 + 1;
                    v4 = v4 + 8;
                    v5 = v9;
                } while (v5 < *(int32_u *)local_b0);
            }
            QueryPerformanceCounter(shadow_3) /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Shrink Octree Slack: Took %f ms", ((double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * 1000.0) /* likely */;
            *(uint64_u *)local_b0 = 0;
            v10 = local_b8;
        } else {
            v11 = (struct s_140807540_32 *)sub_140397c00(&local_b8, &shadow_1, 0);
            if (v11->f0x8_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = v11->f0x0_64;
            }
            local_60 = (uint32_t)_wcsicmp(v12, u"VERBOSE") /* likely */;
            *(uint64_u *)local_b0 = 0;
            v13 = local_b8;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            *(uint32_u *)&g_1422c1ca0 = *(uint32_u *)&g_1422c1ca0 + 1;
            local_80 = 0;
            *(uint64_u *)local_78 = 0;
            sub_14080a8e0(this->f0x8_64, &local_80);
            sub_1403963c0(a3, u"-------ANALYZEOCTREE------------") /* likely */;
            local_98 = 0;
            local_9c = 0;
            local_a0 = 0;
            local_90 = 0;
            local_88 = 0;
            local_84 = 0;
            local_a4 = 0;
            local_a8 = 0;
            local_70 = 0;
            *(uint64_u *)local_68 = 0;
            local_94 = 0;
            *(uint32_u *)shadow_3 = 0;
            if (*(int32_u *)local_78 < 1) {
                v14 = 0;
                v15 = NULL;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                v19 = 0;
                v20 = NULL;
            } else {
                v21 = 0;
                v22 = (void *)local_80;
                v14 = 0;
                v23 = 0;
                v24 = 0;
                v18 = 0;
                v25 = 0;
                v15 = NULL;
                v20 = NULL;
                do {
                    v26 = *(uint32_u *)(*(uint64_u *)(v22 + v21) + 8);
                    if (v26 != 0) {
                        if (v26 != 1) {
                            if (v26 == 2) {
                                local_a8 = v24 + 1;
                            }
                        } else {
                            local_a4 = v23 + 1;
                        }
                        if (v18 <= v26) {
                            v27 = v26 - v18 + 1;
                            v28 = v27 + v18;
                            local_88 = v28;
                            if (v28 > (int32_t)v25) {
                                v29 = sub_1402d7bd0((uint32_t)v28, v25, 4);
                                local_84 = v29;
                                v15 = (void *)local_90;
                                if (v15 != NULL || (int32_t)v29 >= 1) {
                                    v15 = (void *)sub_140324c10(v15, (uint32_t)(v29 << 2), 8) /* likely */;
                                    local_90 = (uint64_t)v15;
                                }
                            }
                            memset(v15 + ((int64_t)v18 << 2), 0, (int64_t)v27 << 2, v15) /* likely */;
                            v15 = (void *)local_90;
                            v20 = (void *)local_70;
                        }
                        v30 = v15 + ((int64_t)v26 << 2);
                        *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
                        v31 = *(ptr_u *)(v21 + local_80);
                        v32 = (v31->f0xc_32 - v31->f0x8_32) << 3;
                        local_94 = local_94 + v32;
                        v33 = *(uint32_u *)local_68;
                        if (v33 <= v32) {
                            v34 = v32 - v33 + 1;
                            v35 = v33 + v34;
                            *(uint32_u *)local_68 = v35;
                            v36 = *(uint32_u *)&local_68[4];
                            if (v35 > v36) {
                                v37 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 4);
                                *(uint32_u *)&local_68[4] = v37;
                                v38 = local_70;
                                if (v38 != 0 || v37 >= 1) {
                                    local_70 = sub_140324c10(v38, (uint32_t)(v37 << 2), 8) /* likely */;
                                }
                            }
                            v20 = (void *)local_70;
                            memset(v20 + ((int64_t)v33 << 2), 0, (int64_t)v34 << 2) /* likely */;
                        }
                        v39 = v20 + ((int64_t)v32 << 2);
                        *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
                        v22 = (void *)local_80;
                        if (*(int32_u *)(*(uint64_u *)(v22 + v21) + 8) < 1) {
                            v40 = 0;
                        } else {
                            v41 = 0;
                            v40 = 0;
                            v42 = 0;
                            do {
                                v43 = *(ptr_u *)(v41 + *(uint64_u *)*(uint64_u *)(v22 + v21));
                                v44 = sub_140543a90(v43);
                                v45 = *(uint32_u *)&g_1422c1ca0;
                                if (v43->f0xa0_32 != v45) {
                                    v43->f0xa0_32 = v45;
                                    local_98 = local_98 + 1;
                                    if ((uint32_t)v44 != 0) {
                                        local_9c = local_9c + 1;
                                    }
                                }
                                v40 = (uint32_t)v44 == 0 ? (uint32_t)v40 : (uint32_t)(v40 + 1);
                                if (local_60 != 0) goto continue_b41;
                                v46 = *(ptr_u *)(v41 + *(uint64_u *)*(uint64_u *)(v21 + local_80));
                                if (v46 != NULL) {
                                    sub_1403ab3f0(v46, &local_b8, 0);
                                    v47 = *(uint32_u *)local_b0;
                                } else {
                                    local_b8 = 0;
                                    *(uint32_u *)local_b0 = 5;
                                    *(uint32_u *)&local_b0[4] = 5;
                                    v48 = sub_140324c10(v46, 10, 8) /* likely */;
                                    local_b8 = v48;
                                    v49 = *(uint32_u *)local_b0;
                                    if (v49 == 0) {
                                        v47 = v49;
                                    } else {
                                        memcpy(v48, u"None", (int64_t)v49 << 1) /* likely */;
                                        v47 = *(uint32_u *)local_b0;
                                    }
                                }
                                sub_1403963c0(a3, u"Node %4d: Primitive: %s", *(uint32_u *)shadow_3, v47 != 0 ? local_b8 : (uint64_t)&g_141a682c0) /* likely */;
                                *(uint64_u *)local_b0 = 0;
                                v50 = local_b8;
                                if (v50 != 0) {
                                    sub_140324820(v50) /* likely */;
                                    local_b8 = 0;
                                }
                            continue_b41:
                                v51 = v42 + 1;
                                v22 = (void *)local_80;
                                v41 = v41 + 8;
                                v42 = v51;
                            } while (v42 < *(int32_u *)(*(uint64_u *)(v22 + v21) + 8));
                        }
                        if (local_60 == 0) {
                            v52 = *(uint32_u *)(*(uint64_u *)(v22 + v21) + 8);
                            sub_1403963c0(a3, u"Node %4d: %2d Primitives, %2d Colliding Primitives [%2.1f%%]", *(uint32_u *)shadow_3, v52, (uint32_t)v40, (double)((1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(v52 - (uint32_t)v40))) / as_f32((uint32_t)v_sitof32x4((uint128_t)v52))) * 100.0f)) /* likely */;
                            v22 = (void *)local_80;
                        }
                        v14 = local_a0;
                        v23 = local_a4;
                        v24 = local_a8;
                        v18 = local_88;
                        v25 = local_84;
                        v15 = (void *)local_90;
                        v20 = (void *)local_70;
                    } else {
                        v53 = (uint32_t)v14 + 1;
                        local_a0 = v53;
                        v14 = v53;
                    }
                    v54 = *(uint32_u *)shadow_3 + 1;
                    *(uint32_u *)shadow_3 = v54;
                    v21 = v21 + 8;
                } while (v54 < *(int32_u *)local_78);
                v16 = local_9c;
                v17 = local_98;
                v19 = *(uint32_u *)local_68;
            }
            sub_1403963c0(a3, u"-------------------", v14, v15) /* likely */;
            sub_1403963c0(a3, u"%d Total Nodes, %d Empty Nodes, %d Nodes With One Primitive, %d Nodes With Two Primitives", *(uint32_u *)local_78, local_a0, local_a4, local_a8) /* likely */;
            sub_1403963c0(a3, u"%d Total Primitives, %d Total Colliding Primitives", v17, v16) /* likely */;
            sub_1403963c0(a3, u"%d Primitive Array Slack (bytes)", local_94) /* likely */;
            sub_1403963c0(a3, u"-------------------") /* likely */;
            sub_1403963c0(a3, u"PRIMITIVES") /* likely */;
            if (v18 >= 1) {
                v55 = (void *)local_90;
                v56 = 0;
                do {
                    v57 = *(uint32_u *)v55;
                    if (v57 >= 1) {
                        sub_1403963c0(a3, u"%d: %d", v56, (uint32_t)v57) /* likely */;
                    }
                    v58 = v56 + 1;
                    v55 = v55 + 4;
                    v56 = v58;
                } while ((int32_t)v56 < v18);
            }
            sub_1403963c0(a3, u"-------------------") /* likely */;
            sub_1403963c0(a3, u"SLACK") /* likely */;
            if (v19 >= 1) {
                v59 = v20;
                v60 = 0;
                do {
                    v61 = *(uint32_u *)v59;
                    if (v61 >= 1) {
                        sub_1403963c0(a3, u"%d: %d", v60, (uint32_t)v61) /* likely */;
                    }
                    v62 = v60 + 1;
                    v59 = v59 + 4;
                    v60 = v62;
                } while ((int32_t)v60 < v19);
            }
            sub_1403963c0(a3, u"-------------------") /* likely */;
            if (v20 != NULL) {
                sub_140324820(v20) /* likely */;
            }
            v63 = local_90;
            if (v63 != 0) {
                sub_140324820(v63) /* likely */;
            }
            *(uint64_u *)local_78 = 0;
            v10 = local_80;
        }
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v64 = 1;
    } else {
        this->f0x12c_32 = this->f0x12c_32 == 0;
        v64 = 1;
    }
    return v64;
}
