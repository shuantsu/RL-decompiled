/* class_141e41fb8::vf78 @ 0x140dc86f0
 * name: class_141e41fb8::vf78 (vtable); C name class_141e41fb8__vf78
 * 2935 bytes, 73 blocks, 657 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5b50, unwind sub_1419f5b60, unwind sub_1419f5b70
 * calls:
 *   0x140dc8735 sub_14039caf0
 *   0x140dc8747 sub_140397a90
 *   0x140dc8766 sub_14038f5c0
 *   0x140dc8791 InitializeCriticalSection (import)
 *   0x140dc87a0 SetCriticalSectionSpinCount (import)
 *   0x140dc87c6 (indirect)
 *   0x140dc87dc sub_140dc9270
 *   0x140dc8819 (indirect)
 *   0x140dc8833 wcslen (import)
 *   0x140dc885c sub_140324c10
 *   0x140dc887c memcpy (import)
 *   0x140dc88a0 sub_1402d2f70
 *   0x140dc88bd sub_1402d7bd0
 *   0x140dc88dc sub_140324c10
 *   0x140dc894a sub_1402d2f70
 *   0x140dc8967 sub_1402d7bd0
 *   0x140dc8986 sub_140324c10
 *   0x140dc89fc sub_140324820
 *   0x140dc8a19 sub_140324820
 *   0x140dc8a27 sub_140324820
 *   0x140dc8a35 sub_140324820
 *   0x140dc8a7f LoadIconW (import)
 *   0x140dc8aad LoadIconW (import)
 *   0x140dc8abb RegisterClassExW (import)
 *   0x140dc8aea sub_1403ada40
 *   0x140dc8b16 sub_1403b9410
 *   0x140dc8b2f (indirect)
 *   0x140dc8b54 sub_140d9e180
 *   0x140dc8b60 sub_140d9efa0
 *   0x140dc8b6c sub_1403ada40
 *   0x140dc8b9a sub_1403b9410
 *   0x140dc8bb3 (indirect)
 *   0x140dc8bdc sub_14062b7e0
 *   0x140dc8c30 SystemParametersInfoW (import)
 *   0x140dc8c4a SystemParametersInfoW (import)
 *   0x140dc8c64 SystemParametersInfoW (import)
 *   0x140dc8ce4 sub_1402ed320
 *   0x140dc8d07 sub_1402ed320
 *   0x140dc8d2a sub_1402ed320
 *   0x140dc8d4d sub_1402ed320
 *   0x140dc8d70 sub_1402ed320
 *   0x140dc8d93 sub_1402ed320
 *   0x140dc8e3f sub_1402f6430
 *   0x140dc8e62 sub_1402f6430
 *   0x140dc8e85 sub_1402f6430
 *   0x140dc8ea8 sub_1402f6430
 *   0x140dc8ecb sub_1402f6430
 *   0x140dc8eee sub_1402f6430
 *   0x140dc8eff sub_1402eccd0
 *   0x140dc8f09 sub_140dc5380
 *   0x140dc8f2c CreateThread (import)
 *   0x140dc8f58 DirectInput8Create (import)
 *   0x140dc8f78 (indirect)
 *   0x140dc8f90 (indirect)
 *   0x140dc8fbf (indirect)
 *   0x140dc8fdc (indirect)
 *   0x140dc9001 sub_1402d7bd0
 *   0x140dc9025 sub_140324c10
 *   0x140dc9041 memset (import)
 *   0x140dc907d sub_1402d7bd0
 *   0x140dc90a1 sub_140324c10
 *   0x140dc90bd memset (import)
 *   0x140dc910d sub_1402d7bd0
 *   0x140dc9131 sub_140324c10
 *   0x140dc914d memset (import)
 *   0x140dc919d sub_1402d7bd0
 *   0x140dc91c1 sub_140324c10
 *   0x140dc91dd memset (import)
 *   0x140dc9210 GetSystemMetrics (import)
 *   0x140dc9235 sub_140396550
 *   0x140dc9241 __security_check_cookie
 * structure: 34 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * strings:
 *   0x141e32d10 u"AkAudio"
 *   0x141e41430 u"StickyKeysHotkey"
 *   0x141e41458 u"WinDrv.Accessibility"
 *   0x141e41488 u"ToggleKeysHotkey"
 *   0x141e414b0 u"WinDrv.Accessibility"
 *   0x141e414e0 u"FilterKeysHotkey"
 *   0x141e41508 u"WinDrv.Accessibility"
 *   0x141e41538 u"StickyKeysConfirmation"
 *   0x141e41568 u"WinDrv.Accessibility"
 *   0x141e41598 u"ToggleKeysConfirmation"
 *   0x141e415c8 u"WinDrv.Accessibility"
 *   0x141e415f8 u"FilterKeysConfirmation"
 *   0x141e41628 u"WinDrv.Accessibility"
 *   0x141e41658 u"StickyKeysHotkey"
 *   0x141e41680 u"WinDrv.Accessibility"
 *   0x141e416b0 u"ToggleKeysHotkey"
 *   (13 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a68380 g_141a68380 stored
 *   0x141e42848 g_141e42848 stored
 *   0x141f55990 g_141f55990 arg
 *   0x141f559f0 g_141f559f0 arg
 *   0x141f55a80 g_141f55a80 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142385394 g_142385394 read 2
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9700 g_1423b9700 arg|stored
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f2850 g_1424f2850 read 8
 *   0x1424f2858 g_1424f2858 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   (7 more)
 * class: class_141e41fb8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: void class_141e41fb8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x84_32, f0x88_64, f0x90_64, f0x98_32, f0x9c_32, f0x270_64, f0x278_64, f0x280_64, f0x288_32, f0x288_64, f0x28c_32, f0x290_32, f0x290_64, f0x294_32, … (21 in all) */

