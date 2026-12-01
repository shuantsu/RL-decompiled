/* class_141e1ba48::vf6 @ 0x140d276a0
 * name: class_141e1ba48::vf6 (vtable); C name class_141e1ba48__vf6
 * 2800 bytes, 127 blocks, 696 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d27704 sub_140d32e70
 *   0x140d27753 (indirect)
 *   0x140d27763 sub_14038eaa0
 *   0x140d27792 sub_14038f780
 *   0x140d277a8 sub_1403963c0
 *   0x140d277c1 sub_140324820
 *   0x140d277d6 (indirect)
 *   0x140d27816 sub_1403963c0
 *   0x140d27853 _wcsicmp (import)
 *   0x140d27894 sub_1403963c0
 *   0x140d27930 memset (import)
 *   0x140d27957 (indirect)
 *   0x140d279b9 sub_1402d7bd0
 *   0x140d279dc sub_140324c10
 *   0x140d27a37 sub_1402d3fe0
 *   0x140d27a69 sub_1402d7bd0
 *   0x140d27a97 sub_140324c10
 *   0x140d27ae6 sub_1402d3fe0
 *   0x140d27b20 sub_140324c10
 *   0x140d27b6c sub_1402d7bd0
 *   0x140d27b8e sub_140324c10
 *   0x140d27bb9 sub_1402d7bd0
 *   0x140d27bdb sub_140324c10
 *   0x140d27c22 sub_140324c10
 *   0x140d27c38 sub_140324820
 *   0x140d27cc2 sub_1402d7bd0
 *   0x140d27cea sub_140324c10
 *   0x140d27d6e sub_1402d3fe0
 *   0x140d27d8b sub_140b65470
 *   0x140d27db3 sub_140324c10
 *   0x140d27dd0 memcpy (import)
 *   0x140d27deb (indirect)
 *   0x140d27df5 sub_14038eaa0
 *   0x140d27e14 wcslen (import)
 *   0x140d27e3e sub_140324c10
 *   0x140d27e5b memcpy (import)
 *   0x140d27e82 sub_14038f780
 *   0x140d27ea5 sub_1402d7bd0
 *   0x140d27ec6 sub_140324c10
 *   0x140d27ee5 memset (import)
 *   0x140d27f4f sub_140396550
 *   0x140d27fad sub_140398300
 *   0x140d27fd3 sub_140396550
 *   0x140d27ff2 sub_140398300
 *   0x140d28002 sub_140324820
 *   0x140d28035 sub_140396550
 *   0x140d2804d sub_140324820
 *   0x140d2807f sub_140b65470
 *   0x140d280b0 sub_140324820
 *   0x140d280c9 sub_140324820
 *   0x140d280e9 sub_140324820
 *   0x140d28120 sub_140324820
 *   0x140d2813a sub_140324820
 *   0x140d28153 sub_1403963c0
 *   0x140d2816a __security_check_cookie
 * structure: 65 ifs, 0 switches, 8 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e1bbe0 u"Got leaderboard read results for a leaderboard not in 'Leade..."
 *   0x141e1bc90 u"Got leaderboard results, when CurrentStatsRead is not readin..."
 *   0x141e1bd30 u"Got leaderboard results which don't match CurrentStatsRead; ..."
 *   0x141e1be10 u"ColumnId '%i' in leaderboard data, not found in CurrentStats..."
 *   0x141e1be98 u"leaderboard data."
 *   0x141e1bec0 u"OnlineStatsWrite used to write leaderboard data, and the Onl..."
 *   0x141e1bf70 u"NOTE: The ColumnId warnings above are most often caused by a..."
 *   0x141e1c018 u"%s %s %s"
 *   0x141e1c030 u"leaderboard layout, and tries to read the old build 1 data."
 *   0x141e1c0b0 u"For example, if build 1 of your game writes leaderboard data..."
 *   0x141e1c160 u"%s %s"
 *   0x141e1c170 u"Got leaderboard results, when CurrentStatsRead is NULL"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd38 g_14250dd38 read 8
 *   0x14250dd48 g_14250dd48 read 8
 *   0x14250e580 g_14250e580 addr|arg|stored
 * class: class_141e1ba48 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1ba48 vtable_141e1ba48 [code]
 * interface:
 *   signature: void class_141e1ba48__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1ba48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x24_32, f0x38_64, f0x40_64, f0x48_32, f0x4c_32 */

