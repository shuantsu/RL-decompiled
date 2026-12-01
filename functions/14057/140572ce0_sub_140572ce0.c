/* sub_140572ce0 @ 0x140572ce0
 * 3454 bytes, 191 blocks, 941 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6180, unwind sub_1419c61c0, unwind sub_1419c61f0
 * calls:
 *   0x140572d27 QueryPerformanceCounter (import)
 *   0x140572d2d sub_1403e52e0
 *   0x140572d43 wcslen (import)
 *   0x140572d6c sub_140324c10
 *   0x140572d88 memcpy (import)
 *   0x140572d9d sub_1402d40b0
 *   0x140572dab sub_140324820
 *   0x140572de5 (indirect)
 *   0x140572e08 sub_1403e52e0
 *   0x140572e1e wcslen (import)
 *   0x140572e49 sub_140324c10
 *   0x140572e65 memcpy (import)
 *   0x140572e93 sub_1402d40b0
 *   0x140572eaf sub_140324820
 *   0x140572eb8 sub_1403e52e0
 *   0x140572ece wcslen (import)
 *   0x140572ef5 sub_140324c10
 *   0x140572f11 memcpy (import)
 *   0x140572f26 sub_1402d40b0
 *   0x140572f3a sub_140324820
 *   0x140572f4c sub_1403e52e0
 *   0x140572f62 wcslen (import)
 *   0x140572f8d sub_140324c10
 *   0x140572fa9 memcpy (import)
 *   0x140572fcc sub_140324c10
 *   0x140572fe9 memcpy (import)
 *   0x14057301a sub_1402d7bd0
 *   0x14057303a sub_140324c10
 *   0x140573078 sub_1402d7bd0
 *   0x140573096 sub_140324c10
 *   0x1405730dd sub_140324c10
 *   0x1405730f9 memcpy (import)
 *   0x140573114 sub_140324820
 *   0x140573146 sub_1402d40b0
 *   0x14057315d sub_140324820
 *   0x140573193 sub_140324820
 *   0x1405731a8 sub_140324820
 *   0x1405731b1 sub_1403e52e0
 *   0x1405731c7 wcslen (import)
 *   0x1405731f5 sub_140324c10
 *   0x140573211 memcpy (import)
 *   0x140573237 sub_140324c10
 *   0x140573254 memcpy (import)
 *   0x140573285 sub_1402d7bd0
 *   0x1405732a5 sub_140324c10
 *   0x1405732e3 sub_1402d7bd0
 *   0x140573301 sub_140324c10
 *   0x140573345 sub_140324c10
 *   0x140573361 memcpy (import)
 *   0x14057337c sub_140324820
 *   0x1405733a3 sub_140324c10
 *   0x1405733bf memcpy (import)
 *   0x1405733ef sub_1402d7bd0
 *   0x14057340e sub_140324c10
 *   0x14057344a sub_1402d7bd0
 *   0x140573467 sub_140324c10
 *   0x1405734ad sub_140324c10
 *   0x1405734c9 memcpy (import)
 *   0x1405734e3 sub_140324820
 *   0x1405734f5 sub_140324820
 *   0x140573522 sub_140324820
 *   0x140573537 sub_140324820
 *   0x140573578 sub_140324c10
 *   0x140573595 memcpy (import)
 *   0x1405735ac sub_140393430
 *   0x1405735cc sub_1402d40b0
 *   0x1405735f7 sub_140324c10
 *   0x140573616 memcpy (import)
 *   0x14057362d sub_140324820
 *   0x14057364d sub_140324820
 *   0x14057366a sub_140324820
 *   0x140573682 sub_140393820
 *   0x1405736a0 _wcsicmp (import)
 *   0x1405736bf sub_140324820
 *   0x1405736f8 sub_1402d7bd0
 *   0x14057371b sub_140324c10
 *   0x14057377a sub_1403a2520
 *   0x140573795 sub_1403943e0
 *   0x1405737c3 (indirect)
 *   0x1405737f8 (indirect)
 *   0x140573818 memcmp (import)
 *   0x14057382c (indirect)
 *   0x14057383e (indirect)
 *   0x14057386b (indirect)
 *   0x140573893 (indirect)
 *   0x1405738ad (indirect)
 *   0x1405738b6 sub_140399850
 *   0x1405738c9 (indirect)
 *   0x1405738d2 (indirect)
 *   0x1405738e8 (indirect)
 *   0x14057391d sub_1403963c0
 *   0x140573934 sub_140324820
 *   0x140573950 sub_140324820
 *   0x14057396b sub_140324820
 *   0x140573985 sub_140324820
 *   0x1405739af QueryPerformanceCounter (import)
 *   0x1405739e7 sub_140324820
 *   0x140573a0d sub_140324820
 *   0x140573a28 sub_140324820
 *   0x140573a38 __security_check_cookie
 * structure: 88 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141bfdd60 u"*.usf"
 *   0x141bfdd70 u"Binaries"
 *   0x141bfddc0 u"bin"
 *   0x141bfdf08 u"Failed to encrypt %s!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_140572ce0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572ce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572ce0_32) == 12, "");

struct s_140572ce0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572ce0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140572ce0 sub_140572ce0 (3454 bytes)
// likely: that there is no result (heuristic)
void sub_140572ce0(void)
{
    void *v1, *v4, *v10, *v15, *v17, *v21, *v28, *v29, *v36, *v40, *v44, *v51, *v52, *v59, *v64, *v65,
        *v72, *v83, *v97, *v99, *v100, *v101, *v102, *v103;
    uint64_t v2, v3, v11, v12, v13, v14, v18, v19, v22, v25, v26, v33, v35, v37, v38, v39, v42, v45, v48,
        v49, v56, v58, v61, v62, v69, v71, v73, v74, v76, v77, v78, v81, v86, v87, v88, v89, v91, v93,
        v98, v105, v106, v107, v108, v109, v110, v113, v114, v115, v116, v117, v118;
    int32_t v5, v9, v34, v57, v68, v70, v79, v80, v84, v85, v94, v95, v96, v111, v112;
    int64_t v6, v8, v30, v53, v66;
    uint32_t v7, v16, v20, v23, v31, v32, v41, v43, v46, v54, v55, v67, v75, v92, v104;
    bool v24, v27, v47, v50, v60, v63;
    struct s_140572ce0_32 *v82;
    struct s_140572ce0_33 *v90;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[24];

    local_1d8 = 0;
    QueryPerformanceCounter(&local_128) /* likely */;
    v1 = (void *)sub_1403e52e0();
    if (v1 == NULL || *(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    local_168 = 0;
    *(uint32_u *)local_160 = v2;
    *(uint32_u *)&local_160[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_168 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    sub_1402d40b0(&local_168, &local_98, u"*.usf");
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    local_1b8 = 0;
    *(uint64_u *)local_1b0 = 0;
    v4 = *(ptr_u *)&g_1423b8e88;
    VCALL(v4, 13)(v4, &local_1b8, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
    local_1c0 = 0;
    v5 = *(uint32_u *)local_1b0;
    if (v5 >= 1) {
        local_128 = v5;
        local_a0 = 0;
        v6 = 0;
        v7 = 0;
        v8 = v5;
        v9 = 0;
        do {
            v10 = (void *)sub_1403e52e0();
            if (v10 == NULL || *(uint16_u *)v10 == 0) {
                v11 = 0;
            } else {
                v11 = (uint32_t)(wcslen(v10) /* likely */ + 1);
            }
            local_120 = 0;
            *(uint32_u *)local_118 = v11;
            *(uint32_u *)&local_118[4] = v11;
            if ((int32_t)v11 < 1) {
                v12 = 0;
            } else {
                v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                local_120 = v12;
            }
            if ((uint32_t)v11 != 0) {
                memcpy(v12, v10, (int64_t)(int32_t)v11 << 1) /* likely */;
            }
            v13 = v6 << 4;
            v14 = local_1b8 + v13;
            if (*(uint32_u *)(v14 + 8) == 0) {
                v15 = (void *)&g_141a682c0;
            } else {
                v15 = *(ptr_u *)v14;
            }
            sub_1402d40b0(&local_120, &local_158, v15);
            v16 = v7 | 1;
            local_1d8 = v16;
            *(uint64_u *)local_118 = 0;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_120 = 0;
            }
            v17 = (void *)sub_1403e52e0();
            if (v17 == NULL || *(uint16_u *)v17 == 0) {
                v18 = 0;
            } else {
                v18 = (uint32_t)(wcslen(v17) /* likely */ + 1);
            }
            local_110 = 0;
            *(uint32_u *)local_108 = v18;
            *(uint32_u *)&local_108[4] = v18;
            if ((int32_t)v18 < 1) {
                v19 = 0;
            } else {
                v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                local_110 = v19;
            }
            if ((uint32_t)v18 != 0) {
                memcpy(v19, v17, (int64_t)(int32_t)v18 << 1) /* likely */;
            }
            sub_1402d40b0(&local_110, &local_138, u"Binaries");
            *(uint64_u *)local_108 = 0;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_110 = 0;
            }
            if (v6 < v8) {
                v20 = v16;
            } else {
                v21 = (void *)sub_1403e52e0();
                if (v21 == NULL || *(uint16_u *)v21 == 0) {
                    v22 = 0;
                } else {
                    v22 = (uint32_t)(wcslen(v21) /* likely */ + 1);
                }
                local_e0 = 0;
                *(uint32_u *)local_d8 = v22;
                *(uint32_u *)&local_d8[4] = v22;
                v23 = v22 << 1;
                v24 = (int32_t)v22 < 1;
                if (v24) {
                    v25 = 0;
                    v26 = 0;
                } else {
                    v25 = sub_140324c10(0, v23, 8) /* likely */;
                    local_e0 = v25;
                    v26 = v25;
                }
                v27 = (uint32_t)v22 == 0;
                if (!v27) {
                    memcpy(v25, v21, (int64_t)(int32_t)v22 << 1) /* likely */;
                }
                local_1a8 = 0;
                *(uint32_u *)local_1a0 = v22;
                *(uint32_u *)&local_1a0[4] = v22;
                if (v24) {
                    v28 = NULL;
                    v29 = NULL;
                } else {
                    v28 = (void *)sub_140324c10(0, v23, 8) /* likely */;
                    local_1a8 = (uint64_t)v28;
                    v29 = v28;
                }
                if (!v27) {
                    memcpy(v28, v26, (int64_t)(int32_t)v22 << 1) /* likely */;
                }
                v30 = (uint32_t)v22;
                if ((int32_t)v22 >= 2 && *(uint16_u *)(v29 + ((int64_t)(int32_t)v22 << 1) - 4) != 92) {
                    v31 = v22 + 1;
                    *(uint32_u *)local_1a0 = v31;
                    if ((int32_t)v31 <= (int32_t)v22) {
                        v32 = v22;
                    } else {
                        v33 = sub_1402d7bd0(v31, (uint32_t)v22, 2);
                        v32 = v33;
                        *(uint32_u *)&local_1a0[4] = v33;
                        if (v29 != NULL || (int32_t)v33 >= 1) {
                            v29 = (void *)sub_140324c10(v29, (uint32_t)(v33 << 1), 8) /* likely */;
                            local_1a8 = (uint64_t)v29;
                        }
                    }
                    *(uint32_u *)(v29 + ((int64_t)(int32_t)(v22 - 1) << 1)) = 92;
                    v30 = v31;
                    v22 = v32;
                }
                v34 = (uint32_t)v30 + ((int32_t)-(int32_t)((uint32_t)v30 != 0) + 6);
                *(uint32_u *)local_1a0 = v34;
                if (v34 > (int32_t)v22) {
                    v35 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v22, 2);
                    *(uint32_u *)&local_1a0[4] = v35;
                    if (v29 != NULL || (int32_t)v35 >= 1) {
                        v29 = (void *)sub_140324c10(v29, (uint32_t)(v35 << 1), 8) /* likely */;
                        local_1a8 = (uint64_t)v29;
                    }
                }
                v36 = v29 + ((int64_t)(int32_t)((uint32_t)v30 == 0 ? (uint32_t)v30 : (uint32_t)(v30 - 1)) << 1);
                *(uint64_u *)v36 = 0x6c006100650052;
                *(uint32_u *)(v36 + 8) = 68;
                local_100 = 0;
                *(uint32_u *)local_f8 = v34;
                *(uint32_u *)&local_f8[4] = v34;
                if (v34 < 1) {
                    v37 = 0;
                    v38 = 0;
                } else {
                    v37 = sub_140324c10(0, (uint32_t)(v34 << 1), 8) /* likely */;
                    local_100 = v37;
                    v38 = v37;
                }
                if (v34 != 0) {
                    memcpy(v37, v29, (int64_t)v34 << 1) /* likely */;
                }
                local_1d8 = v7 | 0x21;
                *(uint64_u *)local_1a0 = 0;
                if (v29 != NULL) {
                    sub_140324820(v29) /* likely */;
                    local_1a8 = 0;
                }
                v39 = local_1b8 + v13;
                if (*(uint32_u *)(v39 + 8) == 0) {
                    v40 = (void *)&g_141a682c0;
                } else {
                    v40 = *(ptr_u *)v39;
                }
                sub_1402d40b0(&local_100, &local_f0, v40);
                v41 = v7 | 0x61;
                local_1d8 = v41;
                v42 = local_158;
                if (v42 != 0) {
                    sub_140324820(v42) /* likely */;
                }
                local_158 = local_f0;
                local_f0 = 0;
                *(uint32_u *)local_150 = *(uint32_u *)local_e8;
                *(uint32_u *)&local_150[4] = *(uint32_u *)&local_e8[4];
                *(uint64_u *)local_e8 = 0;
                v43 = v41 & 0xffffffdf;
                local_1d8 = v43;
                *(uint64_u *)local_f8 = 0;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                    local_100 = 0;
                }
                *(uint64_u *)local_d8 = 0;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                    local_e0 = 0;
                }
                v44 = (void *)sub_1403e52e0();
                if (v44 == NULL || *(uint16_u *)v44 == 0) {
                    v45 = 0;
                } else {
                    v45 = (uint32_t)(wcslen(v44) /* likely */ + 1);
                }
                local_b0 = 0;
                *(uint32_u *)local_a8 = v45;
                *(uint32_u *)&local_a8[4] = v45;
                v46 = v45 << 1;
                v47 = (int32_t)v45 < 1;
                if (v47) {
                    v48 = 0;
                    v49 = 0;
                } else {
                    v48 = sub_140324c10(0, v46, 8) /* likely */;
                    local_b0 = v48;
                    v49 = v48;
                }
                v50 = (uint32_t)v45 == 0;
                if (!v50) {
                    memcpy(v48, v44, (int64_t)(int32_t)v45 << 1) /* likely */;
                }
                local_198 = 0;
                *(uint32_u *)local_190 = v45;
                *(uint32_u *)&local_190[4] = v45;
                if (v47) {
                    v51 = NULL;
                    v52 = NULL;
                } else {
                    v51 = (void *)sub_140324c10(0, v46, 8) /* likely */;
                    local_198 = (uint64_t)v51;
                    v52 = v51;
                }
                if (!v50) {
                    memcpy(v51, v49, (int64_t)(int32_t)v45 << 1) /* likely */;
                }
                v53 = (uint32_t)v45;
                if ((int32_t)v45 >= 2 && *(uint16_u *)(v52 + ((int64_t)(int32_t)v45 << 1) - 4) != 92) {
                    v54 = v45 + 1;
                    *(uint32_u *)local_190 = v54;
                    if ((int32_t)v54 <= (int32_t)v45) {
                        v55 = v45;
                    } else {
                        v56 = sub_1402d7bd0(v54, (uint32_t)v45, 2);
                        v55 = v56;
                        *(uint32_u *)&local_190[4] = v56;
                        if (v52 != NULL || (int32_t)v56 >= 1) {
                            v52 = (void *)sub_140324c10(v52, (uint32_t)(v56 << 1), 8) /* likely */;
                            local_198 = (uint64_t)v52;
                        }
                    }
                    *(uint32_u *)(v52 + ((int64_t)(int32_t)(v45 - 1) << 1)) = 92;
                    v53 = v54;
                    v45 = v55;
                }
                v57 = (uint32_t)v53 + ((int32_t)-(int32_t)((uint32_t)v53 != 0) + 9);
                *(uint32_u *)local_190 = v57;
                if (v57 > (int32_t)v45) {
                    v58 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v45, 2);
                    *(uint32_u *)&local_190[4] = v58;
                    if (v52 != NULL || (int32_t)v58 >= 1) {
                        v52 = (void *)sub_140324c10(v52, (uint32_t)(v58 << 1), 8) /* likely */;
                        local_198 = (uint64_t)v52;
                    }
                }
                v59 = v52 + ((int64_t)(int32_t)((uint32_t)v53 == 0 ? (uint32_t)v53 : (uint32_t)(v53 - 1)) << 1);
                *(uint64_u *)v59 = 0x61006e00690042;
                *(uint64_u *)(v59 + 8) = 0x73006500690072;
                *(uint16_u *)(v59 + 16) = 0;
                local_c0 = 0;
                *(uint32_u *)local_b8 = v57;
                *(uint32_u *)&local_b8[4] = v57;
                v60 = v57 < 1;
                if (v60) {
                    v61 = 0;
                    v62 = 0;
                } else {
                    v61 = sub_140324c10(0, (uint32_t)(v57 << 1), 8) /* likely */;
                    local_c0 = v61;
                    v62 = v61;
                }
                v63 = v57 == 0;
                if (!v63) {
                    memcpy(v61, v52, (int64_t)v57 << 1) /* likely */;
                }
                local_1d8 = v43 | 8;
                *(uint64_u *)local_190 = 0;
                if (v52 != NULL) {
                    sub_140324820(v52) /* likely */;
                    local_198 = 0;
                }
                local_188 = 0;
                *(uint32_u *)local_180 = v57;
                *(uint32_u *)&local_180[4] = v57;
                if (v60) {
                    v64 = NULL;
                    v65 = NULL;
                } else {
                    v64 = (void *)sub_140324c10(0, (uint32_t)(v57 << 1), 8) /* likely */;
                    local_188 = (uint64_t)v64;
                    v65 = v64;
                }
                if (!v63) {
                    memcpy(v64, v62, (int64_t)v57 << 1) /* likely */;
                }
                if (v57 < 2 || *(uint16_u *)(v65 + ((int64_t)v57 << 1) - 4) == 92) {
                    v66 = (uint32_t)v57;
                    v67 = v57;
                } else {
                    v68 = v57 + 1;
                    *(uint32_u *)local_180 = v68;
                    if (v68 <= v57) {
                        v67 = v57;
                    } else {
                        v69 = sub_1402d7bd0((uint32_t)v68, (uint32_t)v57, 2);
                        v67 = v69;
                        *(uint32_u *)&local_180[4] = v69;
                        if (v65 != NULL || (int32_t)v69 >= 1) {
                            v65 = (void *)sub_140324c10(v65, (uint32_t)(v69 << 1), 8) /* likely */;
                            local_188 = (uint64_t)v65;
                        }
                    }
                    *(uint32_u *)(v65 + ((int64_t)(v57 - 1) << 1)) = 92;
                    v66 = (uint32_t)v68;
                }
                v70 = (uint32_t)v66 + ((int32_t)-(int32_t)((uint32_t)v66 != 0) + 6);
                *(uint32_u *)local_180 = v70;
                if (v70 > (int32_t)v67) {
                    v71 = sub_1402d7bd0((uint32_t)v70, v67, 2);
                    *(uint32_u *)&local_180[4] = v71;
                    if (v65 != NULL || (int32_t)v71 >= 1) {
                        v65 = (void *)sub_140324c10(v65, (uint32_t)(v71 << 1), 8) /* likely */;
                        local_188 = (uint64_t)v65;
                    }
                }
                v72 = v65 + ((int64_t)(int32_t)((uint32_t)v66 == 0 ? (uint32_t)v66 : (uint32_t)(v66 - 1)) << 1);
                *(uint64_u *)v72 = 0x6c006100650052;
                *(uint32_u *)(v72 + 8) = 68;
                local_d0 = 0;
                *(uint32_u *)local_c8 = v70;
                *(uint32_u *)&local_c8[4] = v70;
                if (v70 < 1) {
                    v73 = 0;
                    v74 = 0;
                } else {
                    v73 = sub_140324c10(0, (uint32_t)(v70 << 1), 8) /* likely */;
                    local_d0 = v73;
                    v74 = v73;
                }
                if (v70 != 0) {
                    memcpy(v73, v65, (int64_t)v70 << 1) /* likely */;
                }
                v75 = v43 | 0x18;
                local_1d8 = v75;
                *(uint64_u *)local_180 = 0;
                if (v65 != NULL) {
                    sub_140324820(v65) /* likely */;
                    local_188 = 0;
                }
                v76 = local_138;
                if (v76 != 0) {
                    sub_140324820(v76) /* likely */;
                }
                local_138 = v74;
                local_d0 = 0;
                *(uint32_u *)local_130 = v70;
                *(uint32_u *)&local_130[4] = v70;
                *(uint64_u *)local_c8 = 0;
                *(uint64_u *)local_b8 = 0;
                if (v62 != 0) {
                    sub_140324820(v62) /* likely */;
                    local_c0 = 0;
                }
                *(uint64_u *)local_a8 = 0;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                    local_b0 = 0;
                }
                v6 = local_a0;
                v20 = v75 & 0xffffffe7;
                v9 = local_1c0;
                v8 = local_128;
            }
            v77 = v6 << 4;
            v78 = local_1b8 + v77;
            v79 = *(uint32_u *)(v78 + 8);
            local_148 = 0;
            *(uint32_u *)local_140 = v79;
            *(uint32_u *)&local_140[4] = v79;
            if (v79 < 1) {
                v80 = v79;
                v81 = 0;
            } else {
                v81 = sub_140324c10(0, (uint32_t)(v79 << 1), 8) /* likely */;
                local_148 = v81;
                v80 = *(uint32_u *)local_140;
            }
            if (v80 != 0) {
                memcpy(v81, *(uint64_u *)v78, (int64_t)v80 << 1) /* likely */;
            }
            v82 = (struct s_140572ce0_32 *)sub_140393430(&local_148, &local_88, 1);
            if (v82->f0x8_32 == 0) {
                v83 = (void *)&g_141a682c0;
            } else {
                v83 = (void *)v82->f0x0_64;
            }
            sub_1402d40b0(&local_138, &local_168, v83);
            local_1d0 = 0;
            v84 = *(uint32_u *)local_160;
            *(uint32_u *)local_1c8 = v84;
            *(uint32_u *)&local_1c8[4] = v84;
            if (v84 < 1) {
                v85 = v84;
                v86 = 0;
            } else {
                v86 = sub_140324c10(0, (uint32_t)(v84 << 1), 8) /* likely */;
                local_1d0 = v86;
                v85 = *(uint32_u *)local_1c8;
            }
            if (v85 != 0) {
                memcpy(v86, local_168, (int64_t)v85 << 1) /* likely */;
            }
            *(uint64_u *)local_160 = 0;
            v87 = local_168;
            if (v87 != 0) {
                sub_140324820(v87) /* likely */;
                local_168 = 0;
            }
            local_80 = 0;
            v88 = local_88;
            if (v88 != 0) {
                sub_140324820(v88) /* likely */;
                local_88 = 0;
            }
            *(uint64_u *)local_140 = 0;
            v89 = local_148;
            if (v89 != 0) {
                sub_140324820(v89) /* likely */;
                local_148 = 0;
            }
            v90 = (struct s_140572ce0_33 *)sub_140393820(&local_1d0, &local_78, 0);
            if (v90->f0x8_32 == 0) {
                v91 = (uint64_t)&g_141a682c0;
            } else {
                v91 = v90->f0x0_64;
            }
            v92 = (uint32_t)_wcsicmp(v91, u"bin") /* likely */;
            local_70 = 0;
            v93 = local_78;
            if (v93 != 0) {
                sub_140324820(v93) /* likely */;
                local_78 = 0;
            }
            if (v92 != 0) {
                v94 = *(uint32_u *)local_1c8;
                v95 = -(int32_t)(v94 != 0) + (v94 + 5);
                *(uint32_u *)local_1c8 = v95;
                v96 = *(uint32_u *)&local_1c8[4];
                if (v95 <= v96) {
                    v97 = (void *)local_1d0;
                } else {
                    v98 = sub_1402d7bd0((uint32_t)v95, (uint32_t)v96, 2);
                    *(uint32_u *)&local_1c8[4] = v98;
                    v97 = (void *)local_1d0;
                    if (v97 != NULL || (int32_t)v98 >= 1) {
                        v97 = (void *)sub_140324c10(v97, (uint32_t)(v98 << 1), 8) /* likely */;
                        local_1d0 = (uint64_t)v97;
                    }
                }
                v99 = v97 + ((int64_t)(v94 == 0 ? v94 : v94 - 1) << 1);
                *(uint64_u *)v99 = 0x6e00690062002e;
                *(uint16_u *)(v99 + 8) = 0;
            }
            local_178 = 0;
            *(uint64_u *)local_170 = 0;
            if ((uint32_t)sub_1403a2520(&local_178, *(uint32_u *)local_150 != 0 ? local_158 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1423b8e88, 4) != 0) {
                sub_1403943e0(local_178, *(uint32_u *)local_170, local_50);
                v100 = *(ptr_u *)&g_1423b8e88;
                v101 = (void *)VCALL(v100, 2)(v100, *(uint32_u *)local_1c8 != 0 ? local_1d0 : (uint64_t)&g_141a682c0, 4, *(uint64_u *)&g_1422b1418) /* likely */;
                if (v101 != NULL) {
                    *(uint128_u *)local_68 = 0;
                    local_58 = 0;
                    VCALL(v101, 1)(v101, local_68, 24) /* likely */;
                    if (*(uint32_u *)local_68 == 1) {
                        if ((uint32_t)memcmp(local_50, &local_68[4], 20) /* likely */ == 0) {
                            VCALL(v101, 0)(v101, 1) /* likely */;
                            goto L_b171;
                        }
                    }
                    VCALL(v101, 0)(v101, 1) /* likely */;
                }
                v102 = *(ptr_u *)&g_1423b8e88;
                v103 = (void *)VCALL(v102, 3)(v102, *(uint32_u *)local_1c8 != 0 ? local_1d0 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418, 0) /* likely */;
                if (v103 != NULL) {
                    local_1c0 = 1;
                    VCALL(v103, 1)(v103, &local_1c0, 4) /* likely */;
                    VCALL(v103, 1)(v103, local_50, 20) /* likely */;
                    sub_140399850(&local_178, 0);
                    VCALL(v103, 1)(v103, local_178, *(uint32_u *)local_170) /* likely */;
                    v104 = (uint32_t)VCALL(v103, 22)(v103) /* likely */;
                    VCALL(v103, 0)(v103, 1) /* likely */;
                    if (v104 != 0) goto L_b171;
                }
            }
            v105 = local_1b8 + v77;
            if (*(uint32_u *)(v105 + 8) == 0) {
                v106 = (uint64_t)&g_141a682c0;
            } else {
                v106 = *(uint64_u *)v105;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to encrypt %s!", v106) /* likely */;
        L_b171:
            *(uint64_u *)local_170 = 0;
            v107 = local_178;
            if (v107 != 0) {
                sub_140324820(v107) /* likely */;
                local_178 = 0;
            }
            *(uint64_u *)local_1c8 = 0;
            v108 = local_1d0;
            if (v108 != 0) {
                sub_140324820(v108) /* likely */;
                local_1d0 = 0;
            }
            *(uint64_u *)local_130 = 0;
            v109 = local_138;
            if (v109 != 0) {
                sub_140324820(v109) /* likely */;
                local_138 = 0;
            }
            *(uint64_u *)local_150 = 0;
            v110 = local_158;
            if (v110 != 0) {
                sub_140324820(v110) /* likely */;
                local_158 = 0;
            }
            v111 = v9 + 1;
            local_1c0 = v111;
            v6 = v6 + 1;
            local_a0 = v6;
            v7 = v20 | 4;
            v9 = v111;
        } while (v9 < *(int32_u *)local_1b0);
    }
    QueryPerformanceCounter(&local_128) /* likely */;
    v112 = *(uint32_u *)local_1b0;
    if (v112 >= 1) {
        v113 = 0;
        v114 = v112;
        do {
            v115 = local_1b8 + v113;
            *(uint64_u *)(v115 + 8) = 0;
            v116 = *(uint64_u *)v115;
            if (v116 != 0) {
                sub_140324820(v116) /* likely */;
                *(uint64_u *)v115 = 0;
            }
            v113 = v113 + 16;
            v114 = v114 - 1;
        } while (v114 != 0);
    }
    *(uint64_u *)local_1b0 = 0;
    v117 = local_1b8;
    if (v117 != 0) {
        sub_140324820(v117) /* likely */;
        local_1b8 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v118 = local_98;
    if (v118 != 0) {
        sub_140324820(v118) /* likely */;
    }
    return;
}
