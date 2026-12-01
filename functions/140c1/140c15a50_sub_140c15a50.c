/* sub_140c15a50 @ 0x140c15a50
 * 3724 bytes, 267 blocks, 1058 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c15aa6 wcsstr (import)
 *   0x140c15ae3 sub_140312940
 *   0x140c15aff sub_140324820
 *   0x140c15b2d sub_140324820
 *   0x140c15b42 sub_140312940
 *   0x140c15b5e sub_140324820
 *   0x140c15b8e sub_140324820
 *   0x140c15ba0 sub_140312940
 *   0x140c15bca sub_1402d97d0
 *   0x140c15be1 sub_140324820
 *   0x140c15bf2 sub_1402f2000
 *   0x140c15c04 sub_140312940
 *   0x140c15c39 wcsstr (import)
 *   0x140c15c7c sub_140324820
 *   0x140c15cdd sub_140324c10
 *   0x140c15cf5 sub_140324e20
 *   0x140c15d03 sub_1402d3f90
 *   0x140c15d13 sub_140324820
 *   0x140c15d2f sub_140312940
 *   0x140c15d8d wcsstr (import)
 *   0x140c15ddd sub_140324820
 *   0x140c15e34 sub_1402d31a0
 *   0x140c15e6b sub_1403963c0
 *   0x140c15e95 sub_1402d2af0
 *   0x140c15ea1 atoi (import)
 *   0x140c15eca sub_14038f780
 *   0x140c15ee3 sub_140324820
 *   0x140c15f49 sub_140324c10
 *   0x140c15f64 sub_140324e20
 *   0x140c15f99 sub_1403963c0
 *   0x140c15fb4 sub_1402d3f90
 *   0x140c15fc4 sub_140324820
 *   0x140c15fe7 wcsstr (import)
 *   0x140c16083 sub_140324c10
 *   0x140c1609f sub_140324e20
 *   0x140c160d1 sub_1403963c0
 *   0x140c16102 sub_1403974b0
 *   0x140c1615f sub_140324c10
 *   0x140c1617d sub_140324e20
 *   0x140c161b5 sub_1403963c0
 *   0x140c161f9 sub_140324820
 *   0x140c16212 sub_140324820
 *   0x140c16248 sub_140324c10
 *   0x140c162b9 wcsstr (import)
 *   0x140c16344 sub_140324c10
 *   0x140c1635d sub_140324e20
 *   0x140c163dd sub_140324c10
 *   0x140c163fa sub_140324e20
 *   0x140c16433 sub_1403963c0
 *   0x140c164db wcslen (import)
 *   0x140c16504 sub_140324c10
 *   0x140c16520 memcpy (import)
 *   0x140c1652e sub_140324820
 *   0x140c16561 sub_140324c10
 *   0x140c1657d memcpy (import)
 *   0x140c1658e sub_140324820
 *   0x140c1661b wcslen (import)
 *   0x140c16641 sub_140324c10
 *   0x140c1665d memcpy (import)
 *   0x140c1666b sub_140324820
 *   0x140c166a4 sub_140324c10
 *   0x140c166c1 memcpy (import)
 *   0x140c166d3 sub_140324820
 *   0x140c166fd sub_1402d7bd0
 *   0x140c16720 sub_140324c10
 *   0x140c16755 sub_140324c10
 *   0x140c16771 memcpy (import)
 *   0x140c167a1 sub_140324c10
 *   0x140c167bd memcpy (import)
 *   0x140c167cb sub_140324820
 *   0x140c167d9 sub_140324820
 *   0x140c1681d sub_140324820
 *   0x140c16847 sub_140324820
 *   0x140c1686d sub_140324820
 *   0x140c16888 sub_140324820
 *   0x140c168a4 sub_140324820
 *   0x140c168bc __security_check_cookie
 * structure: 113 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141d7e2d8 u"\r\n\r\n"
 *   0x141d7e330 "\r\n"
 *   0x141d7e358 u"\r\n\r\n"
 *   0x141d7e364 u"\r\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d7156a g_141d7156a arg
 *   0x141d7156b g_141d7156b arg
 *   0x141d7e334 g_141d7e334 arg
 *   0x141d7e338 g_141d7e338 arg
 *   0x141d7e36c g_141d7e36c arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140c15a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c15a50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c15a50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c15a50_1) == 12, "");

struct s_140c15a50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c15a50_0) == 56, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c15a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c15a50_32) == 144, "");

struct s_140c15a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c15a50_33) == 56, "");

// 0x140c15a50 sub_140c15a50 (3724 bytes)
// likely: the result (heuristic)
int32_t sub_140c15a50(struct s_140c15a50_0 *a1, struct s_140c15a50_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v21, v22, v24, v25, v26, v27,
        v29, v32, v37, v42, v47, v48, v49, v51, v52, v60, v62, v63, v68, v69, v72, v73, v75, v76, v77,
        v79, v80, v81, v84, v85, v86, v88, v89, v90, v91, v92, v95, v96, v102, v106, v108, v112, v126,
        v128, v130, v145, v147, v149, v155, v156, v158, v162, v163, v167, v168, v169, v170, v171, v172,
        v173, v174;
    int64_t v4, v61;
    uint32_t v15, v23, v28, v33, v36, v53, v55, v64, v93, v103, v109, v119, v137;
    struct s_140c15a50_0 *v16;
    int32_t v18, v19, v20, v30, v31, v34, v35, v38, v39, v43, v44, v45, v46, v50, v54, v57, v58, v59,
        v66, v67, v70, v71, v74, v82, v83, v94, v97, v101, v105, v110, v111, v113, v115, v117, v120, v122,
        v123, v124, v131, v133, v135, v138, v141, v142, v143, v151, v152, v153, v154, v159, v164, v165,
        v166;
    struct s_140c15a50_32 *v40;
    void *v41, *v78, *v87, *v98, *v99, *v107, *v114, *v121, *v125, *v132, *v139, *v144, *v157, *v160,
        *v161;
    bool v56, v65, v100, v104, v116, v127, v129, v134, v140, v146, v148;
    uint16_t v118, v136;
    struct s_140c15a50_33 *v150;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[4];
    uint8_t local_d4[132];
    uint64_t local_50;

    local_f8 = (uint64_t)a1;
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    v2 = wcsstr(v1, u"\r\n\r\n") /* likely */;
    if (v2 == 0) {
        return 0;
    }
    if (a2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a2->f0x0_64;
    }
    v4 = v2 - v3;
    local_150 = v4 >> 1;
    if ((int32_t)(uint32_t)((uint64_t)v4 >> 1) < 0) {
        return 0;
    }
    sub_140312940(&local_190, &g_141d7156a);
    if ((void *)&a1->f0x8_64 == &local_190) {
        v5 = local_190;
    } else {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        a1->f0x8_64 = local_190;
        local_190 = 0;
        a1->f0x10_32 = *(uint32_u *)local_188;
        a1->f0x14_32 = *(uint32_u *)&local_188[4];
        v5 = 0;
    }
    *(uint64_u *)local_188 = 0;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    a1->f0x0_32 = 0;
    sub_140312940(&local_180, &g_141d7156b);
    if ((void *)&a1->f0x18_64 == &local_180) {
        v7 = local_180;
    } else {
        v8 = a1->f0x18_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        a1->f0x18_64 = local_180;
        local_180 = 0;
        a1->f0x20_32 = *(uint32_u *)local_178;
        a1->f0x24_32 = *(uint32_u *)&local_178[4];
        v7 = 0;
    }
    *(uint64_u *)local_178 = 0;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    sub_140312940(&local_1d8, "\r\n");
    v9 = sub_1402d97d0(a2, *(uint32_u *)local_1d0 != 0 ? local_1d8 : (uint64_t)&g_141a682c0, 0, 0, 0xffffffff);
    *(uint64_u *)local_1d0 = 0;
    v10 = local_1d8;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    sub_1402f2000(a2, &local_1e8, (uint32_t)v9);
    sub_140312940(&local_1f8, &g_141d7e334);
    if (*(uint32_u *)local_1f0 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = local_1f8;
        if (v11 == 0) {
            v12 = *(uint32_u *)local_1e0;
            v13 = 0xffffffff;
            goto L_b32;
        }
    }
    v14 = wcsstr(*(uint32_u *)local_1e0 != 0 ? local_1e8 : (uint64_t)&g_141a682c0, v11) /* likely */;
    v11 = local_1f8;
    if (v14 == 0) {
        v12 = *(uint32_u *)local_1e0;
        v13 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)local_1e0;
        v12 = v15;
        v13 = (int64_t)(v14 - (v15 != 0 ? local_1e8 : (uint64_t)&g_141a682c0)) >> 1;
    }
