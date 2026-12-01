/* sub_140d1f870 @ 0x140d1f870
 * 4651 bytes, 325 blocks, 1180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1f8f0 sub_140d50610
 *   0x140d1f913 sub_140396550
 *   0x140d1f924 sub_1403963c0
 *   0x140d1f949 sub_140d22590
 *   0x140d1f970 sub_1403963c0
 *   0x140d1f998 sub_1403963c0
 *   0x140d1f9d0 sub_14094d1d0
 *   0x140d1fa06 sub_140396550
 *   0x140d1fa9e sub_140398300
 *   0x140d1faff sub_14094d1d0
 *   0x140d1fb6f sub_1402d4070
 *   0x140d1fbba sub_14094d1d0
 *   0x140d1fc09 sub_140b5f570
 *   0x140d1fc48 lstrlenW (import)
 *   0x140d1fc65 sub_14038f5c0
 *   0x140d1fd71 (indirect)
 *   0x140d1fda1 sub_140b5f590
 *   0x140d1fde4 lstrlenW (import)
 *   0x140d1fe01 sub_14038f5c0
 *   0x140d1ff14 (indirect)
 *   0x140d1ff66 sub_140396550
 *   0x140d1ff7e sub_14094d1d0
 *   0x140d1ffc5 sub_140396550
 *   0x140d20044 sub_140b5f570
 *   0x140d20086 lstrlenW (import)
 *   0x140d200a6 sub_14038f5c0
 *   0x140d201b4 (indirect)
 *   0x140d201ed sub_140b5f590
 *   0x140d20230 lstrlenW (import)
 *   0x140d20250 sub_14038f5c0
 *   0x140d20364 (indirect)
 *   0x140d203c0 sub_140b5f570
 *   0x140d20402 lstrlenW (import)
 *   0x140d20422 sub_14038f5c0
 *   0x140d20534 (indirect)
 *   0x140d2056d sub_140b5f590
 *   0x140d205b0 lstrlenW (import)
 *   0x140d205d0 sub_14038f5c0
 *   0x140d206e4 (indirect)
 *   0x140d2070c sub_14038f780
 *   0x140d20743 sub_140396550
 *   0x140d2076e sub_140324820
 *   0x140d207a8 sub_14094d1d0
 *   0x140d207ee sub_140396550
 *   0x140d20807 (indirect)
 *   0x140d20812 sub_14038f5c0
 *   0x140d2082a class_141e194c0::class_141e194c0
 *   0x140d20872 sub_140c0bf80
 *   0x140d208ac sub_14094d1d0
 *   0x140d208c2 sub_14094d1d0
 *   0x140d208f5 (indirect)
 *   0x140d2093e sub_140d52a40
 *   0x140d20972 sub_140396550
 *   0x140d20991 sub_140396550
 *   0x140d209b9 sub_140396550
 *   0x140d209e7 sub_140396550
 *   0x140d20a21 sub_1403a6150
 *   0x140d20a44 sub_140467610
 *   0x140d20a54 sub_140c46840
 *   0x140d20a70 __security_check_cookie
 * structure: 163 ifs, 0 switches, 11 loops, 51 gotos, 27 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e0b768 u"%d_%d"
 *   0x141e0d6c0 u"Successfully triggered automatic achievement unlock for Achi..."
 *   0x141e0d760 u"Achievement unlock failed for AchievementId: %i"
 *   0x141e0d7c0 u"Achievement progress display failed; AchievementId: %i, Prog..."
 *   0x141e0d870 u"Bad PendingAchievementProgress entry: AchievementId: %i, Pro..."
 *   0x141e0d940 u"FlushOnlineStats: Warning!!! Game server stats session not s..."
 *   0x141e0d9d0 u"Failed to write stat key %s, unsupported type: %i"
 *   0x141e0da40 u"Attempted to write game server stats when not a server; key:..."
 *   0x141e0dac0 u"Failed to write game server stats, GSteamGameServerStats == ..."
 *   0x141e0db60 u"Failed to write stat key %s, unsupported type: %i"
 *   0x141e0dbd0 u"Attempted to submit client stats for another players UID; ke..."
 *   0x141e0dc60 u"Failed to write stat key %s, unsupported type: %i"
 *   0x141e0dcd0 u"Failed to write client stats, GSteamUserStats == NULL; key: ..."
 *   0x141e0dd50 u"Failed to store stat entry; key: %s, bGameServerStats: %i"
 *   0x141e0ddc8 u"Storing GS stats for %I64u"
 *   0x141e0de60 u"Failed to store stats for player (StoreStats failed"
 *   (4 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e1b2d8 g_141e1b2d8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd48 g_14250dd48 read 8
 *   0x14250dd68 g_14250dd68 read 8
 * interface:
 *   signature: i32@rax sub_140d1f870(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d1f870_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d1f870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint8_t _pad_0x418[48];
    uint64_t f0x448_64;
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[40];
    uint8_t f0x488_8;
    uint8_t f0x489_8;
    uint8_t _pad_0x48a[6];
    uint8_t f0x490_8;
    uint8_t _pad_0x491[623];
    uint64_t f0x700_64; /* pointer */
    uint32_t f0x708_32;
    uint8_t _pad_0x70c[532];
    uint64_t f0x920_64; /* pointer */
    uint32_t f0x928_32;
    uint8_t _pad_0x92c[52];
    uint64_t f0x960_64; /* pointer */
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[20];
    uint64_t f0x980_64; /* pointer */
    uint32_t f0x988_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_0) == 2444, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d1f870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_32) == 1497, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d1f870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_33) == 1497, "");

