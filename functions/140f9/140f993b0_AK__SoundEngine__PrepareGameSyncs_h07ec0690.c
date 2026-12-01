/* enum AKRESULT AK::SoundEngine::PrepareGameSyncs(enum AK::SoundEngine::PreparationType, enum AkGroupType, char const*, char const**, unsigned int) @ 0x140f993b0
 * name: ?PrepareGameSyncs@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@W4AkGroupType@@PEBDPEAPEBDI@Z (symbol); C name AK__SoundEngine__PrepareGameSyncs_h07ec0690
 * 718 bytes, 34 blocks, 183 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f994db enum AKRESULT AK::SoundEngine::PrepareGameSyncs(enum AK::SoundEngine::PreparationType, enum AkGroupType, unsigned int, unsigned int*, unsigned int)
 *   0x140f994fa void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9957e (indirect)
 *   0x140f99610 (indirect)
 *   0x140f9961f void AK::MemoryMgr::Free(int, void*)
 *   0x140f99639 (indirect)
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__PrepareGameSyncs_h07ec0690(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f993b0 AK__SoundEngine__PrepareGameSyncs_h07ec0690 (718 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__PrepareGameSyncs_h07ec0690(uint32_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5, v13, v18, v22, v25, v28;
    bool v2;
    uint8_t v3, v4, v6, v12, v14, v15, v26, v27, v29;
    void *v7, *v9, *v11, *v19, *v24;
    uint64_t v8, v10;
    struct class_141f1a6b8 *v16;
    struct class_141f1a6b8 *v17;
    uint128_t v20, v21;
    struct class_141f1a6b8 *v23;
    uint32_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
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
    if (a3 != NULL) {
        v3 = *(uint8_t *)a3;
        v4 = v3;
        v5 = 0x811c9dc5;
        while (v4 != 0) {
            a3 = a3 + 1;
            v6 = *(uint8_t *)a3;
            v5 = (v5 * 0x1000193) ^ ((uint8_t)(v4 - 65) > 25 ? (uint32_t)v4 : (uint32_t)(uint8_t)(v4 + 32));
            v4 = v6;
        }
    } else {
        v5 = 0;
    }
    if (v1 != 1) {
        v7 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)v1 << 2) /* likely */;
        if (v7 == NULL) {
            v8 = 52;
        } else {
            if (!v2) {
                v9 = v7;
                v10 = v1;
                do {
                    v11 = *(ptr_u *)a4;
                    if (v11 != NULL) {
                        v12 = *(uint8_t *)v11;
                        if (v12 == 0) {
                            v13 = 0x811c9dc5;
                            goto continue_b23;
                        }
                        v14 = v12;
                        v13 = 0x811c9dc5;
                        do {
                            v11 = v11 + 1;
                            v15 = *(uint8_t *)v11;
                            v13 = (v13 * 0x1000193) ^ ((uint8_t)(v14 - 65) > 25 ? (uint32_t)v14 : (uint32_t)(uint8_t)(v14 + 32));
                            v14 = v15;
                        } while (v14 != 0);
                    } else {
                        v13 = 0;
                    }
                continue_b23:
                    *(uint32_u *)v9 = v13;
                    a4 = a4 + 8;
                    v9 = v9 + 4;
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
            v16 = *(ptr_u *)&g_142517c40;
            v8 = v16->vt->vf4(v16, local_98) /* likely */;
            if ((uint32_t)v8 == 1) {
                v17 = *(ptr_u *)&g_142517c40;
                v18 = shadow_0;
                *(uint64_u *)local_c8 = *(uint64_u *)&g_142517be0;
                *(ptr_u *)&local_c8[8] = local_98;
                *(uint8_t *)local_a8 = v18 == 0;
                *(uint32_u *)&local_b8[8] = shadow_1;
                v19 = (void *)(uint64_t)v17->vt;
                *(uint64_u *)&local_e8[4] = 0;
                *(uint32_u *)local_e8 = 4;
                local_88 = *(uint128_u *)local_e8;
                local_68 = *(uint128_u *)local_c8;
                *(uint64_u *)local_d8 = 0;
                *(uint8_t *)&local_d8[8] = 0;
                local_78 = *(uint128_u *)local_d8;
                *(uint32_u *)local_b8 = 0;
                *(uint32_u *)&local_b8[12] = v5;
                v20 = *(uint128_u *)local_b8;
                *(uint32_u *)&local_a8[4] = v1;
                *(ptr_u *)&local_a8[8] = v7;
                v21 = *(uint128_u *)local_a8;
                local_58 = v20;
                local_48 = v21;
                v22 = (uint32_t)((struct class_141f1a6b8_vtbl *)v19)->vf3(v17, &local_88) /* likely */;
                if (v22 != 1) {
                    AK__MemoryMgr__Free(0) /* likely */;
                }
                v23 = *(ptr_u *)&g_142517c40;
                v8 = v23->vt->vf5(v23, local_98, v22) /* likely */;
            }
        }
    } else {
        v24 = *(ptr_u *)a4;
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = *(uint8_t *)v24;
            v27 = v26;
            v28 = 0x811c9dc5;
            while (v27 != 0) {
                v24 = v24 + 1;
                v29 = *(uint8_t *)v24;
                v28 = (v28 * 0x1000193) ^ ((uint8_t)(v27 - 65) > 25 ? (uint32_t)v27 : (uint32_t)(uint8_t)(v27 + 32));
                v27 = v29;
            }
            v25 = v28;
        }
        local_f8 = v25;
        v8 = AK__SoundEngine__PrepareGameSyncs_hdcc3ac46(a1, a2, v5, &local_f8, 1);
    }
    return v8;
}
