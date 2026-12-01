/* enum AKRESULT AK::SoundEngine::PrepareGameSyncs(enum AK::SoundEngine::PreparationType, enum AkGroupType, wchar_t const*, wchar_t const**, unsigned int) @ 0x140f99910
 * name: ?PrepareGameSyncs@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@W4AkGroupType@@PEB_WPEAPEB_WI@Z (symbol); C name AK__SoundEngine__PrepareGameSyncs_hc41ef616
 * 489 bytes, 20 blocks, 124 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f99971 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f99982 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f9999d enum AKRESULT AK::SoundEngine::PrepareGameSyncs(enum AK::SoundEngine::PreparationType, enum AkGroupType, unsigned int, unsigned int*, unsigned int)
 *   0x140f999cc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f999e8 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f99a0e (indirect)
 *   0x140f99a92 (indirect)
 *   0x140f99aa1 void AK::MemoryMgr::Free(int, void*)
 *   0x140f99abb (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__PrepareGameSyncs_hc41ef616(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f99910 AK__SoundEngine__PrepareGameSyncs_hc41ef616 (489 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__PrepareGameSyncs_hc41ef616(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v6, v15;
    bool v2;
    uint64_t v3, v4, v8;
    void *v5, *v7, *v13;
    struct class_141f1a6b8 *v9;
    struct class_141f1a6b8 *v10;
    uint128_t v11, v12, v14;
    struct class_141f1a6b8 *v16;
    uint32_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a4 == NULL) {
        return 31;
    }
    v1 = a5;
    v2 = v1 == 0;
    if (v2) {
        return 31;
    }
    v3 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a3);
    if (v1 == 1) {
        local_e8 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint64_u *)a4);
        v4 = AK__SoundEngine__PrepareGameSyncs_hdcc3ac46(a1, a2, (uint32_t)v3, &local_e8, v1);
        return v4;
    }
    v5 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)v1 << 2) /* likely */;
    if (v5 == NULL) {
        v4 = 52;
    } else {
        if (v2) {
            v6 = a1;
        } else {
            v7 = v5;
            v8 = v1;
            do {
                *(uint32_u *)v7 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint64_u *)a4);
                a4 = a4 + 8;
                v7 = v7 + 4;
                v8 = v8 - 1;
            } while (v8 != 0);
            v6 = shadow_0;
        }
        v9 = *(ptr_u *)&g_142517c40;
        v4 = v9->vt->vf4(v9, local_88) /* likely */;
        if ((uint32_t)v4 == 1) {
            v10 = *(ptr_u *)&g_142517c40;
            *(uint32_u *)local_d8 = 4;
            *(uint64_u *)&local_d8[4] = 0;
            v11 = *(uint128_u *)local_d8;
            *(uint64_u *)local_c8 = 0;
            *(uint8_t *)local_98 = v6 == 0;
            *(uint8_t *)&local_c8[8] = 0;
            v12 = *(uint128_u *)local_c8;
            *(uint32_u *)local_a8 = 0;
            *(uint64_u *)local_b8 = *(uint64_u *)&g_142517be0;
            *(ptr_u *)&local_b8[8] = local_88;
            v13 = (void *)(uint64_t)v10->vt;
            local_78 = v11;
            local_58 = *(uint128_u *)local_b8;
            local_68 = v12;
            *(uint32_u *)&local_a8[8] = a2;
            *(uint32_u *)&local_a8[12] = v3;
            v14 = *(uint128_u *)local_a8;
            *(uint32_u *)&local_98[4] = v1;
            *(ptr_u *)&local_98[8] = v5;
            local_38 = *(uint128_u *)local_98;
            local_48 = v14;
            v15 = (uint32_t)((struct class_141f1a6b8_vtbl *)v13)->vf3(v10, &local_78) /* likely */;
            if (v15 != 1) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v16 = *(ptr_u *)&g_142517c40;
            v4 = v16->vt->vf5(v16, local_88, v15) /* likely */;
        }
    }
    return v4;
}
