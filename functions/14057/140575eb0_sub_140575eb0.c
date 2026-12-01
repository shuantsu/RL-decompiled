/* sub_140575eb0 @ 0x140575eb0
 * 1084 bytes, 64 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140575ef3 wcslen (import)
 *   0x140575f20 sub_140324c10
 *   0x140575f3d memcpy (import)
 *   0x140575f5d sub_1402d9420
 *   0x140575fbd _wcsicmp (import)
 *   0x140575fed sub_140324820
 *   0x140576029 sub_1405762f0
 *   0x140576032 sub_14038f0d0
 *   0x14057606e sub_1405788f0
 *   0x140576096 sub_14039bd50
 *   0x1405760ab sub_140324820
 *   0x1405760c9 sub_1405788f0
 *   0x1405760f1 sub_14039bd50
 *   0x1405760fa sub_140392670
 *   0x140576110 wcslen (import)
 *   0x14057613f sub_140324c10
 *   0x14057615f memcpy (import)
 *   0x140576177 wcslen (import)
 *   0x1405761aa sub_140324c10
 *   0x1405761c2 memcpy (import)
 *   0x1405761ff sub_140563050
 *   0x140576214 sub_140324820
 *   0x140576236 sub_140324820
 *   0x140576244 sub_140393bd0
 *   0x140576259 sub_140324820
 *   0x140576267 sub_14038f3c0
 *   0x140576293 sub_140324820
 *   0x1405762b5 sub_140324820
 *   0x1405762c6 __security_check_cookie
 * structure: 30 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7410 g_1424f7410 read|arg 8
 *   0x1424f7448 g_1424f7448 addr
 *   0x1424f7450 g_1424f7450 read 8
 *   0x1424f7458 g_1424f7458 read 8
 * interface:
 *   signature: i64@rax sub_140575eb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140575eb0 sub_140575eb0 (1084 bytes)
// likely: the result (heuristic)
void *sub_140575eb0(void *a1)
{
    bool v1, v27;
    uint64_t v2, v3, v4, v6, v7, v11, v12, v13, v16, v18, v21, v24, v28, v29, v30, v31, v32, v34, v35,
        v36, v37, v38;
    int32_t v5, v9, v17, v22, v33;
    uint32_t v8, v14, v20, v23;
    void *v10, *v15, *v19, *v25, *v26;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[8];
    uint128_t local_120;
    uint32_t local_110;
    uint8_t local_108[216];

    v1 = a1 == NULL;
    if (v1 || *(uint16_u *)a1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen() /* likely */ + 1);
    }
    local_178 = 0;
    *(uint32_u *)local_170 = v2;
    *(uint32_u *)&local_170[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_178 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = *(uint64_u *)&g_1424f7458;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint64_u *)&g_1424f7450;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)&g_1424f7448 : 0) | v7) + (((int32_t)sub_1402d9420(&local_178) & ((int64_t)v5 - 1)) << 2));
        if (v8 == -1) {
            v6 = 0;
        } else {
            v9 = v8;
            v10 = *(ptr_u *)&g_1424f7410;
            do {
                v11 = (int64_t)v9 * 48;
                v12 = v11 + (uint64_t)v10;
                if (*(uint32_u *)(v12 + 8) == 0) {
                    v13 = (uint64_t)&g_141a682c0;
                } else {
                    v13 = *(uint64_u *)v12;
                }
                if ((uint32_t)_wcsicmp(v13, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140575fc7;
                if (v9 == -1) {
                    v6 = 0;
                    goto L_b17;
                }
                v6 = *(uint64_u *)&g_1424f7410 + v11;
                goto L_b17;
            continue_140575fc7:
                v10 = *(ptr_u *)&g_1424f7410;
                v14 = *(uint32_u *)(v10 + v11 + 40);
                v9 = v14;
            } while (v9 != -1);
            v6 = 0;
        }
    }
L_b17:
    v15 = (void *)(v6 == 0 ? 0 : v6 + 16);
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if (v15 == NULL) {
        local_168 = 0;
        *(uint64_u *)local_160 = 0;
        sub_1405762f0(a1, &local_168, 7);
        sub_14038f0d0(local_108);
        if (*(int32_u *)local_160 >= 1) {
            v16 = 0;
            v17 = 0;
            do {
                v18 = v16 + local_168;
                if (*(uint32_u *)(v18 + 8) == 0) {
                    v19 = (void *)&g_141a682c0;
                } else {
                    v19 = *(ptr_u *)v18;
                }
                sub_1405788f0(&local_178, v19);
                v20 = *(uint32_u *)local_170;
                sub_14039bd50(local_108, v20 != 0 ? local_178 : (uint64_t)&g_141a682c0, (v20 == 0 ? 0 : v20 - 1) << 1);
                *(uint64_u *)local_170 = 0;
                v21 = local_178;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    local_178 = 0;
                }
                v22 = v17 + 1;
                v16 = v16 + 16;
                v17 = v22;
            } while (v17 < *(int32_u *)local_160);
        }
        sub_1405788f0(&local_150, a1);
        v23 = *(uint32_u *)local_148;
        sub_14039bd50(local_108, v23 != 0 ? local_150 : (uint64_t)&g_141a682c0, (v23 == 0 ? 0 : v23 - 1) << 1);
        sub_140392670(local_108);
        if (v1 || *(uint16_u *)a1 == 0) {
            v24 = 0;
        } else {
            v24 = (uint32_t)(wcslen(a1) /* likely */ + 1);
        }
        local_140 = 0;
        local_138 = v24;
        local_134 = v24;
        if ((int32_t)v24 < 1) {
            v25 = NULL;
            v26 = NULL;
        } else {
            v25 = (void *)sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
            local_140 = (uint64_t)v25;
            v26 = v25;
        }
        v27 = (uint32_t)v24 == 0;
        if (!v27) {
            memcpy(v25, a1, (int64_t)(int32_t)v24 << 1) /* likely */;
        }
        if (v27) {
            v25 = (void *)&g_141a682c0;
            v28 = 0;
        } else if (v25 == NULL) {
            v28 = 0;
        } else if (*(uint16_u *)v25 == 0) {
            v28 = 0;
        } else {
            v28 = (uint32_t)(wcslen(v25) /* likely */ + 1);
        }
        local_178 = 0;
        *(uint32_u *)local_170 = v28;
        *(uint32_u *)&local_170[4] = v28;
        if ((int32_t)v28 < 1) {
            v29 = 0;
        } else {
            v29 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
        }
        if ((uint32_t)v28 != 0) {
            memcpy(v29, v25, (int64_t)(int32_t)v28 << 1) /* likely */;
        }
        local_130 = v29;
        local_178 = 0;
        *(uint32_u *)local_128 = v28;
        *(uint32_u *)&local_128[4] = v28;
        *(uint64_u *)local_170 = 0;
        local_120 = 0;
        local_110 = 0;
        sub_140563050(&g_1424f7410, &local_158, &local_130, 0);
        *(uint64_u *)local_128 = 0;
        v30 = local_130;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        v31 = (int64_t)(int32_t)local_158 * 48 + *(uint64_u *)&g_1424f7410;
        if (v26 != NULL) {
            sub_140324820(v26) /* likely */;
        }
        v15 = (void *)(v31 + 16);
        sub_140393bd0(local_108, v15);
        *(uint64_u *)local_148 = 0;
        v32 = local_150;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            local_150 = 0;
        }
        sub_14038f3c0(local_108);
        v33 = *(uint32_u *)local_160;
        if (v33 >= 1) {
            v34 = 0;
            v35 = v33;
            do {
                v36 = local_168 + v34;
                *(uint64_u *)(v36 + 8) = 0;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                    *(uint64_u *)v36 = 0;
                }
                v34 = v34 + 16;
                v35 = v35 - 1;
            } while (v35 != 0);
        }
        *(uint64_u *)local_160 = 0;
        v38 = local_168;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
        }
    }
    return v15;
}
