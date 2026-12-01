/* sub_140fdabb0 @ 0x140fdabb0
 * 1141 bytes, 68 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdac17 CoInitializeEx (import)
 *   0x140fdac62 CoCreateInstance (import)
 *   0x140fdac7b (indirect)
 *   0x140fdaca3 (indirect)
 *   0x140fdacb6 (indirect)
 *   0x140fdaccf (indirect)
 *   0x140fdacf7 (indirect)
 *   0x140fdad54 CoCreateInstance (import)
 *   0x140fdad77 (indirect)
 *   0x140fdada2 (indirect)
 *   0x140fdadb2 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140fdadbe CoTaskMemFree (import)
 *   0x140fdadd0 (indirect)
 *   0x140fdaddf (indirect)
 *   0x140fdae13 (indirect)
 *   0x140fdae29 (indirect)
 *   0x140fdae5b (indirect)
 *   0x140fdae6b unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140fdae79 CoTaskMemFree (import)
 *   0x140fdae93 (indirect)
 *   0x140fdaec2 (indirect)
 *   0x140fdaee6 wcsncpy (import)
 *   0x140fdaeff PropVariantClear (import)
 *   0x140fdaf11 (indirect)
 *   0x140fdaf31 wcslen (import)
 *   0x140fdaf55 wcsncpy_s (import)
 *   0x140fdaf93 (indirect)
 *   0x140fdafd5 (indirect)
 *   0x140fdafef (indirect)
 *   0x140fdb009 CoUninitialize (import)
 * structure: 35 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141f1a3c0 g_141f1a3c0 arg
 *   0x142518640 g_142518640 addr|arg
 *   0x142518846 g_142518846 write 2
 * interface:
 *   signature: i32@rax sub_140fdabb0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fdabb0 sub_140fdabb0 (1141 bytes)
// likely: the result (heuristic)
int32_t sub_140fdabb0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v9, v11, v14, v15, v16, v26, v27, v28, v30, v32, v34, v35, v36;
    uint32_t v2, v8, v17, v19, v20, v25, v38;
    int32_t v3;
    void *v5, *v6, *v10, *v12, *v13, *v18, *v21, *v22, *v23, *v24, *v29, *v31, *v33, *v37;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_60[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    if (((uint32_t)(a1 - 174) & 0xfffffffd) != 0) {
        return 4;
    }
    v1 = CoInitializeEx(0, 2) /* likely */;
    v2 = *(uint32_u *)a2;
    local_68 = v1;
    *(uint32_u *)a2 = 0;
    v3 = v1;
    local_90 = v2;
    local_a8 = 0;
    *(uint64_u *)local_80 = 0x467ce52fbcde0395;
    *(uint64_u *)&local_80[8] = 0x2e69919257c43d8e;
    *(uint64_u *)local_60 = 0x4f359614a95664d2;
    *(uint64_u *)&local_60[8] = 0xe61736b68dde46a7;
    v4 = CoCreateInstance(local_80, 0, 23, local_60, &local_a8) /* likely */;
    v5 = (void *)local_a8;
    if ((int32_t)v4 <= -1 && v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
        local_a8 = 0;
        v5 = NULL;
    }
    local_a0 = 0;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = VCALL(v5, 3)(v5, 0, 15, &local_a0) /* likely */;
        v6 = (void *)local_a0;
        if ((int32_t)v7 > -1) {
            v5 = (void *)local_a8;
        } else {
            if (v6 != NULL) {
                VCALL(v6, 2)(v6) /* likely */;
                local_a0 = 0;
                v6 = NULL;
            }
            v5 = (void *)local_a8;
            if (v5 != NULL) {
                VCALL(v5, 2)(v5) /* likely */;
                v6 = (void *)local_a0;
                local_a8 = 0;
                v5 = NULL;
            }
        }
    }
    if (v6 == NULL) {
        v8 = 2;
    } else {
        local_8c = 0;
        if ((int32_t)VCALL(v6, 3)(v6, &local_8c) /* likely */ < 0) {
            v8 = 2;
        } else {
            shadow_0 = 0xffffffff;
            *(uint64_u *)local_88 = 0;
            *(uint64_u *)local_80 = 0x467ce52fbcde0395;
            *(uint64_u *)&local_80[8] = 0x2e69919257c43d8e;
            *(uint64_u *)local_60 = 0x4f359614a95664d2;
            *(uint64_u *)&local_60[8] = 0xe61736b68dde46a7;
            v9 = CoCreateInstance(local_80, 0, 23, local_60, local_88) /* likely */;
            v10 = *(ptr_u *)local_88;
            if ((int32_t)v9 >= 0) {
                if (v10 == NULL) goto L_b28;
                *(uint64_u *)shadow_3 = 0;
                v11 = VCALL(v10, 4)(v10, 0, (uint32_t)a1 == 176 ? (uint32_t)2 : 0, shadow_3) /* likely */;
                v12 = *(ptr_u *)shadow_3;
                if ((int32_t)v11 >= 0) {
                    shadow_0 = 0xffffffff;
                    if (v12 != NULL) {
                        v13 = *(ptr_u *)v12;
                        local_98 = 0;
                        if ((int32_t)VTCALL(v13, 5)(v12, &local_98) /* likely */ >= 0) {
                            v14 = local_98;
                            if (v14 != 0) {
                                v15 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(v14);
                                v16 = local_98;
                                shadow_0 = v15;
                                CoTaskMemFree(v16) /* likely */;
                            }
                        }
                        v12 = *(ptr_u *)shadow_3;
                    } else {
                        shadow_0 = 0xffffffff;
                    }
                }
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12) /* likely */;
                }
                v10 = *(ptr_u *)local_88;
            }
            if (v10 != NULL) {
                VCALL(v10, 2)(v10) /* likely */;
            }
        L_b28:
            if (local_8c == 0) {
                v17 = 0;
            } else {
                v18 = (void *)shadow_2;
                v17 = 0;
                v19 = v2;
                v20 = 0;
                do {
                    if (v17 >= v19 && v18 != NULL) break;
                    v21 = (void *)local_a0;
                    local_98 = 0;
                    if ((int32_t)VCALL(v21, 4)(v21, v20, &local_98) /* likely */ >= 0) {
                        v22 = (void *)local_98;
                        if ((int32_t)VCALL(v22, 6)(v22, local_88) /* likely */ >= 0) {
                            v23 = (void *)local_98;
                            *(uint32_u *)shadow_3 = 0xffffffff;
                            if (v23 != NULL) {
                                v24 = *(ptr_u *)v23;
                                *(uint64_u *)local_80 = 0;
                                if ((int32_t)VTCALL(v24, 5)(v23, local_80) /* likely */ < 0) {
                                    v25 = 0xffffffff;
                                } else {
                                    v26 = *(uint64_u *)local_80;
                                    if (v26 == 0) {
                                        v25 = 0xffffffff;
                                    } else {
                                        v27 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(v26);
                                        v28 = *(uint64_u *)local_80;
                                        *(uint32_u *)shadow_3 = v27;
                                        CoTaskMemFree(v28) /* likely */;
                                        v25 = v27;
                                    }
                                }
                            } else {
                                *(uint32_u *)shadow_3 = 0xffffffff;
                                v25 = 0xffffffff;
                            }
                            v29 = *(ptr_u *)v23;
                            *(uint64_u *)local_60 = 0;
                            if ((int32_t)VTCALL(v29, 4)(v23, 0, local_60) /* likely */ < 0) {
                                v30 = 0;
                            } else {
                                v31 = *(ptr_u *)local_60;
                                if (v31 == NULL) goto L_b52;
                                local_70 = 0;
                                *(uint128_u *)local_80 = 0;
                                if ((int32_t)VCALL(v31, 5)(v31, &g_141f1a3c0, local_80) /* likely */ < 0 || *(uint16_u *)local_80 != 31) {
                                    v30 = 0;
                                } else {
                                    v32 = *(uint64_u *)&local_80[8];
                                    if (v32 == 0) {
                                        v30 = 0;
                                    } else {
                                        wcsncpy(&g_142518640, v32, 259) /* likely */;
                                        *(uint16_u *)&g_142518846 = 0;
                                        v30 = (uint64_t)&g_142518640;
                                    }
                                }
                                PropVariantClear(local_80) /* likely */;
                            }
                            v33 = *(ptr_u *)local_60;
                            if (v33 != NULL) {
                                VCALL(v33, 2)(v33) /* likely */;
                            }
                            if (v30 != 0) {
                                if (v18 != NULL) {
                                    v34 = (uint64_t)v17 * 532 + (uint64_t)v18;
                                    *(uint32_u *)v34 = v25;
                                    v35 = wcslen(v30) /* likely */ + 1;
                                    v36 = v35 > 259 ? 259 : v35;
                                    wcsncpy_s(v34 + 4, 260, v30, v36) /* likely */;
                                    *(uint16_u *)(v34 + (v36 << 1) + 4) = 0;
                                    *(uint32_u *)(v34 + 524) = *(uint32_u *)local_88;
                                    *(uint8_t *)(v34 + 528) = *(uint32_u *)shadow_3 == shadow_0;
                                }
                                v17 = v17 + 1;
                            }
                        L_b52:
                            v19 = local_90;
                        }
                    }
                    v37 = (void *)local_98;
                    if (v37 != NULL) {
                        VCALL(v37, 2)(v37) /* likely */;
                    }
                    v38 = v20 + 1;
                    v20 = v38;
                } while (v20 < local_8c);
                v3 = local_68;
            }
            *(uint32_u *)shadow_1 = v17;
            v8 = 1;
        }
        v6 = (void *)local_a0;
        v5 = (void *)local_a8;
    }
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
        v5 = (void *)local_a8;
        local_a0 = 0;
    }
    if (v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
        local_a8 = 0;
    }
    if (v3 >= 0) {
        CoUninitialize() /* likely */;
    }
    return v8;
}
