/* sub_1403b3b70 @ 0x1403b3b70
 * 3828 bytes, 277 blocks, 1090 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b3ba6 sub_1403a5ef0
 *   0x1403b3bca _wcsnicmp (import)
 *   0x1403b3bf5 sub_1403a5ef0
 *   0x1403b3c12 _wcsnicmp (import)
 *   0x1403b3c2f sub_1403a5ef0
 *   0x1403b3c4c _wcsnicmp (import)
 *   0x1403b3c66 sub_1403a5ef0
 *   0x1403b3c83 _wcsnicmp (import)
 *   0x1403b3c9d sub_1403a5ef0
 *   0x1403b3cba _wcsnicmp (import)
 *   0x1403b3ce7 wcsstr (import)
 *   0x1403b3d26 wcsstr (import)
 *   0x1403b3dc4 sub_140324c10
 *   0x1403b3de1 sub_140324e20
 *   0x1403b3e16 sub_1403963c0
 *   0x1403b3f2d sub_140324c10
 *   0x1403b3f51 sub_140324e20
 *   0x1403b3f8b sub_1403963c0
 *   0x1403b3ff2 sub_140324c10
 *   0x1403b400c sub_140324e20
 *   0x1403b401a sub_140324820
 *   0x1403b406d sub_1402ef3f0
 *   0x1403b40ec sub_140395de0
 *   0x1403b40fe sub_140377160
 *   0x1403b4118 sub_140398300
 *   0x1403b412d sub_140324820
 *   0x1403b4159 sub_140398300
 *   0x1403b416d sub_1403a5030
 *   0x1403b4182 sub_140324820
 *   0x1403b4195 sub_140324820
 *   0x1403b41b0 sub_140324820
 *   0x1403b41c1 sub_140324820
 *   0x1403b41cf sub_140324820
 *   0x1403b420c sub_140324c10
 *   0x1403b4230 memcpy (import)
 *   0x1403b4247 sub_140324820
 *   0x1403b4258 sub_140324820
 *   0x1403b4266 sub_140324820
 *   0x1403b4298 wcsstr (import)
 *   0x1403b434c sub_1402da940
 *   0x1403b4361 sub_140324820
 *   0x1403b4394 sub_140324820
 *   0x1403b43ae sub_140399330
 *   0x1403b43c8 wcsstr (import)
 *   0x1403b444b sub_140324c10
 *   0x1403b4467 sub_140324e20
 *   0x1403b44c2 sub_140324c10
 *   0x1403b44e0 sub_140324e20
 *   0x1403b451b sub_1403963c0
 *   0x1403b4537 _wcsicmp (import)
 *   0x1403b454e sub_140324820
 *   0x1403b45c1 sub_140324c10
 *   0x1403b45df sub_140324e20
 *   0x1403b4616 sub_1403963c0
 *   0x1403b468f sub_140324c10
 *   0x1403b46c5 sub_1402d7bd0
 *   0x1403b46e4 sub_140324c10
 *   0x1403b4701 memcpy (import)
 *   0x1403b4727 sub_1402d7bd0
 *   0x1403b4746 sub_140324c10
 *   0x1403b4763 memcpy (import)
 *   0x1403b47ac sub_140324c10
 *   0x1403b47ce memcpy (import)
 *   0x1403b47e6 sub_140324820
 *   0x1403b480a sub_140324820
 *   0x1403b4825 sub_140324820
 *   0x1403b486e sub_1403394e0
 *   0x1403b487a sub_14033a5e0
 *   0x1403b488f sub_1403bd850
 *   0x1403b48b8 sub_1402dbf50
 *   0x1403b48c9 sub_1403bd850
 *   0x1403b4942 sub_1403a8790
 *   0x1403b496e sub_140324c10
 *   0x1403b498b sub_140324e20
 *   0x1403b49c9 sub_1403963c0
 *   0x1403b49f3 sub_140324820
 *   0x1403b4a13 sub_140324820
 *   0x1403b4a2a sub_140324820
 *   0x1403b4a40 sub_140324820
 * structure: 122 ifs, 0 switches, 5 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a68388 u"Core"
 *   0x141b6b352 u"ngine-ini:"
 *   0x141b6b368 u"engine-ini:"
 *   0x141b6b382 u"ame-ini:"
 *   0x141b6b398 u"game-ini:"
 *   0x141b6b3b2 u"nput-ini:"
 *   0x141b6b3c8 u"input-ini:"
 *   0x141b6b3e2 u"ditor-ini:"
 *   0x141b6b3f8 u"editor-ini:"
 *   0x141b6b412 u"i-ini:"
 *   0x141b6b420 u"ui-ini:"
 *   0x141b6b440 u"Core"
 *   0x141b6b450 u"ConfigNotFound"
 *   0x141b6b470 u" %s %s "
 *   0x141b6b488 u".."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x141b6b430 g_141b6b430 arg
 *   0x141b6b434 g_141b6b434 arg
 *   0x141b6b438 g_141b6b438 read|addr|indexed 2
 *   0x141b6b480 g_141b6b480 arg
 *   0x141b6b484 g_141b6b484 read|addr|indexed 2
 *   0x141b6b490 g_141b6b490 arg
 *   0x141b6b494 g_141b6b494 arg
 *   0x141b6b498 g_141b6b498 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 addr
 *   0x1423b9f00 g_1423b9f00 addr
 *   0x1423bbf00 g_1423bbf00 addr
 *   0x1423bc700 g_1423bc700 addr
 *   0x1423bcf00 g_1423bcf00 addr
 *   (1 more)
 * interface:
 *   signature: i32@rax sub_1403b3b70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b3b70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3b70_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b3b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3b70_32) == 8, "");

struct s_1403b3b70_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3b70_33) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1403b3b70 sub_1403b3b70 (3828 bytes)
// likely: the result (heuristic)
int32_t sub_1403b3b70(uint64_t a1, struct s_1403b3b70_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v23, v28, v31, v35,
        v40, v42, v43, v51, v54, v58, v60, v61, v62, v63, v64, v66, v67, v70, v71, v72, v73, v82, v85,
        v86, v87, v88, v91, v93, v95, v96, v99, v106, v107, v108, v111, v112, v113, v115, v119, v120,
        v121, v124, v125, v126, v129, v134, v137, v139, v140, v141, v142, v143, v144, v145, v150, v151,
        v152, v154, v157, v158, v159;
    bool v14, v45, v90, v98, v100, v103, v105, v117, v132, v148;
    uint32_t v18, v19, v21, v22, v25, v33, v44, v47, v52, v68, v75, v89, v102, v116, v127, v128, v130,
        v131, v133, v136, v147, v153;
    int32_t v20, v24, v26, v27, v32, v34, v46, v48, v49, v50, v55, v65, v69, v76, v77, v94, v97, v101,
        v104, v109, v110, v118, v122, v123, v135, v138, v146, v149, v155, v156;
    int64_t v29, v37, v74, v79, v92;
    void *v30, *v36, *v38, *v53, *v56, *v57, *v59, *v78, *v80, *v114;
    uint16_t v39, v41, v81, v83;
    struct s_1403b3b70_33 *v84;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = a1;
    v1 = sub_1403a5ef0(u"ngine-ini:");
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    if ((uint32_t)_wcsnicmp(v2, u"engine-ini:", v1 + 1) /* likely */ != 0) {
        v3 = sub_1403a5ef0(u"ame-ini:");
        if (a2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a2->f0x0_64;
        }
        if ((uint32_t)_wcsnicmp(v4, u"game-ini:", v3 + 1) /* likely */ != 0) {
            v5 = sub_1403a5ef0(u"nput-ini:");
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            if ((uint32_t)_wcsnicmp(v6, u"input-ini:", v5 + 1) /* likely */ != 0) {
                v7 = sub_1403a5ef0(u"ditor-ini:");
                if (a2->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a2->f0x0_64;
                }
                if ((uint32_t)_wcsnicmp(v8, u"editor-ini:", v7 + 1) /* likely */ != 0) {
                    v9 = sub_1403a5ef0(u"i-ini:");
                    if (a2->f0x8_32 == 0) {
                        v10 = (uint64_t)&g_141a682c0;
                    } else {
                        v10 = a2->f0x0_64;
                    }
                    if ((uint32_t)_wcsnicmp(v10, u"ui-ini:", v9 + 1) /* likely */ != 0) goto L_b128;
                    v11 = (uint64_t)&g_1423bcf00;
                } else {
                    v11 = (uint64_t)&g_1423b9f00;
                }
            } else {
                v11 = (uint64_t)&g_1423bbf00;
            }
        } else {
            v11 = (uint64_t)&g_1423bc700;
        }
    } else {
        v11 = (uint64_t)&g_1423b9700;
    }
    *(uint64_u *)shadow_1 = v11;
    if (a2->f0x8_32 == 0) {
        v12 = (uint64_t)&g_141a682c0;
    } else {
        v12 = a2->f0x0_64;
    }
    v13 = wcsstr(v12, &g_141b6b430) /* likely */;
    if (v13 != 0) {
        v14 = a2->f0x8_32 == 0;
        if (v14) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            v15 = a2->f0x0_64;
        }
        if ((uint32_t)((v13 - v15) >> 1) != -1) {
            if (v14) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = a2->f0x0_64;
            }
            v17 = wcsstr(v16, &g_141b6b434) /* likely */;
            if (v17 == 0) {
                v18 = a2->f0x8_32;
                v19 = 0;
                v20 = v18 == 0 ? 0 : v18 - 1;
                v21 = 0x7fffffff;
                v22 = v18;
            } else {
                if (a2->f0x8_32 == 0) {
                    v23 = (uint64_t)&g_141a682c0;
                } else {
                    v23 = a2->f0x0_64;
                }
                v24 = ((int64_t)(v17 - v23) >> 1) + 1;
                v25 = a2->f0x8_32;
                v20 = v25 == 0 ? 0 : v25 - 1;
                if (v24 <= -1) {
                    v22 = v25;
                    v19 = v24;
                    goto L_b41;
                }
                v19 = v24;
                v21 = 0x7fffffff;
                v22 = v25;
            }
            if ((int32_t)v19 <= v20) {
                v26 = v20 - v19;
                v27 = v26 > 2147483646 ? v21 : (uint32_t)v26;
                if (v22 == 0) {
                    v28 = (uint64_t)&g_141a682c0;
                } else {
                    v28 = a2->f0x0_64;
                }
                if (v27 != 0) {
                    v29 = (uint32_t)(v27 + 1);
                } else {
                    v29 = 0;
                }
                local_d0 = 0;
                *(uint32_u *)local_c8 = v29;
                *(uint32_u *)&local_c8[4] = v29;
                if ((int32_t)v29 < 1) {
                    v30 = NULL;
                } else {
                    v30 = (void *)sub_140324c10(0, (uint32_t)(v29 << 1), 8) /* likely */;
                    local_d0 = (uint64_t)v30;
                }
                if ((uint32_t)v29 != 0) {
                    sub_140324e20(v30, v28 + ((int64_t)(int32_t)v19 << 1), (uint32_t)v29) /* likely */;
                }
                goto L_b57;
            }
        L_b41:
            if (v22 == 0) {
                v31 = (uint64_t)&g_141a682c0;
            } else {
                v31 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v19, 0x7fffffff, v31, v20) /* likely */;
            local_d0 = 0;
            *(uint32_u *)local_c8 = 0;
            *(uint32_u *)&local_c8[4] = 0;
            v29 = 0;
            v30 = NULL;
        L_b57:
            v32 = v29 - 1;
            if ((uint32_t)v29 != 0) {
                v33 = v32;
            } else {
                v33 = 0;
            }
            v34 = v33 - 1;
            if (v34 < 0) {
                v35 = 0xffffffff;
            } else {
                v36 = v30 + ((int64_t)v34 << 1);
                v35 = (uint32_t)v34;
                v37 = v34;
                for (;;) {
                    v38 = v36;
                    v39 = 46;
                    v40 = 0;
                    while (*(uint16_u *)v38 == v39) {
                        v40 = v40 + 1;
                        v41 = *(uint16_u *)(g_141b6b438 + (v40 << 1));
                        if (v41 == 0) break;
                        v38 = v38 + 2;
                        v39 = v41;
                    }
                    if (*(uint16_u *)(g_141b6b438 + (v40 << 1)) == 0) break;
                    v37 = v37 - 1;
                    if (v37 <= -1) {
                        v35 = 0xffffffff;
                        break;
                    }
                    v36 = v36 - 2;
                    v35 = (uint32_t)v35 - 1;
                }
            }
            local_b0 = 0;
            *(uint64_u *)local_a8 = 0;
            if ((uint32_t)v35 == -1) {
                v42 = 0;
                v43 = 0;
                v44 = a4;
            } else {
                v45 = (uint32_t)v29 == 0;
                if (v45) {
                    v46 = 0;
                    v47 = 0;
                } else {
                    v46 = v32;
                    v47 = v29;
                }
                v48 = v35 + 1;
                if (v48 >= 0) {
                    if (v48 <= v46) {
                        v49 = v46 - v48;
                        v50 = v49 < 2147483647 ? v49 : 2147483647;
                        v51 = v47 != 0 ? (uint64_t)v30 : (uint64_t)&g_141a682c0;
                        local_e8 = v51;
                        if (v50 == 0) {
                            v42 = 0;
                        } else {
                            v42 = (uint32_t)(v50 + 1);
                        }
                        local_e0 = 0;
                        *(uint32_u *)local_d8 = v42;
                        *(uint32_u *)&local_d8[4] = v42;
                        if ((int32_t)v42 < 1) {
                            v43 = 0;
                        } else {
                            v43 = sub_140324c10(0, (uint32_t)(v42 << 1), 8) /* likely */;
                            local_e0 = v43;
                            v51 = local_e8;
                        }
                        if ((uint32_t)v42 != 0) {
                            sub_140324e20(v43, v51 + ((int64_t)v48 << 1), (uint32_t)v42) /* likely */;
                        }
                        v52 = v42;
                        goto L_b82;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v48, 0x7fffffff, v47 != 0 ? (uint64_t)v30 : (uint64_t)&g_141a682c0, v46) /* likely */;
                v43 = 0;
                v42 = 0;
                v52 = 0;
            L_b82:
                local_b0 = v43;
                *(uint32_u *)local_a8 = v42;
                *(uint32_u *)&local_a8[4] = v52;
                if (v45) {
                    v32 = 0;
                    v53 = (void *)&g_141a682c0;
                } else {
                    v53 = v30;
                }
                if ((int32_t)v35 > -1) {
                    v54 = (int32_t)v35 < v32 ? (uint32_t)v35 : (uint32_t)v32;
                } else {
                    v54 = 0;
                }
                v55 = (uint32_t)v54 == 0 ? 0 : (uint32_t)(v54 + 1);
                local_e0 = 0;
                *(uint32_u *)local_d8 = v55;
                *(uint32_u *)&local_d8[4] = v55;
                if (v55 < 1) {
                    v56 = NULL;
                    v57 = NULL;
                } else {
                    v56 = (void *)sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
                    local_e0 = (uint64_t)v56;
                    v57 = v56;
                }
                if (v55 != 0) {
                    sub_140324e20(v56, v53, (uint32_t)v55) /* likely */;
                }
                if (v30 != NULL) {
                    sub_140324820(v30) /* likely */;
                }
                local_d0 = (uint64_t)v57;
                *(uint32_u *)local_c8 = v55;
                *(uint32_u *)&local_c8[4] = v55;
                v29 = (uint32_t)v55;
                v30 = v57;
                v44 = shadow_3;
            }
            local_a0 = 0;
            *(uint64_u *)local_98 = 0;
            v58 = (uint32_t)v42 != 0 ? v43 : (uint64_t)&g_141a682c0;
            v59 = (uint32_t)v29 != 0 ? v30 : (void *)&g_141a682c0;
            if ((uint32_t)sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, v59, v58, &local_a0, *(uint64_u *)shadow_1) == 0) {
                if (v44 == 1) {
                    *(ptr_u *)local_68 = v59;
                    if (a2->f0x8_32 == 0) {
                        local_e8 = (uint64_t)&g_141a682c0;
                    } else {
                        local_e8 = a2->f0x0_64;
                    }
                    v60 = sub_140377160(*(uint64_u *)sub_140395de0(&local_60, u"ConfigNotFound", u"Core", 0));
                    sub_140398300(&local_c0, v60, local_e8, *(uint64_u *)local_68, v58) /* likely */;
                    local_58 = 0;
                    v61 = local_60;
                    if (v61 != 0) {
                        sub_140324820(v61) /* likely */;
                        local_60 = 0;
                    }
                    sub_140398300(&local_e0, u" %s %s ", *(uint32_u *)local_b8 != 0 ? local_c0 : (uint64_t)&g_141a682c0, *(uint64_u *)shadow_1) /* likely */;
                    sub_1403a5030(*(uint32_u *)local_d8 != 0 ? local_e0 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_d8 = 0;
                    v62 = local_e0;
                    if (v62 != 0) {
                        sub_140324820(v62) /* likely */;
                    }
                    *(uint64_u *)local_b8 = 0;
                    v63 = local_c0;
                    if (v63 != 0) {
                        sub_140324820(v63) /* likely */;
                    }
                }
                *(uint64_u *)local_98 = 0;
                v64 = local_a0;
                if (v64 != 0) {
                    sub_140324820(v64) /* likely */;
                    local_a0 = 0;
                }
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                }
                if (v30 != NULL) {
                    sub_140324820(v30) /* likely */;
                }
                return 0;
            }
            if ((void *)a2 != &local_a0) {
                v65 = *(uint32_u *)local_98;
                a2->f0xc_32 = v65;
                a2->f0x8_32 = v65;
                v66 = a2->f0x0_64;
                if (v66 != 0 || v65 >= 1) {
                    v67 = sub_140324c10(v66, (uint32_t)(v65 << 1), 8) /* likely */;
                    a2->f0x0_64 = v67;
                    v68 = *(uint32_u *)local_98;
                } else {
                    v68 = v65;
                    v67 = 0;
                }
                v69 = a2->f0x8_32;
                if (v69 != 0) {
                    memcpy(v67, v68 != 0 ? local_a0 : (uint64_t)&g_141a682c0, (int64_t)v69 << 1) /* likely */;
                }
            }
            *(uint64_u *)local_98 = 0;
            v70 = local_a0;
            if (v70 != 0) {
                sub_140324820(v70) /* likely */;
                local_a0 = 0;
            }
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
            }
            if (v30 != NULL) {
                sub_140324820(v30) /* likely */;
            }
        }
    }
