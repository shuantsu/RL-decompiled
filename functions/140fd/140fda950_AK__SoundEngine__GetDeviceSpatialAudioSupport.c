/* enum AKRESULT AK::SoundEngine::GetDeviceSpatialAudioSupport(unsigned int) @ 0x140fda950
 * name: ?GetDeviceSpatialAudioSupport@SoundEngine@AK@@YA?AW4AKRESULT@@I@Z (symbol); C name AK__SoundEngine__GetDeviceSpatialAudioSupport
 * 601 bytes, 36 blocks, 172 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fda99e CoCreateInstance (import)
 *   0x140fda9b7 (indirect)
 *   0x140fda9df (indirect)
 *   0x140fda9f5 (indirect)
 *   0x140fdaa0e (indirect)
 *   0x140fdaa46 (indirect)
 *   0x140fdaa6d (indirect)
 *   0x140fdaa8d (indirect)
 *   0x140fdaa9d unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140fdaaa8 CoTaskMemFree (import)
 *   0x140fdaab9 (indirect)
 *   0x140fdaaf3 (indirect)
 *   0x140fdab11 (indirect)
 *   0x140fdab46 (indirect)
 *   0x140fdab52 (indirect)
 *   0x140fdab71 (indirect)
 *   0x140fdab7d (indirect)
 * structure: 20 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f1a5f8 g_141f1a5f8 arg
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetDeviceSpatialAudioSupport(i32 a0@rcx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fda950 AK__SoundEngine__GetDeviceSpatialAudioSupport (601 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetDeviceSpatialAudioSupport(uint32_t a1)
{
    uint64_t v1, v4, v10, v12, v15;
    void *v2, *v3, *v6, *v7, *v8, *v11, *v13, *v14, *v16;
    uint32_t v5, v9, v17, v18;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_50 = 0;
    local_40 = u128(0x2e69919257c43d8e, 0x467ce52fbcde0395);
    *(uint64_u *)local_68 = 0x4f359614a95664d2;
    *(uint64_u *)&local_68[8] = 0xe61736b68dde46a7;
    v1 = CoCreateInstance(&local_40, 0, 23, local_68, &local_50) /* likely */;
    v2 = (void *)local_50;
    if ((int32_t)v1 <= -1 && v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
        local_50 = 0;
        v2 = NULL;
    }
    local_48 = 0;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = VCALL(v2, 3)(v2, 0, 15, &local_48) /* likely */;
        v3 = (void *)local_48;
        if ((int32_t)v4 > -1) {
            v2 = (void *)local_50;
        } else {
            if (v3 != NULL) {
                VCALL(v3, 2)(v3) /* likely */;
                local_48 = 0;
                v3 = NULL;
            }
            v2 = (void *)local_50;
            if (v2 != NULL) {
                VCALL(v2, 2)(v2, __noarg, v3) /* likely */;
                v3 = (void *)local_48;
                local_50 = 0;
                v2 = NULL;
            }
        }
    }
    if (v3 != NULL) {
        shadow_1 = 0;
        if ((int32_t)VCALL(v3, 3)(v3, &shadow_1) /* likely */ >= 0) {
            shadow_3 = 0;
            if (shadow_1 != 0) {
                v5 = 0;
                do {
                    v6 = (void *)local_48;
                    if ((int32_t)VCALL(v6, 4)(v6, v5, &shadow_3) /* likely */ < 0) break;
                    v7 = (void *)shadow_3;
                    if (v7 == NULL) break;
                    v8 = *(ptr_u *)v7;
                    *(uint64_u *)local_68 = 0;
                    if ((int32_t)VTCALL(v8, 5)(v7, local_68) /* likely */ < 0) {
                        v9 = 0xffffffff;
                    } else {
                        v10 = *(uint64_u *)local_68;
                        if (v10 == 0) {
                            v9 = 0xffffffff;
                        } else {
                            v9 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(v10);
                            CoTaskMemFree(*(uint64_u *)local_68) /* likely */;
                        }
                    }
                    v11 = (void *)shadow_3;
                    if (v9 != a1) goto continue_140fdaab6;
                    if (v11 == NULL) break;
                    v12 = VCALL(v11, 3)(v11, &g_141f1a5f8, 1, 0, &local_58) /* likely */;
                    v13 = (void *)shadow_3;
                    VCALL(v13, 2)(v13) /* likely */;
                    if ((int32_t)v12 < 0) break;
                    v14 = (void *)local_58;
                    if (v14 == NULL) break;
                    v15 = VCALL(v14, 5)(v14, &shadow_2) /* likely */;
                    v16 = (void *)local_58;
                    VCALL(v16, 2)(v16) /* likely */;
                    if ((int32_t)v15 < 0 || shadow_2 == 0) {
                        v3 = (void *)local_48;
                        v2 = (void *)local_50;
                        v17 = 4;
                        goto L_b23;
                    }
                    v3 = (void *)local_48;
                    v2 = (void *)local_50;
                    v17 = 1;
                    goto L_b23;
                continue_140fdaab6:
                    VCALL(v11, 2)(v11) /* likely */;
                    v18 = v5 + 1;
                    shadow_3 = 0;
                    v5 = v18;
                } while (v5 < shadow_1);
            }
        }
        v3 = (void *)local_48;
        v2 = (void *)local_50;
    }
    v17 = 2;
L_b23:
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
        v2 = (void *)local_50;
        local_48 = 0;
    }
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    return v17;
}