struct s_140d276a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64; /* struct s_140d276a0_33 * */
    uint8_t _pad_0x700[560];
    uint64_t f0x930_64; /* struct s_140d276a0_32 * */
    uint32_t f0x938_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d276a0_32) == 2364, "");

struct s_140d276a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d276a0_33) == 116, "");

struct s_140d276a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d276a0_34) == 264, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d276a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d276a0_35) == 160, "");

struct s_140d276a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d276a0_36) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d276a0 class_141e1ba48__vf6 (2800 bytes)
// likely: that there is no result (heuristic)
void class_141e1ba48__vf6(struct class_141e1ba48 *this)
{
    struct s_140d276a0_32 *v1, *v3;
    struct s_140d276a0_33 *v2;
    int32_t v4, v16, v26, v27, v33, v34, v35, v44, v46, v47, v48, v52, v53, v54, v57, v58, v60, v65, v66,
        v67, v68, v77, v81, v84, v86, v88, v89, v91, v97, v104, v107, v112, v119, v124;
    uint64_t v5, v6, v9, v10, v12, v13, v14, v15, v24, v28, v36, v37, v38, v49, v50, v55, v56, v59, v63,
        v69, v70, v71, v72, v74, v76, v83, v92, v94, v96, v98, v100, v101, v102, v106, v108, v109, v111,
        v114, v115, v117, v118, v122, v123, v126, v128;
    uint32_t v7, v11, v17, v19, v20, v22, v51, v64, v99, v110;
    void *v8, *v18, *v21, *v23, *v29, *v30, *v31, *v39, *v40, *v41, *v42, *v43, *v45, *v62, *v73, *v75,
        *v78, *v79, *v80, *v82, *v85, *v87, *v90, *v93, *v95, *v103, *v105, *v113, *v116, *v120, *v121,
        *v125, *v127;
    uint8_t v25, v32;
    struct s_140d276a0_35 *v61;
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint64_t local_338;
    uint32_t local_330;
    uint64_t local_328;
    uint8_t local_320[8];
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[8];
    uint64_t local_300;
    uint8_t local_2f8[8];
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint64_t local_2e0;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint8_t local_2d0[8];
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint64_t local_2b0;
    uint8_t local_2a8[48];
    uint128_t local_278;
    uint8_t local_268[8];
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    this->f0x24_32 = 0;
    v1 = (struct s_140d276a0_32 *)this->f0x18_64;
    v2 = (struct s_140d276a0_33 *)v1->f0x6f8_64;
    local_300 = (uint64_t)v2;
    if (v2 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Got leaderboard results, when CurrentStatsRead is NULL", v2) /* likely */;
        this->f0x4c_32 = 1;
    } else {
        sub_140d32e70(v1, &local_310, v2->f0x70_32);
        v3 = (struct s_140d276a0_32 *)this->f0x18_64;
        v4 = v3->f0x938_32;
        if (v4 >= 1) {
            v5 = this->f0x38_64;
            v3 = (struct s_140d276a0_32 *)v3->f0x930_64;
            v6 = 0;
            v7 = 0;
            do {
                if (*(uint64_u *)((void *)v3 + v6 + 32) != v5) goto continue_140d2773b;
                v8 = *(ptr_u *)&g_14250dd48;
                v9 = VCALL(v8, 25)(v8, v5, v3) /* likely */;
                v10 = (uint64_t)v7 * 48;
                *(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 2352) + v10 + 20) = v9;
                v11 = *(uint32_u *)local_308;
                if ((v11 == 0 ? 0 : v11 - 1) == 0) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Got leaderboard results, when CurrentStatsRead is not reading a leaderboard", v11) /* likely */;
                    this->f0x4c_32 = 1;
                    goto L_b9;
                }
                v12 = *(uint64_u *)(this->f0x18_64 + 2352) + v10;
                if (*(uint32_u *)(v12 + 8) == 0) {
                    v13 = (uint64_t)&g_141a682c0;
                } else {
                    v13 = *(uint64_u *)v12;
                }
                if ((uint32_t)_wcsicmp(v11 != 0 ? local_310 : (uint64_t)&g_141a682c0, v13, v11) /* likely */ != 0) {
                    v14 = *(uint64_u *)(this->f0x18_64 + 2352) + v10;
                    if (*(uint32_u *)(v14 + 8) == 0) {
                        v15 = (uint64_t)&g_141a682c0;
                    } else {
                        v15 = *(uint64_u *)v14;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Got leaderboard results which don't match CurrentStatsRead; Stats leaderboard: %s, results leaderboard: %s", *(uint32_u *)local_308 != 0 ? local_310 : (uint64_t)&g_141a682c0, v15) /* likely */;
                    this->f0x4c_32 = 1;
                    goto L_b9;
                }
                v16 = this->f0x48_32;
                if (v16 == 0) {
                    this->f0x24_32 = 1;
                    goto L_b9;
                }
                local_318 = 0;
                local_2f0 = 0;
                local_344 = 0;
                local_2e8 = 0;
                local_2e4 = 0;
                local_338 = 0;
                local_2e0 = 0;
                local_348 = 0;
                local_2d8 = 0;
                local_330 = 0;
                local_2d4 = 0;
                local_340 = 0;
                if (v16 < 1) {
                    v17 = 0;
                    v18 = NULL;
                } else {
                    v19 = 0;
                    v20 = 0;
                    v21 = NULL;
                    v22 = 0;
                    do {
                        *(uint32_u *)local_2d0 = 0;
                        *(uint32_u *)&local_2d0[4] = *(uint32_u *)&local_2d0[4] & 0xff0fffff;
                        *(uint8_t *)&local_2d0[7] = 0;
                        *(uint32_u *)&local_2d0[4] = *(uint32_u *)&local_2d0[4] & 0xfff00000;
                        memset(&g_14250e580, 0, 256) /* likely */;
                        v23 = *(ptr_u *)&g_14250dd48;
                        if ((uint8_t)VCALL(v23, 30)(v23, this->f0x40_64, v19, local_2d0, &g_14250e580, 64) /* likely */ == 0) goto continue_b57;
                        this->f0x24_32 = 1;
                        *(uint128_u *)local_2a8 = 0;
                        *(uint128_u *)&local_2a8[16] = 0;
                        *(uint128_u *)&local_2a8[32] = 0;
                        local_278 = 0;
                        *(uint64_u *)local_268 = 0;
                        v24 = *(uint64_u *)local_2d0;
                        *(uint64_u *)local_2a8 = v24;
                        v25 = *(uint8_t *)&g_1425097b8;
                        *(uint8_t *)local_268 = v25;
                        v26 = local_344;
                        v27 = v26 + 1;
                        local_344 = v27;
                        local_2e8 = v27;
                        if (v27 > (int32_t)v20) {
                            v28 = sub_1402d7bd0((uint32_t)v27, v20, 72);
                            v20 = v28;
                            local_2e4 = v28;
                            if (v21 != NULL || (int32_t)v28 >= 1) {
                                v21 = (void *)sub_140324c10(v21, (uint32_t)(v28 * 9) << 3, 8) /* likely */;
                                local_318 = (uint64_t)v21;
                                local_2f0 = (uint64_t)v21;
                            }
                        }
                        v29 = v21 + (int64_t)v26 * 72;
                        local_328 = (uint64_t)v29;
                        v30 = v29 + 48;
                        *(uint64_u *)v30 = 0;
                        *(uint64_u *)(v29 + 56) = 0;
                        v31 = v29 + 64;
                        *(uint64_u *)v31 = 0;
                        *(uint64_u *)v29 = v24;
                        *(uint128_u *)(v29 + 8) = *(uint128_u *)&local_2a8[8];
                        *(uint128_u *)(v29 + 24) = *(uint128_u *)&local_2a8[24];
                        local_2b0 = 0;
                        *(uint64_u *)(v29 + 40) = 0;
                        sub_1402d3fe0(v30, &local_278);
                        *(uint8_t *)v31 = v25;
                        v32 = *(uint8_t *)&local_268[1];
                        *(uint8_t *)(v29 + 65) = v32;
                        v33 = local_348;
                        v34 = v33 + 1;
                        local_348 = v34;
                        local_2d8 = v34;
                        if (v34 > (int32_t)v22) {
                            v35 = (uint32_t)sub_1402d7bd0((uint32_t)v34, v22, 96);
                            local_330 = v35;
                            local_2d4 = v35;
                            v36 = local_338;
                            if (v36 != 0 || v35 >= 1) {
                                v37 = sub_140324c10(v36, (uint32_t)(v35 * 96), 8) /* likely */;
                                local_338 = v37;
                                local_2e0 = v37;
                            }
                        }
                        v38 = (int64_t)v33 * 96 + local_338;
                        v39 = (void *)(v38 + 48);
                        *(uint128_u *)v39 = 0;
                        v40 = (void *)(v38 + 64);
                        *(uint128_u *)v40 = 0;
                        v41 = (void *)(v38 + 80);
                        *(uint128_u *)v41 = 0;
                        *(uint64_u *)v38 = v24;
                        *(uint128_u *)(v38 + 8) = *(uint128_u *)&local_2a8[8];
                        *(uint128_u *)(v38 + 24) = *(uint128_u *)&local_2a8[24];
                        *(uint64_u *)(v38 + 40) = local_2b0;
                        sub_1402d3fe0(v39, &local_278);
                        *(uint8_t *)v40 = v25;
                        *(uint8_t *)(v38 + 65) = v32;
                        *(uint32_u *)(v38 + 72) = local_2c8;
                        *(uint32_u *)(v38 + 76) = local_2c4;
                        v42 = (void *)(v38 + 88);
                        *(uint32_u *)v42 = 0;
                        v43 = (void *)(v38 + 92);
                        if (*(uint32_u *)v43 != 64) {
                            *(uint32_u *)v43 = 64;
                            *(uint64_u *)v41 = sub_140324c10(*(uint64_u *)v41, 256, 8) /* likely */;
                        }
                        if ((int32_t)local_2c0 >= 1) {
                            v44 = 0;
                            v45 = (void *)&g_14250e580;
                            do {
                                if (((uint8_t)v44 & 1) != 0) {
                                    v46 = *(uint32_u *)v42;
                                    v47 = v46 + 1;
                                    *(uint32_u *)v42 = v47;
                                    v48 = *(uint32_u *)v43;
                                    if (v47 > v48) {
                                        v49 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 4);
                                        *(uint32_u *)v43 = v49;
                                        v50 = *(uint64_u *)v41;
                                        if (v50 != 0 || (int32_t)v49 >= 1) {
                                            *(uint64_u *)v41 = sub_140324c10(v50, (uint32_t)(v49 << 2), 8) /* likely */;
                                        }
                                    }
                                    *(uint32_u *)(*(uint64_u *)v41 + ((int64_t)v46 << 2)) = *(uint32_u *)v45;
                                } else {
                                    v51 = *(uint32_u *)v45;
                                    if (v51 == 0) break;
                                    v52 = *(uint32_u *)v42;
                                    v53 = v52 + 1;
                                    *(uint32_u *)v42 = v53;
                                    v54 = *(uint32_u *)v43;
                                    if (v53 > v54) {
                                        v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 4);
                                        *(uint32_u *)v43 = v55;
                                        v56 = *(uint64_u *)v41;
                                        if (v56 != 0 || (int32_t)v55 >= 1) {
                                            *(uint64_u *)v41 = sub_140324c10(v56, (uint32_t)(v55 << 2), 8) /* likely */;
                                        }
                                    }
                                    *(uint32_u *)(*(uint64_u *)v41 + ((int64_t)v52 << 2)) = v51 - 1;
                                }
                                v57 = v44 + 1;
                                v44 = v57;
                                v45 = v45 + 4;
                            } while (v44 < (int32_t)local_2c0);
                        }
                        v58 = *(uint32_u *)v42;
                        if (*(uint32_u *)v43 != (uint32_t)v58) {
                            *(uint32_u *)v43 = v58;
                            v59 = *(uint64_u *)v41;
                            if (v59 != 0 || v58 >= 1) {
                                *(uint64_u *)v41 = sub_140324c10(v59, (uint32_t)(v58 << 2), 8) /* likely */;
                            }
                        }
                        v19 = local_340;
                        v21 = (void *)local_318;
                        v22 = local_330;
                    continue_b57:
                        v60 = v19 + 1;
                        local_340 = v60;
                        v19 = v60;
                    } while ((int32_t)v19 < (int32_t)this->f0x48_32);
                    v17 = local_348;
                    v18 = (void *)local_338;
                }
                if (this->f0x24_32 != 0) {
                    if ((int32_t)v17 >= 1) {
                        v61 = (struct s_140d276a0_35 *)local_300;
                        v62 = v18 + 88;
                        v63 = v17;
                        v64 = 0;
                        do {
                            v65 = v61->f0x98_32;
                            v66 = v65 + 1;
                            v61->f0x98_32 = v66;
                            v67 = v61->f0x9c_32;
                            if (v66 > v67) {
                                v68 = (uint32_t)sub_1402d7bd0((uint32_t)v66, (uint32_t)v67, 136);
                                v61->f0x9c_32 = v68;
                                v69 = v61->f0x90_64;
                                if (v69 != 0 || v68 >= 1) {
                                    v61->f0x90_64 = sub_140324c10(v69, (uint32_t)(v68 * 136), 8) /* likely */;
                                }
                            }
                            v70 = (int64_t)v65 * 136;
                            v71 = v70 + v61->f0x90_64;
                            *(uint128_u *)v71 = 0;
                            *(uint128_u *)(v71 + 16) = 0;
                            *(uint128_u *)(v71 + 32) = 0;
                            *(uint128_u *)(v71 + 48) = 0;
                            *(uint128_u *)(v71 + 64) = 0;
                            *(uint128_u *)(v71 + 80) = 0;
                            *(uint128_u *)(v71 + 96) = 0;
                            *(uint128_u *)(v71 + 112) = 0;
                            *(uint64_u *)(v71 + 128) = 0;
                            v72 = v61->f0x90_64 + v70;
                            *(uint64_u *)v72 = *(uint64_u *)(v62 - 88);
                            *(uint128_u *)(v72 + 8) = *(uint128_u *)(v62 - 80);
                            *(uint128_u *)(v72 + 24) = *(uint128_u *)(v62 - 64);
                            *(uint64_u *)(v72 + 40) = *(uint64_u *)(v62 - 48);
                            sub_1402d3fe0(v72 + 48, v62 - 40);
                            *(uint8_t *)(v72 + 64) = *(uint8_t *)(v62 - 24);
                            *(uint8_t *)(v72 + 65) = *(uint8_t *)(v62 - 23);
                            sub_140b65470(v72 + 72, *(uint32_u *)(v62 - 16));
                            v73 = (void *)(v72 + 88);
                            v74 = *(uint64_u *)v73;
                            if (v74 != (uint64_t)&g_141a682c0) {
                                v75 = (void *)(v72 + 96);
                                *(uint64_u *)v75 = 0;
                                if (v74 != 0) {
                                    v76 = sub_140324c10(v74, 0, 8) /* likely */;
                                    *(uint64_u *)v73 = v76;
                                } else {
                                    v76 = 0;
                                }
                                v77 = *(uint32_u *)v75;
                                if (v77 != 0) {
                                    memcpy(v76, &g_141a682c0, (int64_t)v77 << 1) /* likely */;
                                }
                            }
                            v78 = *(ptr_u *)&g_14250dd38;
                            if (v78 != NULL) {
                                v79 = *(ptr_u *)(sub_14038eaa0(local_258, VCALL(v78, 7)(v78, *(uint64_u *)v72) /* likely */) + 256);
                                v80 = *(ptr_u *)v73;
                                if (v80 != v79) {
                                    if (*(uint16_u *)v79 == 0) {
                                        v81 = 0;
                                    } else {
                                        v81 = (uint32_t)(wcslen(v79) /* likely */ + 1);
                                    }
                                    *(uint32_u *)(v72 + 100) = v81;
                                    v82 = (void *)(v72 + 96);
                                    *(uint32_u *)v82 = v81;
                                    if (v80 != NULL || v81 >= 1) {
                                        v83 = sub_140324c10(v80, (uint32_t)(v81 << 1), 8) /* likely */;
                                        *(uint64_u *)v73 = v83;
                                    } else {
                                        v83 = 0;
                                    }
                                    v84 = *(uint32_u *)v82;
                                    if (v84 != 0) {
                                        memcpy(v83, v79, (int64_t)v84 << 1) /* likely */;
                                    }
                                }
                                v85 = (void *)local_158;
                                if (v85 != NULL) {
                                    *(uint16_u *)v85 = 0;
                                    if (local_158 != (uint64_t)local_258) {
                                        sub_14038f780();
                                    }
                                }
                            }
                            v86 = v61->f0x80_32;
                            v87 = (void *)(v72 + 112);
                            v88 = *(uint32_u *)v87;
                            v89 = v86 + v88;
                            *(uint32_u *)v87 = v89;
                            v90 = (void *)(v72 + 116);
                            v91 = *(uint32_u *)v90;
                            if (v89 > v91) {
                                v92 = sub_1402d7bd0((uint32_t)v89, (uint32_t)v91, 24);
                                *(uint32_u *)v90 = v92;
                                v93 = (void *)(v72 + 104);
                                v94 = *(uint64_u *)v93;
                                if (v94 != 0 || (int32_t)v92 >= 1) {
                                    *(uint64_u *)v93 = sub_140324c10(v94, (uint32_t)(v92 * 3) << 3, 8) /* likely */;
                                }
                            }
                            v95 = (void *)(v72 + 104);
                            memset(*(uint64_u *)v95 + (int64_t)v88 * 24, 0, (int64_t)v86 * 24) /* likely */;
                            if ((int32_t)(*(uint32_u *)v62 - 1) < 1) goto continue_b96;
                            v96 = 0;
                            v97 = 0;
                            do {
                                v98 = v96 + *(uint64_u *)(v62 - 8);
                                v99 = *(uint32_u *)v98;
                                v100 = *(uint32_u *)(v98 + 4);
                                v101 = v61->f0x78_64;
                                v102 = v101 + ((int64_t)(int32_t)v61->f0x80_32 << 2);
                                if (v101 >= v102) {
                                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ColumnId '%i' in leaderboard data, not found in CurrentStatsRead", v100) /* likely */;
                                    v64 = 1;
                                } else {
                                    v103 = (void *)v101;
                                    while (*(uint32_u *)v103 != v99) {
                                        v103 = v103 + 4;
                                        if ((uint64_t)v103 >= v102) {
                                            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ColumnId '%i' in leaderboard data, not found in CurrentStatsRead", v100) /* likely */;
                                            v64 = 1;
                                            goto continue_b95;
                                        }
                                    }
                                    v104 = (uint32_t)(((uint64_t)v103 - v101) >> 2);
                                    if (v104 == -1) {
                                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ColumnId '%i' in leaderboard data, not found in CurrentStatsRead", v100) /* likely */;
                                        v64 = 1;
                                    } else {
                                        v105 = *(ptr_u *)v95;
                                        v106 = (int64_t)v104 * 24;
                                        *(uint32_u *)(v105 + v106) = v99;
                                        sub_140b65470(v105 + 8 + v106, v100);
                                    }
                                }
                            continue_b95:
                                v107 = v97 + 2;
                                v96 = v96 + 8;
                                v97 = v107;
                            } while (v97 < (int32_t)(*(uint32_u *)v62 - 1));
                        continue_b96:
                            v62 = v62 + 96;
                            v63 = v63 - 1;
                        } while (v63 != 0);
                        if (v64 != 0) {
                            sub_140398300(&local_328, u"%s %s %s", u"NOTE: The ColumnId warnings above are most often caused by a mismatch between the", u"OnlineStatsWrite used to write leaderboard data, and the OnlineStatsRead used to read", u"leaderboard data.") /* likely */;
                            sub_140396550(*(uint64_u *)&g_1422b1420, 849, *(uint32_u *)local_320 != 0 ? local_328 : (uint64_t)&g_141a682c0) /* likely */;
                            sub_140398300(&local_300, u"%s %s", u"For example, if build 1 of your game writes leaderboard data and build 2 changes the", u"leaderboard layout, and tries to read the old build 1 data.") /* likely */;
                            v108 = local_328;
                            if (v108 != 0) {
                                sub_140324820(v108) /* likely */;
                            }
                            v109 = local_300;
                            local_328 = v109;
                            v110 = *(uint64_u *)local_2f8;
                            *(uint32_u *)local_320 = v110;
                            *(uint32_u *)&local_320[4] = *(uint32_u *)&local_2f8[4];
                            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v110 != 0 ? v109 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint64_u *)local_320 = 0;
                            v111 = local_328;
                            if (v111 != 0) {
                                sub_140324820(v111) /* likely */;
                            }
                        }
                    }
                }
                v112 = local_348;
                if (v112 >= 1) {
                    v113 = (void *)(local_338 + 80);
                    v114 = v112;
                    do {
                        *(uint64_u *)(v113 + 8) = 0;
                        v115 = *(uint64_u *)v113;
                        if (v115 != 0) {
                            sub_140324820(v115) /* likely */;
                            *(uint64_u *)v113 = 0;
                        }
                        *(uint64_u *)(v113 - 24) = 0;
                        v116 = v113 - 32;
                        v117 = *(uint64_u *)v116;
                        if (v117 != 0) {
                            sub_140324820(v117) /* likely */;
                            *(uint64_u *)v116 = 0;
                        }
                        v113 = v113 + 96;
                        v114 = v114 - 1;
                    } while (v114 != 0);
                }
                v118 = local_338;
                if (v118 != 0) {
                    sub_140324820(v118) /* likely */;
                }
                v119 = local_344;
                v120 = (void *)local_318;
                if (v119 >= 1) {
                    v121 = v120 + 48;
                    v122 = v119;
                    do {
                        *(uint64_u *)(v121 + 8) = 0;
                        v123 = *(uint64_u *)v121;
                        if (v123 != 0) {
                            sub_140324820(v123) /* likely */;
                            *(uint64_u *)v121 = 0;
                        }
                        v121 = v121 + 72;
                        v122 = v122 - 1;
                    } while (v122 != 0);
                }
                if (v120 != NULL) {
                    sub_140324820(v120) /* likely */;
                }
                goto L_b9;
            continue_140d2773b:
                v124 = v7 + 1;
                v6 = v6 + 48;
                v7 = v124;
            } while ((int32_t)v7 < v4);
        }
        v125 = *(ptr_u *)&g_14250dd48;
        v126 = *(uint64_u *)(sub_14038eaa0(local_148, VCALL(v125, 24)(v125, this->f0x38_64, v3) /* likely */) + 256);
        v127 = (void *)local_48;
        if (v127 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Got leaderboard read results for a leaderboard not in 'LeaderboardList', name: %s", v126) /* likely */;
        } else {
            *(uint16_u *)v127 = 0;
            if (local_48 == (uint64_t)local_148) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Got leaderboard read results for a leaderboard not in 'LeaderboardList', name: %s", v126) /* likely */;
            } else {
                sub_14038f780();
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Got leaderboard read results for a leaderboard not in 'LeaderboardList', name: %s", v126) /* likely */;
            }
        }
    L_b9:
        *(uint64_u *)local_308 = 0;
        v128 = local_310;
        if (v128 != 0) {
            sub_140324820(v128) /* likely */;
        }
    }
    return;
}