L_b32:
    *(uint64_u *)local_1f0 = 0;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_1f8 = 0;
        v12 = *(uint32_u *)local_1e0;
    }
    if ((int32_t)v13 < 0) {
        v16 = a1;
    } else {
        v17 = (uint32_t)v12 != 0 ? local_1e8 : (uint64_t)&g_141a682c0;
        v18 = (uint32_t)v12 == 0 ? 0 : (uint32_t)(v12 - 1);
        v19 = (int32_t)v13 < v18 ? (uint32_t)v13 : (uint32_t)v18;
        v20 = v19 == 0 ? 0 : v19 + 1;
        local_1d8 = 0;
        *(uint32_u *)local_1d0 = v20;
        *(uint32_u *)&local_1d0[4] = v20;
        if (v20 < 1) {
            v21 = 0;
        } else {
            v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
            local_1d8 = v21;
        }
        if (v20 != 0) {
            sub_140324e20(v21, v17, (uint32_t)v20) /* likely */;
        }
        sub_1402d3f90((void *)a1 + 8, &local_1d8);
        v22 = local_1d8;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
        v16 = (struct s_140c15a50_0 *)local_f8;
    }
    v23 = v13 + 1;
    sub_140312940(&local_1b0, &g_141d7e338);
    if (*(uint32_u *)local_1a8 == 0) {
        v24 = (uint64_t)&g_141a682c0;
    } else {
        v24 = local_1b0;
        if (v24 == 0) {
            v25 = *(uint32_u *)local_1e0;
            v26 = local_1e8;
            v27 = 0xffffffff;
            goto L_b55;
        }
    }
    v28 = *(uint32_u *)local_1e0;
    v29 = v28 != 0 ? local_1e8 : (uint64_t)&g_141a682c0;
    if (v23 != -1) {
        v30 = v28 == 0 ? 0xffffffff : v28 - 2;
        if ((int32_t)v23 > -1) {
            v31 = (int32_t)v23 < v30 ? v23 : (uint32_t)v30;
        } else {
            v31 = 0;
        }
        v29 = v29 + ((int64_t)v31 << 1);
    }
    v32 = wcsstr(v29, v24) /* likely */;
    if (v32 == 0) {
        v24 = local_1b0;
        v25 = *(uint32_u *)local_1e0;
        v26 = local_1e8;
        v27 = 0xffffffff;
    } else {
        v26 = local_1e8;
        v33 = *(uint32_u *)local_1e0;
        v24 = local_1b0;
        v25 = v33;
        v27 = (int64_t)(v32 - (v33 != 0 ? v26 : (uint64_t)&g_141a682c0)) >> 1;
    }