struct s_140d1f870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_34) == 1497, "");

struct s_140d1f870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_35) == 48, "");

struct s_140d1f870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_36) == 40, "");

struct s_140d1f870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_37) == 1497, "");

struct s_140d1f870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_38) == 40, "");

struct s_140d1f870_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_39) == 32, "");

struct s_140d1f870_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_40) == 40, "");

struct s_140d1f870_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_41) == 32, "");

struct s_140d1f870_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_42) == 1497, "");

struct class_141e1b2d8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_64, f0x40_32 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d1f870_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_43) == 1497, "");

struct s_140d1f870_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_44) == 1497, "");

struct s_140d1f870_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f870_45) == 8, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d1f870 sub_140d1f870 (4651 bytes)
// likely: the result (heuristic)
int32_t sub_140d1f870(struct s_140d1f870_0 *a1)
{
    uint64_t v1, v3, v8, v9, v19, v21, v22, v25, v26, v29, v30, v39, v42, v43, v47, v52, v53, v55, v57,
        v60, v61, v65, v72, v77, v78, v83, v86, v87, v91, v96, v98, v99, v103, v110, v112, v113, v117,
        v122, v125, v126, v130, v134, v139, v149, v152, v154, v155, v156, v158;
    int32_t v2, v5, v7, v11, v12, v13, v23, v46, v64, v90, v102, v116, v129, v148, v159;
    void *v4, *v6, *v20, *v27, *v28, *v36, *v38, *v41, *v51, *v56, *v59, *v68, *v80, *v82, *v85, *v94,
        *v95, *v97, *v106, *v107, *v109, *v111, *v120, *v121, *v124, *v133, *v138, *v146, *v150, *v151,
        *v153;
    struct s_1403963c0_0 *v10;
    struct s_14094d1d0_0 *v14;
    struct s_140d1f870_32 *v15;
    uint8_t v16, v35, v37, v49, v50, v67, v71, v75, v76, v81, v93, v105, v108, v119, v132, v137, v145;
    int64_t v17, v18, v24;
    uint32_t v31, v32, v40, v44, v45, v54, v62, v63, v79, v84, v88, v89, v100, v101, v114, v115, v123,
        v127, v128, v147, v157;
    struct s_14094d1d0_0 *v33;
    struct s_140d1f870_34 *v34;
    uint16_t v48, v66, v92, v104, v118, v131;
    uint128_t v58;
    struct s_14094d1d0_0 *v69;
    struct s_140d1f870_37 *v70;
    struct s_14094d1d0_0 *v73;
    struct s_140d1f870_33 *v74;
    struct s_14094d1d0_0 *v135;
    struct s_140d1f870_42 *v136;
    struct class_141e1b2d8 *v140;
    struct s_14094d1d0_0 *v141;
    struct s_140d1f870_43 *v142;
    struct s_14094d1d0_0 *v143;
    struct s_140d1f870_44 *v144;
    bool v160;
    uint64_t local_418;
    uint8_t local_410[8];
    uint32_t local_408;
    uint32_t local_404;
    uint32_t local_400;
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint64_t local_3f0;
    uint32_t local_3e8;
    uint64_t local_3e0;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint32_t local_3c8;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint8_t local_3a8[128];
    uint64_t local_328;
    uint8_t local_318[128];
    uint64_t local_298;
    uint8_t local_288[128];
    uint64_t local_208;
    uint8_t local_1f8[128];
    uint64_t local_178;
    uint8_t local_168[128];
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;

    local_3fc = 0;
    if ((int32_t)a1->f0x928_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = v1 + a1->f0x920_64;
            if ((*(uint8_t *)(v3 + 12) & 1) == 0) {
                v4 = (void *)(v3 + 4);
                v5 = *(uint32_u *)v4;
                if (v5 >= 1) {
                    v6 = (void *)(v3 + 8);
                    v7 = *(uint32_u *)v6;
                    if (v5 < v7) {
                        if ((uint32_t)sub_140d22590(a1, *(uint32_u *)v3, (uint32_t)v5, (uint32_t)v7) != 0) goto continue_b11;
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Achievement progress display failed; AchievementId: %i, Progress: %i, MaxProgress: %i", *(uint32_u *)v3, *(uint32_u *)v4, *(uint32_u *)v6) /* likely */;
                        goto continue_b11;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Bad PendingAchievementProgress entry: AchievementId: %i, Progress: %i, MaxProgress: %i, bUnlock: %i", *(uint32_u *)v3, (uint32_t)v5, *(uint32_u *)(v3 + 8), 0) /* likely */;
            } else {
                v8 = sub_140d50610(a1, a1->f0x490_8, *(uint32_u *)v3);
                v9 = *(uint32_u *)v3;
                v10 = *(ptr_u *)&g_1422b1420;
                if ((uint32_t)v8 == 0) {
                    sub_1403963c0(v10, u"Achievement unlock failed for AchievementId: %i", v9) /* likely */;
                } else {
                    sub_140396550(v10, 849, u"Successfully triggered automatic achievement unlock for AchievementId: %i", v9) /* likely */;
                }
            }
        continue_b11:
            v11 = v2 + 1;
            v1 = v1 + 16;
            v2 = v11;
        } while (v2 < (int32_t)a1->f0x928_32);
    }
    v12 = a1->f0x708_32;
    local_400 = v12;
    if (v12 < 1) {
        v13 = v12;
    } else {
        v14 = *(ptr_u *)&g_1424ffc98;
        if (v14 == NULL) {
            v13 = v12;
        } else {
            v15 = (struct s_140d1f870_32 *)sub_14094d1d0(v14, 0);
            if (v15 != NULL) {
                v16 = v15->f0x5d8_8;
                if ((v16 == 2 || v16 == 1) && *(uint64_u *)&g_14250dd68 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"FlushOnlineStats: Warning!!! Game server stats session not setup yet") /* likely */;
                }
            }
            v13 = local_400;
        }
        local_3fc = 997;
        a1->f0x410_32 = a1->f0x410_32 | 4;
    }
    local_3f0 = v13;
    if (v13 >= 1) {
        local_3d0 = 0;
        v17 = 0;
        v18 = local_3f0;
        do {
            v19 = v17 * 216;
            local_3c0 = v19;
            v20 = (void *)a1->f0x700_64;
            local_3b8 = (uint64_t)v20;
            v21 = v19 + (uint64_t)v20;
            v22 = *(uint64_u *)v21;
            local_3f8 = 0;
            local_3d8 = 0;
            v23 = *(uint32_u *)(v21 + 112);
            local_3e0 = v23;
            if (v23 < 1) goto continue_b294;
            v24 = 0;
            do {
                v25 = v24 * 3;
                v26 = v19 + (uint64_t)v20;
                v27 = *(ptr_u *)(v26 + 104);
                v28 = v27 + v24 * 24;
                sub_140398300(&local_418, u"%d_%d", *(uint32_u *)v28, *(uint32_u *)(v28 + 4)) /* likely */;
                v29 = a1->f0x980_64;
                v30 = v29 + ((int64_t)(int32_t)a1->f0x988_32 << 2);
                v31 = *(uint32_u *)v28;
                while (v29 < v30) {
                    if (*(uint32_u *)v29 != v31) goto continue_140d1fac8;
                    v32 = (uint32_t)((v29 - a1->f0x980_64) >> 2);
                    local_3e8 = v32 != -1;
                    local_408 = 0;
                    local_404 = 0;
                    if (v32 == -1) goto L_140d1fadf;
                    v33 = *(ptr_u *)&g_1424ffc98;
                    if (v33 != NULL) {
                        v34 = (struct s_140d1f870_34 *)sub_14094d1d0(v33, 0);
                        if (v34 != NULL) {
                            v35 = v34->f0x5d8_8;
                            if (v35 == 2 || v35 == 1) {
                                if (*(uint64_u *)&g_14250dd68 != 0) {
                                    local_3f8 = 1;
                                    v36 = v27 + ((v25 + 1) << 3);
                                    v37 = *(uint8_t *)v36;
                                    if (v37 == 1) {
                                        sub_140b5f570(v36, &local_408);
                                        v38 = *(ptr_u *)&g_14250dd68;
                                        v39 = *(uint64_u *)(*(uint64_u *)v38 + 40);
                                        v40 = local_408;
                                        if (*(uint32_u *)local_410 == 0) {
                                            v41 = (void *)&g_141a682c0;
                                        } else {
                                            v41 = (void *)local_418;
                                            if (v41 == NULL) {
                                                local_328 = (uint64_t)v41;
                                                v42 = 0;
                                                goto L_b80;
                                            }
                                        }
                                        v43 = lstrlenW(v41, &local_408) /* likely */;
                                        v44 = (v43 << 2) + 4;
                                        if (v44 < 129) {
                                            v42 = (uint64_t)local_3a8;
                                        } else {
                                            v42 = sub_14038f5c0(v44) /* likely */;
                                        }
                                        v45 = v43;
                                        v46 = v44;
                                        v47 = v42;
                                        while (v45 != 0) {
                                            v48 = *(uint16_u *)v41;
                                            if (v48 == 0) break;
                                            if (v46 == 0) goto continue_b78;
                                            if ((uint32_t)((uint64_t)v48 - 0xfffe) >= 2) {
                                                if (v48 > 0xdbff) {
                                                    if (v48 == 0xdc00 || v48 == 0xdf80 || v48 == 0xdfff) goto L_140d1fd49;
                                                } else {
                                                    if (v48 == 0xdbff || v48 == 0xd800 || v48 == 0xdb7f || v48 == 0xdb80) goto L_140d1fd49;
                                                    if (v48 < 128) {
                                                        v49 = v48;
                                                        goto L_b77;
                                                    }
                                                    if (v48 <= 2047) {
                                                        if (v46 > 1) {
                                                            *(uint8_t *)v47 = (uint8_t)(v48 >> 6) | 0xc0;
                                                            *(uint8_t *)(v47 + 1) = ((uint8_t)v48 & 0x3f) | 0x80;
                                                            v46 = v46 - 2;
                                                            v47 = v47 + 2;
                                                            goto continue_b78;
                                                        }
                                                        v46 = 0;
                                                        goto continue_b78;
                                                    }
                                                }
                                                if (v46 > 2) {
                                                    *(uint8_t *)v47 = (uint8_t)((uint32_t)v48 >> 12) | 0xe0;
                                                    *(uint8_t *)(v47 + 1) = ((uint8_t)(v48 >> 6) & 0x3f) | 0x80;
                                                    *(uint8_t *)(v47 + 2) = ((uint8_t)v48 & 0x3f) | 0x80;
                                                    v46 = v46 - 3;
                                                    v47 = v47 + 3;
                                                    goto continue_b78;
                                                }
                                                v46 = 0;
                                                goto continue_b78;
                                            }
                                        L_140d1fd49:
                                            v49 = 63;
                                        L_b77:
                                            *(uint8_t *)v47 = v49;
                                            v46 = v46 - 1;
                                            v47 = v47 + 1;
                                        continue_b78:
                                            v45 = v45 - 1;
                                            v41 = v41 + 2;
                                        }
                                        *(uint8_t *)v47 = 0;
                                        local_328 = v42;
                                        v38 = *(ptr_u *)&g_14250dd68;
                                    L_b80:
                                        v50 = (uint8_t)((fn_t)v39)(v38, v22, v42, v40) /* likely */;
                                        v51 = (void *)local_328;
                                        if (v51 == NULL) goto L_b275;
                                        *(uint8_t *)v51 = 0;
                                        v52 = local_328;
                                        v53 = (uint64_t)local_3a8;
                                        goto L_b273;
                                    }
                                    if (v37 != 5) {
                                        v54 = v37;
                                        v55 = (uint64_t)u"Failed to write stat key %s, unsupported type: %i";
                                        goto L_b117;
                                    }
                                    sub_140b5f590(v36, &local_404);
                                    v56 = *(ptr_u *)&g_14250dd68;
                                    v57 = *(uint64_u *)(*(uint64_u *)v56 + 32);
                                    v58 = local_404;
                                    if (*(uint32_u *)local_410 == 0) {
                                        v59 = (void *)&g_141a682c0;
                                    } else {
                                        v59 = (void *)local_418;
                                        if (v59 == NULL) {
                                            local_298 = (uint64_t)v59;
                                            v60 = 0;
                                            goto L_b114;
                                        }
                                    }
                                    v61 = lstrlenW(v59, &local_404) /* likely */;
                                    v62 = (v61 << 2) + 4;
                                    if (v62 < 129) {
                                        v60 = (uint64_t)local_318;
                                    } else {
                                        v60 = sub_14038f5c0(v62) /* likely */;
                                    }
                                    v63 = v61;
                                    v64 = v62;
                                    v65 = v60;
                                    while (v63 != 0) {
                                        v66 = *(uint16_u *)v59;
                                        if (v66 == 0) break;
                                        if (v64 == 0) goto continue_b112;
                                        if ((uint32_t)((uint64_t)v66 - 0xfffe) >= 2) {
                                            if (v66 > 0xdbff) {
                                                if (v66 == 0xdc00 || v66 == 0xdf80 || v66 == 0xdfff) goto L_140d1fee9;
                                            } else {
                                                if (v66 == 0xdbff || v66 == 0xd800 || v66 == 0xdb7f || v66 == 0xdb80) goto L_140d1fee9;
                                                if (v66 < 128) {
                                                    v67 = v66;
                                                    goto L_b111;
                                                }
                                                if (v66 <= 2047) {
                                                    if (v64 > 1) {
                                                        *(uint8_t *)v65 = (uint8_t)(v66 >> 6) | 0xc0;
                                                        *(uint8_t *)(v65 + 1) = ((uint8_t)v66 & 0x3f) | 0x80;
                                                        v64 = v64 - 2;
                                                        v65 = v65 + 2;
                                                        goto continue_b112;
                                                    }
                                                    v64 = 0;
                                                    goto continue_b112;
                                                }
                                            }
                                            if (v64 > 2) {
                                                *(uint8_t *)v65 = (uint8_t)((uint32_t)v66 >> 12) | 0xe0;
                                                *(uint8_t *)(v65 + 1) = ((uint8_t)(v66 >> 6) & 0x3f) | 0x80;
                                                *(uint8_t *)(v65 + 2) = ((uint8_t)v66 & 0x3f) | 0x80;
                                                v64 = v64 - 3;
                                                v65 = v65 + 3;
                                                goto continue_b112;
                                            }
                                            v64 = 0;
                                            goto continue_b112;
                                        }
                                    L_140d1fee9:
                                        v67 = 63;
                                    L_b111:
                                        *(uint8_t *)v65 = v67;
                                        v64 = v64 - 1;
                                        v65 = v65 + 1;
                                    continue_b112:
                                        v63 = v63 - 1;
                                        v59 = v59 + 2;
                                    }
                                    *(uint8_t *)v65 = 0;
                                    local_298 = v60;
                                    v56 = *(ptr_u *)&g_14250dd68;
                                L_b114:
                                    v50 = (uint8_t)((fn_t)v57)(v56, v22, v60, v58) /* likely */;
                                    v68 = (void *)local_298;
                                    if (v68 == NULL) goto L_b275;
                                    *(uint8_t *)v68 = 0;
                                    v52 = local_298;
                                    v53 = (uint64_t)local_318;
                                    goto L_b273;
                                }
                            }
                        }
                        v69 = *(ptr_u *)&g_1424ffc98;
                        if (v69 != NULL) {
                            v70 = (struct s_140d1f870_37 *)sub_14094d1d0(v69, 0);
                            if (v70 != NULL) {
                                v71 = v70->f0x5d8_8;
                                if (v71 == 2 || v71 == 1) {
                                    v72 = (uint64_t)u"Failed to write game server stats, GSteamGameServerStats == NULL; key: %s";
                                    goto L_b124;
                                }
                            }
                        }
                    }
                    v72 = (uint64_t)u"Attempted to write game server stats when not a server; key: %s";
                    goto L_b124;
                continue_140d1fac8:
                    v29 = v29 + 4;
                }
                local_408 = 0;
                local_404 = 0;
                local_3e8 = 0;
            L_140d1fadf:
                if (*(uint64_u *)&g_14250dd48 == 0) {
                    v72 = (uint64_t)u"Failed to write client stats, GSteamUserStats == NULL; key: %s";
                    goto L_b124;
                }
                v73 = *(ptr_u *)&g_1424ffc98;
                if (v73 != NULL) {
                    v74 = (struct s_140d1f870_33 *)sub_14094d1d0(v73, 0);
                    if (v74 != NULL) {
                        v75 = v74->f0x5d8_8;
                        if (v75 == 2 || v75 == 1) {
                            v76 = *(uint8_t *)(v26 + 64);
                            if (v76 == a1->f0x488_8 && *(uint8_t *)(v26 + 65) == a1->f0x489_8) {
                                if (v76 == 2 || v76 == 3) {
                                    if (*(uint64_u *)v26 == 0 || a1->f0x448_64 == 0) {
                                        v77 = *(uint64_u *)(v26 + 8);
                                        if (v77 != 0) {
                                            v78 = a1->f0x450_64;
                                            if (v78 != 0) {
                                                if (v77 != v78 || *(uint64_u *)(v26 + 16) != a1->f0x458_64) {
                                                    v79 = 0;
                                                    goto L_b134;
                                                }
                                                v79 = 1;
                                                goto L_b134;
                                            }
                                        }
                                    }
                                } else if (v76 == 11) {
                                    v79 = (uint32_t)sub_1402d4070(v20 + 48 + v19, (void *)a1 + 1144);
                                    goto L_b134;
                                }
                                v79 = *(uint64_u *)v26 == a1->f0x448_64;
                            L_b134:
                                if (v79 != 0) {
                                    v80 = v27 + ((v25 + 1) << 3);
                                    v81 = *(uint8_t *)v80;
                                    if (v81 == 1) {
                                        sub_140b5f570(v80, &local_408);
                                        v82 = *(ptr_u *)&g_14250dd48;
                                        v83 = *(uint64_u *)(*(uint64_u *)v82 + 32);
                                        v84 = local_408;
                                        if (*(uint32_u *)local_410 == 0) {
                                            v85 = (void *)&g_141a682c0;
                                        } else {
                                            v85 = (void *)local_418;
                                            if (v85 == NULL) {
                                                local_208 = (uint64_t)v85;
                                                v86 = 0;
                                                goto L_b167;
                                            }
                                        }
                                        v87 = lstrlenW(v85, &local_408) /* likely */;
                                        v88 = (v87 << 2) + 4;
                                        if (v88 < 129) {
                                            v86 = (uint64_t)local_288;
                                        } else {
                                            v86 = sub_14038f5c0(v88) /* likely */;
                                        }
                                        v89 = v87;
                                        v90 = v88;
                                        v91 = v86;
                                        while (v89 != 0) {
                                            v92 = *(uint16_u *)v85;
                                            if (v92 == 0) break;
                                            if (v90 == 0) goto continue_b165;
                                            if ((uint32_t)((uint64_t)v92 - 0xfffe) >= 2) {
                                                if (v92 > 0xdbff) {
                                                    if (v92 == 0xdc00 || v92 == 0xdf80 || v92 == 0xdfff) goto L_140d20189;
                                                } else {
                                                    if (v92 == 0xdbff || v92 == 0xd800 || v92 == 0xdb7f || v92 == 0xdb80) goto L_140d20189;
                                                    if (v92 < 128) {
                                                        v93 = v92;
                                                        goto L_b164;
                                                    }
                                                    if (v92 <= 2047) {
                                                        if (v90 > 1) {
                                                            *(uint8_t *)v91 = (uint8_t)(v92 >> 6) | 0xc0;
                                                            *(uint8_t *)(v91 + 1) = ((uint8_t)v92 & 0x3f) | 0x80;
                                                            v90 = v90 - 2;
                                                            v91 = v91 + 2;
                                                            goto continue_b165;
                                                        }
                                                        v90 = 0;
                                                        goto continue_b165;
                                                    }
                                                }
                                                if (v90 > 2) {
                                                    *(uint8_t *)v91 = (uint8_t)((uint32_t)v92 >> 12) | 0xe0;
                                                    *(uint8_t *)(v91 + 1) = ((uint8_t)(v92 >> 6) & 0x3f) | 0x80;
                                                    *(uint8_t *)(v91 + 2) = ((uint8_t)v92 & 0x3f) | 0x80;
                                                    v90 = v90 - 3;
                                                    v91 = v91 + 3;
                                                    goto continue_b165;
                                                }
                                                v90 = 0;
                                                goto continue_b165;
                                            }
                                        L_140d20189:
                                            v93 = 63;
                                        L_b164:
                                            *(uint8_t *)v91 = v93;
                                            v90 = v90 - 1;
                                            v91 = v91 + 1;
                                        continue_b165:
                                            v89 = v89 - 1;
                                            v85 = v85 + 2;
                                        }
                                        *(uint8_t *)v91 = 0;
                                        local_208 = v86;
                                        v82 = *(ptr_u *)&g_14250dd48;
                                    L_b167:
                                        v50 = (uint8_t)((fn_t)v83)(v82, v86, v84) /* likely */;
                                        v94 = (void *)local_208;
                                        if (v94 == NULL) goto L_b275;
                                        *(uint8_t *)v94 = 0;
                                        v52 = local_208;
                                        v53 = (uint64_t)local_288;
                                        goto L_b273;
                                    }
                                    if (v81 != 5) {
                                        v54 = v81;
                                        v55 = (uint64_t)u"Failed to write stat key %s, unsupported type: %i";
                                        goto L_b117;
                                    }
                                    sub_140b5f590(v80, &local_404);
                                    v95 = *(ptr_u *)&g_14250dd48;
                                    v96 = *(uint64_u *)(*(uint64_u *)v95 + 24);
                                    if (*(uint32_u *)local_410 == 0) {
                                        v97 = (void *)&g_141a682c0;
                                    } else {
                                        v97 = (void *)local_418;
                                        if (v97 == NULL) {
                                            local_178 = (uint64_t)v97;
                                            v98 = 0;
                                            goto L_b201;
                                        }
                                    }
                                    v99 = lstrlenW(v97, &local_404) /* likely */;
                                    v100 = (v99 << 2) + 4;
                                    if (v100 < 129) {
                                        v98 = (uint64_t)local_1f8;
                                    } else {
                                        v98 = sub_14038f5c0(v100) /* likely */;
                                    }
                                    v101 = v99;
                                    v102 = v100;
                                    v103 = v98;
                                    while (v101 != 0) {
                                        v104 = *(uint16_u *)v97;
                                        if (v104 == 0) break;
                                        if (v102 == 0) goto continue_b199;
                                        if ((uint32_t)((uint64_t)v104 - 0xfffe) >= 2) {
                                            if (v104 > 0xdbff) {
                                                if (v104 == 0xdc00 || v104 == 0xdf80 || v104 == 0xdfff) goto L_140d20339;
                                            } else {
                                                if (v104 == 0xdbff || v104 == 0xd800 || v104 == 0xdb7f || v104 == 0xdb80) goto L_140d20339;
                                                if (v104 < 128) {
                                                    v105 = v104;
                                                    goto L_b198;
                                                }
                                                if (v104 <= 2047) {
                                                    if (v102 > 1) {
                                                        *(uint8_t *)v103 = (uint8_t)(v104 >> 6) | 0xc0;
                                                        *(uint8_t *)(v103 + 1) = ((uint8_t)v104 & 0x3f) | 0x80;
                                                        v102 = v102 - 2;
                                                        v103 = v103 + 2;
                                                        goto continue_b199;
                                                    }
                                                    v102 = 0;
                                                    goto continue_b199;
                                                }
                                            }
                                            if (v102 > 2) {
                                                *(uint8_t *)v103 = (uint8_t)((uint32_t)v104 >> 12) | 0xe0;
                                                *(uint8_t *)(v103 + 1) = ((uint8_t)(v104 >> 6) & 0x3f) | 0x80;
                                                *(uint8_t *)(v103 + 2) = ((uint8_t)v104 & 0x3f) | 0x80;
                                                v102 = v102 - 3;
                                                v103 = v103 + 3;
                                                goto continue_b199;
                                            }
                                            v102 = 0;
                                            goto continue_b199;
                                        }
                                    L_140d20339:
                                        v105 = 63;
                                    L_b198:
                                        *(uint8_t *)v103 = v105;
                                        v102 = v102 - 1;
                                        v103 = v103 + 1;
                                    continue_b199:
                                        v101 = v101 - 1;
                                        v97 = v97 + 2;
                                    }
                                    *(uint8_t *)v103 = 0;
                                    local_178 = v98;
                                    v95 = *(ptr_u *)&g_14250dd48;
                                L_b201:
                                    v50 = (uint8_t)((fn_t)v96)(v95, v98, v98) /* likely */;
                                    v106 = (void *)local_178;
                                    if (v106 == NULL) goto L_b275;
                                    *(uint8_t *)v106 = 0;
                                    v52 = local_178;
                                    v53 = (uint64_t)local_1f8;
                                    goto L_b273;
                                }
                            }
                            v72 = (uint64_t)u"Attempted to submit client stats for another players UID; key: %s";
                            goto L_b124;
                        }
                    }
                }
                v107 = v27 + ((v25 + 1) << 3);
                v108 = *(uint8_t *)v107;
                if (v108 != 1) {
                    if (v108 != 5) {
                        v54 = v108;
                        v55 = (uint64_t)u"Failed to write stat key %s, unsupported type: %i";
                        goto L_b117;
                    }
                    sub_140b5f590(v107, &local_404);
                    v109 = *(ptr_u *)&g_14250dd48;
                    v110 = *(uint64_u *)(*(uint64_u *)v109 + 24);
                    if (*(uint32_u *)local_410 == 0) {
                        v111 = (void *)&g_141a682c0;
                    } else {
                        v111 = (void *)local_418;
                        if (v111 == NULL) {
                            local_58 = (uint64_t)v111;
                            v112 = 0;
                            goto L_b271;
                        }
                    }
                    v113 = lstrlenW(v111, &local_404) /* likely */;
                    v114 = (v113 << 2) + 4;
                    if (v114 < 129) {
                        v112 = (uint64_t)local_d8;
                    } else {
                        v112 = sub_14038f5c0(v114) /* likely */;
                    }
                    v115 = v113;
                    v116 = v114;
                    v117 = v112;
                    while (v115 != 0) {
                        v118 = *(uint16_u *)v111;
                        if (v118 == 0) break;
                        if (v116 == 0) goto continue_b269;
                        if ((uint32_t)((uint64_t)v118 - 0xfffe) >= 2) {
                            if (v118 > 0xdbff) {
                                if (v118 == 0xdc00 || v118 == 0xdf80 || v118 == 0xdfff) goto L_140d206b9;
                            } else {
                                if (v118 == 0xdbff || v118 == 0xd800 || v118 == 0xdb7f || v118 == 0xdb80) goto L_140d206b9;
                                if (v118 < 128) {
                                    v119 = v118;
                                    goto L_b268;
                                }
                                if (v118 <= 2047) {
                                    if (v116 > 1) {
                                        *(uint8_t *)v117 = (uint8_t)(v118 >> 6) | 0xc0;
                                        *(uint8_t *)(v117 + 1) = ((uint8_t)v118 & 0x3f) | 0x80;
                                        v116 = v116 - 2;
                                        v117 = v117 + 2;
                                        goto continue_b269;
                                    }
                                    v116 = 0;
                                    goto continue_b269;
                                }
                            }
                            if (v116 > 2) {
                                *(uint8_t *)v117 = (uint8_t)((uint32_t)v118 >> 12) | 0xe0;
                                *(uint8_t *)(v117 + 1) = ((uint8_t)(v118 >> 6) & 0x3f) | 0x80;
                                *(uint8_t *)(v117 + 2) = ((uint8_t)v118 & 0x3f) | 0x80;
                                v116 = v116 - 3;
                                v117 = v117 + 3;
                                goto continue_b269;
                            }
                            v116 = 0;
                            goto continue_b269;
                        }
                    L_140d206b9:
                        v119 = 63;
                    L_b268:
                        *(uint8_t *)v117 = v119;
                        v116 = v116 - 1;
                        v117 = v117 + 1;
                    continue_b269:
                        v115 = v115 - 1;
                        v111 = v111 + 2;
                    }
                    *(uint8_t *)v117 = 0;
                    local_58 = v112;
                    v109 = *(ptr_u *)&g_14250dd48;
                L_b271:
                    v50 = (uint8_t)((fn_t)v110)(v109, v112, v112) /* likely */;
                    v120 = (void *)local_58;
                    if (v120 == NULL) goto L_b275;
                    *(uint8_t *)v120 = 0;
                    v52 = local_58;
                    v53 = (uint64_t)local_d8;
                } else {
                    sub_140b5f570(v107, &local_408);
                    v121 = *(ptr_u *)&g_14250dd48;
                    v122 = *(uint64_u *)(*(uint64_u *)v121 + 32);
                    v123 = local_408;
                    if (*(uint32_u *)local_410 == 0) {
                        v124 = (void *)&g_141a682c0;
                    } else {
                        v124 = (void *)local_418;
                        if (v124 == NULL) {
                            local_e8 = (uint64_t)v124;
                            v125 = 0;
                            goto L_b237;
                        }
                    }
                    v126 = lstrlenW(v124, &local_408) /* likely */;
                    v127 = (v126 << 2) + 4;
                    if (v127 < 129) {
                        v125 = (uint64_t)local_168;
                    } else {
                        v125 = sub_14038f5c0(v127) /* likely */;
                    }
                    v128 = v126;
                    v129 = v127;
                    v130 = v125;
                    while (v128 != 0) {
                        v131 = *(uint16_u *)v124;
                        if (v131 == 0) break;
                        if (v129 == 0) goto continue_b235;
                        if ((uint32_t)((uint64_t)v131 - 0xfffe) >= 2) {
                            if (v131 > 0xdbff) {
                                if (v131 == 0xdc00 || v131 == 0xdf80 || v131 == 0xdfff) goto L_140d20509;
                            } else {
                                if (v131 == 0xdbff || v131 == 0xd800 || v131 == 0xdb7f || v131 == 0xdb80) goto L_140d20509;
                                if (v131 < 128) {
                                    v132 = v131;
                                    goto L_b234;
                                }
                                if (v131 <= 2047) {
                                    if (v129 > 1) {
                                        *(uint8_t *)v130 = (uint8_t)(v131 >> 6) | 0xc0;
                                        *(uint8_t *)(v130 + 1) = ((uint8_t)v131 & 0x3f) | 0x80;
                                        v129 = v129 - 2;
                                        v130 = v130 + 2;
                                        goto continue_b235;
                                    }
                                    v129 = 0;
                                    goto continue_b235;
                                }
                            }
                            if (v129 > 2) {
                                *(uint8_t *)v130 = (uint8_t)((uint32_t)v131 >> 12) | 0xe0;
                                *(uint8_t *)(v130 + 1) = ((uint8_t)(v131 >> 6) & 0x3f) | 0x80;
                                *(uint8_t *)(v130 + 2) = ((uint8_t)v131 & 0x3f) | 0x80;
                                v129 = v129 - 3;
                                v130 = v130 + 3;
                                goto continue_b235;
                            }
                            v129 = 0;
                            goto continue_b235;
                        }
                    L_140d20509:
                        v132 = 63;
                    L_b234:
                        *(uint8_t *)v130 = v132;
                        v129 = v129 - 1;
                        v130 = v130 + 1;
                    continue_b235:
                        v128 = v128 - 1;
                        v124 = v124 + 2;
                    }
                    *(uint8_t *)v130 = 0;
                    local_e8 = v125;
                    v121 = *(ptr_u *)&g_14250dd48;
                L_b237:
                    v50 = (uint8_t)((fn_t)v122)(v121, v125, v123) /* likely */;
                    v133 = (void *)local_e8;
                    if (v133 == NULL) goto L_b275;
                    *(uint8_t *)v133 = 0;
                    v52 = local_e8;
                    v53 = (uint64_t)local_168;
                }
            L_b273:
                if (v52 != v53) {
                    sub_14038f780();
                }
            L_b275:
                if (v50 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to store stat entry; key: %s, bGameServerStats: %i", *(uint32_u *)local_410 != 0 ? local_418 : (uint64_t)&g_141a682c0, local_3e8) /* likely */;
                    a1->f0x410_32 = a1->f0x410_32 & 0xfffffffb;
                }
                v24 = local_3d8;
                v19 = local_3c0;
                v20 = (void *)local_3b8;
                goto L_b278;
            L_b117:
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v55, *(uint32_u *)local_410 != 0 ? local_418 : (uint64_t)&g_141a682c0, v54) /* likely */;
                goto L_b278;
            L_b124:
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v72, *(uint32_u *)local_410 != 0 ? local_418 : (uint64_t)&g_141a682c0) /* likely */;
            L_b278:
                *(uint64_u *)local_410 = 0;
                v134 = local_418;
                if (v134 != 0) {
                    sub_140324820(v134) /* likely */;
                    local_418 = 0;
                }
                v24 = v24 + 1;
                local_3d8 = v24;
            } while (v24 < (int64_t)local_3e0);
            if (local_3f8 != 0) {
                v135 = *(ptr_u *)&g_1424ffc98;
                if (v135 != NULL) {
                    v136 = (struct s_140d1f870_42 *)sub_14094d1d0(v135, 0);
                    if (v136 != NULL) {
                        v137 = v136->f0x5d8_8;
                        if (v137 == 2 || v137 == 1) {
                            if (*(uint64_u *)&g_14250dd68 != 0) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Storing GS stats for %I64u", *(uint64_u *)(v20 + v19)) /* likely */;
                                a1->f0x414_32 = a1->f0x414_32 + 1;
                                v138 = *(ptr_u *)&g_14250dd68;
                                v139 = VCALL(v138, 9)(v138, v22) /* likely */;
                                v140 = (struct class_141e1b2d8 *)sub_14038f5c0(72) /* likely */;
                                local_3e0 = (uint64_t)v140;
                                if (v140 != NULL) {
                                    class_141e194c0__ctor((struct class_141e194c0 *)v140, a1);
                                    v140->f0x28_64 = v139;
                                    v140->f0x30_32 = 0;
                                    v140->vt = (void *)&g_141e1b2d8;
                                    v140->f0x38_64 = 0;
                                    v140->f0x40_32 = 1;
                                }
                                sub_140c0bf80(*(uint64_u *)&g_14250dd08, v140);
                            }
                        }
                    }
                }
            }
            v18 = local_3f0;
        continue_b294:
            v17 = local_3d0 + 1;
            local_3d0 = v17;
        } while (v17 < v18);
        if ((int32_t)local_400 >= 1) {
            v141 = *(ptr_u *)&g_1424ffc98;
            if (v141 != NULL) {
                v142 = (struct s_140d1f870_43 *)sub_14094d1d0(v141, 0);
                v143 = *(ptr_u *)&g_1424ffc98;
                if (v143 != NULL) {
                    v144 = (struct s_140d1f870_44 *)sub_14094d1d0(v143, 0);
                    if (v144 != NULL) {
                        v145 = v144->f0x5d8_8;
                        if ((v145 == 2 || v145 == 1) && v142->f0x5d8_8 != 2) goto L_b305;
                    }
                }
            }
            v146 = *(ptr_u *)&g_14250dd48;
            if (v146 != NULL) {
                if ((uint8_t)VCALL(v146, 10)(v146) /* likely */ != 0) {
                    a1->f0x410_32 = a1->f0x410_32 | 2;
                    goto L_b305;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to store stats for player (StoreStats failed") /* likely */;
            v147 = 0x80004005;
            goto L_b306;
        L_b305:
            v147 = local_3fc;
            goto L_b306;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"No players present to report data for") /* likely */;
    v147 = 0;
L_b306:
    if ((int32_t)a1->f0x968_32 >= 1) {
        v148 = 0;
        v149 = 0;
        do {
            v150 = (void *)a1->f0x960_64;
            v151 = v150 + (int64_t)v148 * 40;
            v152 = sub_140d52a40(a1, v151, *(uint32_u *)(v150 + v149 + 16), v151 + 24);
            v153 = (void *)a1->f0x960_64;
            if ((uint32_t)v152 == 0) {
                v154 = v149 + (uint64_t)v153;
                if (*(uint32_u *)(v154 + 8) == 0) {
                    v155 = (uint64_t)&g_141a682c0;
                } else {
                    v155 = *(uint64_u *)v154;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to write to leaderboard '%s'", v155) /* likely */;
                v147 = 0x80004005;
            } else {
                v156 = v149 + (uint64_t)v153;
                v157 = *(uint32_u *)(v156 + 16);
                if (*(uint32_u *)(v156 + 8) == 0) {
                    v158 = (uint64_t)&g_141a682c0;
                } else {
                    v158 = *(uint64_u *)v156;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Successfully wrote to leaderboard '%s', value: %i", v158, v157) /* likely */;
            }
            v159 = v148 + 1;
            v148 = v159;
            v149 = v149 + 40;
        } while (v148 < (int32_t)a1->f0x968_32);
    }
    if (v147 != 997) {
        local_3d0 = *(uint64_u *)sub_1403a6150(&local_3e0, u"Game", 1);
        v160 = v147 == 0;
        local_3c8 = v160;
        sub_140c46840(a1, sub_140467610(&local_418, (void *)a1 + 1408), &local_3d0) /* likely */;
        if (!v160) {
            return 0;
        }
    }
    return 1;
}
