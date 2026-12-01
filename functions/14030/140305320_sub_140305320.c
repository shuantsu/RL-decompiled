/* sub_140305320 @ 0x140305320
 * 1063 bytes, 70 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140305353 wcslen (import)
 *   0x14030536e wcslen (import)
 *   0x140305397 sub_140324c10
 *   0x1403053b3 memcpy (import)
 *   0x1403053c8 sub_1402d40b0
 *   0x1403053d6 sub_140324820
 *   0x14030540a (indirect)
 *   0x140305436 wcslen (import)
 *   0x14030545d sub_140324c10
 *   0x140305479 memcpy (import)
 *   0x1403054a0 sub_1402d40b0
 *   0x1403054c2 (indirect)
 *   0x1403054d7 sub_140324820
 *   0x1403054ec sub_140324820
 *   0x140305536 sub_140324820
 *   0x140305568 sub_140324c10
 *   0x140305597 (indirect)
 *   0x1403055c6 wcslen (import)
 *   0x1403055ed sub_140324c10
 *   0x140305609 memcpy (import)
 *   0x140305630 sub_1402d40b0
 *   0x140305652 (indirect)
 *   0x140305667 sub_140324820
 *   0x14030567c sub_140324820
 *   0x1403056af (indirect)
 *   0x1403056d7 sub_140324820
 *   0x1403056fb sub_140324820
 *   0x140305715 sub_140324820
 * structure: 33 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b50ed4 g_141b50ed4 arg
 * interface:
 *   signature: i64@rax sub_140305320(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140305320 sub_140305320 (1063 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_140305320(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v7, v9, v10, v11, v12, v13, v16, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v34, v37, v38, v39, v40, v41, v42;
    bool v2;
    int32_t v5, v6, v8, v18, v19, v26, v35, v36;
    void *v14, *v32;
    uint32_t v15, v17, v33;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = wcslen(a2, a2, a3, a4) /* likely */;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = a2 == NULL;
    if (v2 || *(uint16_u *)a2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_40 = 0;
    *(uint32_u *)local_38 = v3;
    *(uint32_u *)&local_38[4] = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_40 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, a2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    sub_1402d40b0(&local_40, &local_50, &g_141b50ed4);
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    VCALL(a1, 13)(a1, &local_70, *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
    v5 = *(uint32_u *)local_68;
    if (v5 < 1) {
        v6 = v5;
    } else {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            if (v2 || *(uint16_u *)a2 == 0) {
                v10 = 0;
            } else {
                v10 = (uint32_t)(wcslen(a2) /* likely */ + 1);
            }
            local_60 = 0;
            *(uint32_u *)local_58 = v10;
            *(uint32_u *)&local_58[4] = v10;
            if ((int32_t)v10 < 1) {
                v11 = 0;
                v12 = 0;
            } else {
                v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                local_60 = v11;
                v12 = v11;
            }
            if ((uint32_t)v10 != 0) {
                memcpy(v11, a2, (int64_t)(int32_t)v10 << 1) /* likely */;
            }
            v13 = v7 + local_70;
            if (*(uint32_u *)(v13 + 8) == 0) {
                v14 = (void *)&g_141a682c0;
            } else {
                v14 = *(ptr_u *)v13;
            }
            sub_1402d40b0(&local_60, &local_40, v14);
            v15 = (uint32_t)((fn_t)v9)(a1, *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, 1, 1) /* likely */;
            *(uint64_u *)local_38 = 0;
            v16 = local_40;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_40 = 0;
            }
            *(uint64_u *)local_58 = 0;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_60 = 0;
            }
            if (v15 == 0) {
                v17 = 0;
                goto L_b58;
            }
            v18 = v8 + 1;
            v19 = *(uint32_u *)local_68;
            v7 = v7 + 16;
            v8 = v18;
        } while (v8 < v19);
        v6 = v19;
    }
    if (v6 >= 1) {
        v20 = 0;
        v21 = v6;
        do {
            v22 = local_70 + v20;
            *(uint64_u *)(v22 + 8) = 0;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                *(uint64_u *)v22 = 0;
            }
            v20 = v20 + 16;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    *(uint32_u *)local_68 = 0;
    if (*(uint32_u *)&local_68[4] != 0) {
        *(uint32_u *)&local_68[4] = 0;
        v24 = local_70;
        if (v24 != 0) {
            local_70 = sub_140324c10(v24, 0, 8) /* likely */;
        }
    }
    VCALL(a1, 13)(a1, &local_70, *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, 0, 1) /* likely */;
    if (*(int32_u *)local_68 >= 1) {
        v25 = 0;
        v26 = 0;
        do {
            v27 = *(uint64_u *)(*(uint64_u *)a1 + 96);
            if (v2 || *(uint16_u *)a2 == 0) {
                v28 = 0;
            } else {
                v28 = (uint32_t)(wcslen(a2) /* likely */ + 1);
            }
            local_60 = 0;
            *(uint32_u *)local_58 = v28;
            *(uint32_u *)&local_58[4] = v28;
            if ((int32_t)v28 < 1) {
                v29 = 0;
                v30 = 0;
            } else {
                v29 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
                local_60 = v29;
                v30 = v29;
            }
            if ((uint32_t)v28 != 0) {
                memcpy(v29, a2, (int64_t)(int32_t)v28 << 1) /* likely */;
            }
            v31 = v25 + local_70;
            if (*(uint32_u *)(v31 + 8) == 0) {
                v32 = (void *)&g_141a682c0;
            } else {
                v32 = *(ptr_u *)v31;
            }
            sub_1402d40b0(&local_60, &local_40, v32);
            v33 = (uint32_t)((fn_t)v27)(a1, *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, 1, 1) /* likely */;
            *(uint64_u *)local_38 = 0;
            v34 = local_40;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
                local_40 = 0;
            }
            *(uint64_u *)local_58 = 0;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_60 = 0;
            }
            if (v33 == 0) {
                v17 = 0;
                goto L_b58;
            }
            v35 = v26 + 1;
            v25 = v25 + 16;
            v26 = v35;
        } while (v26 < *(int32_u *)local_68);
    }
    v17 = (uint32_t)VCALL(a1, 12)(a1, a2, shadow_2, 0) /* likely */;
L_b58:
    v36 = *(uint32_u *)local_68;
    if (v36 >= 1) {
        v37 = 0;
        v38 = v36;
        do {
            v39 = local_70 + v37;
            *(uint64_u *)(v39 + 8) = 0;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                *(uint64_u *)v39 = 0;
            }
            v37 = v37 + 16;
            v38 = v38 - 1;
        } while (v38 != 0);
    }
    *(uint64_u *)local_68 = 0;
    v41 = local_70;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_48 = 0;
    v42 = local_50;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    return v17;
}
