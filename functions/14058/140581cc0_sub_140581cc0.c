/* sub_140581cc0 @ 0x140581cc0
 * 1985 bytes, 64 blocks, 470 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140581d33 LoadIconW (import)
 *   0x140581d49 LoadIconW (import)
 *   0x140581d5a LoadCursorW (import)
 *   0x140581d66 GetStockObject (import)
 *   0x140581d83 RegisterClassW (import)
 *   0x140581db2 LoadImageW (import)
 *   0x140581dd4 GetObjectW (import)
 *   0x140581ddc GetSystemMetrics (import)
 *   0x140581df1 GetSystemMetrics (import)
 *   0x140581e56 CreateWindowExW (import)
 *   0x140581e68 GetStockObject (import)
 *   0x140581ea3 GetObjectW (import)
 *   0x140581eb4 CreateFontIndirectW (import)
 *   0x140581eff GetObjectW (import)
 *   0x140581f10 CreateFontIndirectW (import)
 *   0x140582017 sub_1403962c0
 *   0x14058202d sub_140586340
 *   0x140582040 sub_140324820
 *   0x140582065 sub_140324c10
 *   0x140582095 sub_140555620
 *   0x1405820ab wcslen (import)
 *   0x1405820d3 sub_140324c10
 *   0x1405820f2 memcpy (import)
 *   0x14058211e sub_1402ef3a0
 *   0x140582165 sub_140396190
 *   0x140582177 sub_140377160
 *   0x14058218f sub_140398300
 *   0x1405821a4 sub_140324820
 *   0x1405821c2 SetWindowTextW (import)
 *   0x1405821d7 sub_140324820
 *   0x1405821f0 sub_140324820
 *   0x140582202 sub_140324820
 *   0x140582210 sub_140324820
 *   0x140582232 sub_140395e10
 *   0x14058224c wcschr (import)
 *   0x140582275 wcschr (import)
 *   0x140582295 wcschr (import)
 *   0x1405822b1 wcschr (import)
 *   0x1405822d6 wcschr (import)
 *   0x1405822ec wcschr (import)
 *   0x14058231e sub_140398300
 *   0x140582335 sub_140324820
 *   0x140582351 sub_140586340
 *   0x14058236c sub_140395e10
 *   0x140582385 sub_140586340
 *   0x14058239e sub_140324820
 *   0x1405823bb sub_140324820
 *   0x1405823d6 ShowWindow (import)
 *   0x1405823e3 UpdateWindow (import)
 *   0x1405823f5 GetMessageW (import)
 *   0x140582404 TranslateMessage (import)
 *   0x14058240e DispatchMessageW (import)
 *   0x140582420 GetMessageW (import)
 *   0x140582431 DeleteObject (import)
 *   0x140582449 UnregisterClassW (import)
 *   0x14058245b __security_check_cookie
 * structure: 34 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141bfc6a0 u"SplashScreenClass"
 *   0x141bfc6c8 u"SplashScreen"
 *   0x141bfc6e8 u"UnrealEd"
 *   0x141bfc700 u"SplashScreen_InitialStartupProgress"
 *   0x141bfc750 u"GameName"
 *   0x141bfc768 u"URL"
 *   0x141bfc770 u"UnrealEd"
 *   0x141bfc788 "UnrealEdTitle_RHI_F"
 *   0x141bfc7a0 u"Rocket League"
 *   0x141bfc7e0 u"Engine"
 *   0x141bfc7f0 u"SplashScreen_VersionInfo_F"
 *   0x141bfc828 u"Engine"
 *   0x141bfc838 u"SplashScreen_CopyrightInfo"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bfe09c g_141bfe09c addr
 *   0x141bfe0a0 g_141bfe0a0 addr
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x142385394 g_142385394 read 2
 *   0x142385398 g_142385398 read 2
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f7548 g_1424f7548 read|write 8
 *   0x1424f7598 g_1424f7598 read|write 8
 *   0x1424f75f8 g_1424f75f8 read 8
 *   0x1424f7600 g_1424f7600 write 4
 *   0x1424f7604 g_1424f7604 write 4
 *   0x1424f7608 g_1424f7608 write 4
 *   (16 more)
 * interface:
 *   signature: i32@rax sub_140581cc0()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140581cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581cc0_32) == 12, "");

struct s_140581cc0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581cc0_33) == 6, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140581cc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581cc0_34) == 8, "");

struct s_140581cc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581cc0_35) == 8, "");

struct s_140581cc0_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581cc0_36) == 4, "");

struct s_140581cc0_37 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140581cc0_37) == 4, "");

// 0x140581cc0 sub_140581cc0 (1985 bytes)
// likely: the result (heuristic)
int32_t sub_140581cc0(void)
{
    uint64_t v1, v2, v3, v4, v7, v10, v11, v12, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v37,
        v38, v39, v40;
    int32_t v5, v9;
    uint32_t v6, v8, v13, v14, v15, v17, v18;
    bool v16;
    struct s_140581cc0_32 *v19;
    void *v20, *v23, *v34, *v36;
    struct s_140581cc0_33 *v22;
    struct s_140581cc0_36 *v33;
    struct s_140581cc0_37 *v35;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[4];
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint32_t local_40;

    local_e8 = 3;
    local_e0 = (uint64_t)sub_140581970;
    local_d8 = 0;
    v1 = *(uint64_u *)&g_142511830;
    local_d0 = v1;
    v2 = LoadIconW(v1, *(uint32_u *)&g_1423b8e00 != 0 ? *(uint16_u *)&g_142385398 : *(uint16_u *)&g_142385394) /* likely */;
    local_c8 = v2;
    if (v2 == 0) {
        local_c8 = LoadIconW(0, 0x7f00) /* likely */;
    }
    local_c0 = LoadCursorW(0, 0x7f00) /* likely */;
    local_b8 = GetStockObject(0) /* likely */;
    local_b0 = 0;
    local_a8 = (uint64_t)u"SplashScreenClass";
    if ((uint16_t)RegisterClassW(&local_e8) /* likely */ == 0) {
        return 0;
    }
    v3 = LoadImageW(*(uint64_u *)&g_142511830, *(uint64_u *)&g_1424f75f8, 0, 0, 0, 16) /* likely */;
    *(uint64_u *)&g_1424f7548 = v3;
    if (v3 == 0) {
        UnregisterClassW(local_a8, *(uint64_u *)&g_142511830) /* likely */;
        return 0;
    }
    GetObjectW(v3, 32, local_110) /* likely */;
    v4 = GetSystemMetrics(0) /* likely */;
    v5 = (uint32_t)v4 - local_10c;
    v6 = v5 >> 31;
    v7 = GetSystemMetrics(1, v6) /* likely */;
    v8 = local_108;
    v9 = (uint32_t)v7 - v8;
    *(uint64_u *)&g_1424f7598 = CreateWindowExW(*(uint32_u *)&g_1423b8e00 != 0 ? (uint32_t)0x40080 : 128, local_a8, u"SplashScreen", 0x80800000, (int32_t)(v5 - v6) >> 1, (v9 - (v9 >> 31)) >> 1, local_10c, v8, 0, 0, *(uint64_u *)&g_142511830, 0) /* likely */;
    v10 = GetStockObject(17) /* likely */;
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    GetObjectW(v10, 92, local_98) /* likely */;
    *(uint32_u *)local_98 = 10;
    v11 = CreateFontIndirectW(local_98) /* likely */;
    *(uint64_u *)&g_1424f7640 = v11;
    if (v11 == 0) {
        *(uint64_u *)&g_1424f7640 = v10;
    }
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    GetObjectW(v10, 92, local_98) /* likely */;
    *(uint32_u *)local_98 = 12;
    v12 = CreateFontIndirectW(local_98) /* likely */;
    *(uint64_u *)&g_1424f7648 = v12;
    if (v12 == 0) {
        *(uint64_u *)&g_1424f7648 = v10;
    }
    v13 = *(uint32_u *)&g_1423b8e00;
    v14 = local_108;
    *(uint32_u *)&g_1424f7610 = 10;
    v15 = local_10c;
    v16 = v13 == 0;
    if (v16) {
        *(uint32_u *)&g_1424f7614 = v14 - 46;
        *(uint32_u *)&g_1424f761c = v14 - 26;
        *(uint32_u *)&g_1424f7618 = v15 - 20;
        *(uint32_u *)&g_1424f7624 = v14 - 16;
        *(uint32_u *)&g_1424f762c = v14 - 6;
    } else {
        *(uint32_u *)&g_1424f7614 = v14 - 60;
        *(uint32_u *)&g_1424f761c = v14 - 40;
        *(uint32_u *)&g_1424f7618 = v15 - 20;
        *(uint32_u *)&g_1424f7624 = v14 - 44;
        v17 = v14 - 34;
        *(uint32_u *)&g_1424f762c = v17;
        *(uint32_u *)&g_1424f7634 = v17;
        *(uint32_u *)&g_1424f763c = v14 - 24;
    }
    *(uint32_u *)&g_1424f7620 = 10;
    v18 = v15 - 20;
    *(uint32_u *)&g_1424f7628 = v18;
    *(uint32_u *)&g_1424f7630 = 10;
    *(uint32_u *)&g_1424f7638 = v18;
    *(uint32_u *)&g_1424f7604 = v14 - 20;
    *(uint32_u *)&g_1424f760c = v14;
    *(uint32_u *)&g_1424f7600 = 10;
    *(uint32_u *)&g_1424f7608 = v18;
    if (!v16) {
        v19 = (struct s_140581cc0_32 *)sub_1403962c0(&local_148, u"SplashScreen_InitialStartupProgress", u"UnrealEd", 0);
        if (v19->f0x8_32 == 0) {
            v20 = (void *)&g_141a682c0;
        } else {
            v20 = (void *)v19->f0x0_64;
        }
        sub_140586340(0, v20);
        local_140 = 0;
        v21 = local_148;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        local_130 = 0;
        local_128 = 3;
        local_124 = 3;
        v22 = (struct s_140581cc0_33 *)sub_140324c10(0, 6, 8) /* likely */;
        local_130 = (uint64_t)v22;
        v22->f0x0_32 = 0x340036;
        v22->f0x4_16 = 0;
        v23 = (void *)sub_140555620(*(uint32_u *)&g_1422c2a40, 1, 1);
        if (v23 == NULL || *(uint16_u *)v23 == 0) {
            v24 = 0;
        } else {
            v24 = (uint32_t)(wcslen(v23, 1) /* likely */ + 1);
        }
        local_120 = 0;
        local_118 = v24;
        local_114 = v24;
        if ((int32_t)v24 < 1) {
            v25 = 0;
            v26 = 0;
        } else {
            v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
            local_120 = v25;
            v26 = v25;
        }
        if ((uint32_t)v24 != 0) {
            memcpy(v25, v23, (int64_t)(int32_t)v24 << 1) /* likely */;
        }
        sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_158, u"URL", u"GameName", &g_1423b9700);
        v27 = *(uint32_u *)local_150 != 0 ? local_158 : (uint64_t)&g_141a682c0;
        sub_140398300(&local_168, sub_140377160(*(uint64_u *)sub_140396190(&local_148, "UnrealEdTitle_RHI_F", u"UnrealEd", 0)), v27, v22, (uint32_t)v24 != 0 ? v25 : (uint64_t)&g_141a682c0) /* likely */;
        local_140 = 0;
        v28 = local_148;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_148 = 0;
        }
        SetWindowTextW(*(uint64_u *)&g_1424f7598, *(uint32_u *)local_160 != 0 ? local_168 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_160 = 0;
        v29 = local_168;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_168 = 0;
        }
        *(uint64_u *)local_150 = 0;
        v30 = local_158;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_158 = 0;
        }
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
        if (v22 != NULL) {
            sub_140324820(v22) /* likely */;
        }
    }
    v31 = *(uint64_u *)&GPsyonixBuildID;
    v32 = *(uint64_u *)sub_140395e10(&local_148, u"SplashScreen_VersionInfo_F", u"Engine", 0);
    if (v32 == 0) {
        v32 = (uint64_t)&g_141bfe09c;
    } else {
        v33 = (struct s_140581cc0_36 *)wcschr(v32, 96) /* likely */;
        if (v33 == NULL) {
            v32 = (uint64_t)&g_141bfe0a0;
        } else {
            if ((uint64_t)v33 > v32 && *(uint16_u *)((void *)v33 - 2) == 92) {
                if (v33->f0x2_16 != 0) {
                    v33 = (struct s_140581cc0_36 *)wcschr((void *)v33 + 2, 96) /* likely */;
                    if (v33 == NULL) goto L_b51;
                }
            }
            v33->f0x0_16 = 37;
            v34 = (void *)wcschr(v33, 126) /* likely */;
            if (v34 == NULL) {
                v32 = (uint64_t)&g_141bfe0a0;
            } else {
                *(uint16_u *)v34 = 115;
                v35 = (struct s_140581cc0_37 *)wcschr(v34, 96) /* likely */;
                if (v35 != NULL) {
                    if ((uint64_t)v35 > v32 && *(uint16_u *)((void *)v35 - 2) == 92) {
                        if (v35->f0x2_16 != 0) {
                            v35 = (struct s_140581cc0_37 *)wcschr((void *)v35 + 2, 96) /* likely */;
                            if (v35 == NULL) goto L_b51;
                        }
                    }
                    v35->f0x0_16 = 37;
                    v36 = (void *)wcschr(v35, 126) /* likely */;
                    if (v36 != NULL) {
                        *(uint16_u *)v36 = 115;
                    }
                }
            }
        }
    }
