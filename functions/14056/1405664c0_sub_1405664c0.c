/* sub_1405664c0 @ 0x1405664c0
 * 1510 bytes, 85 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405664e0 sub_14054d3e0
 *   0x1405664fb sub_1403963c0
 *   0x140566530 sub_1403963c0
 *   0x1405665a8 sub_14044fa20
 *   0x1405665b4 sub_140453530
 *   0x1405665dc sub_1402d7bd0
 *   0x140566603 sub_140324c10
 *   0x140566626 sub_1405f1ec0
 *   0x140566632 sub_1405f55a0
 *   0x140566656 sub_1402d7bd0
 *   0x140566678 sub_140324c10
 *   0x140566696 sub_1405cf190
 *   0x14056669f sub_1405d0900
 *   0x1405666b5 sub_140324820
 *   0x1405666c8 sub_140559160
 *   0x1405666d1 sub_140468640
 *   0x1405666e6 sub_140559490
 *   0x1405666ef sub_140468640
 *   0x14056670a sub_1405597c0
 *   0x140566713 sub_140468640
 *   0x14056672e sub_140559af0
 *   0x140566737 sub_140468640
 *   0x140566743 sub_140585ff0
 *   0x1405667d0 (indirect)
 *   0x140566861 sub_140586280
 *   0x14056686b sub_140586280
 *   0x1405668dc sub_140300220
 *   0x1405668ff sub_1403029c0
 *   0x140566915 sub_140300220
 *   0x140566931 sub_140300650
 *   0x14056694b sub_140300650
 *   0x14056696c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140566978 sub_140556be0
 *   0x14056697d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405669a1 sub_140300220
 *   0x1405669c4 sub_1403029c0
 *   0x1405669da sub_140300220
 *   0x1405669f6 sub_140300650
 *   0x140566a10 sub_140300650
 *   0x140566a31 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140566a3d class_141be26f8::vf10
 *   0x140566a42 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140566a56 sub_14094d1d0
 *   0x140566a69 sub_14094d1d0
 *   0x140566a71 sub_14073bb90
 *   0x140566a89 sub_140a8c4e0
 * structure: 36 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141bfdde0 u"Can't enable/disable directional lightmaps at run-time."
 *   0x141bfde50 u"Can't change bForceCPUAccessToGPUSkinVerts or bDisableSkelet..."
 *   0x141c02830 u"SceneRenderTargetsUpdateRHICommand"
 *   0x141c02890 u"PitchTekTargetsUpdateRHICommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c02818 g_141c02818 stored
 *   0x141c02878 g_141c02878 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422be6d0 g_1422be6d0 arg
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1424f3a70 g_1424f3a70 read|write 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fa070 g_1424fa070 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142505eb0 g_142505eb0 arg
 * class: class_141bfe168 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1405664c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfe168; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x34_32, f0x38_32, f0x44_32, f0x4c_32, f0x60_32, f0x64_32, f0x84_32, f0x88_32, f0x8c_32, f0x9c_32, f0xa4_32, f0xb8_32, f0xc8_32, f0xe4_32, f0xf4_32, … (28 in all) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405664c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_1405664c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405664c0_32) == 1912, "");

struct s_1405664c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405664c0_33) == 128, "");

struct s_1405664c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405664c0_34) == 12, "");

struct s_1405664c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_867 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405664c0_35) == 16, "");

struct class_141c02818; /* likely: a class, its layout is in types.h */

struct s_1405664c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405664c0_36) == 12, "");

struct s_1405664c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_868 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405664c0_37) == 16, "");

struct class_141c02878; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073bb90_0; /* likely: accessed elsewhere (types.h) */

