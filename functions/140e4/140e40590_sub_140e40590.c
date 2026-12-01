/* sub_140e40590 @ 0x140e40590
 * 1163 bytes, 57 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e405cb sub_140339620
 *   0x140e405d7 sub_14033a6f0
 *   0x140e405e3 sub_1403ada40
 *   0x140e40610 sub_1403b9410
 *   0x140e4062d sub_1403a21c0
 *   0x140e4066f wcslen (import)
 *   0x140e40698 sub_140324c10
 *   0x140e406b4 memcpy (import)
 *   0x140e406d9 sub_140324c10
 *   0x140e406fa memcpy (import)
 *   0x140e4070b sub_140346750
 *   0x140e4071e sub_140324820
 *   0x140e40734 sub_140324820
 *   0x140e40761 sub_1403c4d50
 *   0x140e4077e wcslen (import)
 *   0x140e407a4 sub_140324c10
 *   0x140e407c0 memcpy (import)
 *   0x140e407e5 sub_140324c10
 *   0x140e40806 memcpy (import)
 *   0x140e40817 sub_140346750
 *   0x140e4082a sub_140324820
 *   0x140e40840 sub_140324820
 *   0x140e40856 sub_140324820
 *   0x140e4088b sub_140324c10
 *   0x140e408ac memcpy (import)
 *   0x140e408bd sub_140346750
 *   0x140e408d0 sub_140324820
 *   0x140e40910 sub_140324c10
 *   0x140e40931 memcpy (import)
 *   0x140e40942 sub_140346750
 *   0x140e40955 sub_140324820
 *   0x140e409a1 sub_140324c10
 *   0x140e409c2 memcpy (import)
 *   0x140e409d2 sub_140346750
 *   0x140e409e5 sub_140324820
 *   0x140e409f8 sub_140324820
 * structure: 31 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e4f4d0 u"PsyBuildID"
 *   0x141e4f528 u"PsyFeatureSet"
 *   0x141e4f548 u"PsyEnvironment"
 *   0x141e4f568 u"PsyNetAuthKey"
 *   0x141e4f588 u"PsyEnvironmentSecret"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1423de388 g_1423de388 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140e40590(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e40590_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e40590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[36];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[36];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40590_0) == 229, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e40590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40590_32) == 156, "");

struct s_140e40590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40590_33) == 104, "");

struct s_140e40590_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40590_34) == 12, "");

// 0x140e40590 sub_140e40590 (1163 bytes)
// likely: that there is no result (heuristic)
void sub_140e40590(struct s_140e40590_0 *a1)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    void *v3, *v4, *v11, *v13, *v21, *v26, *v31;
    uint64_t v5, v6, v7, v9, v10, v14, v15, v16, v18, v19, v20, v22, v24, v27, v29, v32, v34, v35;
    int32_t v8, v17, v23, v28, v33;
    struct s_140e40590_34 *v12;
    uint32_t v25, v30;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = *(ptr_u *)&g_1423de388;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de388 = sub_140339620(u"Core");
        sub_14033a6f0();
        v1 = *(ptr_u *)&g_1423de388;
    }
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    a1->f0xb8_64 = sub_1403b9410(v1, v2, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_1403a21c0(&local_38, *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 152));
    if (*(uint32_u *)&g_1423b8e18 == 0 || *(uint32_u *)&g_1423b8e30 != 0) {
        v3 = (void *)a1->f0xb8_64;
        if (*(uint32_u *)local_30 == 0) {
            v4 = (void *)&g_141a682c0;
            v5 = 0;
        } else {
            v4 = (void *)local_38;
            if (v4 == NULL) {
                v5 = 0;
            } else if (*(uint16_u *)v4 == 0) {
                v5 = 0;
            } else {
                v5 = (uint32_t)wcslen(v4) /* likely */ + 1;
            }
        }
        local_48 = 0;
        *(uint32_u *)local_40 = v5;
        *(uint32_u *)&local_40[4] = v5;
        if ((int32_t)v5 < 1) {
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_48 = v6;
            v5 = *(uint32_u *)local_40;
        }
        if ((uint32_t)v5 != 0) {
            memcpy(v6, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
        }
        local_58 = 0;
        *(uint32_u *)local_50 = 11;
        *(uint32_u *)&local_50[4] = 11;
        v7 = sub_140324c10(0, 22, 8) /* likely */;
        local_58 = v7;
        v8 = *(uint32_u *)local_50;
        if (v8 != 0) {
            memcpy(v7, u"PsyBuildID", (int64_t)v8 << 1) /* likely */;
        }
        sub_140346750(v3, &local_58, &local_48);
        *(uint64_u *)local_50 = 0;
        v9 = local_58;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v10 = local_48;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        if (*(uint32_u *)&g_1423b8e30 != 0) {
            v11 = (void *)a1->f0xb8_64;
            v12 = (struct s_140e40590_34 *)sub_1403c4d50(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96) + 8, &local_28);
            if (v12->f0x8_32 == 0) {
                v13 = (void *)&g_141a682c0;
                v14 = 0;
            } else {
                v13 = (void *)v12->f0x0_64;
                if (v13 == NULL) {
                    v14 = 0;
                } else if (*(uint16_u *)v13 == 0) {
                    v14 = 0;
                } else {
                    v14 = (uint32_t)wcslen(v13) /* likely */ + 1;
                }
            }
            local_48 = 0;
            *(uint32_u *)local_40 = v14;
            *(uint32_u *)&local_40[4] = v14;
            if ((int32_t)v14 < 1) {
                v15 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                local_48 = v15;
                v14 = *(uint32_u *)local_40;
            }
            if ((uint32_t)v14 != 0) {
                memcpy(v15, v13, (int64_t)(int32_t)v14 << 1) /* likely */;
            }
            local_58 = 0;
            *(uint32_u *)local_50 = 14;
            *(uint32_u *)&local_50[4] = 14;
            v16 = sub_140324c10(0, 28, 8) /* likely */;
            local_58 = v16;
            v17 = *(uint32_u *)local_50;
            if (v17 != 0) {
                memcpy(v16, u"PsyFeatureSet", (int64_t)v17 << 1) /* likely */;
            }
            sub_140346750(v11, &local_58, &local_48);
            *(uint64_u *)local_50 = 0;
            v18 = local_58;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v19 = local_48;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_48 = 0;
            }
            local_20 = 0;
            v20 = local_28;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
        }
    }
    if ((a1->f0xe4_8 & 1) != 0) {
        v21 = (void *)a1->f0xb8_64;
        local_48 = 0;
        *(uint32_u *)local_40 = 15;
        *(uint32_u *)&local_40[4] = 15;
        v22 = sub_140324c10(0, 30, 8) /* likely */;
        local_48 = v22;
        v23 = *(uint32_u *)local_40;
        if (v23 != 0) {
            memcpy(v22, u"PsyEnvironment", (int64_t)v23 << 1) /* likely */;
        }
        sub_140346750(v21, &local_48, (void *)a1 + 104);
        *(uint64_u *)local_40 = 0;
        v24 = local_48;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
    }
    v25 = a1->f0x90_32;
    if ((v25 == 0 ? 0 : v25 - 1) != 0) {
        v26 = (void *)a1->f0xb8_64;
        local_48 = 0;
        *(uint32_u *)local_40 = 14;
        *(uint32_u *)&local_40[4] = 14;
        v27 = sub_140324c10(0, 28, 8) /* likely */;
        local_48 = v27;
        v28 = *(uint32_u *)local_40;
        if (v28 != 0) {
            memcpy(v27, u"PsyNetAuthKey", (int64_t)v28 << 1) /* likely */;
        }
        sub_140346750(v26, &local_48, (void *)a1 + 136);
        *(uint64_u *)local_40 = 0;
        v29 = local_48;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
    }
    if ((a1->f0xe4_8 & 1) != 0) {
        v30 = a1->f0x80_32;
        if ((v30 == 0 ? 0 : v30 - 1) != 0) {
            v31 = (void *)a1->f0xb8_64;
            local_48 = 0;
            *(uint32_u *)local_40 = 21;
            *(uint32_u *)&local_40[4] = 21;
            v32 = sub_140324c10(0, 42, 8) /* likely */;
            local_48 = v32;
            v33 = *(uint32_u *)local_40;
            if (v33 != 0) {
                memcpy(v32, u"PsyEnvironmentSecret", (int64_t)v33 << 1) /* likely */;
            }
            sub_140346750(v31, &local_48, (void *)a1 + 120);
            *(uint64_u *)local_40 = 0;
            v34 = local_48;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
        }
    }
    *(uint64_u *)local_30 = 0;
    v35 = local_38;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
    }
    return;
}