L_b51:
    sub_140398300(&local_168, v32, u"Rocket League", v31) /* likely */;
    local_140 = 0;
    v37 = local_148;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
        local_148 = 0;
    }
    sub_140586340(1, *(uint32_u *)local_160 != 0 ? local_168 : (uint64_t)&g_141a682c0);
    sub_140395e10(&local_158, u"SplashScreen_CopyrightInfo", u"Engine", 0);
    sub_140586340(2, *(uint32_u *)local_150 != 0 ? local_158 : (uint64_t)&g_141a682c0);
    *(uint64_u *)local_150 = 0;
    v38 = local_158;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
        local_158 = 0;
    }
    *(uint64_u *)local_160 = 0;
    v39 = local_168;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
        local_168 = 0;
    }
    v40 = *(uint64_u *)&g_1424f7598;
    if (v40 != 0) {
        ShowWindow(v40, 5) /* likely */;
        UpdateWindow(*(uint64_u *)&g_1424f7598) /* likely */;
        if ((uint32_t)GetMessageW(local_98, 0, 0, 0) /* likely */ != 0) {
            do {
                TranslateMessage(local_98) /* likely */;
                DispatchMessageW(local_98) /* likely */;
            } while ((uint32_t)GetMessageW(local_98, 0, 0, 0) /* likely */ != 0);
        }
    }
    DeleteObject(*(uint64_u *)&g_1424f7548) /* likely */;
    *(uint64_u *)&g_1424f7548 = 0;
    UnregisterClassW(local_a8, *(uint64_u *)&g_142511830) /* likely */;
    return 0;
}
