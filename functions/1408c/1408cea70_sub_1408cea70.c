/* sub_1408cea70 @ 0x1408cea70
 * 1394 bytes, 69 blocks, 396 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ceab8 sub_140324c10
 *   0x1408cead4 memcpy (import)
 *   0x1408ceafa sub_140324c10
 *   0x1408ceb16 memcpy (import)
 *   0x1408ceb28 sub_140312940
 *   0x1408ceb32 sub_1408c6090
 *   0x1408ceb49 sub_140312940
 *   0x1408ceb53 sub_1408c6090
 *   0x1408ceb6c sub_140312940
 *   0x1408ceb78 sub_1408c6090
 *   0x1408ceba3 sub_140312940
 *   0x1408cebaf sub_1408c6090
 *   0x1408cebef wcscmp (import)
 *   0x1408cec22 sub_140324c10
 *   0x1408cec48 memcpy (import)
 *   0x1408cec67 sub_140312940
 *   0x1408cec95 sub_140324c10
 *   0x1408cecb1 memcpy (import)
 *   0x1408cecca sub_140312940
 *   0x1408cecf9 sub_140324c10
 *   0x1408ced15 memcpy (import)
 *   0x1408ced4f sub_140324c10
 *   0x1408ced75 memcpy (import)
 *   0x1408ced97 sub_140312940
 *   0x1408cedc8 sub_140324c10
 *   0x1408cede6 memcpy (import)
 *   0x1408cedff sub_140312940
 *   0x1408cee2e sub_140324c10
 *   0x1408cee4a memcpy (import)
 *   0x1408cee66 sub_1408c5df0
 *   0x1408cee74 sub_140324820
 *   0x1408cee82 sub_140324820
 *   0x1408cee98 sub_140324820
 *   0x1408ceed5 sub_140312940
 *   0x1408ceeec sub_1402d2f10
 *   0x1408cef08 sub_140312940
 *   0x1408cef3b sub_140324c10
 *   0x1408cef59 memcpy (import)
 *   0x1408cef76 sub_1408c5df0
 *   0x1408cefae sub_140324c10
 *   0x1408cefd8 memcpy (import)
 * structure: 34 ifs, 0 switches, 0 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd5e20 "IPhone"
 *   0x141cd5e28 "Android"
 *   0x141cd5e30 "IPhone"
 *   0x141cd5e38 "Android"
 *   0x141cd5e90 "IPhone and Android"
 *   0x141cd5ea8 "MobileMP3FileCapitalizationDoesNotMatch"
 *   0x141cd5ed0 "IPhone"
 *   0x141cd5ed8 "MobileMP3FileMissing"
 *   0x141cd5f30 "Android"
 *   0x141cd5f38 "MobileMP3FileMissing"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1408cea70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1408cea70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cea70_0) == 16, "");

struct s_1408cea70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cea70_1) == 16, "");

struct s_140312940_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d2f10_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c5df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1408c5df0_1; /* likely: accessed elsewhere (types.h) */

