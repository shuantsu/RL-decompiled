/* sub_14087eda0 @ 0x14087eda0
 * 3958 bytes, 235 blocks, 1100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087edf0 sub_140324c10
 *   0x14087ee09 sub_1402d3fe0
 *   0x14087ee32 sub_140324820
 *   0x14087ee6b sub_140324c10
 *   0x14087eea1 sub_140324820
 *   0x14087eed9 sub_140324c10
 *   0x14087ef05 wcsstr (import)
 *   0x14087ef53 sub_140324c10
 *   0x14087ef86 sub_1402d7bd0
 *   0x14087efa3 sub_140324c10
 *   0x14087efc6 memcpy (import)
 *   0x14087eff3 sub_1403a4e40
 *   0x14087f023 sub_140324820
 *   0x14087f04f sub_140324820
 *   0x14087f07a sub_140324c10
 *   0x14087f096 memcpy (import)
 *   0x14087f0ab sub_140393430
 *   0x14087f0cd sub_140324c10
 *   0x14087f102 sub_140324c10
 *   0x14087f14e sub_140324c10
 *   0x14087f170 sub_1402d4220
 *   0x14087f17e sub_140324820
 *   0x14087f1a0 sub_140324c10
 *   0x14087f1c2 sub_1402d4220
 *   0x14087f1d0 sub_140324820
 *   0x14087f1f5 sub_140324c10
 *   0x14087f220 sub_1402d4220
 *   0x14087f22e sub_140324820
 *   0x14087f253 sub_140324c10
 *   0x14087f28b sub_1402d4220
 *   0x14087f299 sub_140324820
 *   0x14087f2be sub_140324c10
 *   0x14087f2e0 sub_1402d4220
 *   0x14087f2ee sub_140324820
 *   0x14087f310 sub_140324c10
 *   0x14087f332 sub_1402d4220
 *   0x14087f340 sub_140324820
 *   0x14087f361 _wcsnicmp (import)
 *   0x14087f3c1 wcslen (import)
 *   0x14087f3e6 sub_140324c10
 *   0x14087f407 memcpy (import)
 *   0x14087f419 sub_140324820
 *   0x14087f46b _wcsnicmp (import)
 *   0x14087f4e3 wcslen (import)
 *   0x14087f508 sub_140324c10
 *   0x14087f529 memcpy (import)
 *   0x14087f53b sub_140324820
 *   0x14087f58d _wcsnicmp (import)
 *   0x14087f605 wcslen (import)
 *   0x14087f62a sub_140324c10
 *   0x14087f64b memcpy (import)
 *   0x14087f65d sub_140324820
 *   0x14087f6af _wcsnicmp (import)
 *   0x14087f727 wcslen (import)
 *   0x14087f74c sub_140324c10
 *   0x14087f76d memcpy (import)
 *   0x14087f77f sub_140324820
 *   0x14087f7d1 _wcsnicmp (import)
 *   0x14087f849 wcslen (import)
 *   0x14087f86e sub_140324c10
 *   0x14087f88f memcpy (import)
 *   0x14087f8a1 sub_140324820
 *   0x14087f8f3 _wcsnicmp (import)
 *   0x14087f96b wcslen (import)
 *   0x14087f990 sub_140324c10
 *   0x14087f9b1 memcpy (import)
 *   0x14087f9c3 sub_140324820
 *   0x14087fa15 _wcsnicmp (import)
 *   0x14087fa43 sub_1402f5f90
 *   0x14087fa5f sub_140324820
 *   0x14087fa8d sub_140324820
 *   0x14087faf7 _wcsnicmp (import)
 *   0x14087fb6f sub_1402d3fe0
 *   0x14087fb8a sub_1402d3fe0
 *   0x14087fb97 sub_1402d3ec0
 *   0x14087fba4 sub_1402d3ec0
 *   0x14087fbd4 _wcsnicmp (import)
 *   0x14087fc1e sub_140324820
 *   0x14087fc38 sub_140324820
 *   0x14087fc52 sub_140324820
 *   0x14087fc6c sub_140324820
 *   0x14087fc86 sub_140324820
 *   0x14087fca0 sub_140324820
 *   0x14087fcb1 sub_140324820
 *   0x14087fcbf sub_140324820
 *   0x14087fcd8 sub_140324820
 *   0x14087fcf3 sub_140324820
 * structure: 110 ifs, 0 switches, 4 loops, 13 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cb2de8 g_141cb2de8 arg
 *   0x1424ffd60 g_1424ffd60 read 8
 *   0x1424ffd68 g_1424ffd68 read 4
 * interface:
 *   signature: i32@rax sub_14087eda0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14087eda0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14087eda0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64; /* pointer */
    uint32_t f0x438_32;
    uint8_t _pad_0x43c[4];
    uint64_t f0x440_64; /* pointer */
    uint32_t f0x448_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087eda0_0) == 1100, "");

