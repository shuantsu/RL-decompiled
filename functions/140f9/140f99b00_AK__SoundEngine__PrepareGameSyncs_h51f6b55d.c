/* enum AKRESULT AK::SoundEngine::PrepareGameSyncs(enum AK::SoundEngine::PreparationType, enum AkGroupType, wchar_t const*, wchar_t const**, unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*) @ 0x140f99b00
 * name: ?PrepareGameSyncs@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@W4AkGroupType@@PEB_WPEAPEB_WIP6AXIPEBXW43@PEAX@Z6@Z (symbol); C name AK__SoundEngine__PrepareGameSyncs_h51f6b55d
 * 433 bytes, 17 blocks, 109 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f99b61 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f99b76 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f99bef (indirect)
 *   0x140f99c1c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f99c34 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f99c71 sub_140f99cc0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__PrepareGameSyncs_h51f6b55d(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f99b00 AK__SoundEngine__PrepareGameSyncs_h51f6b55d (433 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__PrepareGameSyncs_h51f6b55d(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v11;
    bool v2;
    uint64_t v3, v9, v13;
    uint128_t v4, v7, v8;
    struct class_141f1a6b8 *v5;
    void *v6, *v10, *v12;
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
        *(uint32_u *)&local_88[8] = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint64_u *)a4);
        *(uint64_u *)&local_c8[4] = 0;
        *(uint64_u *)local_b8 = 0;
        *(uint8_t *)&local_b8[8] = 0;
        v4 = *(uint128_u *)local_b8;
        *(uint8_t *)local_88 = a1 == 0;
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)local_a8 = a6;
        *(uint64_u *)&local_a8[8] = a7;
        v5 = *(ptr_u *)&g_142517c40;
        local_68 = v4;
        *(uint32_u *)local_c8 = 4;
        v6 = (void *)(uint64_t)v5->vt;
        local_78 = *(uint128_u *)local_c8;
        local_58 = *(uint128_u *)local_a8;
        *(uint32_u *)&local_98[8] = a2;
        *(uint32_u *)&local_98[12] = v3;
        v7 = *(uint128_u *)local_98;
        *(uint32_u *)&local_88[4] = v1;
        v8 = *(uint128_u *)local_88;
        local_48 = v7;
        local_38 = v8;
        v9 = ((struct class_141f1a6b8_vtbl *)v6)->vf3(v5, &local_78) /* likely */;
        return v9;
    }
    v10 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)v1 << 2) /* likely */;
    if (v10 == NULL) {
        v9 = 52;
    } else {
        if (v2) {
            v11 = a1;
        } else {
            v12 = v10;
            v13 = v1;
            do {
                *(uint32_u *)v12 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint64_u *)a4);
                a4 = a4 + 8;
                v12 = v12 + 4;
                v13 = v13 - 1;
            } while (v13 != 0);
            v11 = shadow_0;
        }
        v9 = sub_140f99cc0(a6, a7, v11 == 0, a2, (uint32_t)v3, v10, v1, 0);
    }
    return v9;
}