// 0x1405664c0 sub_1405664c0 (1510 bytes)
// likely: that there is no result (heuristic)
void sub_1405664c0(struct class_141bfe168 *this, struct class_141bfe168 *a2, uint32_t a3)
{
    uint32_t v1, v2, v8, v17, v23, v26, v29;
    bool v3;
    uint64_t v4, v5, v10, v15, v16, v21;
    int64_t v6;
    void *v7, *v14, *v20;
    int32_t v9, v11, v12, v13;
    struct s_1405664c0_32 *v18;
    struct s_1405664c0_33 *v19;
    struct s_1405664c0_34 *v22;
    struct class_141c02818 *v24;
    struct s_1405664c0_36 *v25;
    struct class_141c02878 *v27;
    struct s_14094d1d0_0 *v28;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    sub_14054d3e0();
    if (this->f0x34_32 != a2->f0x34_32) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Can't enable/disable directional lightmaps at run-time.") /* likely */;
        this->f0x34_32 = a2->f0x34_32;
    }
    if (a2->f0x484_32 != this->f0x484_32 || a2->f0x488_32 != this->f0x488_32) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Can't change bForceCPUAccessToGPUSkinVerts or bDisableSkeletalInstanceWeights at run-time.") /* likely */;
        this->f0x484_32 = a2->f0x484_32;
        this->f0x488_32 = a2->f0x488_32;
    }
    v1 = a2->f0x8_32;
    v2 = this->f0x8_32;
    v3 = a3 != 0;
    if (v3 || v1 != v2 || a2->f0xc8_32 != this->f0xc8_32 || a2->f0x4a0_32 != this->f0x4a0_32) {
        local_68 = 0;
        *(uint32_u *)local_60 = 0;
        *(uint32_u *)&local_60[4] = 0;
        v4 = *(uint64_u *)&g_1424f3a70;
        if (v4 != 0) {
            v5 = 0;
            v6 = 0;
            v7 = NULL;
        } else {
            *(uint64_u *)&g_1424f3a70 = sub_14044fa20(u"Engine");
            sub_140453530();
            v5 = *(uint32_u *)local_60;
            v6 = *(uint32_u *)&local_60[4];
            v4 = *(uint64_u *)&g_1424f3a70;
            v7 = (void *)local_68;
        }
        v8 = v5 + 1;
        *(uint32_u *)local_60 = v8;
        if ((int32_t)v8 > (int32_t)v6) {
            v9 = (uint32_t)sub_1402d7bd0(v8, v6, 8);
            *(uint32_u *)&local_60[4] = v9;
            v7 = (void *)local_68;
            if (v7 != NULL || v9 >= 1) {
                v7 = (void *)sub_140324c10(v7, (uint32_t)(v9 << 3), 8) /* likely */;
                local_68 = (uint64_t)v7;
            }
        }
        *(uint64_u *)(v7 + ((int64_t)(int32_t)v5 << 3)) = v4;
        v10 = *(uint64_u *)&g_1424fa070;
        if (v10 == 0) {
            *(uint64_u *)&g_1424fa070 = sub_1405f1ec0(u"Engine");
            sub_1405f55a0();
            v10 = *(uint64_u *)&g_1424fa070;
        }
        v11 = *(uint32_u *)local_60;
        v12 = v11 + 1;
        *(uint32_u *)local_60 = v12;
        v13 = *(uint32_u *)&local_60[4];
        if (v12 <= v13) {
            v14 = (void *)local_68;
        } else {
            v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
            *(uint32_u *)&local_60[4] = v15;
            v14 = (void *)local_68;
            if (v14 != NULL || (int32_t)v15 >= 1) {
                v14 = (void *)sub_140324c10(v14, (uint32_t)(v15 << 3), 8) /* likely */;
                local_68 = (uint64_t)v14;
            }
        }
        *(uint64_u *)(v14 + ((int64_t)v11 << 3)) = v10;
        sub_1405cf190(local_50, &local_68);
        sub_1405d0900(local_50);
        *(uint64_u *)local_60 = 0;
        v16 = local_68;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        if (v3 || v1 != v2) {
            sub_140559160(local_50);
            sub_140468640(local_50);
            if (v3) goto L_b28;
        }
    }
    if (a2->f0x60_32 != this->f0x60_32) {
    L_b28:
        sub_140559490(local_50);
        sub_140468640(local_50);
        if (v3) goto L_b30;
    }
    if (a2->f0x84_32 != this->f0x84_32) {
    L_b30:
        sub_1405597c0(local_50);
        sub_140468640(local_50);
        if (v3) goto L_b32;
    }
    if (a2->f0xb8_32 != this->f0xb8_32) {
    L_b32:
        sub_140559af0(local_50);
        sub_140468640(local_50);
    }
    sub_140585ff0(&g_1422c3e00);
    v17 = this->f0x45c_32;
    if (a2->f0x45c_32 != v17 || a2->f0x460_32 != this->f0x460_32 || a2->f0x468_32 != this->f0x468_32 || a2->f0x46c_32 != this->f0x46c_32) {
        v18 = *(ptr_u *)&g_1424fb810;
        if (v18 != NULL) {
            v19 = (struct s_1405664c0_33 *)v18->f0x770_64;
            if (v19 != NULL) {
                v20 = (void *)v19->f0x78_64;
                if (v20 != NULL) {
                    VCALL(v20, 1)(v20, v17, this->f0x460_32, this->f0x468_32, this->f0x46c_32, 0xffffffff, 0xffffffff) /* likely */;
                }
            }
        }
    }
    if (a2->f0x38_32 == this->f0x38_32 && a2->f0x44_32 == this->f0x44_32 && a2->f0xe4_32 == this->f0xe4_32 && a2->f0x110_32 == this->f0x110_32 && a2->f0x64_32 == this->f0x64_32 && a2->f0x88_32 == this->f0x88_32 && a2->f0x8c_32 == this->f0x8c_32 && a2->f0x9c_32 == this->f0x9c_32 && a2->f0x478_32 == this->f0x478_32) {
        v21 = sub_140586280(a2);
        if ((uint32_t)v21 == (uint32_t)sub_140586280(this) && a2->f0x470_32 == this->f0x470_32 && a2->f0xa4_32 == this->f0xa4_32 && a2->f0xf4_32 == this->f0xf4_32 && a2->f0xfc_32 == this->f0xfc_32 && a2->f0x100_32 == this->f0x100_32) goto L_b67;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        shadow_0 = (uint64_t)&g_141c02818;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140556be0(&g_142505eb0);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_50, &g_1424f6f60, 8);
        v22 = (struct s_1405664c0_34 *)local_48;
        v23 = local_40 - (uint32_t)(uint64_t)v22;
        if (v23 > 7) {
            if (v22 != NULL) {
                v22->f0x0_64 = (uint64_t)&g_141c02818;
            }
        } else {
            if (v22 != NULL) {
                v22->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v22->f0x8_32 = v23;
            }
            sub_1403029c0(local_50);
            v24 = *(ptr_u *)(sub_140300220(&local_68, &g_1424f6f60, 8) + 8);
            if (v24 != NULL) {
                v24->vt = (void *)&g_141c02818;
            }
            sub_140300650(&local_68);
        }
        sub_140300650(local_50);
    }
