/* unsigned int AK::GetDeviceIDFromName(wchar_t*) @ 0x140fda6b0
 * name: ?GetDeviceIDFromName@AK@@YAIPEA_W@Z (symbol); C name AK__GetDeviceIDFromName
 * 659 bytes, 42 blocks, 185 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fda6e8 CoInitializeEx (import)
 *   0x140fda6f7 sub_140fda440
 *   0x140fda71b (indirect)
 *   0x140fda731 (indirect)
 *   0x140fda747 (indirect)
 *   0x140fda76b (indirect)
 *   0x140fda784 (indirect)
 *   0x140fda7ce (indirect)
 *   0x140fda7ef (indirect)
 *   0x140fda807 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140fda816 wcsstr (import)
 *   0x140fda822 CoTaskMemFree (import)
 *   0x140fda83d (indirect)
 *   0x140fda867 (indirect)
 *   0x140fda87a wcsstr (import)
 *   0x140fda886 PropVariantClear (import)
 *   0x140fda893 (indirect)
 *   0x140fda8b5 (indirect)
 *   0x140fda8d1 (indirect)
 *   0x140fda8ff (indirect)
 *   0x140fda916 (indirect)
 *   0x140fda92e CoUninitialize (import)
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a3c0 g_141f1a3c0 arg
 * interface:
 *   signature: i32@rax AK__GetDeviceIDFromName(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fda6b0 AK__GetDeviceIDFromName (659 bytes)
// likely: the result (heuristic)
int32_t AK__GetDeviceIDFromName(uint64_t a1)
{
    uint32_t v1, v5, v6, v9, v15, v17, v27, v30;
    void *v2, *v3, *v10, *v11, *v12, *v14, *v18, *v19, *v20, *v22, *v23, *v24, *v25, *v26, *v28, *v29;
    uint64_t v4, v8, v13, v16, v21;
    int32_t v7;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_0 = a1;
    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)CoInitializeEx(0, 2) /* likely */;
    shadow_2 = v1;
    sub_140fda440(&local_78);
    v2 = (void *)local_78;
    local_70 = 0;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = VCALL(v2, 3)(v2, 0, 15, &local_70) /* likely */;
        v3 = (void *)local_70;
        if ((int32_t)v4 > -1) {
            v2 = (void *)local_78;
        } else {
            if (v3 != NULL) {
                VCALL(v3, 2)(v3) /* likely */;
                local_70 = 0;
                v3 = NULL;
            }
            v2 = (void *)local_78;
            if (v2 != NULL) {
                VCALL(v2, 2)(v2, __noarg, v3) /* likely */;
                v3 = (void *)local_70;
                local_78 = 0;
                v2 = NULL;
            }
        }
    }
    if (v3 != NULL) {
        shadow_1 = 0;
        if ((int32_t)VCALL(v3, 3)(v3, &shadow_1) /* likely */ < 0) {
            v5 = 0xffffffff;
            v6 = 0xffffffff;
            v7 = v1;
        } else if (shadow_1 == 0) {
            v5 = 0xffffffff;
            v6 = 0xffffffff;
            v7 = v1;
        } else {
            v8 = *(uint64_u *)shadow_0;
            v5 = 0xffffffff;
            v9 = 0;
            v6 = 0xffffffff;
            do {
                if (v5 != -1) break;
                v10 = (void *)local_70;
                local_88 = 0;
                if ((int32_t)VCALL(v10, 4)(v10, v9, &local_88) /* likely */ < 0) goto continue_b29;
                v11 = (void *)local_88;
                shadow_3 = 0;
                if ((int32_t)VCALL(v11, 5)(v11, &shadow_3) /* likely */ < 0) {
                    v5 = 0xffffffff;
                    v12 = (void *)local_88;
                    VCALL(v12, 2)(v12) /* likely */;
                } else {
                    v13 = shadow_3;
                    if (v13 == 0) {
                        v5 = 0xffffffff;
                        v14 = (void *)local_88;
                        VCALL(v14, 2)(v14) /* likely */;
                    } else {
                        v15 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(v13);
                        v16 = wcsstr(shadow_3, v8) /* likely */;
                        CoTaskMemFree(shadow_3) /* likely */;
                        if (v16 != 0) {
                            v17 = v15;
                        } else {
                            v18 = *(ptr_u *)v11;
                            local_80 = v16;
                            if ((int32_t)VTCALL(v18, 4)(v11, 0, &local_80) /* likely */ < 0) {
                                v5 = 0xffffffff;
                                v19 = (void *)local_88;
                                VCALL(v19, 2)(v19) /* likely */;
                                goto continue_b29;
                            }
                            v20 = (void *)local_80;
                            local_58 = 0;
                            *(uint128_u *)local_68 = 0;
                            if ((int32_t)VCALL(v20, 5)(v20, &g_141f1a3c0, local_68) /* likely */ >= 0) {
                                v21 = *(uint64_u *)&local_68[8];
                                if (v21 != 0) {
                                    v16 = wcsstr(v21, v8) /* likely */;
                                    PropVariantClear(local_68) /* likely */;
                                }
                            }
                            v22 = (void *)local_80;
                            VCALL(v22, 2)(v22) /* likely */;
                            v17 = v16 != 0 ? v15 : 0xffffffff;
                        }
                        v5 = v17;
                        if (v17 == -1) {
                            v23 = (void *)local_88;
                            VCALL(v23, 2)(v23) /* likely */;
                        } else {
                            v24 = (void *)local_88;
                            VCALL(v24, 6)(v24, shadow_0) /* likely */;
                            if (*(uint32_u *)shadow_0 == 1) {
                                v25 = (void *)local_88;
                                VCALL(v25, 2)(v25) /* likely */;
                            } else {
                                v6 = v6 != -1 ? v6 : v17;
                                v5 = 0xffffffff;
                                v26 = (void *)local_88;
                                VCALL(v26, 2)(v26) /* likely */;
                            }
                        }
                    }
                }
            continue_b29:
                v27 = v9 + 1;
                v9 = v27;
            } while (v9 < shadow_1);
            v7 = shadow_2;
        }
        v28 = (void *)local_70;
        if (v28 != NULL) {
            VCALL(v28, 2)(v28) /* likely */;
            local_70 = 0;
        }
        v29 = (void *)local_78;
        if (v29 != NULL) {
            VCALL(v29, 2)(v29) /* likely */;
        }
        v30 = v5 != -1 ? v5 : v6;
    } else if (v2 == NULL) {
        v7 = v1;
        v30 = 0xffffffff;
    } else {
        VCALL(v2, 2)(v2, __noarg, v3) /* likely */;
        v7 = v1;
        v30 = 0xffffffff;
    }
    if (v7 >= 0) {
        CoUninitialize() /* likely */;
    }
    return v30;
}
