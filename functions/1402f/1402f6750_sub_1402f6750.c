/* sub_1402f6750 @ 0x1402f6750
 * 1061 bytes, 58 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f6796 sub_1402ec580
 *   0x1402f67b6 wcslen (import)
 *   0x1402f67e2 sub_140324c10
 *   0x1402f67ff memcpy (import)
 *   0x1402f681d sub_1402d9420
 *   0x1402f6873 _wcsicmp (import)
 *   0x1402f68a3 sub_140324820
 *   0x1402f6905 wcslen (import)
 *   0x1402f693b sub_140324c10
 *   0x1402f6953 memcpy (import)
 *   0x1402f6976 sub_1402e1cc0
 *   0x1402f698b sub_1402e57c0
 *   0x1402f6995 sub_1402e23b0
 *   0x1402f69a7 sub_140324820
 *   0x1402f69cc sub_140324820
 *   0x1402f69dc sub_1402eba80
 *   0x1402f69eb sub_140324820
 *   0x1402f6a03 sub_140324820
 *   0x1402f6a23 sub_1403a6150
 *   0x1402f6a2e sub_1402ec510
 *   0x1402f6a52 wcslen (import)
 *   0x1402f6a7d sub_140324c10
 *   0x1402f6a9a memcpy (import)
 *   0x1402f6ab1 sub_1403a6150
 *   0x1402f6ae7 sub_1402e5470
 *   0x1402f6afc sub_140324820
 *   0x1402f6b22 _wcsicmp (import)
 *   0x1402f6b3b wcscmp (import)
 *   0x1402f6b50 sub_1402e3790
 *   0x1402f6b5c __security_check_cookie
 * structure: 26 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1402f6750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402f6750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6750_32) == 84, "");

struct s_1402e5470_0; /* likely: accessed elsewhere (types.h) */

struct s_1402f6750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6750_33) == 8, "");

struct s_1402f6750_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6750_34) == 12, "");