L_b67:
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        shadow_0 = (uint64_t)&g_141c02878;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        class_141be26f8__vf10((struct class_141be26f8 *)&g_1422be6d0);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_50, &g_1424f6f60, 8);
        v25 = (struct s_1405664c0_36 *)local_48;
        v26 = local_40 - (uint32_t)(uint64_t)v25;
        if (v26 > 7) {
            if (v25 != NULL) {
                v25->f0x0_64 = (uint64_t)&g_141c02878;
            }
        } else {
            if (v25 != NULL) {
                v25->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v25->f0x8_32 = v26;
            }
            sub_1403029c0(local_50);
            v27 = *(ptr_u *)(sub_140300220(&local_68, &g_1424f6f60, 8) + 8);
            if (v27 != NULL) {
                v27->vt = (void *)&g_141c02878;
            }
            sub_140300650(&local_68);
        }
        sub_140300650(local_50);
    }
    v28 = *(ptr_u *)&g_1424ffc98;
    if (v28 != NULL) {
        if (sub_14094d1d0(v28, 0) != 0) {
            sub_14073bb90(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0));
        }
    }
    v29 = this->f0x4c_32;
    if (a2->f0x4c_32 != v29 && v29 == 0) {
        sub_140a8c4e0();
    }
    return;
}