struct s_14087eda0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087eda0_2) == 72, "");

struct s_14087eda0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087eda0_1) == 12, "");

struct s_14087eda0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087eda0_32) == 14, "");

struct s_14087eda0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087eda0_33) == 6, "");

struct s_14087eda0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087eda0_34) == 14, "");

struct s_14087eda0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14087eda0_35) == 16, "");

struct s_14087eda0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087eda0_36) == 20, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x14087eda0 sub_14087eda0 (3958 bytes)
// likely: the result (heuristic)
int32_t sub_14087eda0(struct s_14087eda0_0 *a1, struct s_14087eda0_1 *a2, struct s_14087eda0_2 *a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v22, v25, v26, v29, v45,
        v46, v51, v52, v60, v61, v66, v67, v75, v76, v81, v82, v90, v91, v96, v97, v105, v106, v111, v112,
        v118, v119, v128, v129, v130, v138, v141, v148, v152, v153, v154, v155, v156, v157, v158, v159;
    void *v2, *v18, *v23, *v24, *v30, *v32, *v33, *v36, *v37, *v43, *v47, *v50, *v58, *v62, *v65, *v73,
        *v77, *v80, *v88, *v92, *v95, *v103, *v107, *v110, *v121, *v123, *v127, *v133, *v143;
    int32_t v3, v9, v20, v21, v27, v28, v39, v42, v48, v49, v54, v57, v63, v64, v69, v72, v78, v79, v84,
        v87, v93, v94, v99, v102, v108, v109, v114, v124, v125, v126, v135, v137, v140, v145, v147, v150;
    uint32_t v19, v38, v40, v41, v44, v53, v55, v56, v59, v68, v70, v71, v74, v83, v85, v86, v89, v98,
        v100, v101, v104, v113, v115, v116, v120, v122, v131, v134, v139, v142, v144, v149, v151;
    struct s_14087eda0_32 *v31;
    struct s_14087eda0_33 *v34;
    struct s_14087eda0_34 *v35;
    struct s_14087eda0_35 *v117;
    struct s_14087eda0_36 *v132;
    bool v136, v146;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_3 = 0;
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 0) {
        a3->f0xc_32 = 0;
        v1 = a3->f0x0_64;
        if (v1 != 0) {
            a3->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a3->f0x10_32 = a3->f0x10_32 & 0xfffffffe;
    v2 = (void *)a3 + 24;
    sub_1402d3fe0(v2, (void *)a1 + 1056);
    v3 = a3->f0x30_32;
    if (v3 >= 1) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = a3->f0x28_64 + v4;
            *(uint64_u *)(v6 + 8) = 0;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
        a1 = (struct s_14087eda0_0 *)shadow_0;
    }
    a3->f0x30_32 = 0;
    if (a3->f0x34_32 != 0) {
        a3->f0x34_32 = 0;
        v8 = a3->f0x28_64;
        if (v8 != 0) {
            a3->f0x28_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    v9 = a3->f0x40_32;
    if (v9 >= 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = a3->f0x38_64 + v10;
            *(uint64_u *)(v12 + 8) = 0;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 16;
            v11 = v11 - 1;
        } while (v11 != 0);
        a1 = (struct s_14087eda0_0 *)shadow_0;
    }
    a3->f0x40_32 = 0;
    if (a3->f0x44_32 != 0) {
        a3->f0x44_32 = 0;
        v14 = a3->f0x38_64;
        if (v14 != 0) {
            a3->f0x38_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    if (a4 == 1) {
        if (a2->f0x8_32 == 0) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            v15 = a2->f0x0_64;
        }
        v16 = wcsstr(v15, &g_141cb2de8) /* likely */;
        if (v16 != 0) {
            if (a2->f0x8_32 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = a2->f0x0_64;
            }
            if ((uint32_t)((v16 - v17) >> 1) != -1) {
                local_a8 = 0;
                *(uint32_u *)local_a0 = 2;
                *(uint32_u *)&local_a0[4] = 2;
                v18 = (void *)sub_140324c10(0, 4, 8) /* likely */;
                local_a8 = (uint64_t)v18;
                *(uint32_u *)v18 = 46;
                v19 = *(uint32_u *)&g_1424ffd68;
                if (v19 != 0) {
                    v20 = v19 + 1;
                    *(uint32_u *)local_a0 = v20;
                    if (v20 < 3) {
                        v21 = v19;
                    } else {
                        v22 = sub_1402d7bd0((uint32_t)v20, 2, 2);
                        *(uint32_u *)&local_a0[4] = v22;
                        if (v18 != NULL || (int32_t)v22 >= 1) {
                            v18 = (void *)sub_140324c10(v18, (uint32_t)(v22 << 1), 8) /* likely */;
                            local_a8 = (uint64_t)v18;
                        }
                        v21 = *(uint32_u *)&g_1424ffd68;
                    }
                    memcpy(v18 + 2, *(uint64_u *)&g_1424ffd60, (int64_t)v21 << 1) /* likely */;
                    if (v19 == -1) {
                        v23 = v18;
                        v18 = (void *)&g_141a682c0;
                        goto L_b39;
                    }
                }
                if (v18 != NULL) {
                    v23 = v18;
                L_b39:
                    if (a2->f0x8_32 == 0) {
                        v24 = (void *)&g_141a682c0;
                    } else {
                        v24 = (void *)a2->f0x0_64;
                    }
                    v25 = sub_1403a4e40(v24, v18);
                    if (v25 == 0) {
                        v18 = v23;
                    } else {
                        if (a2->f0x8_32 == 0) {
                            v26 = (uint64_t)&g_141a682c0;
                        } else {
                            v26 = a2->f0x0_64;
                        }
                        if ((uint32_t)((v25 - v26) >> 1) != -1) {
                            if (v23 == NULL) goto L_b49;
                            sub_140324820(v23) /* likely */;
                            goto L_b49;
                        }
                        v18 = v23;
                    }
                }
                if (v18 != NULL) {
                    sub_140324820(v18) /* likely */;
                }
                return 0;
            }
        }
    }
L_b49:
    if ((int32_t)a1->f0x438_32 > 0 || (int32_t)a1->f0x448_32 > 0) {
        v27 = a2->f0x8_32;
        local_b8 = 0;
        *(uint32_u *)local_b0 = v27;
        *(uint32_u *)&local_b0[4] = v27;
        if (v27 < 1) {
            v28 = v27;
            v29 = 0;
        } else {
            v29 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
            local_b8 = v29;
            v28 = *(uint32_u *)local_b0;
        }
        if (v28 != 0) {
            memcpy(v29, a2->f0x0_64, (int64_t)v28 << 1) /* likely */;
        }
        sub_140393430(&local_b8, &local_e8, 1);
        local_c8 = 0;
        local_c0 = 4;
        local_bc = 4;
        v30 = (void *)sub_140324c10(0, 8, 8) /* likely */;
        local_c8 = (uint64_t)v30;
        *(uint64_u *)v30 = 0x4400450055;
        local_48 = 0;
        local_40 = 7;
        local_3c = 7;
        v31 = (struct s_14087eda0_32 *)sub_140324c10(0, 14, 8) /* likely */;
        local_48 = (uint64_t)v31;
        v31->f0x0_64 = 0x50004400450055;
        v31->f0x8_32 = 0x450049;
        v31->f0xc_16 = 0;
        local_d8 = 0;
        *(uint32_u *)local_d0 = 4;
        *(uint32_u *)&local_d0[4] = 4;
        v32 = (void *)sub_140324c10(0, 8, 8) /* likely */;
        local_d8 = (uint64_t)v32;
        *(uint64_u *)v32 = 0x3000360033;
        sub_1402d4220(&local_c8, &local_a8, &local_d8);
        if (v32 != NULL) {
            sub_140324820(v32) /* likely */;
        }
        local_d8 = 0;
        *(uint32_u *)local_d0 = 4;
        *(uint32_u *)&local_d0[4] = 4;
        v33 = (void *)sub_140324c10(0, 8, 8) /* likely */;
        local_d8 = (uint64_t)v33;
        *(uint64_u *)v33 = 0x3300530050;
        sub_1402d4220(&local_c8, &local_58, &local_d8);
        if (v33 != NULL) {
            sub_140324820(v33) /* likely */;
        }
        local_d8 = 0;
        *(uint32_u *)local_d0 = 3;
        *(uint32_u *)&local_d0[4] = 3;
        v34 = (struct s_14087eda0_33 *)sub_140324c10(0, 6, 8) /* likely */;
        local_d8 = (uint64_t)v34;
        v34->f0x0_32 = 0x430050;
        v34->f0x4_16 = 0;
        sub_1402d4220(&local_c8, &local_68, &local_d8);
        if (v34 != NULL) {
            sub_140324820(v34) /* likely */;
        }
        local_d8 = 0;
        *(uint32_u *)local_d0 = 7;
        *(uint32_u *)&local_d0[4] = 7;
        v35 = (struct s_14087eda0_34 *)sub_140324c10(0, 14, 8) /* likely */;
        local_d8 = (uint64_t)v35;
        v35->f0x0_64 = 0x6f006800500049;
        v35->f0x8_32 = 0x65006e;
        v35->f0xc_16 = 0;
        sub_1402d4220(&local_c8, &local_78, &local_d8);
        if (v35 != NULL) {
            sub_140324820(v35) /* likely */;
        }
        local_d8 = 0;
        *(uint32_u *)local_d0 = 8;
        *(uint32_u *)&local_d0[4] = 8;
        v36 = (void *)sub_140324c10(0, 16, 8) /* likely */;
        local_d8 = (uint64_t)v36;
        *(uint64_u *)v36 = 0x720064006e0041;
        *(uint64_u *)(v36 + 8) = 0x640069006f;
        sub_1402d4220(&local_c8, &local_88, &local_d8);
        if (v36 != NULL) {
            sub_140324820(v36) /* likely */;
        }
        local_d8 = 0;
        *(uint32_u *)local_d0 = 4;
        *(uint32_u *)&local_d0[4] = 4;
        v37 = (void *)sub_140324c10(0, 8, 8) /* likely */;
        local_d8 = (uint64_t)v37;
        *(uint64_u *)v37 = 0x630061004d;
        sub_1402d4220(&local_c8, &local_98, &local_d8);
        if (v37 != NULL) {
            sub_140324820(v37) /* likely */;
        }
        if ((uint32_t)_wcsnicmp(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v31, 6) /* likely */ != 0) {
            v38 = *(uint32_u *)local_50;
            v39 = v38 == 0 ? 0 : v38 - 1;
            if (v39 >= 1) {
                if ((uint32_t)_wcsnicmp(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v38 != 0 ? local_58 : (uint64_t)&g_141a682c0, (int64_t)v39) /* likely */ == 0) {
                    v40 = *(uint32_u *)local_50;
                    v41 = *(uint32_u *)local_b0;
                    v42 = (v41 == 0 ? 0 : v41 - 1) - (v40 == 0 ? 0 : v40 - 1);
                    v43 = (void *)local_e8;
                    v44 = *(uint32_u *)local_e0;
                    if (v44 == 0) {
                        v45 = 0;
                        v46 = 0;
                        v47 = (void *)&g_141a682c0;
                    } else {
                        v45 = v44;
                        v46 = v44 - 1;
                        v47 = v43;
                    }
                    v48 = (uint32_t)v45 == 0 ? 0 : (uint32_t)(v45 - 1);
                    if (v42 > -1) {
                        v49 = v42 < v48 ? v42 : v48;
                    } else {
                        v49 = 0;
                    }
                    v50 = v47 + (((int32_t)v46 - (int64_t)v49) << 1);
                    if (v50 == NULL || *(uint16_u *)v50 == 0) {
                        v51 = 0;
                    } else {
                        v51 = (uint32_t)(wcslen(v50, (uint32_t)v42, v47, v46) /* likely */ + 1);
                    }
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = v51;
                    *(uint32_u *)&local_d0[4] = v51;
                    if ((int32_t)v51 < 1) {
                        v52 = 0;
                    } else {
                        v52 = sub_140324c10(0, (uint32_t)(v51 << 1), 8) /* likely */;
                        local_d8 = v52;
                        v43 = (void *)local_e8;
                    }
                    if ((uint32_t)v51 != 0) {
                        memcpy(v52, v50, (int64_t)(int32_t)v51 << 1) /* likely */;
                        v43 = (void *)local_e8;
                    }
                    if (v43 != NULL) {
                        sub_140324820(v43) /* likely */;
                    }
                    local_e8 = v52;
                    *(uint32_u *)local_e0 = v51;
                    *(uint32_u *)&local_e0[4] = v51;
                    v30 = (void *)local_c8;
                    goto L_b189;
                }
            }
            v53 = *(uint32_u *)local_a0;
            v54 = v53 == 0 ? 0 : v53 - 1;
            if (v54 >= 1) {
                if ((uint32_t)_wcsnicmp(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v53 != 0 ? local_a8 : (uint64_t)&g_141a682c0, (int64_t)v54) /* likely */ == 0) {
                    v55 = *(uint32_u *)local_a0;
                    v56 = *(uint32_u *)local_b0;
                    v57 = (v56 == 0 ? 0 : v56 - 1) - (v55 == 0 ? 0 : v55 - 1);
                    v58 = (void *)local_e8;
                    v59 = *(uint32_u *)local_e0;
                    if (v59 == 0) {
                        v60 = 0;
                        v61 = 0;
                        v62 = (void *)&g_141a682c0;
                    } else {
                        v60 = v59;
                        v61 = v59 - 1;
                        v62 = v58;
                    }
                    v63 = (uint32_t)v60 == 0 ? 0 : (uint32_t)(v60 - 1);
                    if (v57 > -1) {
                        v64 = v57 < v63 ? v57 : v63;
                    } else {
                        v64 = 0;
                    }
                    v65 = v62 + (((int32_t)v61 - (int64_t)v64) << 1);
                    if (v65 == NULL || *(uint16_u *)v65 == 0) {
                        v66 = 0;
                    } else {
                        v66 = (uint32_t)(wcslen(v65, (uint32_t)v57, v62, v61) /* likely */ + 1);
                    }
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = v66;
                    *(uint32_u *)&local_d0[4] = v66;
                    if ((int32_t)v66 < 1) {
                        v67 = 0;
                    } else {
                        v67 = sub_140324c10(0, (uint32_t)(v66 << 1), 8) /* likely */;
                        local_d8 = v67;
                        v58 = (void *)local_e8;
                    }
                    if ((uint32_t)v66 != 0) {
                        memcpy(v67, v65, (int64_t)(int32_t)v66 << 1) /* likely */;
                        v58 = (void *)local_e8;
                    }
                    if (v58 != NULL) {
                        sub_140324820(v58) /* likely */;
                    }
                    local_e8 = v67;
                    *(uint32_u *)local_e0 = v66;
                    *(uint32_u *)&local_e0[4] = v66;
                    v30 = (void *)local_c8;
                    goto L_b189;
                }
            }
            v68 = *(uint32_u *)local_60;
            v69 = v68 == 0 ? 0 : v68 - 1;
            if (v69 >= 1) {
                if ((uint32_t)_wcsnicmp(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v68 != 0 ? local_68 : (uint64_t)&g_141a682c0, (int64_t)v69) /* likely */ == 0) {
                    v70 = *(uint32_u *)local_60;
                    v71 = *(uint32_u *)local_b0;
                    v72 = (v71 == 0 ? 0 : v71 - 1) - (v70 == 0 ? 0 : v70 - 1);
                    v73 = (void *)local_e8;
                    v74 = *(uint32_u *)local_e0;
                    if (v74 == 0) {
                        v75 = 0;
                        v76 = 0;
                        v77 = (void *)&g_141a682c0;
                    } else {
                        v75 = v74;
                        v76 = v74 - 1;
                        v77 = v73;
                    }
                    v78 = (uint32_t)v75 == 0 ? 0 : (uint32_t)(v75 - 1);
                    if (v72 > -1) {
                        v79 = v72 < v78 ? v72 : v78;
                    } else {
                        v79 = 0;
                    }
                    v80 = v77 + (((int32_t)v76 - (int64_t)v79) << 1);
                    if (v80 == NULL || *(uint16_u *)v80 == 0) {
                        v81 = 0;
                    } else {
                        v81 = (uint32_t)(wcslen(v80, (uint32_t)v72, v77, v76) /* likely */ + 1);
                    }
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = v81;
                    *(uint32_u *)&local_d0[4] = v81;
                    if ((int32_t)v81 < 1) {
                        v82 = 0;
                    } else {
                        v82 = sub_140324c10(0, (uint32_t)(v81 << 1), 8) /* likely */;
                        local_d8 = v82;
                        v73 = (void *)local_e8;
                    }
                    if ((uint32_t)v81 != 0) {
                        memcpy(v82, v80, (int64_t)(int32_t)v81 << 1) /* likely */;
                        v73 = (void *)local_e8;
                    }
                    if (v73 != NULL) {
                        sub_140324820(v73) /* likely */;
                    }
                    local_e8 = v82;
                    *(uint32_u *)local_e0 = v81;
                    *(uint32_u *)&local_e0[4] = v81;
                    v30 = (void *)local_c8;
                    goto L_b189;
                }
            }
            v83 = *(uint32_u *)local_70;
            v84 = v83 == 0 ? 0 : v83 - 1;
            if (v84 >= 1) {
                if ((uint32_t)_wcsnicmp(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v83 != 0 ? local_78 : (uint64_t)&g_141a682c0, (int64_t)v84) /* likely */ == 0) {
                    v85 = *(uint32_u *)local_70;
                    v86 = *(uint32_u *)local_b0;
                    v87 = (v86 == 0 ? 0 : v86 - 1) - (v85 == 0 ? 0 : v85 - 1);
                    v88 = (void *)local_e8;
                    v89 = *(uint32_u *)local_e0;
                    if (v89 == 0) {
                        v90 = 0;
                        v91 = 0;
                        v92 = (void *)&g_141a682c0;
                    } else {
                        v90 = v89;
                        v91 = v89 - 1;
                        v92 = v88;
                    }
                    v93 = (uint32_t)v90 == 0 ? 0 : (uint32_t)(v90 - 1);
                    if (v87 > -1) {
                        v94 = v87 < v93 ? v87 : v93;
                    } else {
                        v94 = 0;
                    }
                    v95 = v92 + (((int32_t)v91 - (int64_t)v94) << 1);
                    if (v95 == NULL || *(uint16_u *)v95 == 0) {
                        v96 = 0;
                    } else {
                        v96 = (uint32_t)(wcslen(v95, (uint32_t)v87, v92, v91) /* likely */ + 1);
                    }
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = v96;
                    *(uint32_u *)&local_d0[4] = v96;
                    if ((int32_t)v96 < 1) {
                        v97 = 0;
                    } else {
                        v97 = sub_140324c10(0, (uint32_t)(v96 << 1), 8) /* likely */;
                        local_d8 = v97;
                        v88 = (void *)local_e8;
                    }
                    if ((uint32_t)v96 != 0) {
                        memcpy(v97, v95, (int64_t)(int32_t)v96 << 1) /* likely */;
                        v88 = (void *)local_e8;
                    }
                    if (v88 != NULL) {
                        sub_140324820(v88) /* likely */;
                    }
                    local_e8 = v97;
                    *(uint32_u *)local_e0 = v96;
                    *(uint32_u *)&local_e0[4] = v96;
                    v30 = (void *)local_c8;
                    goto L_b189;
                }
            }
            v98 = *(uint32_u *)local_80;
            v99 = v98 == 0 ? 0 : v98 - 1;
            if (v99 >= 1) {
                if ((uint32_t)_wcsnicmp(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v98 != 0 ? local_88 : (uint64_t)&g_141a682c0, (int64_t)v99) /* likely */ == 0) {
                    v100 = *(uint32_u *)local_80;
                    v101 = *(uint32_u *)local_b0;
                    v102 = (v101 == 0 ? 0 : v101 - 1) - (v100 == 0 ? 0 : v100 - 1);
                    v103 = (void *)local_e8;
                    v104 = *(uint32_u *)local_e0;
                    if (v104 == 0) {
                        v105 = 0;
                        v106 = 0;
                        v107 = (void *)&g_141a682c0;
                    } else {
                        v105 = v104;
                        v106 = v104 - 1;
                        v107 = v103;
                    }
                    v108 = (uint32_t)v105 == 0 ? 0 : (uint32_t)(v105 - 1);
                    if (v102 > -1) {
                        v109 = v102 < v108 ? v102 : v108;
                    } else {
                        v109 = 0;
                    }
                    v110 = v107 + (((int32_t)v106 - (int64_t)v109) << 1);
                    if (v110 == NULL || *(uint16_u *)v110 == 0) {
                        v111 = 0;
                    } else {
                        v111 = (uint32_t)(wcslen(v110, (uint32_t)v102, v107, v106) /* likely */ + 1);
                    }
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = v111;
                    *(uint32_u *)&local_d0[4] = v111;
                    if ((int32_t)v111 < 1) {
                        v112 = 0;
                    } else {
                        v112 = sub_140324c10(0, (uint32_t)(v111 << 1), 8) /* likely */;
                        local_d8 = v112;
                        v103 = (void *)local_e8;
                    }
                    if ((uint32_t)v111 != 0) {
                        memcpy(v112, v110, (int64_t)(int32_t)v111 << 1) /* likely */;
                        v103 = (void *)local_e8;
                    }
                    if (v103 != NULL) {
                        sub_140324820(v103) /* likely */;
                    }
                    local_e8 = v112;
                    *(uint32_u *)local_e0 = v111;
                    *(uint32_u *)&local_e0[4] = v111;
                    v30 = (void *)local_c8;
                    goto L_b189;
                }
            }
            v113 = *(uint32_u *)local_90;
            v114 = v113 == 0 ? 0 : v113 - 1;
            if (v114 >= 1) {
                if ((uint32_t)_wcsnicmp(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v113 != 0 ? local_98 : (uint64_t)&g_141a682c0, (int64_t)v114) /* likely */ == 0) {
                    v115 = *(uint32_u *)local_90;
                    v116 = *(uint32_u *)local_b0;
                    v117 = (struct s_14087eda0_35 *)sub_1402f5f90(&local_e8, &local_d8, (v116 == 0 ? 0 : v116 - 1) - (v115 == 0 ? 0 : v115 - 1));
                    if ((void *)&local_e8 != v117) {
                        v118 = local_e8;
                        if (v118 != 0) {
                            sub_140324820(v118) /* likely */;
                        }
                        local_e8 = v117->f0x0_64;
                        v117->f0x0_64 = 0;
                        *(uint32_u *)local_e0 = v117->f0x8_32;
                        *(uint32_u *)&local_e0[4] = v117->f0xc_32;
                        v117->f0x8_64 = 0;
                    }
                    *(uint64_u *)local_d0 = 0;
                    v119 = local_d8;
                    if (v119 != 0) {
                        sub_140324820(v119) /* likely */;
                    }
                }
            }
        } else {
            v120 = *(uint32_u *)local_b0;
            v121 = (void *)local_e8;
            v122 = *(uint32_u *)local_e0;
            v123 = v122 != 0 ? v121 : (void *)&g_141a682c0;
            v124 = v122 == 0 ? 0 : v122 - 1;
            v125 = (v120 == 0 ? 0 : v120 - 1) - 6;
            if (v125 > -1) {
                v126 = v125 < v124 ? v125 : v124;
            } else {
                v126 = 0;
            }
            v127 = v123 + ((v124 - (int64_t)v126) << 1);
            if (v127 == NULL || *(uint16_u *)v127 == 0) {
                v128 = 0;
            } else {
                v128 = (uint32_t)(wcslen(v127, (uint32_t)v124, v123) /* likely */ + 1);
            }
            local_d8 = 0;
            *(uint32_u *)local_d0 = v128;
            *(uint32_u *)&local_d0[4] = v128;
            if ((int32_t)v128 < 1) {
                v129 = 0;
            } else {
                v129 = sub_140324c10(0, (uint32_t)(v128 << 1), 8) /* likely */;
                local_d8 = v129;
                v121 = (void *)local_e8;
            }
            if ((uint32_t)v128 != 0) {
                memcpy(v129, v127, (int64_t)(int32_t)v128 << 1) /* likely */;
                v121 = (void *)local_e8;
            }
            if (v121 != NULL) {
                sub_140324820(v121) /* likely */;
            }
            local_e8 = v129;
            *(uint32_u *)local_e0 = v128;
            *(uint32_u *)&local_e0[4] = v128;
            v30 = (void *)local_c8;
        }
    L_b189:
        if ((int32_t)a1->f0x438_32 >= 1) {
            v130 = 0;
            v131 = 0;
            for (;;) {
                v132 = (struct s_14087eda0_36 *)(a1->f0x430_64 + v130);
                v133 = (void *)v132 + 8;
                v134 = *(uint32_u *)v133;
                v135 = v134 - 1;
                v136 = v134 == 0;
                if ((v136 ? 0 : v135) >= 1) {
                    if (v136) {
                        v137 = 0;
                        v138 = (uint64_t)&g_141a682c0;
                    } else {
                        v137 = v135;
                        v138 = *(uint64_u *)v132;
                    }
                    if ((uint32_t)_wcsnicmp(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v138, (int64_t)v137) /* likely */ == 0) goto L_b205;
                }
                v139 = *(uint32_u *)v133;
                if ((v139 == 0 ? 0 : v139 - 1) == 0) goto L_b205;
                v140 = v131 + 1;
                if (v140 >= (int32_t)a1->f0x438_32) break;
                v130 = v130 + 72;
                v131 = v140;
            }
        }
        if ((int32_t)a1->f0x448_32 >= 1) {
            v141 = 0;
            v142 = 0;
            for (;;) {
                v132 = (struct s_14087eda0_36 *)(a1->f0x440_64 + v141);
                v143 = (void *)v132 + 8;
                v144 = *(uint32_u *)v143;
                v145 = v144 - 1;
                v146 = v144 == 0;
                if ((v146 ? 0 : v145) >= 1) {
                    if (v146) {
                        v147 = 0;
                        v148 = (uint64_t)&g_141a682c0;
                    } else {
                        v147 = v145;
                        v148 = *(uint64_u *)v132;
                    }
                    if ((uint32_t)_wcsnicmp(*(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v148, (int64_t)v147) /* likely */ == 0) goto L_b205;
                }
                v149 = *(uint32_u *)v143;
                if ((v149 == 0 ? 0 : v149 - 1) == 0) goto L_b205;
                v150 = v142 + 1;
                if (v150 >= (int32_t)a1->f0x448_32) break;
                v141 = v141 + 72;
                v142 = v150;
            }
        }
        v151 = shadow_3;
        goto L_b213;
    L_b205:
        sub_1402d3fe0(a3, v132);
        a3->f0x10_32 = a3->f0x10_32 ^ ((a3->f0x10_32 ^ v132->f0x10_32) & 1);
        sub_1402d3fe0(v2, (void *)v132 + 24);
        sub_1402d3ec0((void *)a3 + 40, (void *)v132 + 40);
        sub_1402d3ec0((void *)a3 + 56, (void *)v132 + 56);
        v151 = 1;
    L_b213:
        *(uint64_u *)local_90 = 0;
        v152 = local_98;
        if (v152 != 0) {
            sub_140324820(v152) /* likely */;
            local_98 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v153 = local_88;
        if (v153 != 0) {
            sub_140324820(v153) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v154 = local_78;
        if (v154 != 0) {
            sub_140324820(v154) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v155 = local_68;
        if (v155 != 0) {
            sub_140324820(v155) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v156 = local_58;
        if (v156 != 0) {
            sub_140324820(v156) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_a0 = 0;
        v157 = local_a8;
        if (v157 != 0) {
            sub_140324820(v157) /* likely */;
            local_a8 = 0;
        }
        if (v31 != NULL) {
            sub_140324820(v31) /* likely */;
        }
        if (v30 != NULL) {
            sub_140324820(v30) /* likely */;
        }
        *(uint64_u *)local_e0 = 0;
        v158 = local_e8;
        if (v158 != 0) {
            sub_140324820(v158) /* likely */;
            local_e8 = 0;
        }
        *(uint64_u *)local_b0 = 0;
        v159 = local_b8;
        if (v159 != 0) {
            sub_140324820(v159) /* likely */;
        }
    } else {
        v151 = 1;
    }
    return v151;
}
