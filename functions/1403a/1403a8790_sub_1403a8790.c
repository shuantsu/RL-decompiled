/* sub_1403a8790 @ 0x1403a8790
 * 1225 bytes, 67 blocks, 340 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba890
 * calls:
 *   0x1403a87d4 wcslen (import)
 *   0x1403a87f0 sub_140324c10
 *   0x1403a881b memcpy (import)
 *   0x1403a883f sub_140324c10
 *   0x1403a8883 _wcsicmp (import)
 *   0x1403a88a2 sub_140324820
 *   0x1403a890d sub_140324c10
 *   0x1403a892d sub_140324e20
 *   0x1403a8960 sub_1403963c0
 *   0x1403a8987 sub_140324c10
 *   0x1403a89ab memcpy (import)
 *   0x1403a89bc sub_140324820
 *   0x1403a89ef sub_1403394e0
 *   0x1403a89fb sub_14033a5e0
 *   0x1403a8a13 sub_1403b1610
 *   0x1403a8a2e sub_1403c4d90
 *   0x1403a8a3c sub_140324820
 *   0x1403a8a71 sub_1403b3b70
 *   0x1403a8a9e sub_140395de0
 *   0x1403a8ab9 sub_1403963c0
 *   0x1403a8acc sub_140324820
 *   0x1403a8ae9 sub_140324820
 *   0x1403a8b03 _wcsicmp (import)
 *   0x1403a8b34 sub_1403394e0
 *   0x1403a8b40 sub_14033a5e0
 *   0x1403a8b55 sub_1403bd850
 *   0x1403a8b86 sub_1403adf90
 *   0x1403a8ba2 sub_1403a68e0
 *   0x1403a8baf class_141b5d3a0::class_141b5d3a0
 *   0x1403a8be2 sub_140395de0
 *   0x1403a8bfb sub_1403963c0
 *   0x1403a8c0e sub_140324820
 *   0x1403a8c25 sub_140324820
 *   0x1403a8c38 sub_140324820
 * structure: 34 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b6b140 u"Invalid Package Name entered - '%s' renamed to '%s'"
 *   0x141b6b238 u"Core"
 *   0x141b6b248 u"EmptyPackageName"
 *   0x141b6b270 u"None"
 *   0x141b6b318 u"Core"
 *   0x141b6b328 u"PackageNamedNone"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de380 g_1423de380 read|write 8
 * interface:
 *   signature: i64@rax sub_1403a8790(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b1610_2; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a8790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8790_32) == 12, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_1403a8790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8790_33) == 300, "");

struct s_1403a8790_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8790_34) == 12, "");

// 0x1403a8790 sub_1403a8790 (1225 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a8790(uint64_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v5, v11, v14, v17, v19;
    uint64_t v2, v9, v12, v16, v18, v21, v22, v24, v25, v29, v34, v35, v37, v39, v40, v42, v43, v44, v45,
        v47;
    bool v3, v8, v15, v20, v23;
    uint32_t v4, v7, v10, v13, v28, v30, v31, v32, v36;
    void *v6;
    struct s_1403b1610_2 *v26;
    struct s_1403c4d90_0 *v27;
    struct s_1403a8790_32 *v33;
    struct s_1403a8790_34 *v38;
    struct s_1403a8790_33 *v41;
    struct class_141b5d3a0 *v46;
    uint32_t local_68;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    *(uint32_u *)shadow_1 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if (a2 != NULL) {
        if (*(uint16_u *)a2 == 0) {
            *(uint32_u *)&local_50[4] = 0;
            *(uint32_u *)local_50 = 0;
            v1 = 0;
            v2 = 0;
            v3 = v1 == 0;
        } else {
            v4 = (uint32_t)wcslen(a2) /* likely */;
            v5 = v4 + 1;
            *(uint32_u *)&local_50[4] = v5;
            *(uint32_u *)local_50 = v5;
            if (v5 < 1) {
                v3 = v4 == -1;
                v1 = v5;
                v2 = 0;
            } else {
                v2 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                local_58 = v2;
                v1 = *(uint32_u *)local_50;
                v3 = v1 == 0;
            }
        }
        if (!v3) {
            memcpy(v2, a2, (int64_t)v1 << 1) /* likely */;
        }
    }
    local_48 = 0;
    *(uint32_u *)local_40 = 2;
    *(uint32_u *)&local_40[4] = 2;
    v6 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    *(uint32_u *)v6 = 46;
    v7 = *(uint32_u *)local_50;
    v8 = v7 == 0;
    if (v8) {
        v9 = v7;
        v10 = 0;
    } else if ((int32_t)(v7 - 1) < 1) {
        v9 = v7;
        v10 = 0;
    } else {
        if (v8) {
            v11 = 0xffffffff;
        } else {
            v11 = v7 - 2;
        }
        v12 = _wcsicmp(local_58 + ((int64_t)v11 << 1), v6) /* likely */;
        v9 = *(uint32_u *)local_50;
        if ((uint32_t)v12 == 0) {
            v10 = 1;
        } else {
            v10 = 0;
        }
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
        v9 = *(uint32_u *)local_50;
    }
    if (v10 == 0) {
        v13 = 0;
    } else {
        v14 = (uint32_t)v9 == 0 ? 0xffffffff : (uint32_t)(v9 - 2);
        v15 = (uint32_t)v9 != 0;
        v16 = v15 ? local_58 : (uint64_t)&g_141a682c0;
        if (v15) {
            v17 = v9 - 1;
        } else {
            v17 = 0;
        }
        if (v14 > -1) {
            v18 = (uint32_t)(v14 < v17 ? v14 : v17);
        } else {
            v18 = 0;
        }
        v19 = (uint32_t)v18 == 0 ? 0 : (uint32_t)(v18 + 1);
        local_48 = 0;
        *(uint32_u *)local_40 = v19;
        *(uint32_u *)&local_40[4] = v19;
        v20 = v19 < 1;
        if (v20) {
            v21 = 0;
            v22 = 0;
        } else {
            v21 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
            local_48 = v21;
            v22 = v21;
            v9 = *(uint32_u *)local_50;
        }
        if (v19 != 0) {
            sub_140324e20(v21, v16, (uint32_t)v19) /* likely */;
            v9 = *(uint32_u *)local_50;
        }
        *(uint32_u *)shadow_1 = 4;
        v23 = v19 != 0;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Invalid Package Name entered - '%s' renamed to '%s'", (uint32_t)v9 != 0 ? local_58 : (uint64_t)&g_141a682c0, v23 ? v22 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint32_u *)&local_50[4] = v19;
        *(uint32_u *)local_50 = v19;
        v24 = local_58;
        if (v24 != 0 || !v20) {
            v25 = sub_140324c10(v24, (uint32_t)(v19 << 1), 8) /* likely */;
            local_58 = v25;
            v9 = *(uint32_u *)local_50;
        } else {
            v9 = (uint32_t)v19;
            v25 = 0;
        }
        if ((uint32_t)v9 != 0) {
            memcpy(v25, v23 ? v21 : (uint64_t)&g_141a682c0, (int64_t)(int32_t)v9 << 1) /* likely */;
            v9 = *(uint32_u *)local_50;
        }
        if (v21 == 0) {
            v13 = 4;
        } else {
            sub_140324820(v21) /* likely */;
            v9 = *(uint32_u *)local_50;
            v13 = 4;
        }
    }
    if (((uint32_t)v9 == 0 ? 0 : (uint32_t)(v9 - 1)) == 0) {
        *(uint64_u *)shadow_1 = 0;
        v26 = *(ptr_u *)&g_1423de380;
        if (v26 == NULL) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v26 = *(ptr_u *)&g_1423de380;
        }
        v27 = (struct s_1403c4d90_0 *)sub_1403b1610(shadow_3, shadow_0, v26, *(uint64_u *)shadow_1);
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v28 = v13 | 8;
        *(uint32_u *)shadow_1 = v28;
        sub_1403c4d90(v27, &local_48);
        v29 = local_58;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        local_58 = local_48;
        *(uint32_u *)local_50 = *(uint32_u *)local_40;
        *(uint32_u *)&local_50[4] = *(uint32_u *)&local_40[4];
        v30 = v28 & 0xfffffff7;
        *(uint32_u *)shadow_1 = v30;
        v13 = v30;
    }
    local_68 = a3;
    sub_1403b3b70(&shadow_0, &local_58, 1, 0) /* likely */;
    v31 = *(uint32_u *)local_50;
    if ((v31 == 0 ? 0 : v31 - 1) != 0) {
        v32 = v31;
    } else {
        v33 = (struct s_1403a8790_32 *)sub_140395de0(&local_48, u"EmptyPackageName", u"Core", 0);
        if (v33->f0x8_32 == 0) {
            v34 = (uint64_t)&g_141a682c0;
        } else {
            v34 = v33->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, v34) /* likely */;
        *(uint64_u *)local_40 = 0;
        v35 = local_48;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
            local_48 = 0;
        }
        if (((uint8_t)v13 & 1) != 0) {
            v36 = v13 & 0xfffffffe;
            *(uint32_u *)shadow_1 = v36;
            v37 = *(uint64_u *)shadow_1;
            if (v37 == 0) {
                v13 = v36;
            } else {
                sub_140324820(v37) /* likely */;
                v13 = v36;
            }
        }
        v32 = *(uint32_u *)local_50;
    }
    if ((uint32_t)_wcsicmp(v32 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"None") /* likely */ == 0) {
        v38 = (struct s_1403a8790_34 *)sub_140395de0(&local_48, u"PackageNamedNone", u"Core", 0);
        if (v38->f0x8_32 == 0) {
            v39 = (uint64_t)&g_141a682c0;
        } else {
            v39 = v38->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, v39) /* likely */;
        *(uint64_u *)local_40 = 0;
        v40 = local_48;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
            local_48 = 0;
        }
        if (((uint8_t)v13 & 2) == 0) {
            v41 = NULL;
        } else {
            v42 = *(uint64_u *)shadow_1;
            if (v42 == 0) {
                v41 = NULL;
            } else {
                sub_140324820(v42) /* likely */;
                v41 = NULL;
            }
        }
    } else {
        v43 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
        v44 = shadow_0;
        v45 = *(uint64_u *)&g_1423de380;
        if (v45 == 0) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v45 = *(uint64_u *)&g_1423de380;
        }
        v41 = (struct s_1403a8790_33 *)sub_1403bd850(v45, v44, v43, 0) /* likely */;
        if (v41 == NULL) {
            sub_1403adf90(shadow_1, *(uint32_u *)local_50 != (uint32_t)(uint64_t)v41 ? local_58 : (uint64_t)&g_141a682c0, 0, 1, 1);
            v46 = (struct class_141b5d3a0 *)sub_1403a68e0(72, shadow_0, *(uint64_u *)shadow_1, 0x400000000);
            if (v46 == NULL) {
                *(uint32_u *)296 = *(uint32_u *)296 | 1;
                v41 = NULL;
            } else {
                v41 = (struct s_1403a8790_33 *)class_141b5d3a0__ctor(v46);
                v41->f0x128_32 = v41->f0x128_32 | 1;
            }
        }
    }
    *(uint64_u *)local_50 = 0;
    v47 = local_58;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
    }
    return (uint64_t)v41;
}
