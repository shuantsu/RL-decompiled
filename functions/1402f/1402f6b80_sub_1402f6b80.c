/* sub_1402f6b80 @ 0x1402f6b80
 * 999 bytes, 54 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f6bc6 wcslen (import)
 *   0x1402f6bf2 sub_140324c10
 *   0x1402f6c0f memcpy (import)
 *   0x1402f6c2d sub_1402d9420
 *   0x1402f6c83 _wcsicmp (import)
 *   0x1402f6cb4 sub_140324820
 *   0x1402f6d12 wcslen (import)
 *   0x1402f6d47 sub_140324c10
 *   0x1402f6d5f memcpy (import)
 *   0x1402f6d84 sub_1402e1cc0
 *   0x1402f6d99 sub_1402e57c0
 *   0x1402f6da3 sub_1402e23b0
 *   0x1402f6db5 sub_140324820
 *   0x1402f6dda sub_140324820
 *   0x1402f6dea sub_1402eba80
 *   0x1402f6df9 sub_140324820
 *   0x1402f6e11 sub_140324820
 *   0x1402f6e31 sub_1403a6150
 *   0x1402f6e3c sub_1402ec510
 *   0x1402f6e60 wcslen (import)
 *   0x1402f6e88 sub_140324c10
 *   0x1402f6ea5 memcpy (import)
 *   0x1402f6ebc sub_1403a6150
 *   0x1402f6ef4 sub_1402e5470
 *   0x1402f6f09 sub_140324820
 *   0x1402f6f2c wcscmp (import)
 *   0x1402f6f42 sub_1402e3790
 *   0x1402f6f4e __security_check_cookie
 * structure: 24 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1402f6b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2410_0 (likely: the first parameter of 30 functions, structs.tsv)
 */
struct s_1402f6b80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6b80_0) == 84, "");

struct s_1402e5470_0; /* likely: accessed elsewhere (types.h) */

struct s_1402f6b80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6b80_32) == 8, "");

struct s_1402f6b80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6b80_33) == 12, "");

// 0x1402f6b80 sub_1402f6b80 (999 bytes)
// likely: that there is no result (heuristic)
void sub_1402f6b80(struct s_1402f6b80_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    bool v1;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v24, v27, v28,
        v29;
    int32_t v5, v8;
    uint32_t v7, v13;
    struct s_1402e5470_0 *v14;
    struct s_1402f6b80_33 *v23;
    void *v25, *v26;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[104];

    local_138 = a4;
    local_128 = a3;
    v1 = a2 == NULL;
    if (v1 || *(uint16_u *)a2 == 0) {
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
    v5 = a1->f0x48_32;
    if (v5 != 0) {
        v6 = a1->f0x40_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 56 : 0) | v6) + (((int32_t)sub_1402d9420(&local_158) & ((int64_t)v5 - 1)) << 2));
        v8 = v7;
        while (v8 != -1) {
            v9 = (int64_t)v8 * 104;
            v10 = v9 + a1->f0x0_64;
            if (*(uint32_u *)(v10 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            if ((uint32_t)_wcsicmp(v11, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                v12 = a1->f0x0_64 + v9;
                goto L_b17;
            }
            v13 = *(uint32_u *)(v9 + a1->f0x0_64 + 96);
            v8 = v13;
        }
    }
    v12 = 0;
L_b17:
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
        *(ptr_u *)local_140 = local_118;
        *(uint64_u *)local_118 = 0;
        *(ptr_u *)&local_118[8] = v14;
        *(uint64_u *)local_f8 = 0;
        *(ptr_u *)&local_f8[8] = v14;
        *(ptr_u *)local_e8 = v14;
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        if (v1 || *(uint16_u *)a2 == (uint16_t)(uint64_t)v14) {
            v15 = 0;
        } else {
            v15 = (uint32_t)(wcslen(a2) /* likely */ + 1);
        }
        local_158 = 0;
        *(uint32_u *)local_150 = v15;
        *(uint32_u *)&local_150[4] = v15;
        if ((int32_t)v15 < 1) {
            v16 = 0;
        } else {
            v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
        }
        if ((uint32_t)v15 != 0) {
            memcpy(v16, a2, (int64_t)(int32_t)v15 << 1) /* likely */;
        }
        local_c8 = v16;
        local_158 = 0;
        *(uint32_u *)local_c0 = v15;
        *(uint32_u *)&local_c0[4] = v15;
        *(uint64_u *)local_150 = 0;
        sub_1402e1cc0(local_b8, local_118);
        sub_1402e57c0(a1, local_140, &local_c8, 0);
        sub_1402e23b0(local_b8);
        *(uint64_u *)local_c0 = 0;
        v17 = local_c8;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        v14 = (struct s_1402e5470_0 *)(a1->f0x0_64 + ((int64_t)*(int32_u *)local_140 * 104 + 16));
        *(uint32_u *)&local_d8[8] = 0;
        v18 = *(uint64_u *)local_d8;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            *(uint64_u *)local_d8 = 0;
        }
        sub_1402eba80(local_118, 0);
        v19 = *(uint64_u *)local_f8;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            *(uint64_u *)local_f8 = 0;
        }
        *(uint64_u *)&local_118[8] = 0;
        v20 = *(uint64_u *)local_118;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            *(uint64_u *)local_118 = 0;
        }
    }
    v21 = local_128;
    v22 = *(uint64_u *)sub_1403a6150(&local_128, v21, 1);
    v23 = (struct s_1402f6b80_33 *)sub_1402ec510(v14, v22);
    if (v23 != NULL) {
        if (v23->f0x8_32 == 0) {
            v24 = (uint64_t)&g_141a682c0;
        } else {
            v24 = v23->f0x0_64;
        }
        v25 = (void *)local_138;
        if ((uint32_t)wcscmp(v24, v25) /* likely */ != 0) {
            a1->f0x50_32 = 1;
            sub_1402e3790(v23, v25);
        }
    } else {
        v26 = (void *)local_138;
        if (v26 == NULL || *(uint16_u *)v26 == (uint16_t)(uint64_t)v23) {
            v27 = 0;
        } else {
            v27 = (uint32_t)(wcslen(v26, v22) /* likely */ + 1);
        }
        local_138 = 0;
        *(uint32_u *)local_130 = v27;
        *(uint32_u *)&local_130[4] = v27;
        if ((int32_t)v27 < 1) {
            v28 = 0;
        } else {
            v28 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
            local_138 = v28;
        }
        if ((uint32_t)v27 != 0) {
            memcpy(v28, v26, (int64_t)(int32_t)v27 << 1) /* likely */;
        }
        sub_1403a6150(&local_128, v21, 1);
        local_158 = local_128;
        *(uint64_u *)local_150 = v28;
        local_138 = 0;
        *(uint32_u *)local_148 = v27;
        *(uint32_u *)&local_148[4] = v27;
        *(uint64_u *)local_130 = 0;
        sub_1402e5470(v14, local_140, &local_158, 0);
        *(uint64_u *)local_148 = 0;
        v29 = *(uint64_u *)local_150;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        a1->f0x50_32 = 1;
    }
    return;
}
