/* sub_1402e66d0 @ 0x1402e66d0
 * 1557 bytes, 70 blocks, 403 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7410
 * calls:
 *   0x1402e6798 sub_140324c10
 *   0x1402e67b7 memcpy (import)
 *   0x1402e67ca sub_140393820
 *   0x1402e67ea _wcsicmp (import)
 *   0x1402e6803 sub_140393430
 *   0x1402e6820 _wcsicmp (import)
 *   0x1402e684d sub_140324820
 *   0x1402e6873 sub_140324820
 *   0x1402e68a4 sub_1402f2b00
 *   0x1402e68cf sub_140396550
 *   0x1402e68e6 sub_140324820
 *   0x1402e690d sub_1402fe990
 *   0x1402e692f sub_14038f5c0
 *   0x1402e69f9 class_141a8a4c0::class_141a8a4c0
 *   0x1402e6a11 sub_1402e3ac0
 *   0x1402e6a2d sub_140324c10
 *   0x1402e6a47 sub_1402e9ac0
 *   0x1402e6a51 sub_1402d8f80
 *   0x1402e6a67 memcmp (import)
 *   0x1402e6a8f sub_1402d7bd0
 *   0x1402e6ab1 sub_140324c10
 *   0x1402e6acd memset (import)
 *   0x1402e6adf sub_1402dcb20
 *   0x1402e6af4 sub_1403963c0
 *   0x1402e6b12 wcslen (import)
 *   0x1402e6b3f sub_140324c10
 *   0x1402e6b5c memcpy (import)
 *   0x1402e6b7e sub_1402d2f70
 *   0x1402e6b9c sub_1402d7bd0
 *   0x1402e6bbc sub_140324c10
 *   0x1402e6c10 sub_140324820
 *   0x1402e6c2f (indirect)
 *   0x1402e6c54 (indirect)
 *   0x1402e6c73 (indirect)
 *   0x1402e6c81 (indirect)
 *   0x1402e6c8d sub_140324820
 *   0x1402e6cb8 sub_140324820
 *   0x1402e6cc5 __security_check_cookie
 * structure: 33 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a680b0 "xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx."
 *   0x141a69460 u"Coalesced"
 *   0x141a69478 u"Coalescing %s to %s..."
 *   0x141a694b0 u"Saving coalesced .ini file without encryption. It's suggeste..."
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141a8a5b8 g_141a8a5b8 stored
 *   0x141a8c588 g_141a8c588 stored
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_1402e66d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e66d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402e66d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e66d0_0) == 12, "");

struct s_1402e66d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e66d0_32) == 84, "");

struct s_1402e66d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e66d0_33) == 12, "");

struct s_1402e66d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e66d0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141a8c588; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_32, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x50_32, … (25 in all) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402e66d0 sub_1402e66d0 (1557 bytes)
// likely: that there is no result (heuristic)
void sub_1402e66d0(struct s_1402e66d0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_1402e66d0_32 *v1;
    uint32_t v2, v3, v4, v6, v14, v19, v36, v43;
    uint64_t v5, v12, v15, v18, v20, v21, v22, v26, v30, v32, v33, v34, v40, v42, v45, v48;
    int32_t v7, v10, v11, v23, v27, v28, v29, v31, v37, v38;
    void *v8, *v9, *v25, *v39, *v41, *v44, *v46, *v47;
    struct s_1402e66d0_33 *v13;
    uint8_t v16;
    struct s_1402e66d0_34 *v17;
    struct class_141a8c588 *v24;
    bool v35;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_f0;
    uint8_t local_68[16];
    uint128_t local_58;

    local_130 = a4;
    local_158 = a2;
    v1 = (struct s_1402e66d0_32 *)a6;
    local_128 = (uint64_t)v1;
    local_120 = a8;
    local_138 = 0;
    local_118 = 0;
    local_110 = 0;
    v2 = a7;
    if (v2 != 0) {
        local_134 = 1;
    } else {
        v3 = a5;
        local_134 = 0;
        if (v3 != v2) {
            local_134 = 1;
        }
    }
    if ((int32_t)a1->f0x8_32 < 1) {
        v4 = v2;
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (void *)a1->f0x0_64;
            v9 = v8 + v5;
            v10 = *(uint32_u *)(v9 + 8);
            local_168 = 0;
            *(uint32_u *)local_160 = v10;
            *(uint32_u *)&local_160[4] = v10;
            if (v10 < 1) {
                v11 = v10;
                v12 = 0;
            } else {
                v12 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                local_168 = v12;
                v11 = *(uint32_u *)local_160;
            }
            if (v11 != 0) {
                memcpy(v12, *(uint64_u *)v9, (int64_t)v11 << 1) /* likely */;
            }
            v13 = (struct s_1402e66d0_33 *)sub_140393820(&local_168, &local_148, 0);
            v14 = v6 | 1;
            local_138 = v14;
            if (v13->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v13->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v15, local_158) /* likely */ != 0) {
                v6 = v14;
                v16 = 0;
            } else {
                v17 = (struct s_1402e66d0_34 *)sub_140393430(&local_168, local_68, 1);
                v6 = v6 | 3;
                if (v17->f0x8_32 == 0) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = v17->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v18, u"Coalesced") /* likely */ == 0) {
                    v16 = 0;
                } else {
                    v16 = 1;
                }
            }
            if (((uint8_t)v6 & 2) != 0) {
                v19 = v6 & 0xfffffffd;
                local_138 = v19;
                *(uint64_u *)&local_68[8] = 0;
                v20 = *(uint64_u *)local_68;
                if (v20 == 0) {
                    v6 = v19;
                } else {
                    sub_140324820(v20) /* likely */;
                    *(uint64_u *)local_68 = 0;
                    v6 = v19;
                }
            }
            if (((uint8_t)v6 & 1) != 0) {
                v6 = v6 & 0xfffffffe;
                *(uint64_u *)local_140 = 0;
                v21 = local_148;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    local_148 = 0;
                }
            }
            v1 = (struct s_1402e66d0_32 *)local_128;
            if (v16 != 0) {
                sub_1402f2b00(v1, *(uint32_u *)local_160 != 0 ? local_168 : (uint64_t)&g_141a682c0, 0, local_120);
                sub_140396550(*(uint64_u *)&g_1422b1420, 848, u"Coalescing %s to %s...", *(uint32_u *)local_160 != 0 ? local_168 : (uint64_t)&g_141a682c0, a3) /* likely */;
            }
            *(uint64_u *)local_160 = 0;
            v22 = local_168;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_168 = 0;
            }
            v23 = v7 + 1;
            v5 = v5 + 16;
            v7 = v23;
        } while (v7 < (int32_t)a1->f0x8_32);
        v4 = a7;
    }
    sub_1402fe990(v1);
    if (local_134 != 1) {
        return;
    }
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    v24 = (struct class_141a8c588 *)sub_14038f5c0(160) /* likely */;
    local_120 = (uint64_t)v24;
    if (v24 != NULL) {
        v24->vt = (void *)&g_141a681c8;
        v24->f0x8_32 = *(uint32_u *)&g_1422b5170;
        v24->f0xc_32 = 0;
        v24->f0x10_32 = *(uint32_u *)&g_1422b5178;
        v24->f0x14_32 = *(uint32_u *)&g_1424f20d8;
        v24->f0x18_32 = 0;
        v24->f0x20_64 = 0;
        v24->f0x28_64 = 0;
        v24->f0x3c_64 = 0;
        v24->f0x30_32 = 1;
        v24->f0x34_32 = 1;
        v24->f0x38_32 = 1;
        v24->f0x44_64 = 0;
        v24->f0x4c_64 = 0;
        v24->f0x54_64 = 0;
        v24->f0x5c_64 = 0;
        v24->f0x64_64 = 1;
        v24->f0x6c_64 = 0;
        v24->f0x74_64 = 0;
        v24->f0x7c_64 = 0;
        v24->f0x84_64 = 0;
        v24->f0x90_32 = 0;
        v24->f0x98_64 = (uint64_t)&local_158;
        v24->vt = (void *)&g_141a8c588;
        v24->f0x1c_32 = 1;
    }
    v24->f0x50_32 = local_130;
    v24->f0x28_32 = 1;
    class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_108, v24);
    local_108 = (uint64_t)&g_141a8a5b8;
    v25 = (void *)v1 + 8;
    sub_1402e3ac0(&local_108, v25);
    if (local_f0 != 0) {
        v26 = v1->f0x48_64;
        if (v26 != 0) {
            v1->f0x48_64 = sub_140324c10(v26, 0, 8) /* likely */;
        }
        v1->f0x50_32 = 0;
        sub_1402e9ac0(v25, v1->f0x10_32 - v1->f0x3c_32, 0);
    }
    sub_1402d8f80(local_68);
    if ((uint32_t)memcmp(local_68, "xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx.", 8) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Saving coalesced .ini file without encryption. It's suggested you set AES_KEY in code to enable encryption.") /* likely */;
    } else {
        v27 = *(uint32_u *)local_150;
        v28 = (uint32_t)(v27 + 15) & 0xfffffff0;
        *(uint32_u *)local_150 = v28;
        v29 = *(uint32_u *)&local_150[4];
        if (v28 <= v29) {
            v30 = local_158;
        } else {
            v31 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 1);
            *(uint32_u *)&local_150[4] = v31;
            v30 = local_158;
            if (v30 != 0 || v31 >= 1) {
                v30 = sub_140324c10(v30, (uint32_t)v31, 8) /* likely */;
                local_158 = v30;
            }
        }
        memset(v30 + v27, 0, (int64_t)(v28 - v27)) /* likely */;
        sub_1402dcb20(local_158, *(uint32_u *)local_150, local_68);
    }
    if (v4 != 0) {
        if (a3 == NULL || *(uint16_u *)a3 == 0) {
            v32 = 0;
        } else {
            v32 = (uint32_t)(wcslen(a3) /* likely */ + 1);
        }
        local_148 = 0;
        *(uint32_u *)local_140 = v32;
        *(uint32_u *)&local_140[4] = v32;
        if ((int32_t)v32 < 1) {
            v33 = 0;
            v34 = 0;
        } else {
            v33 = sub_140324c10(0, (uint32_t)(v32 << 1), 8) /* likely */;
            local_148 = v33;
            v34 = v33;
        }
        v35 = (uint32_t)v32 == 0;
        if (!v35) {
            memcpy(v33, a3, (int64_t)(int32_t)v32 << 1) /* likely */;
        }
        v36 = (int32_t)-(int32_t)((uint32_t)v32 != 0) + 5;
        sub_1402d2f70(&local_168, &local_148, v36);
        v37 = *(uint32_u *)local_160 + v36;
        *(uint32_u *)local_160 = v37;
        v38 = *(uint32_u *)&local_160[4];
        if (v37 <= v38) {
            v39 = (void *)local_168;
        } else {
            v40 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 2);
            *(uint32_u *)&local_160[4] = v40;
            v39 = (void *)local_168;
            if (v39 != NULL || (int32_t)v40 >= 1) {
                v39 = (void *)sub_140324c10(v39, (uint32_t)(v40 << 1), 8) /* likely */;
                local_168 = (uint64_t)v39;
            }
        }
        v41 = v39 + ((int64_t)(int32_t)(v35 ? (uint32_t)v32 : (uint32_t)(v32 - 1)) << 1);
        *(uint64_u *)v41 = 0x6e00690062002e;
        *(uint16_u *)(v41 + 8) = 0;
        v42 = local_168;
        local_148 = v42;
        v43 = *(uint32_u *)local_160;
        *(uint32_u *)local_140 = v43;
        *(uint32_u *)&local_140[4] = *(uint32_u *)&local_160[4];
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
        }
        v44 = *(ptr_u *)&g_1423b8e88;
        v45 = v43 != 0 ? v42 : (uint64_t)&g_141a682c0;
        VCALL(v44, 6)(v44, v45, 0, 0) /* likely */;
        v46 = *(ptr_u *)&g_1423b8e88;
        v47 = (void *)VCALL(v46, 3)(v46, v45, 0, *(uint64_u *)&g_1422b1418, 0) /* likely */;
        if (v47 != NULL) {
            VCALL(v47, 1)(v47, local_158, *(uint32_u *)local_150) /* likely */;
            VCALL(v47, 0)(v47, 1) /* likely */;
        }
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
        }
    }
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    local_108 = (uint64_t)&g_141a681c8;
    *(uint64_u *)local_150 = 0;
    v48 = local_158;
    if (v48 != 0) {
        sub_140324820(v48) /* likely */;
    }
    return;
}
