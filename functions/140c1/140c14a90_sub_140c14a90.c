/* sub_140c14a90 @ 0x140c14a90
 * 3634 bytes, 260 blocks, 1016 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de950, unwind sub_1419de980, unwind sub_1419de9b0, unwind sub_1419de9e0, unwind sub_1419dea10, unwind sub_1419dea40
 * calls:
 *   0x140c14ada wcsstr (import)
 *   0x140c14b18 sub_140312940
 *   0x140c14b50 wcsstr (import)
 *   0x140c14b9b sub_140324820
 *   0x140c14bf5 sub_140324c10
 *   0x140c14c0d sub_140324e20
 *   0x140c14c33 sub_1403974b0
 *   0x140c14c67 sub_140324c10
 *   0x140c14c81 memcpy (import)
 *   0x140c14caf sub_1402d3f90
 *   0x140c14ccf sub_140324820
 *   0x140c14ce9 sub_140324820
 *   0x140c14d1f sub_140324c10
 *   0x140c14d40 memcpy (import)
 *   0x140c14d89 sub_140324820
 *   0x140c14dce sub_140324820
 *   0x140c14de6 sub_140324820
 *   0x140c14e1c sub_140324c10
 *   0x140c14e3d memcpy (import)
 *   0x140c14e8a sub_140324820
 *   0x140c14ec9 sub_140324820
 *   0x140c14ee1 sub_140324820
 *   0x140c14f03 wcsstr (import)
 *   0x140c14fa2 sub_140324c10
 *   0x140c14fc0 sub_140324e20
 *   0x140c14ffa sub_1403963c0
 *   0x140c15033 sub_1403974b0
 *   0x140c15091 sub_140324c10
 *   0x140c150af sub_140324e20
 *   0x140c150e7 sub_1403963c0
 *   0x140c15139 sub_140324820
 *   0x140c15152 sub_140324820
 *   0x140c15188 sub_140324c10
 *   0x140c151f9 wcsstr (import)
 *   0x140c15284 sub_140324c10
 *   0x140c1529d sub_140324e20
 *   0x140c15332 sub_140324c10
 *   0x140c15353 sub_140324e20
 *   0x140c1539a sub_1403963c0
 *   0x140c1544c wcslen (import)
 *   0x140c15475 sub_140324c10
 *   0x140c15491 memcpy (import)
 *   0x140c154a3 sub_140324820
 *   0x140c154d6 sub_140324c10
 *   0x140c154f2 memcpy (import)
 *   0x140c15508 sub_140324820
 *   0x140c1559c wcslen (import)
 *   0x140c155c2 sub_140324c10
 *   0x140c155de memcpy (import)
 *   0x140c155f0 sub_140324820
 *   0x140c15629 sub_140324c10
 *   0x140c15646 memcpy (import)
 *   0x140c1565d sub_140324820
 *   0x140c1568a sub_1402d7bd0
 *   0x140c156ad sub_140324c10
 *   0x140c156e7 sub_140324c10
 *   0x140c15703 memcpy (import)
 *   0x140c15732 sub_140324c10
 *   0x140c1574e memcpy (import)
 *   0x140c1575c sub_140324820
 *   0x140c1576a sub_140324820
 *   0x140c157b2 sub_140324820
 *   0x140c157e7 sub_140324820
 *   0x140c1580d sub_140324820
 *   0x140c1582a sub_140324820
 *   0x140c15858 sub_140324820
 *   0x140c1587e sub_140324820
 *   0x140c15899 sub_140324820
 * structure: 114 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141d7e190 u"\r\n\r\n"
 *   0x141d7e19c "\r\n"
 *   0x141d7e1b0 u"\r\n\r\n"
 *   0x141d7e1bc u"\r\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d7e1a0 g_141d7e1a0 arg
 *   0x141d7e1c4 g_141d7e1c4 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140c14a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140c14a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14a90_0) == 32, "");

struct s_140c14a90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14a90_1) == 12, "");

struct s_140c14a90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14a90_32) == 12, "");

struct s_140c14a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14a90_33) == 28, "");

struct s_140c14a90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14a90_34) == 44, "");

struct s_140c14a90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14a90_35) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c14a90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14a90_36) == 64, "");

struct s_140c14a90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14a90_37) == 64, "");

// 0x140c14a90 sub_140c14a90 (3634 bytes)
// likely: the result (heuristic)
int32_t sub_140c14a90(struct s_140c14a90_0 *a1, struct s_140c14a90_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v11, v13, v16, v18, v21, v23, v24, v26, v27, v28, v29, v32, v33,
        v36, v37, v38, v39, v43, v44, v46, v47, v54, v57, v60, v65, v66, v69, v73, v74, v75, v77, v78,
        v79, v82, v83, v84, v86, v87, v88, v89, v90, v93, v95, v101, v105, v106, v111, v113, v127, v129,
        v131, v146, v148, v150, v156, v157, v159, v163, v164, v168, v169, v170, v171, v172, v173, v174,
        v176, v177, v178, v179, v180, v181;
    int64_t v4, v15, v59, v107;
    uint32_t v9, v17, v22, v25, v34, v35, v45, v48, v51, v61, v91, v102, v108, v120, v139;
    bool v10, v52, v62, v92, v99, v103, v117, v128, v130, v136, v147, v149;
    int32_t v12, v14, v20, v31, v41, v49, v50, v53, v55, v56, v58, v63, v64, v67, v68, v70, v72, v80,
        v81, v94, v96, v100, v104, v109, v110, v112, v114, v116, v118, v121, v123, v124, v125, v133, v135,
        v137, v140, v142, v143, v144, v152, v153, v154, v155, v160, v165, v166, v167, v175;
    struct s_140c14a90_32 *v19;
    struct s_140c14a90_33 *v30;
    struct s_140c14a90_34 *v40;
    struct s_140c14a90_35 *v42;
    struct s_140c14a90_36 *v71;
    void *v76, *v85, *v97, *v98, *v115, *v122, *v126, *v132, *v134, *v141, *v145, *v158, *v161, *v162;
    uint16_t v119, v138;
    struct s_140c14a90_37 *v151;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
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
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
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
    local_d8 = v4 >> 1;
    if ((int32_t)(uint32_t)((uint64_t)v4 >> 1) < 0) {
        return 0;
    }
    sub_140312940(&local_148, "\r\n");
    if (*(uint32_u *)local_140 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = local_148;
        if (v5 == 0) {
            v6 = 0xffffffff;
            goto L_b21;
        }
    }
    if (a2->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a2->f0x0_64;
    }
    v8 = wcsstr(v7, v5) /* likely */;
    if (v8 == 0) {
        v5 = local_148;
        v6 = 0xffffffff;
    } else if (a2->f0x8_32 == 0) {
        v5 = local_148;
        v6 = (int64_t)(v8 + 0xfffffffebe597d40) >> 1;
    } else {
        v5 = local_148;
        v6 = (int64_t)(v8 - a2->f0x0_64) >> 1;
    }
