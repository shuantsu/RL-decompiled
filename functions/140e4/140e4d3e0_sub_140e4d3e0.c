/* sub_140e4d3e0 @ 0x140e4d3e0
 * 3865 bytes, 195 blocks, 1035 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7120, unwind sub_1419f7150
 * calls:
 *   0x140e4d445 sub_140e4d3e0
 *   0x140e4d460 sub_1403963c0
 *   0x140e4d471 sub_1403c4d50
 *   0x140e4d496 sub_1403963c0
 *   0x140e4d4ab sub_140324820
 *   0x140e4d4f0 sub_1403c4d50
 *   0x140e4d50c sub_1403963c0
 *   0x140e4d521 sub_140324820
 *   0x140e4d598 sub_1403c4d50
 *   0x140e4d5b9 sub_1402d7bd0
 *   0x140e4d5de sub_140324c10
 *   0x140e4d62a sub_140324820
 *   0x140e4d68f sub_140e34e70
 *   0x140e4d6e2 sub_1402d7bd0
 *   0x140e4d6ff sub_140324c10
 *   0x140e4d725 sub_140324820
 *   0x140e4d78a sub_140324c10
 *   0x140e4d826 sub_140324c10
 *   0x140e4d840 sub_140324e20
 *   0x140e4d86f sub_1402d2f70
 *   0x140e4d88d sub_1402d7bd0
 *   0x140e4d8ad sub_140324c10
 *   0x140e4d912 sub_140324820
 *   0x140e4d931 sub_140324820
 *   0x140e4d947 sub_140324820
 *   0x140e4d976 sub_1402d2f70
 *   0x140e4d994 sub_1402d7bd0
 *   0x140e4d9b4 sub_140324c10
 *   0x140e4da2f sub_1402d7bd0
 *   0x140e4da59 sub_140324c10
 *   0x140e4da76 memcpy (import)
 *   0x140e4da89 sub_140324820
 *   0x140e4dac8 sub_1403963c0
 *   0x140e4db17 sub_140398300
 *   0x140e4db8f sub_140398300
 *   0x140e4dc01 sub_140324c10
 *   0x140e4dc1b sub_140324e20
 *   0x140e4dc42 sub_1402d2f70
 *   0x140e4dc61 sub_1402d7bd0
 *   0x140e4dc83 sub_140324c10
 *   0x140e4dca5 sub_140398300
 *   0x140e4dcc4 sub_140398300
 *   0x140e4dcff sub_140324c10
 *   0x140e4dd21 memcpy (import)
 *   0x140e4dd50 sub_140324c10
 *   0x140e4dd9f sub_140324c10
 *   0x140e4ddbd memcpy (import)
 *   0x140e4ddf3 sub_140324820
 *   0x140e4de25 sub_140324820
 *   0x140e4de58 wcslen (import)
 *   0x140e4de83 sub_140324c10
 *   0x140e4dea1 memcpy (import)
 *   0x140e4dec5 sub_1403ad960
 *   0x140e4df5d sub_140324820
 *   0x140e4df84 sub_140324820
 *   0x140e4dfe0 sub_140324c10
 *   0x140e4e017 sub_1402d7bd0
 *   0x140e4e03a sub_140324c10
 *   0x140e4e058 memcpy (import)
 *   0x140e4e079 sub_1402d7bd0
 *   0x140e4e099 sub_140324c10
 *   0x140e4e103 sub_1402d7bd0
 *   0x140e4e125 sub_140324c10
 *   0x140e4e17e sub_1402d7bd0
 *   0x140e4e19e sub_140324c10
 *   0x140e4e1d9 memcpy (import)
 *   0x140e4e1ec sub_140324820
 *   0x140e4e205 sub_140324820
 *   0x140e4e275 sub_1403963c0
 *   0x140e4e288 sub_140324820
 *   0x140e4e2b6 sub_140324820
 *   0x140e4e2dc sub_140324820
 * structure: 92 ifs, 1 switches, 11 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e54430 u"%.3f"
 *   0x141e5443c u"%d"
 *   0x141e54448 u"%lu"
 *   0x141e544a0 u"true"
 *   0x141e544b0 u"false"
 *   0x141e5e2b0 u"%s:"
 *   0x141e5e2dc u"%s"
 *   0x141e5e2e8 u"  %2d "
 *   0x141e5e308 u"%s"
 *   0x141e5e310 u"Table '%s' does not exist"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e5e2ac g_141e5e2ac arg
 * interface:
 *   signature: i64@rax sub_140e4d3e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e4d3e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4d3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d3e0_0) == 124, "");

struct s_140e4d3e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d3e0_32) == 12, "");

struct s_140e4d3e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d3e0_33) == 12, "");

struct s_140e4d3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d3e0_34) == 36, "");

struct s_140e4d3e0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e4d3e0_35) == 16, "");

struct s_140e4d3e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d3e0_36) == 12, "");

struct s_140e4d3e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d3e0_37) == 16, "");

struct s_140e4d3e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d3e0_38) == 36, "");

struct s_140e4d3e0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4d3e0_39) == 6, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4d3e0 sub_140e4d3e0 (3865 bytes)
// likely: the result (heuristic)
uint64_t sub_140e4d3e0(struct s_140e4d3e0_0 *a1, struct s_1403963c0_0 *a2, uint64_t a3)
{
    struct s_140e4d3e0_32 *v1;
    uint64_t v2, v3, v6, v14, v19, v20, v22, v25, v36, v37, v38, v50, v53, v60, v61, v64, v70, v71, v77,
        v78, v82, v86, v88, v89, v90, v93, v100, v104, v106, v115, v116, v118, v122, v129, v130, v133,
        v141, v142, v144, v150, v151, v152, v154, v156, v159, v160, v161, v162, v164;
    int32_t v4, v8, v13, v18, v21, v23, v26, v28, v30, v31, v33, v35, v39, v40, v42, v47, v49, v51, v52,
        v55, v57, v58, v65, v67, v68, v72, v74, v75, v76, v95, v109, v111, v113, v114, v119, v120, v121,
        v124, v126, v127, v138, v143, v146, v148, v149, v153, v155, v157, v165, v166;
    void *v5, *v7, *v11, *v12, *v24, *v29, *v34, *v59, *v69, *v83, *v85, *v105, *v128, *v137, *v140, *v158;
    int64_t v9, v44;
    struct s_140e4d3e0_34 *v10;
    uint32_t v15, v17, v27, v45, v46, v56, v62, v63, v66, v73, v80, v81, v84, v87, v91, v92, v94, v98,
        v101, v102, v103, v108, v110, v125, v131, v132, v134, v135, v139, v145;
    struct s_140e4d3e0_35 *v16;
    bool v32, v48, v54, v96, v112, v117, v123, v136, v147;
    struct s_140e4d3e0_36 *v41;
    struct s_140e4d3e0_37 *v43;
    struct s_140e4d3e0_38 *v79;
    struct s_140e4d3e0_39 *v97, *v99;
    struct s_1403ad810_0 *v107;
    struct s_140e4d3e0_33 *v163;
    uint64_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint64_t local_130;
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
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_3 = 0;
    local_138 = 0;
    if (a3 != 0) {
        sub_1403963c0(a2, &g_141e5e2ac) /* likely */;
        v1 = (struct s_140e4d3e0_32 *)sub_1403c4d50(&shadow_2, &local_108);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_1403963c0(a2, u"%s:", v2) /* likely */;
        *(uint64_u *)local_100 = 0;
        v3 = local_108;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        v4 = a1->f0x78_32;
        if (v4 >= 1) {
            v5 = (void *)a1->f0x70_64;
            v6 = shadow_2;
            v7 = v5;
            v8 = 0;
            v9 = 0;
            do {
                if (*(uint64_u *)v7 != v6) goto continue_140e4d4d5;
                v10 = v5 + ((int64_t)v8 << 7);
                local_a8 = (uint64_t)v10;
                if (v10 == NULL) break;
                local_e8 = 0;
                *(uint64_u *)local_e0 = 0;
                v11 = (void *)v10 + 16;
                if (*(int32_u *)v11 < 1) {
                    v12 = NULL;
                } else {
                    local_a8 = (uint64_t)v10;
                    v13 = 0;
                    v14 = 0;
                    v15 = 0;
                    do {
                        v16 = (struct s_140e4d3e0_35 *)sub_1403c4d50(*(uint64_u *)((void *)v10 + 8) + (((int64_t)v13 * 3 + 1) << 2), &local_108);
                        v17 = v14 + 1;
                        *(uint32_u *)local_e0 = v17;
                        if ((int32_t)v17 <= (int32_t)v15) {
                            v12 = (void *)local_e8;
                        } else {
                            v18 = (uint32_t)sub_1402d7bd0(v17, v15, 16);
                            *(uint32_u *)&local_e0[4] = v18;
                            v12 = (void *)local_e8;
                            if (v12 != NULL || v18 >= 1) {
                                v12 = (void *)sub_140324c10(v12, (uint32_t)(v18 << 4), 8) /* likely */;
                                local_e8 = (uint64_t)v12;
                                v15 = v18;
                            } else {
                                v15 = v18;
                            }
                        }
                        v19 = ((int64_t)(int32_t)v14 << 4) + (uint64_t)v12;
                        local_f8 = v19;
                        *(uint64_u *)v19 = 0;
                        *(uint64_u *)v19 = v16->f0x0_64;
                        v16->f0x0_64 = 0;
                        *(uint32_u *)(v19 + 8) = v16->f0x8_32;
                        *(uint32_u *)(v19 + 12) = v16->f0xc_32;
                        v16->f0x8_64 = 0;
                        *(uint64_u *)local_100 = 0;
                        v20 = local_108;
                        if (v20 != 0) {
                            sub_140324820(v20) /* likely */;
                            local_108 = 0;
                            v12 = (void *)local_e8;
                        }
                        v21 = v13 + 1;
                        v13 = v21;
                        v14 = *(uint32_u *)local_e0;
                    } while (v13 < *(int32_u *)v11);
                    v10 = (struct s_140e4d3e0_34 *)local_a8;
                }
                local_138 = 0;
                if ((int32_t)v10->f0x20_32 >= 1) {
                    v22 = 0;
                    v23 = 0;
                    do {
                        v24 = (void *)v10->f0x18_64;
                        local_90 = (uint64_t)v24;
                        if (*(int32_u *)(v24 + v22 + 8) < 1) goto continue_b46;
                        v25 = 0;
                        v26 = 0;
                        do {
                            sub_140e34e70(&local_118, *(uint64_u *)(v24 + v22) + v25, 0);
                            v27 = *(uint32_u *)local_110;
                            v28 = v27 == 0 ? 0 : v27 - 1;
                            for (;;) {
                                v29 = v12 + 8;
                                v30 = *(uint32_u *)v29;
                                v31 = v30 - 1;
                                v32 = v30 == 0;
                                if ((v32 ? 0 : v31) >= (v28 < 21 ? v28 : 20)) break;
                                v33 = -(int32_t)(v30 != 0) + (v30 + 2);
                                *(uint32_u *)v29 = v33;
                                v34 = v12 + 12;
                                v35 = *(uint32_u *)v34;
                                if (v33 <= v35) goto continue_b41;
                                v36 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v35, 2);
                                *(uint32_u *)v34 = v36;
                                v37 = *(uint64_u *)v12;
                                if (v37 != 0 || (int32_t)v36 >= 1) {
                                    *(uint64_u *)v12 = sub_140324c10(v37, (uint32_t)(v36 << 1), 8) /* likely */;
                                }
                            continue_b41:
                                *(uint32_u *)(*(uint64_u *)v12 + ((int64_t)(v32 ? v30 : v31) << 1)) = 32;
                            }
                            *(uint64_u *)local_110 = 0;
                            v38 = local_118;
                            if (v38 != 0) {
                                sub_140324820(v38) /* likely */;
                                local_118 = 0;
                            }
                            v39 = v26 + 1;
                            v24 = (void *)local_90;
                            v25 = v25 + 40;
                            v12 = v12 + 16;
                            v26 = v39;
                        } while (v26 < *(int32_u *)(v24 + v22 + 8));
                        v23 = local_138;
                    continue_b46:
                        v40 = v23 + 1;
                        local_138 = v40;
                        v10 = (struct s_140e4d3e0_34 *)local_a8;
                        v22 = v22 + 24;
                        v12 = (void *)local_e8;
                        v23 = v40;
                    } while (v23 < (int32_t)v10->f0x20_32);
                }
                local_a0 = 0;
                local_98 = 6;
                local_94 = 6;
                v41 = (struct s_140e4d3e0_36 *)sub_140324c10(0, 12, 8) /* likely */;
                local_a0 = (uint64_t)v41;
                v41->f0x0_64 = 0x20002000200020;
                v41->f0x8_32 = 32;
                v42 = *(uint32_u *)local_e0;
                if (v42 >= 1) {
                    v43 = (struct s_140e4d3e0_37 *)local_e8;
                    local_d8 = (uint32_t)v42;
                    v44 = 6;
                    v45 = 6;
                    do {
                        v46 = v43->f0x8_32;
                        v47 = v46 - 1;
                        v48 = v46 == 0;
                        if ((v48 ? 0 : v47) >= 21) {
                            if (v48) {
                                v49 = 0;
                                v50 = (uint64_t)&g_141a682c0;
                            } else {
                                v49 = v47;
                                v50 = v43->f0x0_64;
                            }
                            v51 = v49 > 17 ? 17 : v49;
                            v52 = v51 == 0 ? 0 : v51 + 1;
                            local_128 = 0;
                            *(uint32_u *)local_120 = v52;
                            *(uint32_u *)&local_120[4] = v52;
                            if (v52 < 1) {
                                v53 = 0;
                            } else {
                                v53 = sub_140324c10(0, (uint32_t)(v52 << 1), 8) /* likely */;
                                local_128 = v53;
                            }
                            v54 = v52 == 0;
                            if (!v54) {
                                sub_140324e20(v53, v50, (uint32_t)v52) /* likely */;
                            }
                            shadow_3 = shadow_3 | 0x8000;
                            if (v54) {
                                v55 = v52;
                            } else {
                                v55 = v52 - 1;
                            }
                            v56 = (int32_t)-(int32_t)(v52 != 0) + 4;
                            sub_1402d2f70(&local_148, &local_128, v56);
                            v57 = *(uint32_u *)local_140 + v56;
                            *(uint32_u *)local_140 = v57;
                            v58 = *(uint32_u *)&local_140[4];
                            if (v57 <= v58) {
                                v59 = (void *)local_148;
                            } else {
                                v60 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v58, 2);
                                *(uint32_u *)&local_140[4] = v60;
                                v59 = (void *)local_148;
                                if (v59 != NULL || (int32_t)v60 >= 1) {
                                    v59 = (void *)sub_140324c10(v59, (uint32_t)(v60 << 1), 8) /* likely */;
                                    local_148 = (uint64_t)v59;
                                }
                            }
                            *(uint64_u *)(v59 + ((int64_t)v55 << 1)) = 0x2e002e002e;
                            v61 = local_148;
                            local_60 = v61;
                            local_148 = 0;
                            v62 = *(uint32_u *)local_140;
                            *(uint32_u *)local_58 = v62;
                            v63 = *(uint32_u *)&local_140[4];
                            *(uint32_u *)&local_58[4] = v63;
                            shadow_3 = shadow_3 | 0x10000;
                            *(uint64_u *)local_140 = 0;
                            if ((void *)v43 != &local_60) {
                                v64 = v43->f0x0_64;
                                if (v64 != 0) {
                                    sub_140324820(v64) /* likely */;
                                }
                                v43->f0x0_64 = v61;
                                v43->f0x8_32 = v62;
                                v43->f0xc_32 = v63;
                                v61 = 0;
                            }
                            *(uint64_u *)local_58 = 0;
                            if (v61 != 0) {
                                sub_140324820(v61) /* likely */;
                                local_60 = 0;
                            }
                            *(uint64_u *)local_120 = 0;
                            if (v53 != 0) {
                                sub_140324820(v53) /* likely */;
                                local_128 = 0;
                            }
                            v44 = local_98;
                        }
                        v65 = v43->f0x8_32;
                        v66 = (int32_t)-(int32_t)(v65 != 0) + 2;
                        sub_1402d2f70(&local_f8, v43, v66);
                        v67 = *(uint32_u *)local_f0 + v66;
                        *(uint32_u *)local_f0 = v67;
                        v68 = *(uint32_u *)&local_f0[4];
                        if (v67 <= v68) {
                            v69 = (void *)local_f8;
                        } else {
                            v70 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 2);
                            *(uint32_u *)&local_f0[4] = v70;
                            v69 = (void *)local_f8;
                            if (v69 != NULL || (int32_t)v70 >= 1) {
                                v69 = (void *)sub_140324c10(v69, (uint32_t)(v70 << 1), 8) /* likely */;
                                local_f8 = (uint64_t)v69;
                            }
                        }
                        *(uint32_u *)(v69 + ((int64_t)(v65 == 0 ? v65 : v65 - 1) << 1)) = 32;
                        v71 = local_f8;
                        local_118 = v71;
                        local_f8 = 0;
                        v72 = *(uint32_u *)local_f0;
                        *(uint32_u *)local_110 = v72;
                        *(uint32_u *)&local_110[4] = *(uint32_u *)&local_f0[4];
                        shadow_3 = shadow_3 | 0x4000;
                        *(uint64_u *)local_f0 = 0;
                        if (v72 != 0) {
                            if ((uint32_t)v44 == 0) {
                                v73 = v72;
                                v74 = v44;
                            } else {
                                v73 = v72 - 1;
                                v74 = v44 - 1;
                            }
                            v75 = (uint32_t)v44 + v73;
                            local_98 = v75;
                            if (v75 > (int32_t)v45) {
                                v76 = (uint32_t)sub_1402d7bd0((uint32_t)v75, v45, 2);
                                local_94 = v76;
                                v77 = local_a0;
                                if (v77 != 0 || v76 >= 1) {
                                    local_a0 = sub_140324c10(v77, (uint32_t)(v76 << 1), 8) /* likely */;
                                    v45 = v76;
                                } else {
                                    v45 = v76;
                                }
                            }
                            memcpy(local_a0 + ((int64_t)v74 << 1), v71, (int64_t)v72 << 1) /* likely */;
                            v44 = (uint32_t)v75;
                        }
                        *(uint64_u *)local_110 = 0;
                        if (v71 != 0) {
                            sub_140324820(v71) /* likely */;
                            local_118 = 0;
                        }
                        v78 = local_d8;
                        local_d8 = v78 - 1;
                        v43 = (void *)v43 + 16;
                    } while (v78 != 1);
                    if ((uint32_t)v44 != 0) {
                        v41 = (struct s_140e4d3e0_36 *)local_a0;
                    } else {
                        v41 = (struct s_140e4d3e0_36 *)&g_141a682c0;
                    }
                }
                sub_1403963c0(shadow_1, u"%s", v41) /* likely */;
                local_ac = 0;
                v79 = (struct s_140e4d3e0_38 *)local_a8;
                if ((int32_t)v79->f0x20_32 >= 1) {
                    local_90 = 0;
                    v80 = 0;
                    v81 = shadow_3;
                    v82 = 0;
                    do {
                        v83 = (void *)v79->f0x18_64;
                        local_f8 = (uint64_t)v83;
                        sub_140398300(&local_c0, u"  %2d ", v80) /* likely */;
                        v84 = v81 | 0x2000;
                        local_138 = v84;
                        local_b0 = 0;
                        if (*(int32_u *)(v83 + v82 + 8) < 1) {
                            v81 = v84;
                        } else {
                            local_d8 = 0;
                            v85 = (void *)(local_e8 + 8);
                            local_130 = (uint64_t)v85;
                            v86 = 0;
                            v87 = v84;
                            v88 = __clobbered_r8;
                            do {
                                v89 = *(uint64_u *)(v83 + v82);
                                v90 = v86 + v89;
                                v91 = (uint32_t)*(uint8_t *)v90 - 2;
                                if (v91 > 5) {
                                    local_148 = 0;
                                    *(uint32_u *)local_140 = 0;
                                    *(uint32_u *)&local_140[4] = 0;
                                    v92 = v87 | 2;
                                    shadow_3 = v92;
                                    v93 = 0;
                                    v94 = v92;
                                } else {
                                    switch ((int64_t)(int32_t)v91) {
                                    case 0:
                                        sub_140398300(&local_148, u"%.3f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v90 + 8)), v86) /* likely */;
                                        v94 = v87 | 0x12;
                                        v93 = *(uint32_u *)local_140;
                                        v88 = __clobbered_r8;
                                        shadow_3 = v94;
                                        break;
                                    case 1:
                                        sub_140398300(&local_148, u"%d", *(uint32_u *)(v90 + 12), v86) /* likely */;
                                        v94 = v87 | 0x22;
                                        v93 = *(uint32_u *)local_140;
                                        v88 = __clobbered_r8;
                                        shadow_3 = v94;
                                        break;
                                    case 2:
                                        v95 = *(uint32_u *)(v90 + 24);
                                        v96 = v95 == 0;
                                        if ((v96 ? 0 : v95 - 1) == 0) {
                                            local_80 = 0;
                                            *(uint32_u *)local_78 = 3;
                                            *(uint32_u *)&local_78[4] = 3;
                                            v97 = (struct s_140e4d3e0_39 *)sub_140324c10(0, 6, 8) /* likely */;
                                            local_80 = (uint64_t)v97;
                                            v97->f0x0_32 = 0x220022;
                                            v97->f0x4_16 = 0;
                                            v98 = v87 | 8;
                                            v93 = 3;
                                            v99 = v97;
                                            v88 = __clobbered_r8;
                                        } else {
                                            local_70 = 0;
                                            *(uint32_u *)local_68 = v95;
                                            *(uint32_u *)&local_68[4] = v95;
                                            if (v95 < 1) {
                                                v97 = NULL;
                                            } else {
                                                v97 = (struct s_140e4d3e0_39 *)sub_140324c10(0, (uint32_t)(v95 << 1), 8) /* likely */;
                                                local_70 = (uint64_t)v97;
                                                v86 = local_d8;
                                                v88 = __clobbered_r8;
                                            }
                                            if (!v96) {
                                                memcpy(v97, *(uint64_u *)(v86 + v89 + 16), (int64_t)v95 << 1, v86) /* likely */;
                                                v88 = __clobbered_r8;
                                            }
                                            v98 = v87 | 4;
                                            v93 = v95;
                                            v99 = (struct s_140e4d3e0_39 *)local_80;
                                        }
                                        local_138 = v98;
                                        local_148 = 0;
                                        *(uint32_u *)local_140 = v93;
                                        *(uint32_u *)&local_140[4] = v93;
                                        if ((int32_t)v93 < 1) {
                                            v100 = 0;
                                        } else {
                                            v100 = sub_140324c10(0, (uint32_t)(v93 << 1), 8) /* likely */;
                                            local_148 = v100;
                                            v93 = *(uint32_u *)local_140;
                                            v88 = __clobbered_r8;
                                        }
                                        if ((uint32_t)v93 != 0) {
                                            memcpy(v100, v97, (int64_t)(int32_t)v93 << 1) /* likely */;
                                            v88 = __clobbered_r8;
                                            v93 = *(uint32_u *)local_140;
                                        }
                                        v101 = v98 | 2;
                                        shadow_3 = v101;
                                        if (((uint8_t)v101 & 8) == 0) {
                                            v94 = v101;
                                        } else {
                                            v102 = v101 & 0xfffffff7;
                                            shadow_3 = v102;
                                            local_138 = v102;
                                            *(uint64_u *)local_78 = 0;
                                            if (v99 == NULL) {
                                                v94 = v102;
                                            } else {
                                                sub_140324820(v99) /* likely */;
                                                local_80 = 0;
                                                v94 = v102;
                                                v88 = __clobbered_r8;
                                                v93 = *(uint32_u *)local_140;
                                            }
                                        }
                                        if (((uint8_t)v94 & 4) == 0) {
                                            v85 = (void *)local_130;
                                            goto L_b103;
                                        }
                                        v103 = v94 & 0xfffffffb;
                                        shadow_3 = v103;
                                        *(uint64_u *)local_68 = 0;
                                        v104 = local_70;
                                        if (v104 != 0) {
                                            sub_140324820(v104) /* likely */;
                                            local_70 = 0;
                                            v93 = *(uint32_u *)local_140;
                                            v88 = __clobbered_r8;
                                        }
                                        v94 = v103;
                                        v85 = (void *)local_130;
                                        goto L_b103;
                                    case 3:
                                        v105 = (*(uint8_t *)(v90 + 4) & 1) != 0 ? (void *)u"true" : (void *)u"false";
                                        if (*(uint16_u *)v105 == 0) {
                                            v93 = 0;
                                        } else {
                                            v93 = (uint32_t)(wcslen(v105, v85, v88, v86) /* likely */ + 1);
                                            v88 = __clobbered_r8;
                                        }
                                        local_148 = 0;
                                        *(uint32_u *)local_140 = v93;
                                        *(uint32_u *)&local_140[4] = v93;
                                        if ((int32_t)v93 < 1) {
                                            v106 = 0;
                                        } else {
                                            v106 = sub_140324c10(0, (uint32_t)(v93 << 1), 8) /* likely */;
                                            local_148 = v106;
                                            v93 = *(uint32_u *)local_140;
                                            v88 = __clobbered_r8;
                                        }
                                        if ((uint32_t)v93 != 0) {
                                            memcpy(v106, v105, (int64_t)(int32_t)v93 << 1) /* likely */;
                                            v93 = *(uint32_u *)local_140;
                                            v88 = __clobbered_r8;
                                        }
                                        v94 = v87 | 2;
                                        shadow_3 = v94;
                                        v85 = (void *)local_130;
                                        goto L_b103;
                                    case 4:
                                        v107 = *(ptr_u *)(v90 + 32);
                                        if (v107 == NULL) {
                                            local_148 = 0;
                                            *(uint32_u *)local_140 = 0;
                                            *(uint32_u *)&local_140[4] = 0;
                                            v108 = v87 | 2;
                                            shadow_3 = v108;
                                            v93 = 0;
                                            v94 = v108;
                                            goto L_b103;
                                        }
                                        sub_1403ad960(v107, &local_148, 0);
                                        v94 = v87 | 0x402;
                                        v93 = *(uint32_u *)local_140;
                                        v88 = __clobbered_r8;
                                        shadow_3 = v94;
                                        break;
                                    case 5:
                                        sub_140398300(&local_148, u"%lu", *(uint32_u *)(v90 + 12), v86) /* likely */;
                                        v94 = v87 | 0x42;
                                        v93 = *(uint32_u *)local_140;
                                        v88 = __clobbered_r8;
                                        shadow_3 = v94;
                                        break;
                                    default:
                                        __unreachable();
                                    }
                                    v85 = (void *)local_130;
                                }
                            L_b103:
                                v109 = v93 - 1;
                                if (((uint32_t)v93 == 0 ? 0 : v109) < 21) {
                                    for (;;) {
                                        v110 = *(uint32_u *)v85;
                                        v111 = v93 - 1;
                                        v112 = (uint32_t)v93 == 0;
                                        if ((v112 ? 0 : v111) >= (int32_t)(v110 == 0 ? 0 : v110 - 1)) break;
                                        v113 = (int32_t)-(int32_t)((uint32_t)v93 != 0) + 2 + (uint32_t)v93;
                                        *(uint32_u *)local_140 = v113;
                                        v114 = *(uint32_u *)&local_140[4];
                                        if (v113 <= v114) goto continue_b174;
                                        v115 = sub_1402d7bd0((uint32_t)v113, (uint32_t)v114, 2);
                                        *(uint32_u *)&local_140[4] = v115;
                                        v116 = local_148;
                                        if (v116 != 0 || (int32_t)v115 >= 1) {
                                            local_148 = sub_140324c10(v116, (uint32_t)(v115 << 1), 8) /* likely */;
                                            v88 = __clobbered_r8;
                                        } else {
                                            v88 = 2;
                                        }
                                    continue_b174:
                                        *(uint32_u *)(local_148 + ((int64_t)(int32_t)(v112 ? (uint32_t)v93 : (uint32_t)v111) << 1)) = 32;
                                        v85 = (void *)local_130;
                                        v93 = *(uint32_u *)local_140;
                                    }
                                } else {
                                    v117 = (uint32_t)v93 != 0;
                                    v118 = v117 ? local_148 : (uint64_t)&g_141a682c0;
                                    v119 = v117 ? v109 : 0;
                                    v120 = v119 > 17 ? 17 : v119;
                                    v121 = v120 == 0 ? 0 : v120 + 1;
                                    local_118 = 0;
                                    *(uint32_u *)local_110 = v121;
                                    *(uint32_u *)&local_110[4] = v121;
                                    if (v121 < 1) {
                                        v122 = 0;
                                    } else {
                                        v122 = sub_140324c10(0, (uint32_t)(v121 << 1), 8) /* likely */;
                                        local_118 = v122;
                                    }
                                    v123 = v121 == 0;
                                    if (!v123) {
                                        sub_140324e20(v122, v118, (uint32_t)v121) /* likely */;
                                    }
                                    if (v123) {
                                        v124 = v121;
                                    } else {
                                        v124 = v121 - 1;
                                    }
                                    v125 = (int32_t)-(int32_t)(v121 != 0) + 4;
                                    sub_1402d2f70(&local_d0, &local_118, v125);
                                    v126 = *(uint32_u *)local_c8 + v125;
                                    *(uint32_u *)local_c8 = v126;
                                    v127 = *(uint32_u *)&local_c8[4];
                                    if (v126 <= v127) {
                                        v128 = (void *)local_d0;
                                        v88 = __clobbered_r8;
                                    } else {
                                        v129 = sub_1402d7bd0((uint32_t)v126, (uint32_t)v127, 2);
                                        *(uint32_u *)&local_c8[4] = v129;
                                        v128 = (void *)local_d0;
                                        if (v128 != NULL || (int32_t)v129 >= 1) {
                                            v128 = (void *)sub_140324c10(v128, (uint32_t)(v129 << 1), 8) /* likely */;
                                            local_d0 = (uint64_t)v128;
                                            v88 = __clobbered_r8;
                                        } else {
                                            v88 = 2;
                                        }
                                    }
                                    *(uint64_u *)(v128 + ((int64_t)v124 << 1)) = 0x2e002e002e;
                                    v130 = local_d0;
                                    local_50 = v130;
                                    local_d0 = 0;
                                    v131 = *(uint32_u *)local_c8;
                                    *(uint32_u *)local_48 = v131;
                                    v132 = *(uint32_u *)&local_c8[4];
                                    *(uint32_u *)&local_48[4] = v132;
                                    shadow_3 = v94 | 0x1800;
                                    *(uint64_u *)local_c8 = 0;
                                    v133 = local_148;
                                    if (v133 != 0) {
                                        sub_140324820(v133) /* likely */;
                                        v88 = __clobbered_r8;
                                    }
                                    local_148 = v130;
                                    local_50 = 0;
                                    *(uint32_u *)local_140 = v131;
                                    *(uint32_u *)&local_140[4] = v132;
                                    *(uint64_u *)local_48 = 0;
                                    *(uint64_u *)local_110 = 0;
                                    if (v122 == 0) {
                                        v93 = v131;
                                    } else {
                                        sub_140324820(v122) /* likely */;
                                        local_118 = 0;
                                        v93 = *(uint32_u *)local_140;
                                        v88 = __clobbered_r8;
                                    }
                                }
                                v134 = (int32_t)-(int32_t)((uint32_t)v93 != 0) + 2;
                                local_138 = v134;
                                local_88 = (uint32_t)v93 == 0 ? (uint32_t)v93 : (uint32_t)(v93 - 1);
                                local_128 = 0;
                                *(uint64_u *)local_120 = 0;
                                v135 = v93 + v134;
                                v136 = v135 == 0;
                                if (v136) {
                                    v137 = NULL;
                                    v138 = 0;
                                    v139 = 0;
                                    v140 = NULL;
                                } else {
                                    v138 = v135;
                                    *(uint32_u *)&local_120[4] = v135;
                                    if (v136 | ((v135 >> 31) & 1)) {
                                        v137 = NULL;
                                        v139 = v138;
                                        v140 = NULL;
                                    } else {
                                        v137 = (void *)sub_140324c10(0, v135 << 1, 8) /* likely */;
                                        local_128 = (uint64_t)v137;
                                        v93 = *(uint32_u *)local_140;
                                        v139 = v138;
                                        v140 = v137;
                                        v88 = __clobbered_r8;
                                    }
                                }
                                if ((uint32_t)v93 == 0) {
                                    v141 = 0;
                                } else {
                                    v141 = (int32_t)v93;
                                    *(uint32_u *)local_120 = v93;
                                    if ((int32_t)v93 > v138) {
                                        v142 = sub_1402d7bd0((uint32_t)v93, v139, 2);
                                        v139 = v142;
                                        *(uint32_u *)&local_120[4] = v142;
                                        if (v137 != NULL || (int32_t)v142 >= 1) {
                                            v137 = (void *)sub_140324c10(v137, (uint32_t)(v142 << 1), 8) /* likely */;
                                            local_128 = (uint64_t)v137;
                                            v140 = v137;
                                        } else {
                                            v137 = NULL;
                                        }
                                    }
                                    memcpy(v137, local_148, v141 << 1) /* likely */;
                                    v88 = __clobbered_r8;
                                }
                                v143 = local_138 + (uint32_t)v141;
                                *(uint32_u *)local_120 = v143;
                                if (v143 > (int32_t)v139) {
                                    v144 = sub_1402d7bd0((uint32_t)v143, v139, 2);
                                    v139 = v144;
                                    *(uint32_u *)&local_120[4] = v144;
                                    if (v137 != NULL || (int32_t)v144 >= 1) {
                                        v140 = (void *)sub_140324c10(v137, (uint32_t)(v144 << 1), 8) /* likely */;
                                        v88 = __clobbered_r8;
                                    } else {
                                        v88 = 2;
                                    }
                                }
                                *(uint32_u *)(v140 + ((int64_t)(int32_t)local_88 << 1)) = 32;
                                local_108 = (uint64_t)v140;
                                local_128 = 0;
                                *(uint32_u *)local_100 = v143;
                                *(uint32_u *)&local_100[4] = v139;
                                v145 = shadow_3 | 1;
                                local_138 = v145;
                                *(uint64_u *)local_120 = 0;
                                if (v143 != 0) {
                                    v146 = *(uint32_u *)local_b8;
                                    v147 = v146 == 0;
                                    v148 = v146 + (v147 ? v143 : v143 - 1);
                                    *(uint32_u *)local_b8 = v148;
                                    v149 = *(uint32_u *)&local_b8[4];
                                    if (v148 <= v149) {
                                        v150 = local_c0;
                                    } else {
                                        v151 = sub_1402d7bd0((uint32_t)v148, (uint32_t)v149, 2);
                                        *(uint32_u *)&local_b8[4] = v151;
                                        v150 = local_c0;
                                        if (v150 != 0 || (int32_t)v151 >= 1) {
                                            v150 = sub_140324c10(v150, (uint32_t)(v151 << 1), 8) /* likely */;
                                            local_c0 = v150;
                                        }
                                    }
                                    memcpy(v150 + ((int64_t)(v147 ? v146 : v146 - 1) << 1), v140, (int64_t)v143 << 1) /* likely */;
                                    v88 = __clobbered_r8;
                                }
                                *(uint64_u *)local_100 = 0;
                                if (v140 != NULL) {
                                    sub_140324820(v140) /* likely */;
                                    local_108 = 0;
                                    v88 = __clobbered_r8;
                                }
                                *(uint64_u *)local_140 = 0;
                                v152 = local_148;
                                if (v152 != 0) {
                                    sub_140324820(v152) /* likely */;
                                    local_148 = 0;
                                    v88 = __clobbered_r8;
                                }
                                v153 = local_b0 + 1;
                                local_b0 = v153;
                                v86 = local_d8 + 40;
                                local_d8 = v86;
                                v85 = (void *)(local_130 + 16);
                                local_130 = (uint64_t)v85;
                                v82 = local_90;
                                v83 = (void *)local_f8;
                                v87 = v145;
                            } while (v153 < *(int32_u *)(v83 + v82 + 8));
                            v80 = local_ac;
                            v79 = (struct s_140e4d3e0_38 *)local_a8;
                            v81 = v145;
                        }
                        sub_1403963c0(shadow_1, u"%s", *(uint32_u *)local_b8 != 0 ? local_c0 : (uint64_t)&g_141a682c0) /* likely */;
                        *(uint64_u *)local_b8 = 0;
                        v154 = local_c0;
                        if (v154 != 0) {
                            sub_140324820(v154) /* likely */;
                            local_c0 = 0;
                        }
                        v155 = v80 + 1;
                        local_ac = v155;
                        v82 = v82 + 24;
                        local_90 = v82;
                        v80 = v155;
                    } while ((int32_t)v80 < (int32_t)v79->f0x20_32);
                }
                v156 = local_a0;
                if (v156 != 0) {
                    sub_140324820(v156) /* likely */;
                }
                v157 = *(uint32_u *)local_e0;
                if (v157 >= 1) {
                    v158 = (void *)local_e8;
                    v159 = v157;
                    do {
                        *(uint64_u *)(v158 + 8) = 0;
                        v160 = *(uint64_u *)v158;
                        if (v160 != 0) {
                            sub_140324820(v160) /* likely */;
                            *(uint64_u *)v158 = 0;
                        }
                        v158 = v158 + 16;
                        v159 = v159 - 1;
                    } while (v159 != 0);
                }
                v161 = local_e8;
                if (v161 == 0) {
                    return v161;
                }
                v162 = sub_140324820(v161) /* likely */;
                return v162;
            continue_140e4d4d5:
                v9 = v9 + 1;
                v7 = v7 + 128;
                v8 = v8 + 1;
            } while (v9 < v4);
        }
        v163 = (struct s_140e4d3e0_33 *)sub_1403c4d50(&shadow_2, &local_108);
        if (v163->f0x8_32 == 0) {
            v164 = (uint64_t)&g_141a682c0;
        } else {
            v164 = v163->f0x0_64;
        }
        v162 = sub_1403963c0(a2, u"Table '%s' does not exist", v164) /* likely */;
        *(uint64_u *)local_100 = 0;
        v161 = local_108;
        if (v161 != 0) {
            v162 = sub_140324820(v161) /* likely */;
        }
    } else if ((int32_t)a1->f0x78_32 < 1) {
        v162 = 0;
    } else {
        v165 = 0;
        do {
            v162 = sub_140e4d3e0(a1, a2, *(uint64_u *)(((int64_t)v165 << 7) + a1->f0x70_64)) /* likely */;
            v166 = v165 + 1;
            v165 = v166;
        } while (v165 < (int32_t)a1->f0x78_32);
    }
    return v162;
}
