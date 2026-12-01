/* sub_140dc9ad0 @ 0x140dc9ad0
 * 1059 bytes, 51 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc9b1e memset (import)
 *   0x140dc9b50 CoInitialize (import)
 *   0x140dc9b81 CoCreateInstance (import)
 *   0x140dc9ba6 ordinal_2 (import)
 *   0x140dc9bbf ordinal_2 (import)
 *   0x140dc9bdd ordinal_2 (import)
 *   0x140dc9c23 (indirect)
 *   0x140dc9c62 CoSetProxyBlanket (import)
 *   0x140dc9c83 (indirect)
 *   0x140dc9cb8 (indirect)
 *   0x140dc9d05 (indirect)
 *   0x140dc9d39 wcsstr (import)
 *   0x140dc9d52 sub_140376a60
 *   0x140dc9d6f wcsstr (import)
 *   0x140dc9d88 sub_140376a60
 *   0x140dc9da5 wcsstr (import)
 *   0x140dc9dd2 (indirect)
 *   0x140dc9e08 (indirect)
 *   0x140dc9e1a ordinal_6 (import)
 *   0x140dc9e28 ordinal_6 (import)
 *   0x140dc9e38 ordinal_6 (import)
 *   0x140dc9e50 (indirect)
 *   0x140dc9e6d (indirect)
 *   0x140dc9e82 (indirect)
 *   0x140dc9e97 (indirect)
 *   0x140dc9ea4 CoUninitialize (import)
 *   0x140dc9eba __security_check_cookie
 *   0x140dc9ee8 ordinal_6 (import)
 * structure: 30 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e41af0 u"\\\\.\\root\\cimv2"
 *   0x141e41b10 u"Win32_PNPEntity"
 *   0x141e41b30 u"DeviceID"
 *   0x141e41b48 u"VID_"
 *   0x141e41b58 u"VID_%4X"
 *   0x141e41b68 u"PID_"
 *   0x141e41b78 u"PID_%4X"
 *   0x141e41b88 u"IG_"
 * globals:
 *   0x141e427a8 g_141e427a8 arg
 *   0x141e427b8 g_141e427b8 arg
 *   0x1423c1790 g_1423c1790 read|write 4
 * interface:
 *   signature: i32@rax sub_140dc9ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dc9ad0 sub_140dc9ad0 (1059 bytes)
// likely: the result (heuristic)
int32_t sub_140dc9ad0(void *a1)
{
    uint32_t v1, v3, v4, v13, v20;
    uint8_t v2;
    uint64_t v5, v6, v7, v9, v14, v16, v17, v18, v22, v23, v24;
    void *v8, *v10, *v11, *v15, *v19, *v21, *v25, *v26, *v27, *v28;
    bool v12;
    uint32_t local_128;
    uint8_t local_124[4];
    uint8_t local_120[4];
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint16_t local_f8;
    uint64_t local_f0;
    uint8_t local_d8[160];

    local_110 = 0;
    local_118 = 0;
    memset(local_d8, 0, 160) /* likely */;
    local_108 = 0;
    v1 = *(uint32_u *)&g_1423c1790;
    local_128 = 0;
    local_11c = 0;
    if (v1 != 0) {
        v2 = 0;
    } else {
        *(uint32_u *)&g_1423c1790 = 1;
        v3 = (uint32_t)CoInitialize(0) /* likely */ >> 31;
        v2 = (uint8_t)v3 ^ 1;
    }
    if ((int32_t)CoCreateInstance(&g_141e427a8, 0, 1, &g_141e427b8, &local_110) /* likely */ < 0 || local_110 == 0) {
        v4 = 0;
    } else {
        v5 = ((fn_t)*(uint64_u *)&g_141a4b998)(u"\\\\.\\root\\cimv2") /* likely */;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v6 = ((fn_t)*(uint64_u *)&g_141a4b998)(u"Win32_PNPEntity") /* likely */;
            local_100 = v6;
            if (v6 == 0) {
                v7 = 0;
                v4 = 0;
            } else {
                v7 = ((fn_t)*(uint64_u *)&g_141a4b998)(u"DeviceID") /* likely */;
                if (v7 == 0) {
                    v4 = 0;
                } else {
                    v8 = (void *)local_110;
                    if ((int32_t)VCALL(v8, 3)(v8, v5, 0, 0, 0, 0, 0, 0, &local_108) /* likely */ < 0) {
                        v4 = 0;
                    } else {
                        v9 = local_108;
                        if (v9 == 0) {
                            v4 = 0;
                        } else {
                            CoSetProxyBlanket(v9, 10, 0, 0, 3, 3, 0, 0) /* likely */;
                            v10 = (void *)local_108;
                            if ((int32_t)VCALL(v10, 18)(v10, v6, 0, 0, &local_118) /* likely */ < 0) {
                                v4 = 0;
                            } else {
                                v11 = (void *)local_118;
                                if (v11 == NULL) {
                                    v4 = 0;
                                } else if ((int32_t)VCALL(v11, 4)(v11, 0x2710, 20, local_d8, &local_128) /* likely */ < 0) {
                                    v4 = 0;
                                } else {
                                    do {
                                        v12 = local_128 == 0;
                                        if (v12) break;
                                        if (v12) goto continue_b30;
                                        v13 = 0;
                                        do {
                                            v14 = (uint64_t)local_d8 + ((uint64_t)v13 << 3);
                                            v15 = *(ptr_u *)v14;
                                            if ((int32_t)VCALL(v15, 4)(v15, v7, 0, &local_f8, 0, 0) /* likely */ >= 0 && local_f8 == 8) {
                                                v16 = local_f0;
                                                if (v16 != 0) {
                                                    *(uint32_u *)local_124 = 0;
                                                    *(uint32_u *)local_120 = 0;
                                                    v17 = wcsstr(v16, u"VID_") /* likely */;
                                                    if (v17 != 0) {
                                                        if ((uint32_t)sub_140376a60(v17, u"VID_%4X", local_120) /* likely */ != 1) {
                                                            *(uint32_u *)local_120 = 0;
                                                        }
                                                    }
                                                    v18 = wcsstr(local_f0, u"PID_") /* likely */;
                                                    if (v18 != 0) {
                                                        if ((uint32_t)sub_140376a60(v18, u"PID_%4X", local_124) /* likely */ != 1) {
                                                            *(uint32_u *)local_124 = 0;
                                                        }
                                                    }
                                                    if (wcsstr(local_f0, u"IG_") /* likely */ != 0 && (((uint32_t)*(uint16_u *)local_124 << 16) | *(uint16_u *)local_120) == *(uint32_u *)a1) {
                                                        ((fn_t)*(uint64_u *)&g_141a4b990)(v5) /* likely */;
                                                        v4 = 1;
                                                        goto L_b33;
                                                    }
                                                }
                                            }
                                            v19 = *(ptr_u *)v14;
                                            if (v19 != NULL) {
                                                VCALL(v19, 2)(v19) /* likely */;
                                                *(uint64_u *)v14 = 0;
                                            }
                                            v20 = v13 + 1;
                                            v13 = v20;
                                        } while (v13 < local_128);
                                    continue_b30:
                                        v21 = (void *)local_118;
                                    } while ((int32_t)VCALL(v21, 4)(v21, 0x2710, 20, local_d8, &local_128) /* likely */ > -1);
                                    v4 = local_11c;
                                }
                            }
                        }
                    }
                }
            }
            ((fn_t)*(uint64_u *)&g_141a4b990)(v5) /* likely */;
            if (v7 != 0) {
            L_b33:
                ((fn_t)*(uint64_u *)&g_141a4b990)(v7) /* likely */;
            }
            v22 = local_100;
            if (v22 != 0) {
                ((fn_t)*(uint64_u *)&g_141a4b990)(v22) /* likely */;
            }
        }
    }
    v23 = (uint64_t)local_d8;
    v24 = 20;
    do {
        v25 = *(ptr_u *)v23;
        if (v25 != NULL) {
            VCALL(v25, 2)(v25) /* likely */;
            *(uint64_u *)v23 = 0;
        }
        v23 = v23 + 8;
        v24 = v24 - 1;
    } while (v24 != 0);
    v26 = (void *)local_118;
    if (v26 != NULL) {
        VCALL(v26, 2)(v26) /* likely */;
        local_118 = 0;
    }
    v27 = (void *)local_110;
    if (v27 != NULL) {
        VCALL(v27, 2)(v27) /* likely */;
        local_110 = 0;
    }
    v28 = (void *)local_108;
    if (v28 != NULL) {
        VCALL(v28, 2)(v28) /* likely */;
        local_108 = 0;
    }
    if (v2 != 0) {
        CoUninitialize() /* likely */;
        *(uint32_u *)&g_1423c1790 = 0;
    }
    return v4;
}
