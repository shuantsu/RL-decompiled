/* sub_140d9c170 @ 0x140d9c170
 * 1760 bytes, 59 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9c1ea sub_140396550
 *   0x140d9c1f6 void AK::MemoryMgr::GetDefaultSettings(struct AkMemSettings&)
 *   0x140d9c202 enum AKRESULT AK::MemoryMgr::Init(struct AkMemSettings*)
 *   0x140d9c215 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140d9c21f class AK::IAkStreamMgr* AK::StreamMgr::Create(struct AkStreamMgrSettings const&)
 *   0x140d9c231 void AK::StreamMgr::GetDefaultDeviceSettings(struct AkDeviceSettings&)
 *   0x140d9c24c (indirect)
 *   0x140d9c279 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140d9c2e2 class AK::StreamMgr::IAkFileLocationResolver* AK::StreamMgr::GetFileLocationResolver(void)
 *   0x140d9c2f3 void AK::StreamMgr::SetFileLocationResolver(class AK::StreamMgr::IAkFileLocationResolver*)
 *   0x140d9c30a enum AKRESULT AK::StreamMgr::CreateDevice(struct AkDeviceSettings const&, class AK::StreamMgr::IAkLowLevelIOHook*, unsigned int&)
 *   0x140d9c33e void AK::SoundEngine::GetDefaultInitSettings(struct AkInitSettings&)
 *   0x140d9c348 void AK::SoundEngine::GetDefaultPlatformInitSettings(struct AkPlatformInitSettings&)
 *   0x140d9c383 enum AKRESULT AK::SoundEngine::Init(struct AkInitSettings*, struct AkPlatformInitSettings*)
 *   0x140d9c396 void AK::MusicEngine::GetDefaultInitSettings(struct AkMusicSettings&)
 *   0x140d9c3a0 enum AKRESULT AK::MusicEngine::Init(struct AkMusicSettings*)
 *   0x140d9c3b1 sub_140da42b0
 *   0x140d9c3c2 enum AKRESULT AK::SoundEngine::RegisterGameObj(uint64_t)
 *   0x140d9c3d1 sub_140d9fba0
 *   0x140d9c3e9 enum AKRESULT AK::SoundEngine::RegisterGameObj(uint64_t)
 *   0x140d9c3fe enum AKRESULT AK::SoundEngine::SetListeners(uint64_t, uint64_t const*, unsigned int)
 *   0x140d9c40f enum AKRESULT AK::SoundEngine::RegisterGameObj(uint64_t)
 *   0x140d9c42f sub_140398300
 *   0x140d9c45f lstrlenW (import)
 *   0x140d9c484 sub_14038f5c0
 *   0x140d9c494 memset (import)
 *   0x140d9c4ba WideCharToMultiByte (import)
 *   0x140d9c4cf enum AKRESULT AK::SoundEngine::RegisterGameObj(uint64_t)
 *   0x140d9c4f4 sub_14038f780
 *   0x140d9c509 sub_140324820
 *   0x140d9c56f enum AKRESULT AK::SoundEngine::SetDefaultListeners(uint64_t const*, unsigned int)
 *   0x140d9c579 sub_140da63d0
 *   0x140d9c58a sub_1403ada40
 *   0x140d9c5bb sub_1403b9410
 *   0x140d9c5c7 sub_140da62a0
 *   0x140d9c5d1 sub_1403378d0
 *   0x140d9c5f9 (indirect)
 *   0x140d9c613 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140d9c63b sub_1402d7bd0
 *   0x140d9c663 sub_140324c10
 *   0x140d9c6a8 sub_1402d7bd0
 *   0x140d9c6d0 sub_140324c10
 *   0x140d9c719 sub_1402d7bd0
 *   0x140d9c741 sub_140324c10
 *   0x140d9c786 enum AKRESULT AK::SoundEngine::RegisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int, void*, enum AkPluginType, unsigned int, unsigned int)
 *   0x140d9c7a3 sub_140324960
 *   0x140d9c7bb TryEnterCriticalSection (import)
 *   0x140d9c7cc EnterCriticalSection (import)
 *   0x140d9c7e5 memset (import)
 *   0x140d9c7f1 LeaveCriticalSection (import)
 *   0x140d9c815 sub_14111fc20
 *   0x140d9c82a __security_check_cookie
 * structure: 30 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e300b0 u"Wwise(R) SDK Version %d.%d.%d Build %d. Copyright (c) 2006-2..."
 *   0x141e301b8 u"Pad %d Listener"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e30710 g_141e30710 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c3ebc g_1422c3ebc read 4
 *   0x142383d90 g_142383d90 addr
 *   0x142383df0 g_142383df0 addr
 *   0x142383e20 g_142383e20 arg
 *   0x142383e28 g_142383e28 arg
 *   0x142383e50 g_142383e50 arg
 *   0x142383e60 g_142383e60 read|write 8
 *   0x142383e68 g_142383e68 read|write 4,8
 *   0x142383e70 g_142383e70 write 4
 *   0x142383e78 g_142383e78 write 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f2850 g_1424f2850 read 8
 *   (12 more)
 * interface:
 *   signature: i8@rax sub_140d9c170(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9c170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[208];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[56];
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint64_t f0x1c4_64;
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9c170_0) == 488, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d9c170 sub_140d9c170 (1760 bytes)
// likely: the result (heuristic)
int8_t sub_140d9c170(struct s_140d9c170_0 *a1)
{
    uint64_t v1, v4, v5, v6, v9, v11, v12, v14, v16, v22, v27, v32, v38, v41;
    void *v2, *v15, *v20, *v26, *v31, *v33, *v37, *v39, *v42;
    uint32_t v3, v7, v8, v10, v13, v17, v40, v43;
    struct s_1403b9410_0 *v18;
    struct s_140d9c170_0 *v19;
    int64_t v21;
    int32_t v23, v24, v25, v28, v29, v30, v34, v35, v36;
    uint8_t local_358[32];
    uint32_t local_338;
    uint32_t local_330;
    uint8_t local_310[8];
    uint8_t local_308[8];
    uint64_t local_300;
    uint8_t local_2f8[8];
    uint64_t local_2e8;
    uint8_t local_298[20];
    uint32_t local_284;
    uint32_t local_270;
    uint32_t local_258;
    uint8_t local_254[132];
    uint64_t local_1d0;
    uint8_t local_1c8[36];
    uint64_t local_1a4;
    uint8_t local_19c;
    uint32_t local_198;
    uint32_t local_168;
    uint8_t local_118[224];

    if (*(uint8_t *)&g_142510000 != 0) {
        return 1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Wwise(R) SDK Version %d.%d.%d Build %d. Copyright (c) 2006-2012 Audiokinetic Inc. / All Rights Reserved.", 2023, 1, 11, 8682) /* likely */;
    AK__MemoryMgr__GetDefaultSettings(local_118);
    v1 = AK__MemoryMgr__Init(local_118);
    if ((uint32_t)v1 != 1) {
        return 0;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = AK__StreamMgr__Create();
    if (v1 == 0) {
        return 0;
    }
    AK__StreamMgr__GetDefaultDeviceSettings(local_298);
    local_284 = 0x20000;
    v2 = *(ptr_u *)&g_1424f2850;
    *(uint64_u *)&g_142383e78 = VCALL(v2, 1)(v2, 0, 0) /* likely */;
    v3 = local_270;
    if (*(uint64_u *)&g_142383e60 != 0) {
        v1 = 31;
    } else if (v3 == 0) {
        v1 = 31;
    } else {
        v4 = AK__MemoryMgr__Malloc(7, (uint64_t)v3 << 5) /* likely */;
        *(uint64_u *)&g_142383e60 = v4;
        *(uint64_u *)&g_142383e68 = 0;
        *(uint32_u *)&g_142383e70 = 0;
        if (v4 != 0) {
            *(uint32_u *)&g_142383e68 = v3;
            if (v3 == 1) {
                v5 = v3;
            } else {
                v6 = 0;
                do {
                    v7 = v6 + 1;
                    *(uint32_u *)(((uint64_t)(uint32_t)v6 << 5) + v4) = v7;
                    v8 = *(uint32_u *)&g_142383e68;
                    v4 = *(uint64_u *)&g_142383e60;
                    v6 = v7;
                } while (v7 < v8 - 1);
                v5 = v8;
            }
            *(uint32_u *)(((uint64_t)(uint32_t)(v5 - 1) << 5) + v4) = 0xffffffff;
            if (AK__StreamMgr__GetFileLocationResolver() == 0) {
                AK__StreamMgr__SetFileLocationResolver(&g_142383e20);
            }
            v1 = AK__StreamMgr__CreateDevice(local_298, &g_142383e28, &g_142383e50);
        } else {
            v1 = 52;
        }
    }
    if ((uint32_t)v1 != 1) {
        return 0;
    }
    local_1a4 = 0;
    local_19c = 0;
    local_198 = 0;
    AK__SoundEngine__GetDefaultInitSettings(local_1c8);
    sub_140fda5c0(&local_2e8);
    local_168 = 300;
    v9 = *(uint64_u *)&g_142510720;
    if (v9 != 0) {
        local_2e8 = *(uint32_u *)&g_1422c3ebc != 0 ? v9 : local_2e8;
    }
    v1 = AK__SoundEngine__Init(local_1c8, &local_2e8);
    if ((uint32_t)v1 != 1) {
        return 0;
    }
    AK__MusicEngine__GetDefaultInitSettings(local_308);
    v1 = AK__MusicEngine__Init(local_308);
    if ((uint32_t)v1 != 1) {
        return 0;
    }
    sub_140da42b0(a1);
    AK__SoundEngine__RegisterGameObj(2);
    *(uint8_t *)&g_142510000 = 1;
    sub_140d9fba0(a1) /* likely */;
    a1->f0x1b4_32 = 0;
    AK__SoundEngine__RegisterGameObj(1);
    AK__SoundEngine__SetListeners(1, &g_141e30710, 1);
    AK__SoundEngine__RegisterGameObj(3);
    v10 = 1;
    do {
        sub_140398300(&local_300, u"Pad %d Listener", v10) /* likely */;
        local_258 = 0;
        if (*(uint32_u *)local_2f8 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = local_300;
            if (v11 == 0) {
                local_1d0 = 0;
                goto L_b26;
            }
        }
        v12 = lstrlenW(v11) /* likely */;
        *(uint32_u *)local_310 = v12;
        v13 = (v12 << 1) + 2;
        if (v13 < 129) {
            v14 = (uint64_t)local_254;
        } else {
            v14 = sub_14038f5c0(v13) /* likely */;
        }
        memset(v14, 0, v13) /* likely */;
        WideCharToMultiByte(local_258, 0, v11, *(uint32_u *)local_310, v14, v13, 0, 0) /* likely */;
        local_1d0 = v14;
    L_b26:
        AK__SoundEngine__RegisterGameObj(3);
        v15 = (void *)local_1d0;
        if (v15 != NULL) {
            *(uint8_t *)v15 = 0;
            if (local_1d0 != (uint64_t)local_254) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_2f8 = 0;
        v16 = local_300;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_300 = 0;
        }
        v17 = v10 + 1;
        v10 = v17;
    } while (v10 < 5);
    a1->f0x1b8_64 = 0xbf80000000000000;
    a1->f0x1c0_32 = 0;
    a1->f0x1c4_64 = 0;
    a1->f0x1cc_32 = 0x3f800000;
    *(uint64_u *)local_310 = 3;
    AK__SoundEngine__SetDefaultListeners(local_310, 1);
    *(uint64_u *)local_310 = 0;
    v18 = (struct s_1403b9410_0 *)sub_140da63d0();
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v19 = a1;
    } else {
        v19 = (struct s_140d9c170_0 *)sub_1403ada40();
    }
    a1->f0x1e0_64 = sub_1403b9410(v18, v19, *(uint64_u *)local_310, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v20 = (void *)sub_1403378d0(sub_140da62a0(), 0);
    VCALL(v20, 69)(v20, *(uint64_u *)&g_142510170, v20 + 160, 0, 0) /* likely */;
    v21 = (uint64_t)&g_142383d90;
    do {
        v22 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint64_u *)v21);
        v23 = *(uint32_u *)&g_142510198;
        v24 = v23 + 1;
        *(uint32_u *)&g_142510198 = v24;
        v25 = *(uint32_u *)&g_14251019c;
        if (v24 <= v25) {
            v26 = *(ptr_u *)&g_142510190;
        } else {
            v27 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 4);
            *(uint32_u *)&g_14251019c = v27;
            v26 = *(ptr_u *)&g_142510190;
            if (v26 != NULL || (int32_t)v27 >= 1) {
                v26 = (void *)sub_140324c10(v26, (uint32_t)(v27 << 2), 8) /* likely */;
                *(ptr_u *)&g_142510190 = v26;
            }
        }
        *(uint32_u *)(v26 + ((int64_t)v23 << 2)) = v22;
        v21 = v21 + 8;
    } while (v21 < (int64_t)&g_142383df0);
    v28 = *(uint32_u *)&g_1425101f0;
    v29 = v28 + 12;
    *(uint32_u *)&g_1425101f0 = v29;
    v30 = *(uint32_u *)&g_1425101f4;
    if (v29 <= v30) {
        v31 = *(ptr_u *)&g_1425101e8;
    } else {
        v32 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 4);
        *(uint32_u *)&g_1425101f4 = v32;
        v31 = *(ptr_u *)&g_1425101e8;
        if (v31 != NULL || (int32_t)v32 >= 1) {
            v31 = (void *)sub_140324c10(v31, (uint32_t)(v32 << 2), 8) /* likely */;
            *(ptr_u *)&g_1425101e8 = v31;
        }
    }
    v33 = v31 + ((int64_t)v28 << 2);
    *(uint128_u *)v33 = 0;
    *(uint128_u *)(v33 + 16) = 0;
    *(uint128_u *)(v33 + 32) = 0;
    v34 = *(uint32_u *)&g_142510080;
    v35 = v34 + 10;
    *(uint32_u *)&g_142510080 = v35;
    v36 = *(uint32_u *)&g_142510084;
    if (v35 <= v36) {
        v37 = *(ptr_u *)&g_142510078;
    } else {
        v38 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 4);
        *(uint32_u *)&g_142510084 = v38;
        v37 = *(ptr_u *)&g_142510078;
        if (v37 != NULL || (int32_t)v38 >= 1) {
            v37 = (void *)sub_140324c10(v37, (uint32_t)(v38 << 2), 8) /* likely */;
            *(ptr_u *)&g_142510078 = v37;
        }
    }
    v39 = v37 + ((int64_t)v34 << 2);
    *(uint128_u *)v39 = 0;
    *(uint128_u *)(v39 + 16) = 0;
    *(uint64_u *)(v39 + 32) = 0;
    local_330 = 0;
    local_338 = 0;
    AK__SoundEngine__RegisterGlobalCallback(sub_140d9e570, 32, 0, 0) /* likely */;
    v40 = a1->f0x94_32;
    a1->f0x178_32 = v40 << 1;
    v41 = sub_140324960(v40 << 2, 8) /* likely */;
    a1->f0x168_64 = v41;
    if (v41 != 0) {
        v42 = (void *)a1 + 392;
        if ((uint32_t)TryEnterCriticalSection(v42) /* likely */ == 0) {
            EnterCriticalSection(v42) /* likely */;
        }
        memset(a1->f0x168_64, 0, (uint64_t)a1->f0x178_32 << 1) /* likely */;
        LeaveCriticalSection(v42) /* likely */;
    }
    v43 = a1->f0x174_32;
    a1->f0x174_32 = 0;
    a1->f0x170_32 = 0;
    sub_14111fc20(sub_140da0520, AK__TempAlloc__DumpTempAllocsToFile);
    return 1;
}