L_b55:
    *(uint64_u *)local_1a8 = 0;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        v25 = *(uint32_u *)local_1e0;
        v26 = local_1e8;
    }
    if ((uint32_t)v27 != 0) {
        v34 = (uint32_t)v27 - v23;
        v35 = (uint32_t)v25 == 0 ? 0 : (uint32_t)(v25 - 1);
        if ((int32_t)v23 < 0 || (int32_t)v23 > v35 || v34 < 1) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v23, (uint32_t)v34, (uint32_t)v25 != 0 ? v26 : (uint64_t)&g_141a682c0, v35) /* likely */;
            local_1f8 = 0;
            *(uint32_u *)local_1f0 = 0;
            *(uint32_u *)&local_1f0[4] = 0;
            v36 = 0;
            v37 = 0;
        } else {
            v38 = v35 - v23;
            v39 = v34 > v38 ? v38 : v34;
            sub_1402d31a0(&local_1f8, (uint32_t)v39, ((uint32_t)v25 != 0 ? v26 : (uint64_t)&g_141a682c0) + ((int64_t)(int32_t)v23 << 1)) /* likely */;
            v36 = *(uint32_u *)local_1f0;
            v37 = local_1f8;
        }
        v40 = (struct s_140c15a50_32 *)sub_1402d2af0(local_d8, v36 != 0 ? v37 : (uint64_t)&g_141a682c0);
        v16->f0x0_32 = (uint32_t)atoi(v40->f0x88_64) /* likely */;
        v41 = (void *)local_50;
        if (v41 != NULL) {
            *(uint8_t *)v41 = 0;
            if (local_50 != (uint64_t)local_d4) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_1f0 = 0;
        v42 = local_1f8;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
        }
        v25 = *(uint32_u *)local_1e0;
        v26 = local_1e8;
    }
    v43 = v27 + 1;
    v44 = (uint32_t)v25 == 0 ? 0 : (uint32_t)(v25 - 1);
    if (v43 < 0 || v43 > v44) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v43, 0x7fffffff, (uint32_t)v25 != 0 ? v26 : (uint64_t)&g_141a682c0, v44) /* likely */;
        local_1f8 = 0;
        *(uint64_u *)local_1f0 = 0;
    } else {
        v45 = v44 - v43;
        v46 = v45 < 2147483647 ? v45 : 2147483647;
        if (v46 == 0) {
            v47 = 0;
        } else {
            v47 = (uint32_t)(v46 + 1);
        }
        local_1f8 = 0;
        *(uint32_u *)local_1f0 = v47;
        *(uint32_u *)&local_1f0[4] = v47;
        if ((int32_t)v47 < 1) {
            v48 = 0;
        } else {
            v48 = sub_140324c10(0, (uint32_t)(v47 << 1), 8) /* likely */;
            local_1f8 = v48;
        }
        if ((uint32_t)v47 != 0) {
            sub_140324e20(v48, ((uint32_t)v25 != 0 ? v26 : (uint64_t)&g_141a682c0) + ((int64_t)v43 << 1), (uint32_t)v47) /* likely */;
        }
    }
    sub_1402d3f90((void *)a1 + 24, &local_1f8);
    v49 = local_1f8;
    if (v49 != 0) {
        sub_140324820(v49) /* likely */;
    }
    v50 = (uint32_t)v9 + 2;
    if (a2->f0x8_32 == 0) {
        v51 = (uint64_t)&g_141a682c0;
    } else {
        v51 = a2->f0x0_64;
    }
    v52 = wcsstr(v51, u"\r\n\r\n") /* likely */;
    if (v52 == 0) {
        v53 = 0xffffffff;
    } else if (a2->f0x8_32 == 0) {
        v53 = (int64_t)(v52 + 0xfffffffebe597d40) >> 1;
    } else {
        v53 = (int64_t)(v52 - a2->f0x0_64) >> 1;
    }
    v54 = v53 - v50;
    v55 = a2->f0x8_32;
    v56 = v55 == 0;
    v57 = v56 ? 0 : v55 - 1;
    if (v50 >= 0 && v50 <= v57) {
        if (v54 >= 1) {
            v58 = v57 - v50;
            v59 = v54 > v58 ? v58 : v54;
            if (v56) {
                v60 = (uint64_t)&g_141a682c0;
            } else {
                v60 = a2->f0x0_64;
            }
            if (v59 != 0) {
                v61 = (uint32_t)(v59 + 1);
            } else {
                v61 = 0;
            }
            local_1a0 = 0;
            *(uint32_u *)local_198 = v61;
            *(uint32_u *)&local_198[4] = v61;
            if ((int32_t)v61 < 1) {
                v62 = 0;
            } else {
                v62 = sub_140324c10(0, (uint32_t)(v61 << 1), 8) /* likely */;
                local_1a0 = v62;
                v61 = *(uint32_u *)local_198;
            }
            if ((uint32_t)v61 != 0) {
                sub_140324e20(v62, v60 + ((int64_t)v50 << 1), v61) /* likely */;
            }
            goto L_b107;
        }
    }
    if (v56) {
        v63 = (uint64_t)&g_141a682c0;
    } else {
        v63 = a2->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v50, (uint32_t)v54, v63, v57) /* likely */;
    local_1a0 = 0;
    *(uint64_u *)local_198 = 0;