struct class_141e42848; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

struct s_140dc86f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc86f0_32) == 1105, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eccd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc86f0 class_141e41fb8__vf78 (2935 bytes)
// likely: that there is no result (heuristic)
void class_141e41fb8__vf78(struct class_141e41fb8 *this, uint64_t a2)
{
    struct class_141e42848 *v1;
    void *v2, *v3, *v4, *v13, *v15, *v21, *v23, *v33, *v36, *v47, *v48, *v49, *v50, *v56, *v62, *v68,
        *v74;
    uint64_t v5, v6, v7, v14, v16, v22, v24, v27, v29, v30, v55, v61, v67, v73;
    bool v8;
    int32_t v9, v11, v12, v17, v19, v20, v51, v52, v53, v54, v57, v58, v59, v60, v63, v64, v65, v66, v69,
        v70, v71, v72;
    uint32_t v10, v18, v25, v26, v28, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_1403b9410_0 *v31;
    struct s_1403b9410_1 *v32;
    struct s_1403b9410_0 *v34;
    struct s_1403b9410_1 *v35;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[12];
    uint32_t local_3c;
    uint32_t local_38;

    this->f0x88_64 = a2;
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NOSURVEY", 0) == 0) {
        if (this->f0x3b0_64 == 0) {
            v1 = (struct class_141e42848 *)sub_14038f5c0(96) /* likely */;
            local_e8 = (uint64_t)v1;
            if (v1 != NULL) {
                v1->vt = (void *)&g_141e42848;
                v1->f0x8_64 = (uint64_t)&g_141a68380;
                v2 = (void *)v1 + 16;
                InitializeCriticalSection(v2) /* likely */;
                SetCriticalSectionSpinCount(v2, 4000) /* likely */;
                v1->f0x38_64 = 0;
                v1->f0x40_64 = 0;
                v1->f0x48_64 = 0;
                v1->f0x50_64 = 0;
                v3 = *(ptr_u *)&g_1424f2850;
                v1->f0x58_64 = VCALL(v3, 1)(v3, 0, 0) /* likely */;
            }
            this->f0x3b0_64 = (uint64_t)v1;
            sub_140dc9270((void *)this + 720);
        }
        if (this->f0x3a8_64 == 0) {
            v4 = *(ptr_u *)&g_1424f2858;
            this->f0x3a8_64 = VCALL(v4, 0)(v4, this->f0x3b0_64, u"SurveyThread", 1, 1, 0, 0) /* likely */;
        }
    }
    if (*(uint16_u *)&g_1423853a0 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(wcslen(&g_1423853a0) /* likely */ + 1);
    }
    local_c0 = 0;
    local_b8 = v5;
    local_b4 = v5;
    if ((int32_t)v5 < 1) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_c0 = v6;
        v7 = v6;
    }
    v8 = (uint32_t)v5 == 0;
    if (!v8) {
        memcpy(v6, &g_1423853a0, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    if (v8) {
        v9 = v5;
    } else {
        v9 = v5 - 1;
    }
    v10 = (int32_t)-(int32_t)((uint32_t)v5 != 0) + 7;
    sub_1402d2f70(&local_e8, &local_c0, v10);
    v11 = local_e0 + v10;
    local_e0 = v11;
    v12 = local_dc;
    if (v11 <= v12) {
        v13 = (void *)local_e8;
    } else {
        v14 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 2);
        local_dc = v14;
        v13 = (void *)local_e8;
        if (v13 != NULL || (int32_t)v14 >= 1) {
            v13 = (void *)sub_140324c10(v13, (uint32_t)(v14 << 1), 8) /* likely */;
            local_e8 = (uint64_t)v13;
        }
    }
    v15 = v13 + ((int64_t)v9 << 1);
    *(uint64_u *)v15 = 0x650072006e0055;
    *(uint32_u *)(v15 + 8) = 0x6c0061;
    *(uint16_u *)(v15 + 12) = 0;
    v16 = local_e8;
    *(uint64_u *)local_48 = v16;
    v17 = local_e0;
    *(uint32_u *)&local_48[8] = v17;
    local_3c = local_dc;
    v18 = (int32_t)-(int32_t)(v17 != 0) + 15;
    sub_1402d2f70(&local_e8, local_48, v18);
    v19 = local_e0 + v18;
    local_e0 = v19;
    v20 = local_dc;
    if (v19 <= v20) {
        v21 = (void *)local_e8;
    } else {
        v22 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 2);
        local_dc = v22;
        v21 = (void *)local_e8;
        if (v21 != NULL || (int32_t)v22 >= 1) {
            v21 = (void *)sub_140324c10(v21, (uint32_t)(v22 << 1), 8) /* likely */;
            local_e8 = (uint64_t)v21;
        }
    }
    v23 = v21 + ((int64_t)(v17 == 0 ? v17 : v17 - 1) << 1);
    *(uint64_u *)v23 = 0x6e006900570055;
    *(uint64_u *)(v23 + 8) = 0x730077006f0064;
    *(uint64_u *)(v23 + 16) = 0x650069006c0043;
    *(uint32_u *)(v23 + 24) = 0x74006e;
    *(uint16_u *)(v23 + 28) = 0;
    v24 = local_e8;
    local_b0 = v24;
    v25 = local_e0;
    local_a8 = v25;
    v26 = local_dc;
    local_a4 = v26;
    if ((void *)&this->f0x90_64 != &local_b0) {
        v27 = this->f0x90_64;
        if (v27 == 0) {
            v28 = v26;
        } else {
            sub_140324820(v27) /* likely */;
            v28 = local_dc;
        }
        this->f0x90_64 = v24;
        this->f0x98_32 = v25;
        this->f0x9c_32 = v28;
        v24 = 0;
    }
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        local_88 = 0;
        local_70 = 0;
        local_68 = 0;
        local_98 = 80;
        local_94 = 40;
        local_90 = (uint64_t)sub_140dcf860;
        v29 = *(uint64_u *)&g_142511830;
        local_80 = v29;
        local_78 = LoadIconW(v29, *(uint16_u *)&g_142385394) /* likely */;
        if (this->f0x98_32 == 0) {
            v30 = (uint64_t)&g_141a682c0;
        } else {
            v30 = this->f0x90_64;
        }
        local_58 = v30;
        local_50 = LoadIconW(*(uint64_u *)&g_142511830, *(uint16_u *)&g_142385394) /* likely */;
        RegisterClassExW(&local_98) /* likely */;
    }
    if ((*(uint8_t *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x20) != 0) {
        v31 = (struct s_1403b9410_0 *)this->f0x270_64;
        if (v31 != NULL) {
            local_e8 = 0;
            v32 = (struct s_1403b9410_1 *)sub_1403ada40();
            v33 = (void *)sub_1403b9410(v31, v32, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            this->f0x278_64 = (uint64_t)v33;
            if ((uint32_t)VCALL(v33, 84)(v33) /* likely */ == 0) {
                this->f0x278_64 = 0;
            }
            local_e8 = 0;
            v34 = *(ptr_u *)&g_14250fff8;
            if (v34 == NULL) {
                *(uint64_u *)&g_14250fff8 = sub_140d9e180(u"AkAudio");
                sub_140d9efa0();
                v34 = *(ptr_u *)&g_14250fff8;
            }
            v35 = (struct s_1403b9410_1 *)sub_1403ada40();
            v36 = (void *)sub_1403b9410(v34, v35, local_e8, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            this->f0x280_64 = (uint64_t)v36;
            if ((uint32_t)VCALL(v36, 79)(v36) /* likely */ == 0) {
                this->f0x280_64 = 0;
            }
        }
    }
    if (*(uint32_u *)&g_1423b8e00 == 0 && *(uint32_u *)&g_1423c1728 != 0 && this->f0x278_64 == 0) {
        sub_14062b7e0();
    }
    this->f0x288_64 = 0;
    this->f0x288_32 = 8;
    this->f0x290_64 = 0;
    this->f0x290_32 = 8;
    *(uint128_u *)&this->f0x298_32 = 0;
    this->f0x2a8_64 = 0;
    this->f0x298_32 = 24;
    SystemParametersInfoW(58, 8, (void *)this + 648, 0) /* likely */;
    SystemParametersInfoW(52, 8, (void *)this + 656, 0) /* likely */;
    SystemParametersInfoW(50, 24, (void *)this + 664, 0) /* likely */;
    v37 = this->f0x28c_32;
    local_c4 = (v37 >> 2) & 1;
    v38 = this->f0x294_32;
    local_d8 = (v38 >> 2) & 1;
    v39 = this->f0x29c_32;
    local_d4 = (v39 >> 2) & 1;
    local_d0 = (v37 >> 3) & 1;
    local_cc = (v38 >> 3) & 1;
    local_c8 = (v39 >> 3) & 1;
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"StickyKeysHotkey", &local_c4, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"ToggleKeysHotkey", &local_d8, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"FilterKeysHotkey", &local_d4, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"StickyKeysConfirmation", &local_d0, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"ToggleKeysConfirmation", &local_cc, &g_1423b9700);
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"FilterKeysConfirmation", &local_c8, &g_1423b9700);
    v40 = this->f0x28c_32;
    v41 = local_c4;
    v42 = v41 != 0 ? v40 | 4 : v40 & 0xfffffffb;
    v43 = this->f0x294_32;
    v44 = local_d8 != 0 ? v43 | 4 : v43 & 0xfffffffb;
    v45 = this->f0x29c_32;
    v46 = local_d4 != 0 ? v45 | 4 : v45 & 0xfffffffb;
    this->f0x28c_32 = local_d0 != 0 ? v42 | 8 : v42 & 0xfffffff7;
    this->f0x294_32 = local_cc != 0 ? v44 | 8 : v44 & 0xfffffff7;
    this->f0x29c_32 = local_c8 != 0 ? v46 | 8 : v46 & 0xfffffff7;
    sub_1402f6430(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"StickyKeysHotkey", v41, &g_1423b9700);
    sub_1402f6430(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"ToggleKeysHotkey", local_d8, &g_1423b9700);
    sub_1402f6430(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"FilterKeysHotkey", local_d4, &g_1423b9700);
    sub_1402f6430(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"StickyKeysConfirmation", local_d0, &g_1423b9700);
    sub_1402f6430(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"ToggleKeysConfirmation", local_cc, &g_1423b9700);
    sub_1402f6430(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", u"FilterKeysConfirmation", local_c8, &g_1423b9700);
    sub_1402eccd0(*(uint64_u *)&g_1423b0d78, 0, &g_1423b9700);
    sub_140dc5380(this, 0);
    *(uint64_u *)&g_142510718 = CreateThread(0, 0, sub_140dca2a0, 0, 0, &g_1425106ec) /* likely */;
    DirectInput8Create(*(uint64_u *)&g_142511830, 2048, &g_141f559f0, &g_142510708, 0) /* likely */;
    v47 = *(ptr_u *)&g_142510708;
    if ((int32_t)VCALL(v47, 3)(v47, &g_141f55a80, &g_142510710, 0) /* likely */ >= 0) {
        v48 = *(ptr_u *)&g_142510710;
        VCALL(v48, 11)(v48, &g_141f55990) /* likely */;
        *(uint32_u *)local_48 = 20;
        *(uint64_u *)&local_48[4] = 16;
        local_3c = 0;
        local_38 = 1023;
        v49 = *(ptr_u *)&g_142510710;
        VCALL(v49, 6)(v49, 1, local_48) /* likely */;
        local_38 = 1;
        v50 = *(ptr_u *)&g_142510710;
        VCALL(v50, 6)(v50, 2, local_48) /* likely */;
    }
    v51 = this->f0x80_32;
    v52 = v51 + 1;
    this->f0x80_32 = v52;
    v53 = this->f0x84_32;
    if (v52 > v53) {
        v54 = (uint32_t)sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 512);
        this->f0x84_32 = v54;
        v55 = this->f0x78_64;
        if (v55 != 0 || v54 >= 1) {
            this->f0x78_64 = sub_140324c10(v55, (uint32_t)(v54 << 9), 8) /* likely */;
        }
    }
    v56 = (void *)(((int64_t)v51 << 9) + this->f0x78_64);
    memset(v56, 0, 512) /* likely */;
    *(uint32_u *)(v56 + 8) = 3;
    *(uint128_u *)(v56 + 480) = 0;
    v57 = this->f0x80_32;
    v58 = v57 + 1;
    this->f0x80_32 = v58;
    v59 = this->f0x84_32;
    if (v58 > v59) {
        v60 = (uint32_t)sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 512);
        this->f0x84_32 = v60;
        v61 = this->f0x78_64;
        if (v61 != 0 || v60 >= 1) {
            this->f0x78_64 = sub_140324c10(v61, (uint32_t)(v60 << 9), 8) /* likely */;
        }
    }
    v62 = (void *)(((int64_t)v57 << 9) + this->f0x78_64);
    memset(v62, 0, 512) /* likely */;
    *(uint32_u *)(v62 + 12) = 1;
    *(uint32_u *)(v62 + 8) = 3;
    *(uint64_u *)(v62 + 496) = 0;
    *(uint32_u *)(v62 + 504) = 0;
    *(uint128_u *)(v62 + 480) = 0;
    v63 = this->f0x80_32;
    v64 = v63 + 1;
    this->f0x80_32 = v64;
    v65 = this->f0x84_32;
    if (v64 > v65) {
        v66 = (uint32_t)sub_1402d7bd0((uint32_t)v64, (uint32_t)v65, 512);
        this->f0x84_32 = v66;
        v67 = this->f0x78_64;
        if (v67 != 0 || v66 >= 1) {
            this->f0x78_64 = sub_140324c10(v67, (uint32_t)(v66 << 9), 8) /* likely */;
        }
    }
    v68 = (void *)(((int64_t)v63 << 9) + this->f0x78_64);
    memset(v68, 0, 512) /* likely */;
    *(uint32_u *)(v68 + 12) = 2;
    *(uint32_u *)(v68 + 8) = 3;
    *(uint64_u *)(v68 + 496) = 0;
    *(uint32_u *)(v68 + 504) = 0;
    *(uint128_u *)(v68 + 480) = 0;
    v69 = this->f0x80_32;
    v70 = v69 + 1;
    this->f0x80_32 = v70;
    v71 = this->f0x84_32;
    if (v70 > v71) {
        v72 = (uint32_t)sub_1402d7bd0((uint32_t)v70, (uint32_t)v71, 512);
        this->f0x84_32 = v72;
        v73 = this->f0x78_64;
        if (v73 != 0 || v72 >= 1) {
            this->f0x78_64 = sub_140324c10(v73, (uint32_t)(v72 << 9), 8) /* likely */;
        }
    }
    v74 = (void *)(((int64_t)v69 << 9) + this->f0x78_64);
    memset(v74, 0, 512) /* likely */;
    *(uint32_u *)(v74 + 12) = 3;
    *(uint32_u *)(v74 + 8) = 3;
    *(uint64_u *)(v74 + 496) = 0;
    *(uint32_u *)(v74 + 504) = 0;
    *(uint128_u *)(v74 + 480) = 0;
    *(uint32_u *)&g_142510728 = (uint32_t)GetSystemMetrics(4096) /* likely */ != 0;
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Client initialized") /* likely */;
    return;
}
