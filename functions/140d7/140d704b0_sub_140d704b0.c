/* sub_140d704b0 @ 0x140d704b0
 * 1192 bytes, 63 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3ed0, unwind sub_1419f3ef0, unwind sub_1419f3f10, unwind sub_1419f3f20
 * calls:
 *   0x140d704db sub_140312940
 *   0x140d7052a sub_140324c10
 *   0x140d70551 memcpy (import)
 *   0x140d7055d atexit
 *   0x140d705a5 wcsstr (import)
 *   0x140d705d9 wcsstr (import)
 *   0x140d7066f sub_140324c10
 *   0x140d7068c sub_140324e20
 *   0x140d706bb sub_1403963c0
 *   0x140d706e0 sub_140324820
 *   0x140d70729 sub_140324c10
 *   0x140d70750 memcpy (import)
 *   0x140d7075c atexit
 *   0x140d707bc sub_140324c10
 *   0x140d707f1 sub_1402d7bd0
 *   0x140d70810 sub_140324c10
 *   0x140d7082f memcpy (import)
 *   0x140d7084e sub_1402d7bd0
 *   0x140d7086d sub_140324c10
 *   0x140d7088a memcpy (import)
 *   0x140d708bd sub_140324c10
 *   0x140d708dd memcpy (import)
 *   0x140d708ef sub_140324820
 *   0x140d70915 _wcstoui64 (import)
 *   0x140d7092f sub_140324820
 * structure: 30 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141e29d54 u"0x"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e29d50 g_141e29d50 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fe18 g_14250fe18 read|write 8
 *   0x14250fe20 g_14250fe20 read|write 4
 *   0x14250fe24 g_14250fe24 write 4
 *   0x14250fe28 g_14250fe28 read|write 4
 *   0x14250fe30 g_14250fe30 read|write 8
 *   0x14250fe38 g_14250fe38 read|write 4
 *   0x14250fe3c g_14250fe3c write 4
 * interface:
 *   signature: i64@rax sub_140d704b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d704b0 sub_140d704b0 (1192 bytes)
// likely: the result (heuristic)
uint64_t sub_140d704b0(void *a1, uint32_t a2)
{
    uint32_t v1, v8, v11, v15, v19, v26, v27, v29;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v13, v18, v22, v23, v32, v34, v35, v37, v38, v39, v40;
    int32_t v4, v14, v16, v17, v20, v21, v24, v25, v30, v33, v36;
    bool v12, v28;
    int64_t v31;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140312940(&local_48, a1);
    if (a2 != 7) {
        v1 = *(uint32_u *)local_40;
        v2 = local_48;
    } else {
        if (((uint8_t)*(uint32_u *)&g_14250fe28 & 1) == 0) {
            *(uint32_u *)&g_14250fe28 = *(uint32_u *)&g_14250fe28 | 1;
            *(uint64_u *)&g_14250fe18 = 0;
            *(uint32_u *)&g_14250fe20 = 2;
            *(uint32_u *)&g_14250fe24 = 2;
            v3 = sub_140324c10(0, 4, 8) /* likely */;
            *(uint64_u *)&g_14250fe18 = v3;
            v4 = *(uint32_u *)&g_14250fe20;
            if (v4 != 0) {
                memcpy(v3, &g_141e29d50, (int64_t)v4 << 1) /* likely */;
            }
            atexit(sub_141a48bc0);
        }
        if (*(uint32_u *)&g_14250fe20 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)&g_14250fe18;
            if (v5 == 0) {
                v6 = *(uint32_u *)local_40;
                goto L_b8;
            }
        }
        v7 = wcsstr(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v5) /* likely */;
        if (v7 == 0) {
            v6 = *(uint32_u *)local_40;
        } else {
            v8 = *(uint32_u *)local_40;
            if ((uint32_t)((v7 - (v8 != 0 ? local_48 : (uint64_t)&g_141a682c0)) >> 1) == 0) {
                v6 = v8;
                goto L_b32;
            }
            v6 = v8;
        }
    L_b8:
        if (*(uint32_u *)&g_14250fe20 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = *(uint64_u *)&g_14250fe18;
            if (v9 == 0) goto L_b32;
        }
        v10 = wcsstr((uint32_t)v6 != 0 ? local_48 : (uint64_t)&g_141a682c0, v9) /* likely */;
        v11 = *(uint32_u *)local_40;
        if (v10 == 0) {
            v6 = v11;
        } else {
            v12 = v11 != 0;
            v13 = v12 ? local_48 : (uint64_t)&g_141a682c0;
            v14 = (uint32_t)((v10 - v13) >> 1);
            if (v14 < 0) {
                v6 = v11;
            } else {
                v15 = *(uint32_u *)&g_14250fe20;
                v16 = v15 == 0 ? (uint32_t)v14 : v15 - 1 + v14;
                v17 = v11 == 0 ? 0 : v11 - 1;
                if (v16 < 0 || v16 > v17) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v16, 0x7fffffff, v12 ? local_48 : (uint64_t)&g_141a682c0, v17) /* likely */;
                    local_38 = 0;
                    *(uint32_u *)local_30 = 0;
                    *(uint32_u *)&local_30[4] = 0;
                    v18 = 0;
                    v6 = 0;
                    v19 = 0;
                } else {
                    v20 = v17 - v16;
                    v21 = v20 < 2147483647 ? v20 : 2147483647;
                    if (v21 == 0) {
                        v6 = 0;
                    } else {
                        v6 = (uint32_t)(v21 + 1);
                    }
                    local_38 = 0;
                    *(uint32_u *)local_30 = v6;
                    *(uint32_u *)&local_30[4] = v6;
                    if ((int32_t)v6 < 1) {
                        v18 = 0;
                    } else {
                        v18 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                        local_38 = v18;
                    }
                    if ((uint32_t)v6 != 0) {
                        sub_140324e20(v18, v13 + ((int64_t)v16 << 1), (uint32_t)v6) /* likely */;
                    }
                    v19 = v6;
                }
                v22 = local_48;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                }
                local_48 = v18;
                *(uint32_u *)local_40 = v6;
                *(uint32_u *)&local_40[4] = v19;
            }
        }
    L_b32:
        if (((uint8_t)*(uint32_u *)&g_14250fe28 & 2) == 0) {
            *(uint32_u *)&g_14250fe28 = *(uint32_u *)&g_14250fe28 | 2;
            *(uint64_u *)&g_14250fe30 = 0;
            *(uint32_u *)&g_14250fe38 = 3;
            *(uint32_u *)&g_14250fe3c = 3;
            v23 = sub_140324c10(0, 6, 8) /* likely */;
            *(uint64_u *)&g_14250fe30 = v23;
            v24 = *(uint32_u *)&g_14250fe38;
            if (v24 != 0) {
                memcpy(v23, u"0x", (int64_t)v24 << 1) /* likely */;
            }
            atexit(sub_141a489f0);
            v6 = *(uint32_u *)local_40;
        }
        local_38 = 0;
        if ((uint32_t)v6 == 0) {
            v25 = *(uint32_u *)&g_14250fe38;
            *(uint32_u *)local_30 = v25;
            *(uint32_u *)&local_30[4] = v25;
            if (v25 < 1) {
                v2 = 0;
            } else {
                v2 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                local_38 = v2;
            }
            if (v25 == 0) {
                v1 = v25;
                v26 = v25;
            } else {
                memcpy(v2, *(uint64_u *)&g_14250fe30, (int64_t)v25 << 1) /* likely */;
                v1 = v25;
                v26 = v25;
            }
        } else {
            v27 = *(uint32_u *)&g_14250fe38;
            v28 = v27 == 0;
            shadow_1 = v28 ? v27 : v27 - 1;
            v29 = v28 ? (uint32_t)v6 : (uint32_t)(v6 - 1);
            *(uint64_u *)local_30 = 0;
            v30 = v27 + v29;
            if (v30 == 0) {
                v31 = v27;
                v32 = 0;
                v33 = 0;
                v26 = 0;
                v2 = 0;
            } else {
                *(uint32_u *)&local_30[4] = v30;
                if (v30 < 1) {
                    v31 = v27;
                    v32 = 0;
                    v33 = v30;
                    v26 = v30;
                    v2 = 0;
                } else {
                    v32 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
                    local_38 = v32;
                    v31 = *(uint32_u *)&g_14250fe38;
                    v33 = v30;
                    v26 = v30;
                    v6 = *(uint32_u *)local_40;
                    v2 = v32;
                }
            }
            if ((uint32_t)v31 == 0) {
                v34 = 0;
            } else {
                v34 = (int32_t)v31;
                *(uint32_u *)local_30 = v31;
                if ((int32_t)v31 > v33) {
                    v35 = sub_1402d7bd0(v31, v26, 2);
                    v26 = v35;
                    *(uint32_u *)&local_30[4] = v35;
                    if (v32 != 0 || (int32_t)v35 >= 1) {
                        v32 = sub_140324c10(v32, (uint32_t)(v35 << 1), 8) /* likely */;
                        local_38 = v32;
                        v2 = v32;
                    }
                }
                memcpy(v32, *(uint64_u *)&g_14250fe30, v34 << 1) /* likely */;
                v6 = *(uint32_u *)local_40;
            }
            v36 = (uint32_t)v34 + v29;
            *(uint32_u *)local_30 = v36;
            if (v36 > (int32_t)v26) {
                v37 = sub_1402d7bd0((uint32_t)v36, v26, 2);
                *(uint32_u *)&local_30[4] = v37;
                if (v32 != 0 || (int32_t)v37 >= 1) {
                    v2 = sub_140324c10(v32, (uint32_t)(v37 << 1), 8) /* likely */;
                }
                v6 = *(uint32_u *)local_40;
                v26 = v37;
            }
            memcpy(v2 + ((int64_t)(int32_t)shadow_1 << 1), local_48, (int64_t)(int32_t)v6 << 1) /* likely */;
            local_38 = v2;
            *(uint32_u *)local_30 = v36;
            *(uint32_u *)&local_30[4] = v26;
            v1 = v36;
        }
        v38 = local_48;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
        }
        local_48 = v2;
        *(uint32_u *)local_40 = v1;
        *(uint32_u *)&local_40[4] = v26;
    }
    v39 = _wcstoui64(v1 != 0 ? v2 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v40 = local_48;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    return v39;
}
