/* sub_14047bdd0 @ 0x14047bdd0
 * 2273 bytes, 121 blocks, 582 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047be66 sub_140324c10
 *   0x14047be82 memcpy (import)
 *   0x14047be90 sub_140393630
 *   0x14047beba sub_140324c10
 *   0x14047bed8 memcpy (import)
 *   0x14047beef sub_140324820
 *   0x14047bf05 sub_140393820
 *   0x14047bf24 _wcsicmp (import)
 *   0x14047bf37 sub_1403e3320
 *   0x14047bf69 _wcsicmp (import)
 *   0x14047bf8c _wcsicmp (import)
 *   0x14047bfba sub_140324820
 *   0x14047c000 sub_140478a30
 *   0x14047c01d sub_14039e730
 *   0x14047c04e sub_1402d2f70
 *   0x14047c06c sub_1402d7bd0
 *   0x14047c08c sub_140324c10
 *   0x14047c0b4 memcpy (import)
 *   0x14047c0f7 sub_140324c10
 *   0x14047c10f memcpy (import)
 *   0x14047c148 sub_140324820
 *   0x14047c194 sub_1402d40b0
 *   0x14047c1b7 sub_1402d40b0
 *   0x14047c1c8 sub_140324820
 *   0x14047c1f9 sub_140324820
 *   0x14047c21a sub_1402ec810
 *   0x14047c24e sub_14046f270
 *   0x14047c267 sub_1402ec810
 *   0x14047c286 sub_1402e1c80
 *   0x14047c2a2 wcslen (import)
 *   0x14047c2d5 sub_140324c10
 *   0x14047c2ed memcpy (import)
 *   0x14047c30f sub_1402e1be0
 *   0x14047c325 sub_1402e4de0
 *   0x14047c33e sub_140324820
 *   0x14047c34e sub_1402e2510
 *   0x14047c360 sub_140324820
 *   0x14047c391 sub_140324820
 *   0x14047c3a4 sub_1402e2510
 *   0x14047c3cd sub_1402e7c70
 *   0x14047c43f sub_140396550
 *   0x14047c466 sub_14046e8b0
 *   0x14047c4ce _wcsicmp (import)
 *   0x14047c50e sub_1402d7bd0
 *   0x14047c535 sub_140324c10
 *   0x14047c56f sub_140324c10
 *   0x14047c58b memcpy (import)
 *   0x14047c5a3 sub_140324820
 *   0x14047c5cc sub_140324820
 *   0x14047c5ea sub_140324820
 *   0x14047c61b sub_140324820
 *   0x14047c638 sub_140324820
 *   0x14047c653 sub_140324820
 *   0x14047c682 sub_14048ba90
 *   0x14047c691 __security_check_cookie
 * structure: 59 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b951d0 u"ini"
 *   0x141b951d8 u"int"
 *   0x141b951e0 u"Merged DLC config file (%s) into existing config file (%s)"
 *   0x141b95260 u"Failed to merge DLC config file (%s) into existing config fi..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 * interface:
 *   signature: void sub_14047bdd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14047bdd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14047bdd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bdd0_1) == 92, "");

struct s_14047bdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bdd0_0) == 256, "");

struct s_14047bdd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bdd0_32) == 12, "");

struct s_14047bdd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bdd0_33) == 12, "");

struct s_14047bdd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bdd0_34) == 12, "");

struct s_14047bdd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bdd0_35) == 332, "");

struct s_14047bdd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bdd0_36) == 16, "");

struct s_1402e1be0_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14047bdd0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047bdd0_37) == 16, "");

struct s_14046e8b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14047bdd0 sub_14047bdd0 (2273 bytes)
// likely: that there is no result (heuristic)
void sub_14047bdd0(struct s_14047bdd0_0 *a1, struct s_14047bdd0_1 *a2)
{
    uint64_t v1, v4, v5, v8, v12, v13, v18, v20, v21, v22, v26, v31, v41, v42, v43, v45, v49, v50, v51,
        v52, v53, v54, v56, v58, v59, v60, v61, v67, v69, v70, v72, v73, v79, v80, v82, v85, v86, v87,
        v88, v89;
    uint32_t v2, v14, v17, v19, v28, v29, v30, v35, v36, v38, v76;
    int32_t v3, v6, v7, v10, v11, v25, v32, v34, v39, v40, v63, v68, v71, v74, v75, v77, v78, v83, v90;
    struct s_14047bdd0_32 *v9;
    uint8_t v15;
    struct s_14047bdd0_33 *v16;
    void *v23, *v27, *v44, *v48, *v55, *v57, *v81;
    struct s_14047bdd0_35 *v24;
    struct s_14047bdd0_34 *v33;
    bool v37, v64;
    struct s_14047bdd0_36 *v46;
    struct s_1402e1be0_1 *v47;
    struct s_14047bdd0_37 *v62, *v66, *v84;
    struct s_14046e8b0_0 *v65;
    uint32_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint8_t local_210[8];
    uint64_t local_208;
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[64];
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_a8[64];
    uint64_t local_68;
    uint32_t local_60;

    local_188 = (uint64_t)a2;
    local_220 = (uint64_t)a1;
    local_228 = 0;
    local_1e8 = 0;
    if ((int32_t)a2->f0x58_32 < 1) {
        sub_14048ba90(a1);
        return;
    }
    local_180 = 0;
    local_178 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = a2->f0x50_64 + v1;
        v6 = *(uint32_u *)(v5 + 8);
        local_1c0 = 0;
        *(uint32_u *)local_1b8 = v6;
        *(uint32_u *)&local_1b8[4] = v6;
        if (v6 < 1) {
            v7 = v6;
            v8 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_1c0 = v8;
            v7 = *(uint32_u *)local_1b8;
        }
        if (v7 != 0) {
            memcpy(v8, *(uint64_u *)v5, (int64_t)v7 << 1) /* likely */;
        }
        v9 = (struct s_14047bdd0_32 *)sub_140393630(&local_1c0, &local_148);
        v10 = v9->f0x8_32;
        local_218 = 0;
        *(uint32_u *)local_210 = v10;
        *(uint32_u *)&local_210[4] = v10;
        if (v10 < 1) {
            v11 = v10;
            v12 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
            local_218 = v12;
            v11 = *(uint32_u *)local_210;
        }
        if (v11 != 0) {
            memcpy(v12, v9->f0x0_64, (int64_t)v11 << 1) /* likely */;
        }
        local_140 = 0;
        v13 = local_148;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_148 = 0;
        }
        sub_140393820(&local_218, &local_1f8, 0);
        v14 = (uint32_t)_wcsicmp(*(uint32_u *)local_1f0 != 0 ? local_1f8 : (uint64_t)&g_141a682c0, u"ini") /* likely */;
        local_1ac = v14;
        if (v14 == 0) {
            v15 = 1;
        } else {
            v16 = (struct s_14047bdd0_33 *)sub_1403e3320(&local_138);
            v17 = v2 | 1;
            local_228 = v17;
            if (v16->f0x8_32 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = v16->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(*(uint32_u *)local_1f0 != 0 ? local_1f8 : (uint64_t)&g_141a682c0, v18) /* likely */ == 0) {
                v2 = v17;
                v15 = 1;
            } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_1f0 != 0 ? local_1f8 : (uint64_t)&g_141a682c0, u"int") /* likely */ == 0) {
                v2 = v17;
                v15 = 1;
            } else {
                v2 = v17;
                v15 = 0;
            }
        }
        if (((uint8_t)v2 & 1) != 0) {
            v19 = v2 & 0xfffffffe;
            local_228 = v19;
            local_130 = 0;
            v20 = local_138;
            if (v20 == 0) {
                v2 = v19;
            } else {
                sub_140324820(v20) /* likely */;
                local_138 = 0;
                v2 = v19;
            }
        }
        if (v15 != 0) {
            local_1d0 = 0;
            *(uint64_u *)local_1c8 = 0;
            v21 = v4 << 4;
            local_170 = v21;
            v22 = v21 + a2->f0x50_64;
            if (*(uint32_u *)(v22 + 8) == 0) {
                v23 = (void *)&g_141a682c0;
            } else {
                v23 = *(ptr_u *)v22;
            }
            sub_140478a30(__noarg, v23, &local_1d0);
            local_1e0 = 0;
            *(uint64_u *)local_1d8 = 0;
            if (v14 != 0) {
                v24 = *(ptr_u *)&g_1423b0d98;
                v25 = v24->f0x148_32 - 1;
                if (v25 < 0) {
                    v26 = 0;
                    v27 = NULL;
                } else {
                    v28 = v25;
                    v27 = NULL;
                    for (;;) {
                        sub_1402d40b0(((uint64_t)v28 << 4) + v24->f0x140_64, &local_158, *(uint32_u *)local_1f0 != 0 ? local_1f8 : (uint64_t)&g_141a682c0);
                        sub_1402d40b0(&local_158, &local_198, *(uint32_u *)local_210 != 0 ? local_218 : (uint64_t)&g_141a682c0);
                        v29 = v2 | 6;
                        if (v27 != NULL) {
                            sub_140324820(v27) /* likely */;
                        }
                        v27 = (void *)local_198;
                        local_1e0 = (uint64_t)v27;
                        local_198 = 0;
                        v30 = *(uint32_u *)local_190;
                        *(uint32_u *)local_1d8 = v30;
                        *(uint32_u *)&local_1d8[4] = *(uint32_u *)&local_190[4];
                        *(uint64_u *)local_190 = 0;
                        local_150 = 0;
                        v31 = local_158;
                        if (v31 != 0) {
                            sub_140324820(v31) /* likely */;
                            local_158 = 0;
                        }
                        if (sub_1402ec810(*(uint64_u *)&g_1423b0d78, v30 != 0 ? (uint64_t)v27 : (uint64_t)&g_141a682c0) != 0) break;
                        v32 = v28 - 1;
                        if (v32 < 0) break;
                        v28 = v32;
                        v24 = *(ptr_u *)&g_1423b0d98;
                        v2 = v29;
                    }
                    local_228 = v29;
                    v26 = v30;
                }
            } else {
                v33 = (struct s_14047bdd0_34 *)sub_14039e730(&local_128);
                v34 = v33->f0x8_32;
                v35 = *(uint32_u *)local_210;
                if (v35 == 0) {
                    local_168 = 0;
                    *(uint32_u *)local_160 = v34;
                    *(uint32_u *)&local_160[4] = v34;
                    if (v34 < 1) {
                        v27 = NULL;
                    } else {
                        v27 = (void *)sub_140324c10(0, (uint32_t)(v34 << 1), 8) /* likely */;
                    }
                    if (v34 != 0) {
                        memcpy(v27, v33->f0x0_64, (int64_t)v34 << 1) /* likely */;
                    }
                    v26 = v34;
                    v36 = v34;
                } else {
                    v37 = v34 == 0;
                    v38 = v37 ? v35 : v35 - 1;
                    sub_1402d2f70(&local_208, v33, v38);
                    v39 = *(uint32_u *)local_200 + v38;
                    *(uint32_u *)local_200 = v39;
                    v40 = *(uint32_u *)&local_200[4];
                    if (v39 <= v40) {
                        v41 = local_208;
                    } else {
                        v42 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v40, 2);
                        *(uint32_u *)&local_200[4] = v42;
                        v41 = local_208;
                        if (v41 != 0 || (int32_t)v42 >= 1) {
                            v41 = sub_140324c10(v41, (uint32_t)(v42 << 1), 8) /* likely */;
                            local_208 = v41;
                        }
                    }
                    memcpy(v41 + ((int64_t)(v37 ? v34 : v34 - 1) << 1), local_218, (int64_t)*(int32_u *)local_210 << 1) /* likely */;
                    v27 = (void *)local_208;
                    local_208 = 0;
                    v26 = *(uint32_u *)local_200;
                    v36 = *(uint32_u *)&local_200[4];
                    *(uint64_u *)local_200 = 0;
                }
                local_228 = v2 | 8;
                local_1e0 = (uint64_t)v27;
                local_168 = 0;
                *(uint32_u *)local_1d8 = v26;
                *(uint32_u *)&local_1d8[4] = v36;
                *(uint64_u *)local_160 = 0;
                local_120 = 0;
                v43 = local_128;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                    local_128 = 0;
                }
                a1 = (struct s_14047bdd0_0 *)local_220;
            }
            v44 = (uint32_t)v26 != 0 ? v27 : (void *)&g_141a682c0;
            sub_14046f270(a1, v44, &local_1d0);
            v45 = sub_1402ec810(*(uint64_u *)&g_1423b0d78, v44);
            if (v45 == 0) {
                v46 = *(ptr_u *)&g_1423b0d78;
                v47 = (struct s_1402e1be0_1 *)sub_1402e1c80(local_a8);
                if ((uint32_t)v26 == 0) {
                    v48 = (void *)&g_141a682c0;
                    v49 = 0;
                } else if (v27 == NULL) {
                    v48 = v27;
                    v49 = 0;
                } else if (*(uint16_u *)v27 == (uint16_t)v45) {
                    v48 = v27;
                    v49 = 0;
                } else {
                    v49 = (uint32_t)(wcslen(v27) /* likely */ + 1);
                    v48 = v27;
                }
                local_1a8 = 0;
                *(uint32_u *)local_1a0 = v49;
                *(uint32_u *)&local_1a0[4] = v49;
                if ((int32_t)v49 < 1) {
                    v50 = 0;
                } else {
                    v50 = sub_140324c10(0, (uint32_t)(v49 << 1), 8) /* likely */;
                }
                if ((uint32_t)v49 != 0) {
                    memcpy(v50, v48, (int64_t)(int32_t)v49 << 1) /* likely */;
                }
                local_118 = v50;
                local_1a8 = 0;
                *(uint32_u *)local_110 = v49;
                *(uint32_u *)&local_110[4] = v49;
                *(uint64_u *)local_1a0 = 0;
                sub_1402e1be0(local_108, v47);
                sub_1402e4de0((void *)v46 + 8, &local_1b0, &local_118, 0);
                local_c0 = 0;
                v51 = local_c8;
                if (v51 != 0) {
                    sub_140324820(v51) /* likely */;
                    local_c8 = 0;
                }
                sub_1402e2510(local_108);
                *(uint64_u *)local_110 = 0;
                v52 = local_118;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                }
                v45 = v46->f0x8_64 + ((int64_t)(int32_t)local_1b0 * 120 + 16);
                *(uint64_u *)local_1a0 = 0;
                local_60 = 0;
                v53 = local_68;
                if (v53 != 0) {
                    sub_140324820(v53) /* likely */;
                    local_68 = 0;
                }
                sub_1402e2510(local_a8);
                a2 = (struct s_14047bdd0_1 *)local_188;
                v21 = local_170;
            }
            v54 = v21 + a2->f0x50_64;
            if (*(uint32_u *)(v54 + 8) == 0) {
                v55 = (void *)&g_141a682c0;
            } else {
                v55 = *(ptr_u *)v54;
            }
            v56 = sub_1402e7c70(v45, v55);
            v57 = (void *)a2->f0x50_64;
            if ((uint32_t)v56 == 0) {
                v58 = v21 + (uint64_t)v57;
                if (*(uint32_u *)(v58 + 8) == 0) {
                    v59 = (uint64_t)&g_141a682c0;
                } else {
                    v59 = *(uint64_u *)v58;
                }
                v60 = (uint64_t)u"Failed to merge DLC config file (%s) into existing config file (%s)";
            } else {
                v61 = v21 + (uint64_t)v57;
                if (*(uint32_u *)(v61 + 8) == 0) {
                    v60 = (uint64_t)u"Merged DLC config file (%s) into existing config file (%s)";
                    v59 = (uint64_t)&g_141a682c0;
                } else {
                    v60 = (uint64_t)u"Merged DLC config file (%s) into existing config file (%s)";
                    v59 = *(uint64_u *)v61;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 1135, v60, v59, v44) /* likely */;
            v62 = (struct s_14047bdd0_37 *)local_1d0;
            v63 = *(uint32_u *)local_1c8;
            v64 = v63 < 1;
            if (!v64) {
                v65 = (struct s_14046e8b0_0 *)local_220;
                v66 = v62;
                v67 = (uint32_t)v63;
                do {
                    sub_14046e8b0(v65, v66);
                    v66 = (void *)v66 + 16;
                    v67 = v67 - 1;
                } while (v67 != 0);
            }
            a1 = (struct s_14047bdd0_0 *)local_220;
            if (local_1ac == 0) {
                v68 = a1->f0xf8_32;
                if (v68 < 1) {
                    v69 = (uint32_t)v68;
                } else {
                    v70 = 0;
                    v71 = 0;
                    do {
                        a1 = (struct s_14047bdd0_0 *)local_220;
                        v72 = v70 + a1->f0xf0_64;
                        if (*(uint32_u *)(v72 + 8) == 0) {
                            v73 = (uint64_t)&g_141a682c0;
                        } else {
                            v73 = *(uint64_u *)v72;
                        }
                        if ((uint32_t)_wcsicmp(v73, v44) /* likely */ == 0) goto L_b102;
                        v74 = v71 + 1;
                        v75 = a1->f0xf8_32;
                        v70 = v70 + 16;
                        v71 = v74;
                    } while (v71 < v75);
                    v69 = (uint32_t)v75;
                    a1 = (struct s_14047bdd0_0 *)local_220;
                }
                v76 = v69 + 1;
                a1->f0xf8_32 = v76;
                v77 = a1->f0xfc_32;
                if ((int32_t)v76 > v77) {
                    v78 = (uint32_t)sub_1402d7bd0(v76, (uint32_t)v77, 16);
                    a1->f0xfc_32 = v78;
                    v79 = a1->f0xf0_64;
                    if (v79 != 0 || v78 >= 1) {
                        a1->f0xf0_64 = sub_140324c10(v79, (uint32_t)(v78 << 4), 8) /* likely */;
                    }
                }
                v80 = ((int64_t)(int32_t)v69 << 4) + a1->f0xf0_64;
                local_170 = v80;
                *(uint64_u *)v80 = 0;
                v81 = (void *)(v80 + 8);
                *(uint32_u *)v81 = v26;
                *(uint32_u *)(v80 + 12) = v26;
                if ((int32_t)v26 < 1) {
                    v82 = 0;
                } else {
                    v82 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                    *(uint64_u *)v80 = v82;
                }
                v83 = *(uint32_u *)v81;
                if (v83 != 0) {
                    memcpy(v82, v27, (int64_t)v83 << 1) /* likely */;
                }
            }
        L_b102:
            *(uint64_u *)local_1d8 = 0;
            if (v27 != NULL) {
                sub_140324820(v27) /* likely */;
                local_1e0 = 0;
            }
            if (!v64) {
                v84 = v62;
                v85 = v63;
                do {
                    v84->f0x8_64 = 0;
                    v86 = v84->f0x0_64;
                    if (v86 != 0) {
                        sub_140324820(v86) /* likely */;
                        v84->f0x0_64 = 0;
                    }
                    v84 = (void *)v84 + 16;
                    v85 = v85 - 1;
                } while (v85 != 0);
            }
            *(uint64_u *)local_1c8 = 0;
            if (v62 != NULL) {
                sub_140324820(v62) /* likely */;
                local_1d0 = 0;
            }
            v3 = local_1e8;
            v4 = local_180;
            a2 = (struct s_14047bdd0_1 *)local_188;
            v2 = local_228;
        }
        *(uint64_u *)local_1f0 = 0;
        v87 = local_1f8;
        if (v87 != 0) {
            sub_140324820(v87) /* likely */;
            local_1f8 = 0;
        }
        *(uint64_u *)local_210 = 0;
        v88 = local_218;
        if (v88 != 0) {
            sub_140324820(v88) /* likely */;
            local_218 = 0;
        }
        *(uint64_u *)local_1b8 = 0;
        v89 = local_1c0;
        if (v89 != 0) {
            sub_140324820(v89) /* likely */;
            local_1c0 = 0;
        }
        v90 = v3 + 1;
        local_1e8 = v90;
        v4 = v4 + 1;
        local_180 = v4;
        v1 = local_178 + 16;
        local_178 = v1;
        v3 = v90;
    } while (v3 < (int32_t)a2->f0x58_32);
    sub_14048ba90(a1);
    return;
}