// 0x1408cea70 sub_1408cea70 (1394 bytes)
// likely: the result (heuristic)
uint64_t sub_1408cea70(struct s_1408cea70_0 *a1, struct s_1408cea70_1 *a2, uint32_t a3)
{
    int32_t v1, v4, v13, v14, v17, v20, v22, v23, v26, v27, v31, v32, v33, v35, v36;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v15, v16, v18, v19, v24, v28, v29, v30, v34, v37, v38;
    uint32_t v7, v10;
    struct s_140312940_0 *v12;
    struct s_140312940_0 *v21;
    struct s_140312940_0 *v25;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x8_32;
    local_a0 = 0;
    local_98 = v1;
    local_94 = v1;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_a0 = v2;
        v3 = v2;
    }
    if (v1 != 0) {
        memcpy(v2, a2->f0x0_64, (int64_t)v1 << 1) /* likely */;
    }
    v4 = a2->f0x8_32;
    local_90 = 0;
    local_88 = v4;
    local_84 = v4;
    if (v4 < 1) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_90 = v5;
        v6 = v5;
    }
    if (v4 != 0) {
        memcpy(v5, a2->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    v7 = (uint32_t)sub_1408c6090(sub_140312940(&local_e8, "IPhone"), 0);
    *(uint32_u *)local_d8 = v7;
    v8 = sub_1408c6090(sub_140312940(&local_e8, "Android"), 0);
    *(uint32_u *)shadow_3 = v8;
    if (v7 == 0) {
        *(uint32_u *)shadow_1 = 0;
        v9 = v1;
    } else {
        *(uint32_u *)shadow_1 = (uint32_t)sub_1408c6090(sub_140312940(&local_e8, "IPhone"), &local_a0);
        v8 = *(uint32_u *)shadow_3;
        v9 = local_98;
        v3 = local_a0;
    }
    if ((uint32_t)v8 == 0) {
        v10 = 0;
        v11 = v4;
    } else {
        v8 = sub_1408c6090(sub_140312940(&local_e8, "Android"), &local_90);
        v10 = v8;
        v11 = local_88;
        v6 = local_90;
    }
    if (*(uint32_u *)shadow_1 == 0) {
        if (*(uint32_u *)local_d8 != 0) {
            local_80 = (uint64_t)local_58;
            v12 = (struct s_140312940_0 *)sub_140312940(local_58, "IPhone");
            local_d0 = (uint64_t)local_78;
            *(uint64_u *)shadow_1 = sub_1402d2f10(local_78, a2);
            local_c0 = (uint64_t)local_68;
            *(uint64_u *)local_d8 = sub_140312940(local_68, "MobileMP3FileMissing");
            local_b0 = (uint64_t)&local_e8;
            v13 = a1->f0x8_32;
            local_e8 = 0;
            local_e0 = v13;
            local_dc = v13;
            if (v13 < 1) {
                v14 = v13;
                v15 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_e8 = v15;
                v14 = local_e0;
            }
            if (v14 != 0) {
                memcpy(v15, a1->f0x0_64, (int64_t)v14 << 1) /* likely */;
            }
            v8 = sub_1408c5df0(&local_e8, *(uint64_u *)local_d8, *(uint64_u *)shadow_1, v12, shadow_2);
        }
        if (v10 != 0) {
            if ((void *)a2 == &local_90) {
                v8 = (uint64_t)&local_90;
                goto L_b49;
            }
            a2->f0xc_32 = v11;
            a2->f0x8_32 = v11;
            v16 = a2->f0x0_64;
            if (v16 != 0 || (int32_t)v11 >= 1) {
                v8 = sub_140324c10(v16, (uint32_t)(v11 << 1), 8) /* likely */;
                a2->f0x0_64 = v8;
            } else {
                v8 = 0;
            }
            v17 = a2->f0x8_32;
            if (v17 == 0) goto L_b49;
            v8 = memcpy(v8, (uint32_t)v11 != 0 ? v6 : (uint64_t)&g_141a682c0, (int64_t)v17 << 1) /* likely */;
            goto L_b49;
        }
    } else {
        if (v10 != 0) {
            v18 = (uint32_t)v9 != 0 ? v3 : (uint64_t)&g_141a682c0;
            if ((uint32_t)wcscmp(v18, (uint32_t)v11 != 0 ? v6 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                if ((void *)a2 == &local_a0) {
                    v8 = (uint64_t)&local_a0;
                    goto L_b49;
                }
                a2->f0xc_32 = v9;
                a2->f0x8_32 = v9;
                v19 = a2->f0x0_64;
                if (v19 != 0 || (int32_t)v9 >= 1) {
                    v8 = sub_140324c10(v19, (uint32_t)(v9 << 1), 8) /* likely */;
                    a2->f0x0_64 = v8;
                } else {
                    v8 = 0;
                }
                v20 = a2->f0x8_32;
                if (v20 == 0) goto L_b49;
                v8 = memcpy(v8, v18, (int64_t)v20 << 1) /* likely */;
                goto L_b49;
            }
            *(ptr_u *)shadow_1 = &local_e8;
            v21 = (struct s_140312940_0 *)sub_140312940(&local_e8, "IPhone and Android");
            *(ptr_u *)shadow_3 = &local_b0;
            v22 = a2->f0x8_32;
            local_b0 = 0;
            local_a8 = v22;
            local_a4 = v22;
            if (v22 < 1) {
                v23 = v22;
                v24 = 0;
            } else {
                v24 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
                local_b0 = v24;
                v23 = local_a8;
            }
            if (v23 != 0) {
                memcpy(v24, a2->f0x0_64, (int64_t)v23 << 1) /* likely */;
            }
            local_80 = (uint64_t)&local_d0;
            v25 = (struct s_140312940_0 *)sub_140312940(&local_d0, "MobileMP3FileCapitalizationDoesNotMatch");
            *(ptr_u *)local_d8 = &local_c0;
            v26 = a1->f0x8_32;
            local_c0 = 0;
            local_b8 = v26;
            local_b4 = v26;
            if (v26 < 1) {
                v27 = v26;
                v28 = 0;
            } else {
                v28 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                local_c0 = v28;
                v27 = local_b8;
            }
            if (v27 != 0) {
                memcpy(v28, a1->f0x0_64, (int64_t)v27 << 1) /* likely */;
            }
            v29 = (uint64_t)&local_c0;
            v30 = (uint64_t)&local_b0;
            goto L_b48;
        }
        if ((void *)a2 == &local_a0) {
            v8 = (uint64_t)&local_a0;
        } else {
            a2->f0xc_32 = v9;
            a2->f0x8_32 = v9;
            v8 = a2->f0x0_64;
            if (v8 != 0 || (int32_t)v9 >= 1) {
                v8 = sub_140324c10(v8, (uint32_t)(v9 << 1), 8) /* likely */;
                a2->f0x0_64 = v8;
            }
            v31 = a2->f0x8_32;
            if (v31 != 0) {
                v8 = memcpy(v8, (uint32_t)v9 != 0 ? v3 : (uint64_t)&g_141a682c0, (int64_t)v31 << 1) /* likely */;
            }
        }
    }
    if (*(uint32_u *)shadow_3 != 0) {
        *(ptr_u *)shadow_1 = local_68;
        v21 = (struct s_140312940_0 *)sub_140312940(local_68, "Android");
        *(ptr_u *)shadow_3 = &local_e8;
        v32 = a2->f0x8_32;
        local_e8 = 0;
        local_e0 = v32;
        local_dc = v32;
        if (v32 < 1) {
            v33 = v32;
            v34 = 0;
        } else {
            v34 = sub_140324c10(0, (uint32_t)(v32 << 1), 8) /* likely */;
            local_e8 = v34;
            v33 = local_e0;
        }
        if (v33 != 0) {
            memcpy(v34, a2->f0x0_64, (int64_t)v33 << 1) /* likely */;
        }
        local_b0 = (uint64_t)local_78;
        v25 = (struct s_140312940_0 *)sub_140312940(local_78, "MobileMP3FileMissing");
        local_c0 = (uint64_t)&local_d0;
        v35 = a1->f0x8_32;
        local_d0 = 0;
        local_c8 = v35;
        local_c4 = v35;
        if (v35 < 1) {
            v36 = v35;
            v37 = 0;
        } else {
            v37 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
            local_d0 = v37;
            v36 = local_c8;
        }
        if (v36 != 0) {
            memcpy(v37, a1->f0x0_64, (int64_t)v36 << 1) /* likely */;
        }
        v29 = (uint64_t)&local_d0;
        v30 = (uint64_t)&local_e8;
    L_b48:
        v8 = sub_1408c5df0(v29, v25, v30, v21, shadow_2);
    }
L_b49:
    if (v6 != 0) {
        v8 = sub_140324820(v6) /* likely */;
    }
    if (v3 != 0) {
        v8 = sub_140324820(v3) /* likely */;
    }
    a1->f0x8_64 = 0;
    v38 = a1->f0x0_64;
    if (v38 != 0) {
        v8 = sub_140324820(v38) /* likely */;
        a1->f0x0_64 = 0;
    }
    return v8;
}