L_b107:
    local_1c0 = 0;
    *(uint64_u *)local_1b8 = 0;
    sub_1403974b0(&local_1a0, &local_1c0, u"\r\n", 1);
    v64 = a2->f0x8_32;
    v65 = v64 == 0;
    v66 = v65 ? 0 : v64 - 1;
    v67 = v53 + 4;
    if (v67 < 0 || v67 > v66) {
        if (v65) {
            v68 = (uint64_t)&g_141a682c0;
        } else {
            v68 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v67, 0x7fffffff, v68, v66) /* likely */;
        local_1b0 = 0;
        *(uint64_u *)local_1a8 = 0;
        v69 = 0;
    } else {
        v70 = v66 - v67;
        v71 = v70 < 2147483647 ? v70 : 2147483647;
        if (v65) {
            v72 = (uint64_t)&g_141a682c0;
        } else {
            v72 = a2->f0x0_64;
        }
        if (v71 != 0) {
            v73 = (uint32_t)(v71 + 1);
        } else {
            v73 = 0;
        }
        local_1b0 = 0;
        *(uint32_u *)local_1a8 = v73;
        *(uint32_u *)&local_1a8[4] = v73;
        if ((int32_t)v73 < 1) {
            v69 = 0;
        } else {
            v69 = sub_140324c10(0, (uint32_t)(v73 << 1), 8) /* likely */;
            local_1b0 = v69;
        }
        if ((uint32_t)v73 != 0) {
            sub_140324e20(v69, v72 + ((int64_t)v67 << 1), (uint32_t)v73) /* likely */;
        }
    }
    v74 = v16->f0x30_32;
    if (v74 >= 1) {
        local_150 = local_150;
        v75 = 0;
        v76 = v74;
        do {
            v77 = v16->f0x28_64 + v75;
            *(uint64_u *)(v77 + 24) = 0;
            v78 = (void *)(v77 + 16);
            v79 = *(uint64_u *)v78;
            if (v79 != 0) {
                sub_140324820(v79) /* likely */;
                *(uint64_u *)v78 = 0;
            }
            *(uint64_u *)(v77 + 8) = 0;
            v80 = *(uint64_u *)v77;
            if (v80 != 0) {
                sub_140324820(v80) /* likely */;
                *(uint64_u *)v77 = 0;
            }
            v75 = v75 + 32;
            v76 = v76 - 1;
        } while (v76 != 0);
    }
    v16->f0x30_32 = 0;
    if (v16->f0x34_32 != 0) {
        v16->f0x34_32 = 0;
        v81 = v16->f0x28_64;
        if (v81 != 0) {
            v16->f0x28_64 = sub_140324c10(v81, 0, 8) /* likely */;
        }
    }
    local_1c8 = 0;
    v82 = *(uint32_u *)local_1b8;
    if (v82 < 1) {
        v83 = v82;
    } else {
        local_f0 = 0;
        local_e8 = 0;
        v84 = 0;
        v85 = 0;
        do {
            local_170 = 0;
            *(uint64_u *)local_168 = 0;
            local_160 = 0;
            *(uint64_u *)local_158 = 0;
            v86 = local_1c0 + v84;
            v87 = (void *)(v86 + 8);
            if (*(uint32_u *)v87 == 0) {
                v88 = (uint64_t)&g_141a682c0;
            } else {
                v88 = *(uint64_u *)v86;
            }
            v89 = wcsstr(v88, &g_141d7e36c) /* likely */;
            if (v89 == 0) {
                v90 = 0xffffffff;
            } else if (*(uint32_u *)v87 == 0) {
                v90 = (int64_t)(v89 + 0xfffffffebe597d40) >> 1;
            } else {
                v90 = (int64_t)(v89 - *(uint64_u *)v86) >> 1;
            }
            v91 = v85 << 4;
            v92 = local_1c0 + v91;
            v93 = *(uint32_u *)(v92 + 8);
            if (v93 == 0) {
                v94 = 0;
                v95 = (uint64_t)&g_141a682c0;
            } else {
                v94 = v93 - 1;
                v95 = *(uint64_u *)v92;
            }
            if ((int32_t)v90 > -1) {
                v96 = (int32_t)v90 < v94 ? (uint32_t)v90 : (uint32_t)v94;
            } else {
                v96 = 0;
            }
            v97 = (uint32_t)v96 == 0 ? 0 : (uint32_t)(v96 + 1);
            local_148 = 0;
            *(uint32_u *)local_140 = v97;
            *(uint32_u *)&local_140[4] = v97;
            if (v97 < 1) {
                v98 = NULL;
                v99 = NULL;
            } else {
                v98 = (void *)sub_140324c10(0, (uint32_t)(v97 << 1), 8) /* likely */;
                local_148 = (uint64_t)v98;
                v99 = v98;
            }
            v100 = v97 == 0;
            if (!v100) {
                sub_140324e20(v98, v95, (uint32_t)v97) /* likely */;
            }
            local_170 = (uint64_t)v99;
            local_148 = 0;
            *(uint32_u *)local_168 = v97;
            *(uint32_u *)&local_168[4] = v97;
            *(uint64_u *)local_140 = 0;
            v101 = v90 + 1;
            v102 = local_1c0 + v91;
            v103 = *(uint32_u *)(v102 + 8);
            v104 = v103 == 0;
            v105 = v104 ? 0 : v103 - 1;
            if (v101 < 0 || v101 > v105) {
                if (v104) {
                    v106 = (uint64_t)&g_141a682c0;
                } else {
                    v106 = *(uint64_u *)v102;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v101, 0x7fffffff, v106, v105) /* likely */;
                v107 = NULL;
                v108 = 0;
                v109 = 0;
            } else {
                v110 = v105 - v101;
                v111 = v110 < 2147483647 ? v110 : 2147483647;
                if (v104) {
                    v112 = (uint64_t)&g_141a682c0;
                } else {
                    v112 = *(uint64_u *)v102;
                }
                if (v111 == 0) {
                    v108 = 0;
                } else {
                    v108 = (uint32_t)(v111 + 1);
                }
                local_138 = 0;
                *(uint32_u *)local_130 = v108;
                *(uint32_u *)&local_130[4] = v108;
                if ((int32_t)v108 < 1) {
                    v107 = NULL;
                } else {
                    v107 = (void *)sub_140324c10(0, (uint32_t)(v108 << 1), 8) /* likely */;
                    local_138 = (uint64_t)v107;
                }
                if ((uint32_t)v108 != 0) {
                    sub_140324e20(v107, v112 + ((int64_t)v101 << 1), (uint32_t)v108) /* likely */;
                }
                v109 = v108;
            }
            local_160 = (uint64_t)v107;
            local_138 = 0;
            *(uint32_u *)local_158 = v108;
            *(uint32_u *)&local_158[4] = v109;
            *(uint64_u *)local_130 = 0;
            v113 = 0;
            v114 = v99;
            for (;;) {
                v115 = v97 - 1;
                v116 = v97 != 0;
                if (v116) {
                    v117 = v115;
                } else {
                    v117 = 0;
                }
                if (v113 >= v117) break;
                v118 = *(uint16_u *)v114;
                if (v118 != 32 && v118 != 9) break;
                v113 = v113 + 1;
                v114 = v114 + 2;
            }
            if (v116) {
                v119 = v115;
            } else {
                v119 = 0;
            }
            v120 = v119 - v113;
            v121 = v116 ? v99 : (void *)&g_141a682c0;
            if (v100) {
                v122 = 0;
            } else {
                v122 = v115;
            }
            v123 = v100 ? 0 : v115;
            if (v120 > -1) {
                v124 = v120 < v123 ? v120 : v123;
            } else {
                v124 = 0;
            }
            v125 = v121 + ((v122 - (int64_t)v124) << 1);
            if (v125 == NULL || *(uint16_u *)v125 == 0) {
                v126 = 0;
            } else {
                v126 = (uint32_t)(wcslen(v125, (uint32_t)v120, v121) /* likely */ + 1);
            }
            local_128 = 0;
            *(uint32_u *)local_120 = v126;
            *(uint32_u *)&local_120[4] = v126;
            v127 = (int32_t)v126 < 1;
            if (v127) {
                v128 = 0;
            } else {
                v128 = sub_140324c10(0, (uint32_t)(v126 << 1), 8) /* likely */;
                local_128 = v128;
            }
            v129 = (uint32_t)v126 == 0;
            if (!v129) {
                memcpy(v128, v125, (int64_t)(int32_t)v126 << 1) /* likely */;
            }
            if (v99 != NULL) {
                sub_140324820(v99) /* likely */;
            }
            local_170 = v128;
            local_128 = 0;
            *(uint32_u *)local_168 = v126;
            *(uint32_u *)&local_168[4] = v126;
            *(uint64_u *)local_120 = 0;
            local_118 = 0;
            *(uint32_u *)local_110 = v126;
            *(uint32_u *)&local_110[4] = v126;
            if (v127) {
                v130 = 0;
            } else {
                v130 = sub_140324c10(0, (uint32_t)(v126 << 1), 8) /* likely */;
                local_118 = v130;
            }
            if (!v129) {
                memcpy(v130, v128, (int64_t)(int32_t)v126 << 1) /* likely */;
            }
            *(uint64_u *)local_110 = 0;
            if (v130 != 0) {
                sub_140324820(v130) /* likely */;
                local_118 = 0;
            }
            v131 = 0;
            v132 = v107;
            for (;;) {
                v133 = v108 - 1;
                v134 = (uint32_t)v108 != 0;
                if (v134) {
                    v135 = v133;
                } else {
                    v135 = 0;
                }
                if (v131 >= v135) break;
                v136 = *(uint16_u *)v132;
                if (v136 != 32 && v136 != 9) break;
                v131 = v131 + 1;
                v132 = v132 + 2;
            }
            if (v134) {
                v137 = v133;
            } else {
                v137 = 0;
            }
            v138 = v137 - v131;
            v139 = v134 ? v107 : (void *)&g_141a682c0;
            v140 = (uint32_t)v108 == 0;
            if (v140) {
                v141 = 0;
            } else {
                v141 = v133;
            }
            v142 = v140 ? 0 : v133;
            if (v138 > -1) {
                v143 = v138 < v142 ? v138 : v142;
            } else {
                v143 = 0;
            }
            v144 = v139 + ((v141 - (int64_t)v143) << 1);
            if (v144 == NULL || *(uint16_u *)v144 == 0) {
                v145 = 0;
            } else {
                v145 = (uint32_t)(wcslen(v144, (uint32_t)v138, v139) /* likely */ + 1);
            }
            local_108 = 0;
            *(uint32_u *)local_100 = v145;
            *(uint32_u *)&local_100[4] = v145;
            v146 = (int32_t)v145 < 1;
            if (v146) {
                v147 = 0;
            } else {
                v147 = sub_140324c10(0, (uint32_t)(v145 << 1), 8) /* likely */;
                local_108 = v147;
            }
            v148 = (uint32_t)v145 == 0;
            if (!v148) {
                memcpy(v147, v144, (int64_t)(int32_t)v145 << 1) /* likely */;
            }
            if (v107 != NULL) {
                sub_140324820(v107) /* likely */;
            }
            local_160 = v147;
            local_108 = 0;
            *(uint32_u *)local_158 = v145;
            *(uint32_u *)&local_158[4] = v145;
            *(uint64_u *)local_100 = 0;
            local_1d8 = 0;
            *(uint32_u *)local_1d0 = v145;
            *(uint32_u *)&local_1d0[4] = v145;
            if (v146) {
                v149 = 0;
            } else {
                v149 = sub_140324c10(0, (uint32_t)(v145 << 1), 8) /* likely */;
                local_1d8 = v149;
            }
            if (!v148) {
                memcpy(v149, v147, (int64_t)(int32_t)v145 << 1) /* likely */;
            }
            *(uint64_u *)local_1d0 = 0;
            if (v149 != 0) {
                sub_140324820(v149) /* likely */;
                local_1d8 = 0;
            }
            v150 = (struct s_140c15a50_33 *)local_f8;
            v151 = v150->f0x30_32;
            v152 = v151 + 1;
            v150->f0x30_32 = v152;
            v153 = v150->f0x34_32;
            if (v152 > v153) {
                v154 = (uint32_t)sub_1402d7bd0((uint32_t)v152, (uint32_t)v153, 32);
                v150->f0x34_32 = v154;
                v155 = v150->f0x28_64;
                if (v155 != 0 || v154 >= 1) {
                    v150->f0x28_64 = sub_140324c10(v155, (uint32_t)(v154 << 5), 8) /* likely */;
                }
            }
            v156 = ((int64_t)v151 << 5) + v150->f0x28_64;
            local_e0 = v156;
            local_1f8 = v156;
            *(uint64_u *)v156 = 0;
            v157 = (void *)(v156 + 8);
            *(uint32_u *)v157 = v126;
            *(uint32_u *)(v156 + 12) = v126;
            if (v127) {
                v158 = 0;
            } else {
                v158 = sub_140324c10(0, (uint32_t)(v126 << 1), 8) /* likely */;
                *(uint64_u *)v156 = v158;
            }
            v159 = *(uint32_u *)v157;
            if (v159 != 0) {
                memcpy(v158, v128, (int64_t)v159 << 1) /* likely */;
            }
            v160 = (void *)(v156 + 16);
            local_1f8 = (uint64_t)v160;
            *(uint64_u *)v160 = 0;
            v161 = (void *)(v156 + 24);
            *(uint32_u *)v161 = v145;
            *(uint32_u *)(v156 + 28) = v145;
            v162 = *(uint64_u *)v160;
            if (v162 != 0 || !v146) {
                v163 = sub_140324c10(v162, (uint32_t)(v145 << 1), 8) /* likely */;
                *(uint64_u *)v160 = v163;
            } else {
                v163 = 0;
            }
            v164 = *(uint32_u *)v161;
            if (v164 != 0) {
                memcpy(v163, v147, (int64_t)v164 << 1) /* likely */;
            }
            if (v147 != 0) {
                sub_140324820(v147) /* likely */;
            }
            if (v128 != 0) {
                sub_140324820(v128) /* likely */;
            }
            v165 = local_1c8 + 1;
            local_1c8 = v165;
            v85 = local_f0 + 1;
            local_f0 = v85;
            v84 = local_e8 + 16;
            local_e8 = v84;
            v166 = *(uint32_u *)local_1b8;
        } while (v165 < v166);
        v69 = local_1b0;
        v83 = v166;
    }
    v167 = local_150;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
        v83 = *(uint32_u *)local_1b8;
    }
    if (v83 >= 1) {
        v168 = 0;
        v169 = v83;
        do {
            v170 = local_1c0 + v168;
            *(uint64_u *)(v170 + 8) = 0;
            v171 = *(uint64_u *)v170;
            if (v171 != 0) {
                sub_140324820(v171) /* likely */;
                *(uint64_u *)v170 = 0;
            }
            v168 = v168 + 16;
            v169 = v169 - 1;
        } while (v169 != 0);
    }
    *(uint64_u *)local_1b8 = 0;
    v172 = local_1c0;
    if (v172 != 0) {
        sub_140324820(v172) /* likely */;
        local_1c0 = 0;
    }
    *(uint64_u *)local_198 = 0;
    v173 = local_1a0;
    if (v173 != 0) {
        sub_140324820(v173) /* likely */;
        local_1a0 = 0;
    }
    *(uint64_u *)local_1e0 = 0;
    v174 = local_1e8;
    if (v174 != 0) {
        sub_140324820(v174) /* likely */;
    }
    return v167 + 4;
}
