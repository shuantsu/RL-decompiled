/* sub_140f1f290 @ 0x140f1f290
 * 3277 bytes, 168 blocks, 833 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1f322 sub_140f50170
 *   0x140f1f3cb sub_1402d7bd0
 *   0x140f1f3f3 sub_140324c10
 *   0x140f1f424 sub_1403a6150
 *   0x140f1f434 sub_1403ac8d0
 *   0x140f1f45a sub_1402d7bd0
 *   0x140f1f47e sub_140324c10
 *   0x140f1f4d9 sub_1403ab830
 *   0x140f1f55d sub_140398300
 *   0x140f1f57d sub_1402ec580
 *   0x140f1f5d2 sub_1402ef5b0
 *   0x140f1f5ef sub_1402d3fe0
 *   0x140f1f626 memcpy (import)
 *   0x140f1f63e sub_1402d7bd0
 *   0x140f1f665 sub_140324c10
 *   0x140f1f688 sub_140324820
 *   0x140f1f6d3 sub_140324820
 *   0x140f1f727 sub_140398300
 *   0x140f1f747 sub_1402ec580
 *   0x140f1f79f sub_1402ef5b0
 *   0x140f1f7bb sub_1402d3fe0
 *   0x140f1f7f2 memcpy (import)
 *   0x140f1f80a sub_1402d7bd0
 *   0x140f1f831 sub_140324c10
 *   0x140f1f852 sub_140324820
 *   0x140f1f89c sub_140324820
 *   0x140f1f8ea _wcsicmp (import)
 *   0x140f1f97d sub_140398300
 *   0x140f1f99d sub_1402ec580
 *   0x140f1f9ef sub_1402ef5b0
 *   0x140f1fa0b sub_1402d3fe0
 *   0x140f1fa42 memcpy (import)
 *   0x140f1fa5a sub_1402d7bd0
 *   0x140f1fa81 sub_140324c10
 *   0x140f1faa2 sub_140324820
 *   0x140f1fae4 sub_140324820
 *   0x140f1fb3c sub_140398300
 *   0x140f1fb5c sub_1402ec580
 *   0x140f1fbb2 sub_1402ef5b0
 *   0x140f1fbcf sub_1402d3fe0
 *   0x140f1fc06 memcpy (import)
 *   0x140f1fc1e sub_1402d7bd0
 *   0x140f1fc45 sub_140324c10
 *   0x140f1fc68 sub_140324820
 *   0x140f1fcb0 sub_140324820
 *   0x140f1fd5e sub_140396550
 *   0x140f1fd86 sub_140398300
 *   0x140f1fdbf sub_140324c10
 *   0x140f1fde8 memcpy (import)
 *   0x140f1fdfb sub_140324820
 *   0x140f1fe6f sub_140396550
 *   0x140f1fe97 sub_140398300
 *   0x140f1fed0 sub_140324c10
 *   0x140f1fef9 memcpy (import)
 *   0x140f1ff10 sub_140324820
 *   0x140f1ff33 sub_140324820
 *   0x140f1ff43 sub_140324820
 * structure: 85 ifs, 0 switches, 13 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e84da0 u"TAGame"
 *   0x141e84db0 u"Products"
 *   0x141e84df0 u"INT"
 *   0x141e84e18 u"TAGame"
 *   0x141e84e58 u"INT"
 *   0x141e84e70 u"Products"
 *   0x141e84e88 u"INT"
 *   0x141e84e90 u"Label"
 *   0x141e84ea0 u"TAGame"
 *   0x141e84eb0 u"No localization: %s.%s.%s (%s)"
 *   0x141e84ef0 u"Label"
 *   0x141e84f00 u"TAGame"
 *   0x141e84f10 u"?%s?%s.%s.%s?"
 *   0x141e84f30 u"Label"
 *   0x141e84f40 u"Products"
 *   (6 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140f1f290(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1f290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f290_0) == 108, "");

struct s_140f1f290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[212];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f290_32) == 284, "");

struct s_140f1f290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f1f290_34 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f290_33) == 140, "");

struct s_140f1f290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f1f290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f290_34) == 136, "");

struct s_140f1f290_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f290_35) == 8, "");

struct s_140f1f290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f290_36) == 332, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ef5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f1f290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f290_37) == 332, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140f1f290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f290_38) == 360, "");

struct s_140f1f290_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f290_39) == 360, "");

// 0x140f1f290 sub_140f1f290 (3277 bytes)
// likely: the result (heuristic)
uint64_t sub_140f1f290(struct s_140f1f290_0 *a1)
{
    int32_t v1, v2, v3, v6, v8, v15, v16, v18, v19, v21, v22, v23, v25, v28, v36, v39, v40, v42, v44,
        v51, v54, v55, v57, v59, v63, v68, v71, v72, v74, v76, v82, v85, v86, v88, v90, v95, v97, v104,
        v105;
    struct s_140f1f290_32 *v4;
    uint64_t v5, v13, v14, v26, v29, v31, v32, v34, v38, v43, v45, v46, v47, v49, v53, v58, v60, v64,
        v65, v66, v67, v70, v75, v77, v78, v79, v80, v84, v89, v91, v92, v96, v98, v100, v101, v106, v107;
    void *v7, *v17, *v24, *v35, *v50, *v61, *v81, *v93, *v99, *v102;
    struct s_140f1f290_33 *v9;
    struct s_140f1f290_34 *v10;
    uint32_t v11, v37, v41, v52, v56, v69, v73, v83, v87;
    bool v12;
    struct s_140f1f290_35 *v20;
    struct s_140f1f290_36 *v27;
    int64_t v30;
    struct s_1402ef5b0_0 *v33;
    struct s_1402ef5b0_0 *v48;
    struct s_140f1f290_37 *v62;
    struct s_140f1f290_38 *v94;
    struct s_140f1f290_39 *v103;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_f0 = 0;
    local_90 = 0;
    shadow_3 = 0;
    local_88 = 0;
    shadow_0 = 0;
    local_84 = 0;
    local_f8 = 0;
    local_80 = 0;
    *(uint32_u *)shadow_2 = 0;
    local_78 = 0;
    shadow_1 = 0;
    local_74 = 0;
    v1 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= (int32_t)a1->f0x68_32 || *(uint64_u *)(a1->f0x60_64 + ((int64_t)v1 << 3)) != 0) break;
        v1 = v1 + 1;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
    continue_b6:
        if (v1 >= 0) {
            if (v1 < (int32_t)a1->f0x68_32) {
                v4 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)v1 << 3));
                v5 = sub_140f50170();
                if (v5 != 0) {
                    v6 = v4->f0x118_32;
                    if (v6 >= 1) {
                        v7 = (void *)v4->f0x110_64;
                        v8 = 0;
                        do {
                            v9 = *(ptr_u *)v7;
                            if (v9 == NULL) goto continue_140f1f367;
                            v10 = (struct s_140f1f290_34 *)v9->f0x50_64;
                            if (v10 == NULL) goto continue_140f1f367;
                            do {
                                if ((uint64_t)v10 != v5) goto continue_140f1f35b;
                                v11 = v9->f0x88_32;
                                v12 = v11 == 0;
                                if ((int32_t)(v12 ? 0 : v11 - 1) < 1) goto break_b16;
                                if (v12) {
                                    v13 = (uint64_t)&g_141a682c0;
                                } else {
                                    v13 = v9->f0x80_64;
                                }
                                v14 = v2;
                                v15 = v2 + 1;
                                local_88 = v15;
                                v16 = shadow_0;
                                if (v15 <= v16) {
                                    v17 = (void *)local_f0;
                                    v2 = v15;
                                    goto L_b33;
                                }
                                v18 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 16);
                                shadow_0 = v18;
                                local_84 = v18;
                                v17 = (void *)local_f0;
                                if (v17 == NULL && v18 < 1) {
                                    v2 = v15;
                                    goto L_b33;
                                }
                                v17 = (void *)sub_140324c10(v17, (uint32_t)(v18 << 4), 8) /* likely */;
                                local_f0 = (uint64_t)v17;
                                local_90 = (uint64_t)v17;
                                v2 = v15;
                                goto L_b33;
                            continue_140f1f35b:
                                v10 = (struct s_140f1f290_34 *)v10->f0x80_64;
                            } while (v10 != NULL);
                        continue_140f1f367:
                            v19 = v8 + 1;
                            v7 = v7 + 8;
                            v8 = v19;
                        } while (v8 < v6);
                    }
                }
            break_b16:
                if (v4->f0x38_32 == -1) {
                    v20 = (struct s_140f1f290_35 *)sub_1403a6150(&shadow_3, u"<uninitialized>", 1);
                } else {
                    v20 = (void *)v4 + 72;
                }
                *(uint64_u *)shadow_2 = v20->f0x0_64;
                v13 = sub_1403ac8d0(shadow_2);
                v14 = v3;
                v21 = v3 + 1;
                local_78 = v21;
                v22 = shadow_1;
                if (v21 <= v22) {
                    v17 = (void *)local_f8;
                    v3 = v21;
                } else {
                    v23 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 16);
                    shadow_1 = v23;
                    local_74 = v23;
                    v17 = (void *)local_f8;
                    if (v17 != NULL || v23 >= 1) {
                        v17 = (void *)sub_140324c10(v17, (uint32_t)(v23 << 4), 8) /* likely */;
                        local_f8 = (uint64_t)v17;
                        local_80 = (uint64_t)v17;
                        v3 = v21;
                    } else {
                        v3 = v21;
                    }
                }
            L_b33:
                v24 = v17 + (v14 << 4);
                *(ptr_u *)v24 = v4;
                *(uint64_u *)(v24 + 8) = v13;
                for (;;) {
                    v25 = v1 + 1;
                    if (v25 < 0) break;
                    if (v25 >= (int32_t)a1->f0x68_32) {
                        v1 = v25;
                        goto continue_b6;
                    }
                    if (*(uint64_u *)(a1->f0x60_64 + ((int64_t)v25 << 3)) != 0) {
                        v1 = v25;
                        goto continue_b6;
                    }
                    v1 = v25;
                }
            }
        }
        *(uint32_u *)shadow_2 = v3;
        shadow_3 = v2;
        v26 = sub_1403ab830();
        local_c8 = v26;
        v27 = *(ptr_u *)&g_1423b0d98;
        v28 = v27->f0x148_32 - 1;
        if (v28 >= 0) {
            local_b8 = v28;
            v29 = (int64_t)v28 << 4;
            local_c0 = v29;
            v30 = v28;
            do {
                if (v2 != 0) {
                    v31 = v27->f0x140_64 + v29;
                    if (*(uint32_u *)(v31 + 8) == 0) {
                        v32 = (uint64_t)&g_141a682c0;
                    } else {
                        v32 = *(uint64_u *)v31;
                    }
                    sub_140398300(&local_b0, u"%s\\%s\\%s.%s", v32, v26, u"TAGame", v26) /* likely */;
                    v33 = (struct s_1402ef5b0_0 *)sub_1402ec580(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_a8 != 0 ? local_b0 : (uint64_t)&g_141a682c0, 0);
                    if (v33 != NULL) {
                        if (v2 >= 1) {
                            v34 = 0;
                            v35 = (void *)local_f0;
                            v36 = 0;
                            v37 = shadow_0;
                            do {
                                local_e8 = 0;
                                local_e0 = 0;
                                v38 = v34 + (uint64_t)v35;
                                if ((uint32_t)sub_1402ef5b0(v33, *(uint64_u *)(v38 + 8), u"Label", &local_e8) != 0) {
                                    sub_1402d3fe0(*(uint64_u *)v38 + 344, &local_e8);
                                    v39 = v2 - v36 - 1;
                                    v40 = v39 > 0 ? 1 : v39;
                                    if (v40 != 0) {
                                        memcpy(v35 + ((int64_t)v36 << 4), v35 + ((int64_t)(v2 - v40) << 4), (int64_t)v40 << 4) /* likely */;
                                    }
                                    v41 = v2 - 1;
                                    local_88 = v41;
                                    v42 = (uint32_t)sub_1402d7bd0(v41, v37, 16);
                                    if ((uint32_t)v42 != v37) {
                                        local_84 = v42;
                                        if (v35 != NULL || v42 >= 1) {
                                            v35 = (void *)sub_140324c10(v35, (uint32_t)(v42 << 4), 8) /* likely */;
                                            local_90 = (uint64_t)v35;
                                            v37 = v42;
                                        } else {
                                            v37 = v42;
                                        }
                                    }
                                    v36 = v36 - 1;
                                    v34 = v34 - 16;
                                    v2 = v41;
                                }
                                local_e0 = 0;
                                v43 = local_e8;
                                if (v43 != 0) {
                                    sub_140324820(v43) /* likely */;
                                    local_e8 = 0;
                                }
                                v44 = v36 + 1;
                                v34 = v34 + 16;
                                v36 = v44;
                            } while (v36 < v2);
                            shadow_0 = v37;
                            local_f0 = (uint64_t)v35;
                            shadow_3 = v2;
                            v3 = *(uint32_u *)shadow_2;
                            v29 = local_c0;
                            v30 = local_b8;
                        }
                        v26 = local_c8;
                    }
                    *(uint64_u *)local_a8 = 0;
                    v45 = local_b0;
                    if (v45 != 0) {
                        sub_140324820(v45) /* likely */;
                        local_b0 = 0;
                    }
                    v27 = *(ptr_u *)&g_1423b0d98;
                }
                if (v3 != 0) {
                    v46 = v27->f0x140_64 + v29;
                    if (*(uint32_u *)(v46 + 8) == 0) {
                        v47 = (uint64_t)&g_141a682c0;
                    } else {
                        v47 = *(uint64_u *)v46;
                    }
                    sub_140398300(&local_a0, u"%s\\%s\\%s.%s", v47, v26, u"Products", v26) /* likely */;
                    v48 = (struct s_1402ef5b0_0 *)sub_1402ec580(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0, 0);
                    if (v48 != NULL) {
                        if (v3 >= 1) {
                            v49 = 0;
                            v50 = (void *)local_f8;
                            v51 = 0;
                            v52 = shadow_1;
                            do {
                                local_d8 = 0;
                                local_d0 = 0;
                                v53 = v49 + (uint64_t)v50;
                                if ((uint32_t)sub_1402ef5b0(v48, *(uint64_u *)(v53 + 8), u"Label", &local_d8) != 0) {
                                    sub_1402d3fe0(*(uint64_u *)v53 + 344, &local_d8);
                                    v54 = v3 - v51 - 1;
                                    v55 = v54 > 0 ? 1 : v54;
                                    if (v55 != 0) {
                                        memcpy(v50 + ((int64_t)v51 << 4), v50 + ((int64_t)(v3 - v55) << 4), (int64_t)v55 << 4) /* likely */;
                                    }
                                    v56 = v3 - 1;
                                    local_78 = v56;
                                    v57 = (uint32_t)sub_1402d7bd0(v56, v52, 16);
                                    if ((uint32_t)v57 != v52) {
                                        local_74 = v57;
                                        if (v50 != NULL || v57 >= 1) {
                                            v50 = (void *)sub_140324c10(v50, (uint32_t)(v57 << 4), 8) /* likely */;
                                            local_80 = (uint64_t)v50;
                                            v52 = v57;
                                        } else {
                                            v52 = v57;
                                        }
                                    }
                                    v51 = v51 - 1;
                                    v49 = v49 - 16;
                                    v3 = v56;
                                }
                                local_d0 = 0;
                                v58 = local_d8;
                                if (v58 != 0) {
                                    sub_140324820(v58) /* likely */;
                                    local_d8 = 0;
                                }
                                v59 = v51 + 1;
                                v49 = v49 + 16;
                                v51 = v59;
                            } while (v51 < v3);
                            shadow_1 = v52;
                            local_f8 = (uint64_t)v50;
                            *(uint32_u *)shadow_2 = v3;
                            v2 = shadow_3;
                            v30 = local_b8;
                            v29 = local_c0;
                        }
                        v26 = local_c8;
                    }
                    *(uint64_u *)local_98 = 0;
                    v60 = local_a0;
                    if (v60 != 0) {
                        sub_140324820(v60) /* likely */;
                        local_a0 = 0;
                    }
                    v27 = *(ptr_u *)&g_1423b0d98;
                }
                if (v2 == 0 && v3 == 0) goto L_b162;
                v30 = v30 - 1;
                local_b8 = v30;
                v29 = v29 - 16;
                local_c0 = v29;
            } while (v30 > -1);
        }
        v27 = (struct s_140f1f290_36 *)_wcsicmp(v26, u"INT") /* likely */;
        v61 = (void *)local_f0;
        if ((uint32_t)(uint64_t)v27 != 0) {
            v62 = *(ptr_u *)&g_1423b0d98;
            v63 = v62->f0x148_32 - 1;
            if (v63 < 0) {
                v27 = (struct s_140f1f290_36 *)(uint64_t)(uint32_t)v63;
            } else {
                local_b8 = v63;
                v64 = (int64_t)v63 << 4;
                local_c0 = v64;
                v27 = (struct s_140f1f290_36 *)(uint64_t)(uint32_t)v63;
                for (;;) {
                    if (v2 != 0) {
                        v65 = v62->f0x140_64 + v64;
                        if (*(uint32_u *)(v65 + 8) == 0) {
                            v66 = (uint64_t)&g_141a682c0;
                        } else {
                            v66 = *(uint64_u *)v65;
                        }
                        sub_140398300(&local_a0, u"%s\\%s\\%s.%s", v66, u"INT", u"TAGame", u"INT") /* likely */;
                        v27 = (struct s_140f1f290_36 *)sub_1402ec580(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0, 0);
                        if (v27 != NULL) {
                            if (v2 >= 1) {
                                v67 = 0;
                                v68 = 0;
                                v69 = shadow_0;
                                do {
                                    local_d8 = 0;
                                    local_d0 = 0;
                                    v70 = v67 + (uint64_t)v61;
                                    if ((uint32_t)sub_1402ef5b0(v27, *(uint64_u *)(v70 + 8), u"Label", &local_d8) != 0) {
                                        sub_1402d3fe0(*(uint64_u *)v70 + 344, &local_d8);
                                        v71 = v2 - v68 - 1;
                                        v72 = v71 > 0 ? 1 : v71;
                                        if (v72 != 0) {
                                            memcpy(v61 + ((int64_t)v68 << 4), v61 + ((int64_t)(v2 - v72) << 4), (int64_t)v72 << 4) /* likely */;
                                        }
                                        v73 = v2 - 1;
                                        local_88 = v73;
                                        v74 = (uint32_t)sub_1402d7bd0(v73, v69, 16);
                                        if ((uint32_t)v74 != v69) {
                                            local_84 = v74;
                                            if (v61 != NULL || v74 >= 1) {
                                                v61 = (void *)sub_140324c10(v61, (uint32_t)(v74 << 4), 8) /* likely */;
                                                local_90 = (uint64_t)v61;
                                                v69 = v74;
                                            } else {
                                                v69 = v74;
                                            }
                                        }
                                        v68 = v68 - 1;
                                        v67 = v67 - 16;
                                        v2 = v73;
                                    }
                                    local_d0 = 0;
                                    v75 = local_d8;
                                    if (v75 != 0) {
                                        sub_140324820(v75) /* likely */;
                                        local_d8 = 0;
                                    }
                                    v76 = v68 + 1;
                                    v67 = v67 + 16;
                                    v68 = v76;
                                } while (v68 < v2);
                                shadow_0 = v69;
                                local_f0 = (uint64_t)v61;
                                shadow_3 = v2;
                                v3 = *(uint32_u *)shadow_2;
                                v64 = local_c0;
                                v27 = NULL;
                            }
                        }
                        *(uint64_u *)local_98 = 0;
                        v77 = local_a0;
                        if (v77 != 0) {
                            v27 = (struct s_140f1f290_36 *)sub_140324820(v77) /* likely */;
                            local_a0 = 0;
                        }
                        v62 = *(ptr_u *)&g_1423b0d98;
                    }
                    if (v3 != 0) {
                        v78 = v62->f0x140_64 + v64;
                        if (*(uint32_u *)(v78 + 8) == 0) {
                            v79 = (uint64_t)&g_141a682c0;
                        } else {
                            v79 = *(uint64_u *)v78;
                        }
                        sub_140398300(&local_b0, u"%s\\%s\\%s.%s", v79, u"INT", u"Products", u"INT") /* likely */;
                        v27 = (struct s_140f1f290_36 *)sub_1402ec580(*(uint64_u *)&g_1423b0d78, *(uint32_u *)local_a8 != 0 ? local_b0 : (uint64_t)&g_141a682c0, 0);
                        if (v27 != NULL) {
                            if (v3 >= 1) {
                                v80 = 0;
                                v81 = (void *)local_f8;
                                v82 = 0;
                                v83 = shadow_1;
                                do {
                                    local_e8 = 0;
                                    local_e0 = 0;
                                    v84 = v80 + (uint64_t)v81;
                                    if ((uint32_t)sub_1402ef5b0(v27, *(uint64_u *)(v84 + 8), u"Label", &local_e8) != 0) {
                                        sub_1402d3fe0(*(uint64_u *)v84 + 344, &local_e8);
                                        v85 = v3 - v82 - 1;
                                        v86 = v85 > 0 ? 1 : v85;
                                        if (v86 != 0) {
                                            memcpy(v81 + ((int64_t)v82 << 4), v81 + ((int64_t)(v3 - v86) << 4), (int64_t)v86 << 4) /* likely */;
                                        }
                                        v87 = v3 - 1;
                                        local_78 = v87;
                                        v88 = (uint32_t)sub_1402d7bd0(v87, v83, 16);
                                        if ((uint32_t)v88 != v83) {
                                            local_74 = v88;
                                            if (v81 != NULL || v88 >= 1) {
                                                v81 = (void *)sub_140324c10(v81, (uint32_t)(v88 << 4), 8) /* likely */;
                                                local_80 = (uint64_t)v81;
                                                v83 = v88;
                                            } else {
                                                v83 = v88;
                                            }
                                        }
                                        v82 = v82 - 1;
                                        v80 = v80 - 16;
                                        v3 = v87;
                                    }
                                    local_e0 = 0;
                                    v89 = local_e8;
                                    if (v89 != 0) {
                                        sub_140324820(v89) /* likely */;
                                        local_e8 = 0;
                                    }
                                    v90 = v82 + 1;
                                    v80 = v80 + 16;
                                    v82 = v90;
                                } while (v82 < v3);
                                shadow_1 = v83;
                                local_f8 = (uint64_t)v81;
                                *(uint32_u *)shadow_2 = v3;
                                v2 = shadow_3;
                                v64 = local_c0;
                                v61 = (void *)local_f0;
                                v27 = NULL;
                            }
                        }
                        *(uint64_u *)local_a8 = 0;
                        v91 = local_b0;
                        if (v91 != 0) {
                            v27 = (struct s_140f1f290_36 *)sub_140324820(v91) /* likely */;
                            local_b0 = 0;
                        }
                        v62 = *(ptr_u *)&g_1423b0d98;
                    }
                    if (v2 == 0 && v3 == 0) goto L_b162;
                    v27 = (struct s_140f1f290_36 *)(local_b8 - 1);
                    local_b8 = (uint64_t)v27;
                    v64 = v64 - 16;
                    local_c0 = v64;
                    if ((int64_t)v27 <= -1) {
                        v26 = local_c8;
                        break;
                    }
                }
            }
        }
        v92 = ((int64_t)v2 << 4) + (uint64_t)v61;
        while ((uint64_t)v61 != v92) {
            v93 = v61 + 8;
            sub_140396550(*(uint64_u *)&g_1423b8e70, 815, u"No localization: %s.%s.%s (%s)", u"TAGame", *(uint64_u *)v93, u"Label", v26) /* likely */;
            sub_140398300(&local_70, u"\?%s\?%s.%s.%s\?", v26, u"TAGame", *(uint64_u *)v93, u"Label") /* likely */;
            v94 = *(ptr_u *)v61;
            if ((void *)&v94->f0x158_64 == &local_70) {
                v27 = (struct s_140f1f290_36 *)&local_70;
            } else {
                v95 = *(uint32_u *)local_68;
                v94->f0x164_32 = v95;
                v94->f0x160_32 = v95;
                v96 = v94->f0x158_64;
                if (v96 != 0 || v95 >= 1) {
                    v27 = (struct s_140f1f290_36 *)sub_140324c10(v96, (uint32_t)(v95 << 1), 8) /* likely */;
                    v94->f0x158_64 = (uint64_t)v27;
                } else {
                    v27 = NULL;
                }
                v97 = v94->f0x160_32;
                if (v97 != 0) {
                    v27 = (struct s_140f1f290_36 *)memcpy(v27, *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0, (int64_t)v97 << 1) /* likely */;
                }
            }
            *(uint64_u *)local_68 = 0;
            v98 = local_70;
            if (v98 != 0) {
                v27 = (struct s_140f1f290_36 *)sub_140324820(v98) /* likely */;
                local_70 = 0;
            }
            v61 = v61 + 16;
            v26 = local_c8;
        }
        v99 = (void *)local_f8;
        v100 = ((int64_t)v3 << 4) + (uint64_t)v99;
        if ((uint64_t)v99 != v100) {
            v101 = local_c8;
            do {
                v102 = v99 + 8;
                sub_140396550(*(uint64_u *)&g_1423b8e70, 815, u"No localization: %s.%s.%s (%s)", u"Products", *(uint64_u *)v102, u"Label", v101) /* likely */;
                sub_140398300(&local_60, u"\?%s\?%s.%s.%s\?", v101, u"Products", *(uint64_u *)v102, u"Label") /* likely */;
                v103 = *(ptr_u *)v99;
                if ((void *)&v103->f0x158_64 == &local_60) {
                    v27 = (struct s_140f1f290_36 *)&local_60;
                } else {
                    v104 = *(uint32_u *)local_58;
                    v103->f0x164_32 = v104;
                    v103->f0x160_32 = v104;
                    v27 = (struct s_140f1f290_36 *)v103->f0x158_64;
                    if (v27 != NULL || v104 >= 1) {
                        v27 = (struct s_140f1f290_36 *)sub_140324c10(v27, (uint32_t)(v104 << 1), 8) /* likely */;
                        v103->f0x158_64 = (uint64_t)v27;
                    }
                    v105 = v103->f0x160_32;
                    if (v105 != 0) {
                        v27 = (struct s_140f1f290_36 *)memcpy(v27, *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, (int64_t)v105 << 1) /* likely */;
                    }
                }
                *(uint64_u *)local_58 = 0;
                v106 = local_60;
                if (v106 != 0) {
                    v27 = (struct s_140f1f290_36 *)sub_140324820(v106) /* likely */;
                    local_60 = 0;
                }
                v99 = v99 + 16;
            } while ((uint64_t)v99 != v100);
        L_b162:
            v99 = (void *)local_f8;
        }
        if (v99 != NULL) {
            v27 = (struct s_140f1f290_36 *)sub_140324820(v99) /* likely */;
        }
        v107 = local_f0;
        if (v107 != 0) {
            v27 = (struct s_140f1f290_36 *)sub_140324820(v107) /* likely */;
        }
        return (uint64_t)v27;
    }
}