struct s_1402e3790_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f6750 sub_1402f6750 (1061 bytes)
// likely: the result (heuristic)
uint64_t sub_1402f6750(struct s_1402ec580_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1402f6750_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v25, v27, v28,
        v30, v31, v32, v33;
    int32_t v5, v8;
    uint32_t v7, v13;
    struct s_1402e5470_0 *v14;
    void *v15, *v26, *v29;
    struct s_1402f6750_34 *v24;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[104];

    local_138 = a4;
    local_140 = a3;
    *(ptr_u *)local_148 = a2;
    v1 = (struct s_1402f6750_32 *)sub_1402ec580(a1, a5, 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_158 = 0;
    *(uint32_u *)local_150 = v2;
    *(uint32_u *)&local_150[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_158 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = v1->f0x48_32;
    if (v5 != 0) {
        v6 = v1->f0x40_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v1 + 56 : 0) | v6) + (((int32_t)sub_1402d9420(&local_158) & ((int64_t)v5 - 1)) << 2));
        v8 = v7;
        while (v8 != -1) {
            v9 = (int64_t)v8 * 104;
            v10 = v9 + v1->f0x0_64;
            if (*(uint32_u *)(v10 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            if ((uint32_t)_wcsicmp(v11, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                v12 = v1->f0x0_64 + v9;
                goto L_b18;
            }
            v13 = *(uint32_u *)(v1->f0x0_64 + v9 + 96);
            v8 = v13;
        }
    }
    v12 = 0;
L_b18:
    v14 = (struct s_1402e5470_0 *)(v12 == 0 ? 0 : v12 + 16);
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if (v14 == NULL) {
        *(uint128_u *)local_118 = 0;
        local_108 = 0;
        *(uint128_u *)local_f8 = 0;
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)local_d8 = 0;
        local_158 = (uint64_t)local_118;
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)local_f8 = 0;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        v15 = *(ptr_u *)local_148;
        if (v15 == NULL || *(uint16_u *)v15 == (uint16_t)(uint64_t)v14) {
            v16 = 0;
        } else {
            v16 = (uint32_t)(wcslen(v15) /* likely */ + 1);
        }
        local_158 = 0;
        *(uint32_u *)local_150 = v16;
        *(uint32_u *)&local_150[4] = v16;
        if ((int32_t)v16 < 1) {
            v17 = 0;
        } else {
            v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        }
        if ((uint32_t)v16 != 0) {
            memcpy(v17, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
        }
        local_c8 = v17;
        local_158 = 0;
        *(uint32_u *)local_c0 = v16;
        *(uint32_u *)&local_c0[4] = v16;
        *(uint64_u *)local_150 = 0;
        sub_1402e1cc0(local_b8, local_118);
        sub_1402e57c0(v1, local_148, &local_c8, 0);
        sub_1402e23b0(local_b8);
        *(uint64_u *)local_c0 = 0;
        v18 = local_c8;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
        v14 = (struct s_1402e5470_0 *)(v1->f0x0_64 + ((int64_t)*(int32_u *)local_148 * 104 + 16));
        *(uint32_u *)&local_d8[8] = 0;
        v19 = *(uint64_u *)local_d8;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            *(uint64_u *)local_d8 = 0;
        }
        sub_1402eba80(local_118, 0);
        v20 = *(uint64_u *)local_f8;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            *(uint64_u *)local_f8 = 0;
        }
        *(uint64_u *)&local_118[8] = 0;
        v21 = *(uint64_u *)local_118;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            *(uint64_u *)local_118 = 0;
        }
    }
    v22 = local_140;
    v23 = *(uint64_u *)sub_1403a6150(&local_158, v22, 1);
    v24 = (struct s_1402f6750_34 *)sub_1402ec510(v14, v23);
    if (v24 != NULL) {
        if (v24->f0x8_32 == 0) {
            v25 = (uint64_t)&g_141a682c0;
        } else {
            v25 = v24->f0x0_64;
        }
        v26 = (void *)local_138;
        v27 = _wcsicmp(v25, v26) /* likely */;
        if ((uint32_t)v27 == 0) {
            v1 = (struct s_1402f6750_32 *)v27;
        } else {
            if (v24->f0x8_32 == 0) {
                v28 = (uint64_t)&g_141a682c0;
            } else {
                v28 = v24->f0x0_64;
            }
            v1->f0x50_32 = (uint32_t)wcscmp(v28, v26) /* likely */ != 0;
            v1 = (struct s_1402f6750_32 *)sub_1402e3790(v24, v26);
        }
    } else {
        v29 = (void *)local_138;
        if (v29 == NULL || *(uint16_u *)v29 == (uint16_t)(uint64_t)v24) {
            v30 = 0;
        } else {
            v30 = (uint32_t)(wcslen(v29, v23) /* likely */ + 1);
        }
        local_158 = 0;
        *(uint32_u *)local_150 = v30;
        *(uint32_u *)&local_150[4] = v30;
        if ((int32_t)v30 < 1) {
            v31 = 0;
        } else {
            v31 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
            local_158 = v31;
        }
        if ((uint32_t)v30 != 0) {
            memcpy(v31, v29, (int64_t)(int32_t)v30 << 1) /* likely */;
        }
        sub_1403a6150(&local_140, v22, 1);
        local_130 = local_140;
        local_128 = v31;
        local_158 = 0;
        *(uint32_u *)local_120 = v30;
        *(uint32_u *)&local_120[4] = v30;
        *(uint64_u *)local_150 = 0;
        v32 = sub_1402e5470(v14, local_148, &local_130, 0);
        *(uint64_u *)local_120 = 0;
        v33 = local_128;
        if (v33 != 0) {
            v32 = sub_140324820(v33) /* likely */;
        }
        v1->f0x50_32 = 1;
        v1 = (struct s_1402f6750_32 *)v32;
    }
    return (uint64_t)v1;
}