L_b21:
    *(uint64_u *)local_140 = 0;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    v9 = a2->f0x8_32;
    v10 = v9 == 0;
    if (v10) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = a2->f0x0_64;
    }
    v12 = v10 ? 0 : v9 - 1;
    if ((int32_t)v6 > -1) {
        v13 = (int32_t)v6 < v12 ? (uint32_t)v6 : (uint32_t)v12;
    } else {
        v13 = 0;
    }
    v14 = (uint32_t)v13 == 0 ? 0 : (uint32_t)(v13 + 1);
    local_108 = 0;
    *(uint32_u *)local_100 = v14;
    *(uint32_u *)&local_100[4] = v14;
    if (v14 < 1) {
        v15 = (uint32_t)v14;
        v16 = 0;
    } else {
        v16 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
        local_108 = v16;
        v15 = *(uint32_u *)local_100;
    }
    if ((uint32_t)v15 != 0) {
        sub_140324e20(v16, v11, v15) /* likely */;
    }
    local_168 = 0;
    *(uint64_u *)local_160 = 0;
    sub_1403974b0(&local_108, &local_168, &g_141d7e1a0, 1);
    if (*(int32_u *)local_160 < 1) {
        local_118 = 0;
        *(uint64_u *)local_110 = 0;
        v17 = 0x4002;
        v18 = (uint64_t)&local_118;
    } else {
        v19 = (struct s_140c14a90_32 *)local_168;
        v20 = v19->f0x8_32;
        local_128 = 0;
        *(uint32_u *)local_120 = v20;
        *(uint32_u *)&local_120[4] = v20;
        if (v20 < 1) {
            v21 = 0;
        } else {
            v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
            local_128 = v21;
        }
        if (v20 != 0) {
            memcpy(v21, v19->f0x0_64, (int64_t)v20 << 1) /* likely */;
        }
        v17 = 0x4001;
        v18 = (uint64_t)&local_128;
    }
    shadow_2 = v17;
    sub_1402d3f90(a1, v18);
    if (((uint8_t)v17 & 2) != 0) {
        v22 = v17 & 0xfffffffd;
        shadow_2 = v22;
        v23 = local_118;
        if (v23 == 0) {
            v17 = v22;
        } else {
            sub_140324820(v23) /* likely */;
            v17 = v22;
        }
    }
    if (((uint8_t)v17 & 1) != 0) {
        v17 = v17 & 0xfffffffe;
        v24 = local_128;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
    }
    if (*(int32_u *)local_160 < 2) {
        local_60 = 0;
        local_58 = 0;
        v25 = v17 | 8;
        v26 = (uint64_t)&local_60;
        v27 = 0;
        v28 = 0;
        v29 = local_d0;
    } else {
        v30 = (struct s_140c14a90_33 *)local_168;
        v31 = v30->f0x18_32;
        local_d0 = 0;
        local_c8 = v31;
        local_c4 = v31;
        if (v31 < 1) {
            v27 = 0;
            v29 = 0;
        } else {
            v27 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
            local_d0 = v27;
            v29 = v27;
        }
        if (v31 != 0) {
            memcpy(v27, v30->f0x10_64, (int64_t)v31 << 1) /* likely */;
        }
        v25 = v17 | 4;
        a1 = (struct s_140c14a90_0 *)shadow_0;
        v26 = (uint64_t)&local_d0;
        v28 = local_60;
    }
    shadow_2 = v25;
    if ((uint64_t)&a1->f0x10_64 != v26) {
        v32 = a1->f0x10_64;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
        }
        a1->f0x10_64 = v27;
        *(uint64_u *)v26 = 0;
        v33 = v26 + 8;
        a1->f0x18_32 = *(uint32_u *)v33;
        a1->f0x1c_32 = *(uint32_u *)(v26 + 12);
        *(uint64_u *)v33 = 0;
        v28 = local_60;
        v29 = local_d0;
    }
    if (((uint8_t)v25 & 8) != 0) {
        v34 = v25 & 0xfffffff7;
        shadow_2 = v34;
        if (v28 == 0) {
            v25 = v34;
        } else {
            sub_140324820(v28) /* likely */;
            v25 = v34;
        }
    }
    if (((uint8_t)v25 & 4) != 0) {
        v25 = v25 & 0xfffffffb;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
    }
    if (*(int32_u *)local_160 < 3) {
        local_50 = 0;
        local_48 = 0;
        v35 = v25 | 0x20;
        v36 = (uint64_t)&local_50;
        v37 = 0;
        v38 = 0;
        v39 = local_c0;
    } else {
        v40 = (struct s_140c14a90_34 *)local_168;
        v41 = v40->f0x28_32;
        local_c0 = 0;
        local_b8 = v41;
        local_b4 = v41;
        if (v41 < 1) {
            v37 = 0;
            v39 = 0;
        } else {
            v37 = sub_140324c10(0, (uint32_t)(v41 << 1), 8) /* likely */;
            local_c0 = v37;
            v39 = v37;
        }
        if (v41 != 0) {
            memcpy(v37, v40->f0x20_64, (int64_t)v41 << 1) /* likely */;
        }
        v35 = v25 | 0x10;
        v36 = (uint64_t)&local_c0;
        v38 = local_50;
    }
    shadow_2 = v35;
    v42 = (struct s_140c14a90_35 *)shadow_0;
    if ((uint64_t)&v42->f0x20_64 != v36) {
        v43 = v42->f0x20_64;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
        }
        v42->f0x20_64 = v37;
        *(uint64_u *)v36 = 0;
        v44 = v36 + 8;
        v42->f0x28_32 = *(uint32_u *)v44;
        v42->f0x2c_32 = *(uint32_u *)(v36 + 12);
        *(uint64_u *)v44 = 0;
        v38 = local_50;
        v39 = local_c0;
    }
    if (((uint8_t)v35 & 0x20) != 0) {
        v45 = v35 & 0xffffffdf;
        shadow_2 = v45;
        if (v38 == 0) {
            v35 = v45;
        } else {
            sub_140324820(v38) /* likely */;
            v35 = v45;
        }
    }
    if (((uint8_t)v35 & 0x10) != 0 && v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    if (a2->f0x8_32 == 0) {
        v46 = (uint64_t)&g_141a682c0;
    } else {
        v46 = a2->f0x0_64;
    }
    v47 = wcsstr(v46, u"\r\n\r\n") /* likely */;
    if (v47 == 0) {
        v48 = 0xffffffff;
    } else if (a2->f0x8_32 == 0) {
        v48 = (int64_t)(v47 + 0xfffffffebe597d40) >> 1;
    } else {
        v48 = (int64_t)(v47 - a2->f0x0_64) >> 1;
    }
    v49 = v6 + 2;
    v50 = v48 - v49;
    v51 = a2->f0x8_32;
    v52 = v51 == 0;
    v53 = v52 ? 0 : v51 - 1;
    if (v49 < 0 || v49 > v53 || v50 < 1) {
        if (v52) {
            v54 = (uint64_t)&g_141a682c0;
        } else {
            v54 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v49, (uint32_t)v50, v54, v53) /* likely */;
        local_138 = 0;
        *(uint64_u *)local_130 = 0;
    } else {
        v55 = v53 - v49;
        v56 = v50 <= v55 ? v50 : v55;
        if (v52) {
            v57 = (uint64_t)&g_141a682c0;
        } else {
            v57 = a2->f0x0_64;
        }
        v58 = v56 == 0 ? 0 : v56 + 1;
        local_138 = 0;
        *(uint32_u *)local_130 = v58;
        *(uint32_u *)&local_130[4] = v58;
        if (v58 < 1) {
            v59 = (uint32_t)v58;
            v60 = 0;
        } else {
            v60 = sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
            local_138 = v60;
            v59 = *(uint32_u *)local_130;
        }
        if ((uint32_t)v59 != 0) {
            sub_140324e20(v60, v57 + ((int64_t)v49 << 1), v59) /* likely */;
        }
    }
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    sub_1403974b0(&local_138, &local_158, u"\r\n", 1);
    v61 = a2->f0x8_32;
    v62 = v61 == 0;
    v63 = v62 ? 0 : v61 - 1;
    v64 = v48 + 4;
    if (v64 < 0 || v64 > v63) {
        if (v62) {
            v65 = (uint64_t)&g_141a682c0;
        } else {
            v65 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v64, 0x7fffffff, v65, v63) /* likely */;
        local_148 = 0;
        *(uint64_u *)local_140 = 0;
        v66 = 0;
    } else {
        v67 = v63 - v64;
        v68 = v67 < 2147483647 ? v67 : 2147483647;
        if (v62) {
            v69 = (uint64_t)&g_141a682c0;
        } else {
            v69 = a2->f0x0_64;
        }
        v70 = v68 == 0 ? 0 : v68 + 1;
        local_148 = 0;
        *(uint32_u *)local_140 = v70;
        *(uint32_u *)&local_140[4] = v70;
        if (v70 < 1) {
            v66 = 0;
        } else {
            v66 = sub_140324c10(0, (uint32_t)(v70 << 1), 8) /* likely */;
            local_148 = v66;
        }
        if (v70 != 0) {
            sub_140324e20(v66, v69 + ((int64_t)v64 << 1), (uint32_t)v70) /* likely */;
        }
    }
    v71 = (struct s_140c14a90_36 *)shadow_0;
    v72 = v71->f0x38_32;
    if (v72 >= 1) {
        local_d8 = local_d8;
        v73 = 0;
        v74 = v72;
        do {
            v75 = v71->f0x30_64 + v73;
            *(uint64_u *)(v75 + 24) = 0;
            v76 = (void *)(v75 + 16);
            v77 = *(uint64_u *)v76;
            if (v77 != 0) {
                sub_140324820(v77) /* likely */;
                *(uint64_u *)v76 = 0;
            }
            *(uint64_u *)(v75 + 8) = 0;
            v78 = *(uint64_u *)v75;
            if (v78 != 0) {
                sub_140324820(v78) /* likely */;
                *(uint64_u *)v75 = 0;
            }
            v73 = v73 + 32;
            v74 = v74 - 1;
        } while (v74 != 0);
    }
    v71->f0x38_32 = 0;
    if (v71->f0x3c_32 != 0) {
        v71->f0x3c_32 = 0;
        v79 = v71->f0x30_64;
        if (v79 != 0) {
            v71->f0x30_64 = sub_140324c10(v79, 0, 8) /* likely */;
        }
    }
    shadow_2 = 0;
    v80 = *(uint32_u *)local_150;
    if (v80 < 1) {
        v81 = v80;
    } else {
        local_70 = 0;
        local_68 = 0;
        v82 = 0;
        v83 = 0;
        do {
            local_f8 = 0;
            *(uint64_u *)local_f0 = 0;
            local_e8 = 0;
            *(uint64_u *)local_e0 = 0;
            v84 = local_158 + v82;
            v85 = (void *)(v84 + 8);
            if (*(uint32_u *)v85 == 0) {
                v86 = (uint64_t)&g_141a682c0;
            } else {
                v86 = *(uint64_u *)v84;
            }
            v87 = wcsstr(v86, &g_141d7e1c4) /* likely */;
            if (v87 == 0) {
                v88 = 0xffffffff;
            } else if (*(uint32_u *)v85 == 0) {
                v88 = (int64_t)(v87 + 0xfffffffebe597d40) >> 1;
            } else {
                v88 = (int64_t)(v87 - *(uint64_u *)v84) >> 1;
            }
            v89 = v83 << 4;
            v90 = local_158 + v89;
            v91 = *(uint32_u *)(v90 + 8);
            v92 = v91 == 0;
            if (v92) {
                v93 = (uint64_t)&g_141a682c0;
            } else {
                v93 = *(uint64_u *)v90;
            }
            v94 = v92 ? 0 : v91 - 1;
            if ((int32_t)v88 > -1) {
                v95 = (int32_t)v88 < v94 ? (uint32_t)v88 : (uint32_t)v94;
            } else {
                v95 = 0;
            }
            v96 = (uint32_t)v95 == 0 ? 0 : (uint32_t)(v95 + 1);
            local_b0 = 0;
            *(uint32_u *)local_a8 = v96;
            *(uint32_u *)&local_a8[4] = v96;
            if (v96 < 1) {
                v97 = NULL;
                v98 = NULL;
            } else {
                v97 = (void *)sub_140324c10(0, (uint32_t)(v96 << 1), 8) /* likely */;
                local_b0 = (uint64_t)v97;
                v98 = v97;
            }
            v99 = v96 == 0;
            if (!v99) {
                sub_140324e20(v97, v93, (uint32_t)v96) /* likely */;
            }
            local_f8 = (uint64_t)v98;
            local_b0 = 0;
            *(uint32_u *)local_f0 = v96;
            *(uint32_u *)&local_f0[4] = v96;
            *(uint64_u *)local_a8 = 0;
            v100 = v88 + 1;
            v101 = local_158 + v89;
            v102 = *(uint32_u *)(v101 + 8);
            v103 = v102 == 0;
            v104 = v103 ? 0 : v102 - 1;
            if (v100 < 0 || v100 > v104) {
                if (v103) {
                    v105 = (uint64_t)&g_141a682c0;
                } else {
                    v105 = *(uint64_u *)v101;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v100, 0x7fffffff, v105, v104) /* likely */;
                shadow_3 = 0;
                v106 = 0;
                v107 = 0;
                v108 = 0;
            } else {
                v109 = v104 - v100;
                v110 = v109 < 2147483647 ? v109 : 2147483647;
                if (v103) {
                    v111 = (uint64_t)&g_141a682c0;
                } else {
                    v111 = *(uint64_u *)v101;
                }
                v112 = v110 == 0 ? 0 : v110 + 1;
                shadow_3 = 0;
                local_a0 = 0;
                *(uint32_u *)local_98 = v112;
                *(uint32_u *)&local_98[4] = v112;
                if (v112 < 1) {
                    v113 = 0;
                } else {
                    v113 = sub_140324c10(0, (uint32_t)(v112 << 1), 8) /* likely */;
                    shadow_3 = v113;
                    local_a0 = v113;
                }
                if (v112 != 0) {
                    sub_140324e20(v113, v111 + ((int64_t)v100 << 1), (uint32_t)v112) /* likely */;
                }
                v106 = shadow_3;
                v107 = (uint32_t)v112;
                v108 = v112;
            }
            local_e8 = v106;
            local_a0 = 0;
            *(uint32_u *)local_e0 = v107;
            *(uint32_u *)&local_e0[4] = v108;
            *(uint64_u *)local_98 = 0;
            v114 = 0;
            v115 = v98;
            for (;;) {
                v116 = v96 - 1;
                v117 = v96 != 0;
                if (v117) {
                    v118 = v116;
                } else {
                    v118 = 0;
                }
                if (v114 >= v118) break;
                v119 = *(uint16_u *)v115;
                if (v119 != 32 && v119 != 9) break;
                v114 = v114 + 1;
                v115 = v115 + 2;
            }
            if (v117) {
                v120 = v116;
            } else {
                v120 = 0;
            }
            v121 = v120 - v114;
            v122 = v117 ? v98 : (void *)&g_141a682c0;
            v123 = v99 ? 0 : v116;
            v124 = v117 ? v116 : 0;
            if (v121 > -1) {
                v125 = v121 < v124 ? v121 : v124;
            } else {
                v125 = 0;
            }
            v126 = v122 + ((v123 - (int64_t)v125) << 1);
            if (v126 == NULL || *(uint16_u *)v126 == 0) {
                v127 = 0;
            } else {
                v127 = (uint32_t)(wcslen(v126, v122, (uint32_t)v121, (uint32_t)v123) /* likely */ + 1);
            }
            local_90 = 0;
            *(uint32_u *)local_88 = v127;
            *(uint32_u *)&local_88[4] = v127;
            v128 = (int32_t)v127 < 1;
            if (v128) {
                v129 = 0;
            } else {
                v129 = sub_140324c10(0, (uint32_t)(v127 << 1), 8) /* likely */;
                local_90 = v129;
            }
            v130 = (uint32_t)v127 == 0;
            if (!v130) {
                memcpy(v129, v126, (int64_t)(int32_t)v127 << 1) /* likely */;
            }
            if (v98 != NULL) {
                sub_140324820(v98) /* likely */;
            }
            local_f8 = v129;
            local_90 = 0;
            *(uint32_u *)local_f0 = v127;
            *(uint32_u *)&local_f0[4] = v127;
            *(uint64_u *)local_88 = 0;
            local_80 = 0;
            *(uint32_u *)local_78 = v127;
            *(uint32_u *)&local_78[4] = v127;
            if (v128) {
                v131 = 0;
            } else {
                v131 = sub_140324c10(0, (uint32_t)(v127 << 1), 8) /* likely */;
                local_80 = v131;
            }
            if (!v130) {
                memcpy(v131, v129, (int64_t)(int32_t)v127 << 1) /* likely */;
            }
            *(uint64_u *)local_78 = 0;
            if (v131 != 0) {
                sub_140324820(v131) /* likely */;
                local_80 = 0;
            }
            v132 = (void *)shadow_3;
            v133 = 0;
            v134 = v132;
            for (;;) {
                v135 = v107 - 1;
                v136 = (uint32_t)v107 != 0;
                if (v136) {
                    v137 = v135;
                } else {
                    v137 = 0;
                }
                if (v133 >= v137) break;
                v138 = *(uint16_u *)v134;
                if (v138 != 32 && v138 != 9) break;
                v133 = v133 + 1;
                v134 = v134 + 2;
            }
            if (v136) {
                v139 = v135;
            } else {
                v139 = 0;
            }
            v140 = v139 - v133;
            v141 = v136 ? v132 : (void *)&g_141a682c0;
            v142 = (uint32_t)v107 == 0 ? 0 : v135;
            v143 = v136 ? v135 : 0;
            if (v140 > -1) {
                v144 = v140 < v143 ? v140 : v143;
            } else {
                v144 = 0;
            }
            v145 = v141 + ((v142 - (int64_t)v144) << 1);
            if (v145 == NULL || *(uint16_u *)v145 == 0) {
                v146 = 0;
            } else {
                v146 = (uint32_t)(wcslen(v145, v141, (uint32_t)v140, (uint32_t)v142) /* likely */ + 1);
            }
            local_118 = 0;
            *(uint32_u *)local_110 = v146;
            *(uint32_u *)&local_110[4] = v146;
            v147 = (int32_t)v146 < 1;
            if (v147) {
                v148 = 0;
            } else {
                v148 = sub_140324c10(0, (uint32_t)(v146 << 1), 8) /* likely */;
                local_118 = v148;
            }
            v149 = (uint32_t)v146 == 0;
            if (!v149) {
                memcpy(v148, v145, (int64_t)(int32_t)v146 << 1) /* likely */;
            }
            if (v132 != NULL) {
                sub_140324820(v132) /* likely */;
            }
            local_e8 = v148;
            local_118 = 0;
            *(uint32_u *)local_e0 = v146;
            *(uint32_u *)&local_e0[4] = v146;
            *(uint64_u *)local_110 = 0;
            local_128 = 0;
            *(uint32_u *)local_120 = v146;
            *(uint32_u *)&local_120[4] = v146;
            if (v147) {
                v150 = 0;
            } else {
                v150 = sub_140324c10(0, (uint32_t)(v146 << 1), 8) /* likely */;
                local_128 = v150;
            }
            if (!v149) {
                memcpy(v150, v148, (int64_t)(int32_t)v146 << 1) /* likely */;
            }
            *(uint64_u *)local_120 = 0;
            if (v150 != 0) {
                sub_140324820(v150) /* likely */;
                local_128 = 0;
            }
            v151 = (struct s_140c14a90_37 *)shadow_0;
            v152 = v151->f0x38_32;
            v153 = v152 + 1;
            v151->f0x38_32 = v153;
            v154 = v151->f0x3c_32;
            if (v153 > v154) {
                v155 = (uint32_t)sub_1402d7bd0((uint32_t)v153, (uint32_t)v154, 32);
                v151->f0x3c_32 = v155;
                v156 = v151->f0x30_64;
                if (v156 != 0 || v155 >= 1) {
                    v151->f0x30_64 = sub_140324c10(v156, (uint32_t)(v155 << 5), 8) /* likely */;
                }
            }
            v157 = ((int64_t)v152 << 5) + v151->f0x30_64;
            shadow_3 = v157;
            local_40 = v157;
            *(uint64_u *)v157 = 0;
            v158 = (void *)(v157 + 8);
            *(uint32_u *)v158 = v127;
            *(uint32_u *)(v157 + 12) = v127;
            if (v128) {
                v159 = 0;
            } else {
                v159 = sub_140324c10(0, (uint32_t)(v127 << 1), 8) /* likely */;
                *(uint64_u *)v157 = v159;
            }
            v160 = *(uint32_u *)v158;
            if (v160 != 0) {
                memcpy(v159, v129, (int64_t)v160 << 1) /* likely */;
            }
            v161 = (void *)(v157 + 16);
            local_40 = (uint64_t)v161;
            *(uint64_u *)v161 = 0;
            v162 = (void *)(v157 + 24);
            *(uint32_u *)v162 = v146;
            *(uint32_u *)(v157 + 28) = v146;
            v163 = *(uint64_u *)v161;
            if (v163 != 0 || !v147) {
                v164 = sub_140324c10(v163, (uint32_t)(v146 << 1), 8) /* likely */;
                *(uint64_u *)v161 = v164;
            } else {
                v164 = 0;
            }
            v165 = *(uint32_u *)v162;
            if (v165 != 0) {
                memcpy(v164, v148, (int64_t)v165 << 1) /* likely */;
            }
            if (v148 != 0) {
                sub_140324820(v148) /* likely */;
            }
            if (v129 != 0) {
                sub_140324820(v129) /* likely */;
            }
            v166 = shadow_2 + 1;
            shadow_2 = v166;
            v83 = local_70 + 1;
            local_70 = v83;
            v82 = local_68 + 16;
            local_68 = v82;
            v167 = *(uint32_u *)local_150;
        } while (v166 < v167);
        v66 = local_148;
        v81 = v167;
    }
    v168 = local_d8;
    if (v66 != 0) {
        sub_140324820(v66) /* likely */;
        v81 = *(uint32_u *)local_150;
    }
    if (v81 >= 1) {
        v169 = 0;
        v170 = v81;
        do {
            v171 = local_158 + v169;
            *(uint64_u *)(v171 + 8) = 0;
            v172 = *(uint64_u *)v171;
            if (v172 != 0) {
                sub_140324820(v172) /* likely */;
                *(uint64_u *)v171 = 0;
            }
            v169 = v169 + 16;
            v170 = v170 - 1;
        } while (v170 != 0);
    }
    *(uint64_u *)local_150 = 0;
    v173 = local_158;
    if (v173 != 0) {
        sub_140324820(v173) /* likely */;
        local_158 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v174 = local_138;
    if (v174 != 0) {
        sub_140324820(v174) /* likely */;
        local_138 = 0;
    }
    v175 = *(uint32_u *)local_160;
    if (v175 >= 1) {
        v176 = 0;
        v177 = v175;
        do {
            v178 = local_168 + v176;
            *(uint64_u *)(v178 + 8) = 0;
            v179 = *(uint64_u *)v178;
            if (v179 != 0) {
                sub_140324820(v179) /* likely */;
                *(uint64_u *)v178 = 0;
            }
            v176 = v176 + 16;
            v177 = v177 - 1;
        } while (v177 != 0);
    }
    *(uint64_u *)local_160 = 0;
    v180 = local_168;
    if (v180 != 0) {
        sub_140324820(v180) /* likely */;
        local_168 = 0;
    }
    *(uint64_u *)local_100 = 0;
    v181 = local_108;
    if (v181 != 0) {
        sub_140324820(v181) /* likely */;
    }
    return v168 + 4;
}
