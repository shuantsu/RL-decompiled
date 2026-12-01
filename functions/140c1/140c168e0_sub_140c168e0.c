/* sub_140c168e0 @ 0x140c168e0
 * 1256 bytes, 57 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1691f sub_140c1c240
 *   0x140c16986 sub_140324c10
 *   0x140c169b5 sub_1402d7bd0
 *   0x140c169d4 sub_140324c10
 *   0x140c169f0 memcpy (import)
 *   0x140c16a10 sub_1402d7bd0
 *   0x140c16a2f sub_140324c10
 *   0x140c16a7a (indirect)
 *   0x140c16a86 sub_140324820
 *   0x140c16b08 sub_140324c10
 *   0x140c16b39 sub_1402d7bd0
 *   0x140c16b58 sub_140324c10
 *   0x140c16b74 memcpy (import)
 *   0x140c16b91 sub_1402d7bd0
 *   0x140c16bb0 sub_140324c10
 *   0x140c16bd0 memcpy (import)
 *   0x140c16c1c sub_140324c10
 *   0x140c16c3c memcpy (import)
 *   0x140c16c5e (indirect)
 *   0x140c16c7d sub_140c12680
 *   0x140c16ca6 sub_140396550
 *   0x140c16ccb (indirect)
 *   0x140c16cff sub_140396550
 *   0x140c16d18 sub_140324820
 *   0x140c16d49 sub_140324820
 *   0x140c16d76 sub_140324820
 *   0x140c16d9a sub_140324820
 * structure: 30 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e1d0 u"Deleting title file: %s"
 *   0x141d7e200 u"Deleting title file failed. Couldn't remove cache entry for:..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140c168e0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c168e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c168e0_32) == 112, "");

struct s_140c12680_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c168e0 sub_140c168e0 (1256 bytes)
// likely: the result (heuristic)
int32_t sub_140c168e0(uint64_t a1, float a2)
{
    int32_t v1, v3, v6, v13, v14, v16, v19, v27, v30, v43, v44;
    uint32_t v2, v7, v11, v18, v22, v23, v24, v26, v31, v34;
    int64_t v4, v28;
    void *v5, *v8, *v17, *v37, *v41;
    uint64_t v9, v10, v12, v15, v20, v21, v29, v32, v33, v35, v36, v38, v39, v40, v42, v45, v46, v47,
        v48, v49, v50;
    bool v25;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    shadow_2 = 0;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    sub_140c1c240(__noarg, &local_78);
    *(uint64_u *)shadow_3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
    v1 = *(uint32_u *)local_70;
    v2 = (int32_t)-(int32_t)(v1 != 0) + 4;
    local_88 = 0;
    *(uint32_u *)&local_80[4] = 0;
    v3 = v2 + v1;
    *(uint32_u *)local_80 = 0;
    if (v3 == 0) {
        v4 = (uint32_t)v1;
        v5 = NULL;
        v6 = 0;
        v7 = 0;
        v8 = NULL;
    } else {
        *(uint32_u *)&local_80[4] = v3;
        if (v3 < 1) {
            v4 = (uint32_t)v1;
            v5 = NULL;
            v6 = v3;
            v7 = v3;
            v8 = NULL;
        } else {
            v5 = (void *)sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_88 = (uint64_t)v5;
            v4 = *(uint32_u *)local_70;
            v6 = v3;
            v7 = v3;
            v8 = v5;
        }
    }
    if ((uint32_t)v4 == 0) {
        v9 = 0;
    } else {
        v9 = (int32_t)v4;
        *(uint32_u *)local_80 = v4;
        if ((int32_t)v4 > v6) {
            v10 = sub_1402d7bd0(v4, v7, 2);
            v7 = v10;
            *(uint32_u *)&local_80[4] = v10;
            if (v5 != NULL || (int32_t)v10 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v10 << 1), 8) /* likely */;
                local_88 = (uint64_t)v5;
                v8 = v5;
            }
        }
        memcpy(v5, local_78, v9 << 1) /* likely */;
    }
    v11 = v9 + v2;
    *(uint32_u *)local_80 = v11;
    if ((int32_t)v11 > (int32_t)v7) {
        v12 = sub_1402d7bd0(v11, v7, 2);
        v7 = v12;
        *(uint32_u *)&local_80[4] = v12;
        if (v5 != NULL || (int32_t)v12 >= 1) {
            v8 = (void *)sub_140324c10(v5, (uint32_t)(v12 << 1), 8) /* likely */;
        }
    }
    *(uint64_u *)(v8 + ((int64_t)(v1 == 0 ? v1 : v1 - 1) << 1)) = 0x2a002e002a;
    local_68 = (uint64_t)v8;
    *(uint32_u *)local_60 = v11;
    *(uint32_u *)&local_60[4] = v7;
    ((fn_t)*(uint64_u *)shadow_3)(*(uint64_u *)&g_1423b8e88, &local_98, v11 != 0 ? (uint64_t)v8 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    *(uint32_u *)shadow_3 = 0;
    v13 = *(uint32_u *)local_90;
    if (v13 < 1) {
        v14 = v13;
    } else {
        v15 = 0;
        v16 = 0;
        do {
            v17 = (void *)local_98;
            local_a0 = (uint64_t)v17;
            v18 = *(uint32_u *)(v17 + v15 + 8);
            if (v18 == 0) {
                v19 = *(uint32_u *)local_70;
                local_68 = 0;
                *(uint32_u *)local_60 = v19;
                *(uint32_u *)&local_60[4] = v19;
                if (v19 < 1) {
                    v20 = 0;
                    v21 = 0;
                } else {
                    v20 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                    local_68 = v20;
                    v21 = v20;
                }
                if (v19 == 0) {
                    v22 = v19;
                    v23 = v19;
                } else {
                    memcpy(v20, local_78, (int64_t)v19 << 1) /* likely */;
                    v22 = v19;
                    v23 = v19;
                }
            } else {
                v24 = *(uint32_u *)local_70;
                v25 = v24 == 0;
                v26 = v25 ? v18 : v18 - 1;
                local_a8 = v25 ? v24 : v24 - 1;
                local_88 = 0;
                *(uint64_u *)local_80 = 0;
                v27 = v24 + v26;
                if (v27 == 0) {
                    v28 = v24;
                    v29 = 0;
                    v30 = 0;
                    v31 = 0;
                    v20 = 0;
                } else {
                    *(uint32_u *)&local_80[4] = v27;
                    if (v27 < 1) {
                        v28 = v24;
                        v29 = 0;
                        v30 = v27;
                        v31 = v27;
                        v20 = 0;
                    } else {
                        v29 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
                        local_88 = v29;
                        v28 = *(uint32_u *)local_70;
                        v30 = v27;
                        v31 = v27;
                        v20 = v29;
                    }
                }
                if ((uint32_t)v28 == 0) {
                    v32 = 0;
                } else {
                    v32 = (int32_t)v28;
                    *(uint32_u *)local_80 = v28;
                    if ((int32_t)v28 > v30) {
                        v33 = sub_1402d7bd0(v28, v31, 2);
                        v31 = v33;
                        *(uint32_u *)&local_80[4] = v33;
                        if (v29 != 0 || (int32_t)v33 >= 1) {
                            v29 = sub_140324c10(v29, (uint32_t)(v33 << 1), 8) /* likely */;
                            local_88 = v29;
                            v20 = v29;
                        }
                    }
                    memcpy(v29, local_78, v32 << 1) /* likely */;
                }
                v34 = v32 + v26;
                v22 = v34;
                *(uint32_u *)local_80 = v34;
                if ((int32_t)v34 > (int32_t)v31) {
                    v35 = sub_1402d7bd0(v34, v31, 2);
                    v31 = v35;
                    *(uint32_u *)&local_80[4] = v35;
                    if (v29 != 0 || (int32_t)v35 >= 1) {
                        v20 = sub_140324c10(v29, (uint32_t)(v35 << 1), 8) /* likely */;
                    }
                }
                v36 = v15 + local_a0;
                memcpy(v20 + ((int64_t)(int32_t)local_a8 << 1), *(uint64_u *)v36, (int64_t)*(int32_u *)(v36 + 8) << 1) /* likely */;
                local_68 = v20;
                local_88 = 0;
                *(uint32_u *)local_60 = v34;
                *(uint32_u *)&local_60[4] = v31;
                *(uint64_u *)local_80 = 0;
                v23 = v22;
                v21 = v20;
                v16 = *(uint32_u *)shadow_3;
            }
            if (a2 > 0.0f) {
                v37 = *(ptr_u *)&g_1423b8e88;
                if ((double)a2 >= as_f64((uint64_t)VCALL(v37, 14)(v37, v22 != 0 ? v20 : (uint64_t)&g_141a682c0) /* likely */)) goto L_b44;
            }
            if ((uint32_t)sub_140c12680(shadow_0, local_98 + v15) == 0) {
                v38 = v15 + local_98;
                if (*(uint32_u *)(v38 + 8) == 0) {
                    v39 = (uint64_t)&g_141a682c0;
                } else {
                    v39 = *(uint64_u *)v38;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Deleting title file failed. Couldn't remove cache entry for: %s", v39) /* likely */;
                shadow_2 = 0;
            } else {
                v40 = v23 != 0 ? v21 : (uint64_t)&g_141a682c0;
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Deleting title file: %s", v40) /* likely */;
                v41 = *(ptr_u *)&g_1423b8e88;
                v42 = VCALL(v41, 6)(v41, v40, 0, 1) /* likely */;
                shadow_2 = shadow_2 & (uint32_t)v42;
            }
        L_b44:
            *(uint64_u *)local_60 = 0;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_68 = 0;
            }
            v43 = v16 + 1;
            *(uint32_u *)shadow_3 = v43;
            v44 = *(uint32_u *)local_90;
            v15 = v15 + 16;
            v16 = v43;
        } while (v16 < v44);
        v14 = v44;
    }
    *(uint64_u *)local_70 = 0;
    v45 = local_78;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
        local_78 = 0;
        v14 = *(uint32_u *)local_90;
    }
    if (v14 >= 1) {
        v46 = 0;
        v47 = v14;
        do {
            v48 = v46 + local_98;
            *(uint64_u *)(v48 + 8) = 0;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_140324820(v49) /* likely */;
                *(uint64_u *)v48 = 0;
            }
            v46 = v46 + 16;
            v47 = v47 - 1;
        } while (v47 != 0);
    }
    *(uint64_u *)local_90 = 0;
    v50 = local_98;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
    }
    return shadow_2;
}