L_b128:
    if (a2->f0x8_32 == 0) {
        v71 = (uint64_t)&g_141a682c0;
    } else {
        v71 = a2->f0x0_64;
    }
    v72 = wcsstr(v71, &g_141b6b480) /* likely */;
    if (v72 != 0) {
        if (a2->f0x8_32 == 0) {
            v73 = (uint64_t)&g_141a682c0;
        } else {
            v73 = a2->f0x0_64;
        }
        v74 = v72 - v73;
        if ((uint32_t)((uint64_t)v74 >> 1) != -1) {
            v75 = a2->f0x8_32;
            v76 = v75 == 0 ? 0xffffffff : v75 - 2;
            if (v76 < 0) {
                v77 = 0xffffffff;
            } else {
                v78 = (void *)(a2->f0x0_64 + ((int64_t)v76 << 1));
                v77 = v76;
                v79 = v76;
                for (;;) {
                    v80 = v78;
                    v81 = 39;
                    v82 = 0;
                    while (*(uint16_u *)v80 == v81) {
                        v82 = v82 + 1;
                        v83 = *(uint16_u *)(g_141b6b484 + (v82 << 1));
                        if (v83 == 0) break;
                        v80 = v80 + 2;
                        v81 = v83;
                    }
                    if (*(uint16_u *)(g_141b6b484 + (v82 << 1)) == 0) break;
                    v79 = v79 - 1;
                    if (v79 <= -1) {
                        v77 = 0xffffffff;
                        break;
                    }
                    v78 = v78 - 2;
                    v77 = v77 - 1;
                }
            }
            if (v77 > (int32_t)(uint32_t)((uint64_t)v74 >> 1)) {
                v84 = (struct s_1403b3b70_33 *)sub_1402da940(a2, &local_b0, (uint32_t)((v74 >> 1) + 1), v77 - (uint32_t)((uint64_t)v74 >> 1) - 1);
                if ((void *)a2 != v84) {
                    v85 = a2->f0x0_64;
                    if (v85 != 0) {
                        sub_140324820(v85) /* likely */;
                    }
                    a2->f0x0_64 = v84->f0x0_64;
                    v84->f0x0_64 = 0;
                    a2->f0x8_32 = v84->f0x8_32;
                    a2->f0xc_32 = v84->f0xc_32;
                    v84->f0x8_64 = 0;
                }
                *(uint64_u *)local_a8 = 0;
                v86 = local_b0;
                if (v86 != 0) {
                    sub_140324820(v86) /* likely */;
                }
            }
        }
    }
    *(uint32_u *)shadow_1 = 0;
    sub_140399330(a2, &g_141b6b490, u"..");
    for (;;) {
        if (a2->f0x8_32 == 0) {
            v87 = (uint64_t)&g_141a682c0;
        } else {
            v87 = a2->f0x0_64;
        }
        v88 = wcsstr(v87, &g_141b6b494) /* likely */;
        if (v88 == 0) break;
        v89 = a2->f0x8_32;
        v90 = v89 == 0;
        if (v90) {
            v91 = (uint64_t)&g_141a682c0;
        } else {
            v91 = a2->f0x0_64;
        }
        v92 = v88 - v91;
        v93 = v92 >> 1;
        local_60 = v93;
        if ((uint32_t)((uint64_t)v92 >> 1) == -1) break;
        if (v90) {
            v94 = 0;
            v95 = (uint64_t)&g_141a682c0;
        } else {
            v94 = v89 - 1;
            v95 = a2->f0x0_64;
        }
        if ((int32_t)(uint32_t)((uint64_t)v92 >> 1) > -1) {
            v96 = (int32_t)(uint32_t)((uint64_t)v92 >> 1) < v94 ? (uint32_t)((uint64_t)v92 >> 1) : (uint32_t)v94;
        } else {
            v96 = 0;
        }
        v97 = (uint32_t)v96 == 0 ? 0 : (uint32_t)(v96 + 1);
        local_e8 = 0;
        local_b0 = 0;
        *(uint32_u *)local_a8 = v97;
        *(uint32_u *)&local_a8[4] = v97;
        v98 = v97 < 1;
        if (v98) {
            v99 = 0;
        } else {
            v99 = sub_140324c10(0, (uint32_t)(v97 << 1), 8) /* likely */;
            local_e8 = v99;
            local_b0 = v99;
        }
        v100 = v97 == 0;
        if (!v100) {
            sub_140324e20(v99, v95, (uint32_t)v97) /* likely */;
        }
        v101 = v93 + 1;
        v102 = a2->f0x8_32;
        v103 = v102 == 0;
        v104 = v103 ? 0 : v102 - 1;
        v105 = v101 < 0;
        if (v105 || v101 > v104) {
            if (v103) {
                v106 = (uint64_t)&g_141a682c0;
            } else {
                v106 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v101, 1, v106, v104) /* likely */;
            local_e0 = 0;
            v107 = 0;
            v108 = 0;
        } else {
            v109 = v104 - v101;
            v110 = v109 < 1 ? v109 : 1;
            if (v103) {
                v111 = (uint64_t)&g_141a682c0;
            } else {
                v111 = a2->f0x0_64;
            }
            if (v110 == 0) {
                v107 = 0;
            } else {
                v107 = (uint32_t)(v110 + 1);
            }
            local_e0 = 0;
            *(uint32_u *)local_d8 = v107;
            *(uint32_u *)&local_d8[4] = v107;
            if ((int32_t)v107 < 1) {
                v112 = 0;
                v108 = 0;
            } else {
                v112 = sub_140324c10(0, (uint32_t)(v107 << 1), 8) /* likely */;
                local_e0 = v112;
                v108 = v112;
            }
            if ((uint32_t)v107 != 0) {
                sub_140324e20(v112, v111 + ((int64_t)v101 << 1), (uint32_t)v107) /* likely */;
            }
        }
        v113 = _wcsicmp((uint32_t)v107 != 0 ? v108 : (uint64_t)&g_141a682c0, &g_141b6b498) /* likely */;
        *(uint64_u *)local_d8 = 0;
        if (v108 != 0) {
            sub_140324820(v108) /* likely */;
            local_e0 = 0;
        }
        if ((uint32_t)v113 != 0) {
            if (shadow_2 != 0) {
                v114 = (void *)shadow_0;
                v115 = sub_1403a8790(*(uint64_u *)v114, v97 != 0 ? local_e8 : (uint64_t)&g_141a682c0, 0) /* likely */;
                goto L_b242;
            }
        } else {
            v116 = a2->f0x8_32;
            v117 = v116 == 0;
            v118 = v117 ? 0 : v116 - 1;
            if (v105 || v101 > v118) {
                if (v117) {
                    v119 = (uint64_t)&g_141a682c0;
                } else {
                    v119 = a2->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v101, 0x7fffffff, v119, v118) /* likely */;
                local_d0 = 0;
                *(uint64_u *)local_c8 = 0;
                v120 = 0;
                v121 = 0;
            } else {
                v122 = v118 - v101;
                v123 = v122 < 2147483647 ? v122 : 2147483647;
                if (v117) {
                    v124 = (uint64_t)&g_141a682c0;
                } else {
                    v124 = a2->f0x0_64;
                }
                if (v123 == 0) {
                    v120 = 0;
                } else {
                    v120 = (uint32_t)(v123 + 1);
                }
                local_d0 = 0;
                *(uint32_u *)local_c8 = v120;
                *(uint32_u *)&local_c8[4] = v120;
                if ((int32_t)v120 < 1) {
                    v121 = 0;
                } else {
                    v121 = sub_140324c10(0, (uint32_t)(v120 << 1), 8) /* likely */;
                    local_d0 = v121;
                }
                if ((uint32_t)v120 != 0) {
                    sub_140324e20(v121, v124 + ((int64_t)v101 << 1), (uint32_t)v120) /* likely */;
                }
            }
            if ((uint32_t)v120 == 0) {
                local_88 = 0;
                *(uint32_u *)local_80 = v97;
                *(uint32_u *)&local_80[4] = v97;
                if (v98) {
                    v125 = 0;
                    v126 = 0;
                } else {
                    v125 = sub_140324c10(0, (uint32_t)(v97 << 1), 8) /* likely */;
                    local_88 = v125;
                    v126 = v125;
                }
                if (!v100) {
                    memcpy(v125, local_e8, (int64_t)v97 << 1) /* likely */;
                }
                v127 = v97;
                v128 = v97;
            } else {
                local_90 = v97;
                *(uint32_u *)local_68 = v97;
                *(uint32_u *)shadow_1 = v120;
                if (v100) {
                    v129 = (uint32_t)v120;
                } else {
                    v130 = (uint32_t)v120 - 1;
                    *(uint32_u *)shadow_1 = v130;
                    local_90 = v97 - 1;
                    v129 = v130;
                }
                local_c0 = 0;
                *(uint64_u *)local_b8 = 0;
                v131 = v129 + (uint32_t)v97;
                v132 = v131 == 0;
                if (v132) {
                    v133 = v97;
                    v134 = 0;
                    v135 = 0;
                    v128 = 0;
                    v125 = 0;
                } else {
                    v135 = v131;
                    *(uint32_u *)&local_b8[4] = v131;
                    if (v132 | ((v131 >> 31) & 1)) {
                        v133 = v97;
                        v134 = 0;
                        v128 = v135;
                        v125 = 0;
                    } else {
                        v134 = sub_140324c10(0, v131 << 1, 8) /* likely */;
                        local_c0 = v134;
                        v133 = *(uint32_u *)local_68;
                        v128 = v135;
                        v125 = v134;
                    }
                }
                if (v133 == 0) {
                    v136 = 0;
                } else {
                    *(uint32_u *)local_b8 = v97;
                    if (v97 > v135) {
                        v137 = sub_1402d7bd0((uint32_t)v97, v128, 2);
                        v128 = v137;
                        *(uint32_u *)&local_b8[4] = v137;
                        if (v134 != 0 || (int32_t)v137 >= 1) {
                            v134 = sub_140324c10(v134, (uint32_t)(v137 << 1), 8) /* likely */;
                            local_c0 = v134;
                            v125 = v134;
                        }
                    }
                    memcpy(v134, local_e8, (int64_t)v97 << 1) /* likely */;
                    v136 = v97;
                }
                v138 = *(uint32_u *)shadow_1 + v136;
                *(uint32_u *)local_b8 = v138;
                if (v138 > (int32_t)v128) {
                    v139 = sub_1402d7bd0((uint32_t)v138, v128, 2);
                    v128 = v139;
                    *(uint32_u *)&local_b8[4] = v139;
                    if (v134 != 0 || (int32_t)v139 >= 1) {
                        v125 = sub_140324c10(v134, (uint32_t)(v139 << 1), 8) /* likely */;
                    }
                }
                v121 = local_d0;
                memcpy(v125 + ((int64_t)(int32_t)local_90 << 1), v121, (int64_t)(int32_t)v120 << 1) /* likely */;
                local_88 = v125;
                local_c0 = 0;
                *(uint32_u *)local_80 = v138;
                *(uint32_u *)&local_80[4] = v128;
                *(uint64_u *)local_b8 = 0;
                v127 = v138;
                v126 = v125;
            }
            if ((void *)a2 != &local_88) {
                v140 = a2->f0x0_64;
                if (v140 != 0) {
                    sub_140324820(v140) /* likely */;
                }
                a2->f0x0_64 = v125;
                a2->f0x8_32 = v127;
                a2->f0xc_32 = v128;
                v126 = 0;
            }
            *(uint64_u *)local_80 = 0;
            if (v126 != 0) {
                sub_140324820(v126) /* likely */;
                local_88 = 0;
            }
            *(uint64_u *)local_c8 = 0;
            if (v121 != 0) {
                sub_140324820(v121) /* likely */;
                local_d0 = 0;
            }
            *(uint32_u *)shadow_1 = 1;
            shadow_2 = 0;
            v93 = local_60;
        }
        v141 = local_e8;
        v142 = v97 != 0 ? v141 : (uint64_t)&g_141a682c0;
        v143 = *(uint64_u *)shadow_0;
        v144 = *(uint64_u *)&g_1423de380;
        if (v144 == 0) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v144 = *(uint64_u *)&g_1423de380;
        }
        v115 = sub_1403bd850(v144, v143, v142, 0) /* likely */;
        if (v115 != 0) {
            v114 = (void *)shadow_0;
        } else {
            v145 = *(uint64_u *)shadow_0;
            v115 = sub_1403bd850(sub_1402dbf50(), v145 == 0 ? 0xffffffffffffffff : v145, v142, 0) /* likely */;
            if (v115 == 0) {
                if (v141 != 0) {
                    sub_140324820(v141) /* likely */;
                }
                return *(uint32_u *)shadow_1;
            }
            v114 = (void *)shadow_0;
        }
    L_b242:
        *(uint64_u *)v114 = v115;
        v146 = v93 + 1;
        v147 = a2->f0x8_32;
        v148 = v147 == 0;
        v149 = v148 ? 0 : v147 - 1;
        if (v146 < 0 || v146 > v149) {
            if (v148) {
                v150 = (uint64_t)&g_141a682c0;
            } else {
                v150 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v146, 0x7fffffff, v150, v149) /* likely */;
            local_78 = 0;
            *(uint64_u *)local_70 = 0;
            v151 = 0;
            v152 = 0;
            v153 = 0;
            v154 = 0;
        } else {
            v155 = v149 - v146;
            v156 = v155 < 2147483647 ? v155 : 2147483647;
            if (v148) {
                v157 = (uint64_t)&g_141a682c0;
            } else {
                v157 = a2->f0x0_64;
            }
            if (v156 == 0) {
                v152 = 0;
            } else {
                v152 = (uint32_t)(v156 + 1);
            }
            local_78 = 0;
            *(uint32_u *)local_70 = v152;
            *(uint32_u *)&local_70[4] = v152;
            if ((int32_t)v152 < 1) {
                v151 = 0;
            } else {
                v151 = sub_140324c10(0, (uint32_t)(v152 << 1), 8) /* likely */;
                local_78 = v151;
            }
            if ((uint32_t)v152 != 0) {
                sub_140324e20(v151, v157 + ((int64_t)v146 << 1), (uint32_t)v152) /* likely */;
            }
            v153 = v152;
            v154 = v151;
        }
        if ((void *)a2 != &local_78) {
            v158 = a2->f0x0_64;
            if (v158 != 0) {
                sub_140324820(v158) /* likely */;
            }
            a2->f0x0_64 = v151;
            a2->f0x8_32 = v152;
            a2->f0xc_32 = v153;
            v154 = 0;
        }
        *(uint64_u *)local_70 = 0;
        if (v154 != 0) {
            sub_140324820(v154) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_a8 = 0;
        v159 = local_e8;
        if (v159 != 0) {
            sub_140324820(v159) /* likely */;
            local_b0 = 0;
        }
    }
    return 1;
}
