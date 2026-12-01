/* sub_1402f2b00 @ 0x1402f2b00
 * 1558 bytes, 84 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f2b4c wcslen (import)
 *   0x1402f2b7d sub_140324c10
 *   0x1402f2b9d memcpy (import)
 *   0x1402f2bbe (indirect)
 *   0x1402f2bdb wcslen (import)
 *   0x1402f2c06 sub_140324c10
 *   0x1402f2c27 memcpy (import)
 *   0x1402f2c56 wcslen (import)
 *   0x1402f2c7f sub_140324c10
 *   0x1402f2c9b memcpy (import)
 *   0x1402f2cbf sub_1402d2f70
 *   0x1402f2cdd sub_1402d7bd0
 *   0x1402f2cfd sub_140324c10
 *   0x1402f2d54 sub_140324c10
 *   0x1402f2d8b sub_1402d4220
 *   0x1402f2db2 sub_1402d2f70
 *   0x1402f2dd0 sub_1402d7bd0
 *   0x1402f2df0 sub_140324c10
 *   0x1402f2e34 sub_140324820
 *   0x1402f2e47 sub_140324820
 *   0x1402f2e5a sub_140324820
 *   0x1402f2e68 sub_140324820
 *   0x1402f2e8b sub_1402d97d0
 *   0x1402f2eab sub_140399330
 *   0x1402f2eb9 sub_140324820
 *   0x1402f2f06 wcslen (import)
 *   0x1402f2f34 sub_140324c10
 *   0x1402f2f4c memcpy (import)
 *   0x1402f2f6e sub_1402e1be0
 *   0x1402f2f89 sub_1402e4de0
 *   0x1402f2f93 sub_1402e2410
 *   0x1402f2fa5 sub_140324820
 *   0x1402f2fbf sub_1402e2410
 *   0x1402f2fde sub_1402f5130
 *   0x1402f2ff3 sub_140324820
 *   0x1402f3024 wcslen (import)
 *   0x1402f304c sub_140324c10
 *   0x1402f3069 memcpy (import)
 *   0x1402f3080 sub_1402f61e0
 *   0x1402f3090 sub_140324820
 *   0x1402f30bc sub_140396550
 *   0x1402f30ca sub_1402f75b0
 *   0x1402f30df sub_1402e9ac0
 *   0x1402f30ed sub_140324820
 *   0x1402f30fd __security_check_cookie
 * structure: 37 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a6b1d0 u"GConfig::LoadFile associated file:  %s"
 *   0x141a6b220 u"FConfigCacheIni::LoadFile failed loading file as it was 0 si..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a6b1c4 g_141a6b1c4 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_1402f2b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f2b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f2b00_32) == 14, "");

struct s_1402f2b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f2b00_33) == 12, "");

struct s_1402f2b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f2b00_34) == 16, "");

struct s_1402f61e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1402f2b00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f2b00_35) == 64, "");

// 0x1402f2b00 sub_1402f2b00 (1558 bytes)
// likely: that there is no result (heuristic)
void sub_1402f2b00(void *a1, void *a2, uint64_t a3, void *a4)
{
    bool v1, v5, v7, v21;
    uint64_t v2, v10, v12, v13, v14, v15, v18, v19, v20, v27, v35, v38, v39, v40, v42, v43, v45, v46,
        v47;
    void *v3, *v4, *v6, *v11, *v16, *v17, *v26, *v34, *v36, *v41, *v44, *v49;
    struct s_1402f61e0_2 *v8;
    struct s_140396550_0 *v9;
    int32_t v22, v24, v25, v30, v32, v33;
    uint32_t v23, v31, v37;
    struct s_1402f2b00_32 *v28;
    struct s_1402f2b00_33 *v29;
    struct s_1402f2b00_35 *v48;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[112];

    local_1c8 = a3;
    local_190 = (uint64_t)a1;
    v1 = a2 == NULL;
    if (v1 || *(uint16_u *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_158 = 0;
    local_150 = v2;
    local_14c = v2;
    if ((int32_t)v2 < 1) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v3 = (void *)sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_158 = (uint64_t)v3;
        v4 = v3;
    }
    v5 = (uint32_t)v2 == 0;
    if (!v5) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v6 = *(ptr_u *)&g_1423b8e88;
    v7 = (uint32_t)v2 != 0;
    if ((int64_t)VCALL(v6, 24)(v6, v7 ? (uint64_t)v3 : (uint64_t)&g_141a682c0) /* likely */ < 0) {
        v8 = (struct s_1402f61e0_2 *)local_1c8;
        if (v8 == NULL) {
            v9 = *(ptr_u *)&g_1423b8e70;
            v10 = (uint64_t)u"FConfigCacheIni::LoadFile failed loading file as it was 0 size.  Filename was:  %s";
        } else {
            if (v5) {
                v11 = (void *)&g_141a682c0;
                v12 = 0;
            } else if (v4 == NULL) {
                v11 = v4;
                v12 = 0;
            } else if (*(uint16_u *)v4 == 0) {
                v11 = v4;
                v12 = 0;
            } else {
                v12 = (uint32_t)(wcslen(v4) /* likely */ + 1);
                v11 = v4;
            }
            local_1d8 = 0;
            *(uint32_u *)local_1d0 = v12;
            *(uint32_u *)&local_1d0[4] = v12;
            if ((int32_t)v12 < 1) {
                v13 = 0;
            } else {
                v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                local_1d8 = v13;
            }
            if ((uint32_t)v12 != 0) {
                memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
            }
            sub_1402f61e0(local_190 + 8, &local_1d8, v8);
            v14 = local_1d8;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            v9 = *(ptr_u *)&g_1422b1420;
            v10 = (uint64_t)u"GConfig::LoadFile associated file:  %s";
        }
        sub_140396550(v9, 203, v10, a2) /* likely */;
    } else {
        if (v1 || *(uint16_u *)a2 == 0) {
            v15 = 0;
        } else {
            v15 = (uint32_t)wcslen(a2) /* likely */ + 1;
        }
        local_1b8 = 0;
        *(uint32_u *)local_1b0 = v15;
        *(uint32_u *)&local_1b0[4] = v15;
        if ((int32_t)v15 < 1) {
            v16 = NULL;
            v17 = NULL;
        } else {
            v16 = (void *)sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_1b8 = (uint64_t)v16;
            v15 = *(uint32_u *)local_1b0;
            v17 = v16;
        }
        if ((uint32_t)v15 != 0) {
            memcpy(v16, a2, (int64_t)(int32_t)v15 << 1) /* likely */;
            v15 = *(uint32_u *)local_1b0;
            v17 = (void *)local_1b8;
        }
        if (*(uint32_u *)&g_1423b8e04 != 0 && a4 != NULL) {
            if (*(uint16_u *)a4 == 0) {
                v18 = 0;
            } else {
                v18 = (uint32_t)(wcslen(a4) /* likely */ + 1);
            }
            local_178 = 0;
            local_170 = v18;
            local_16c = v18;
            if ((int32_t)v18 < 1) {
                v19 = 0;
                v20 = 0;
            } else {
                v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                local_178 = v19;
                v20 = v19;
            }
            v21 = (uint32_t)v18 == 0;
            if (!v21) {
                memcpy(v19, a4, (int64_t)(int32_t)v18 << 1) /* likely */;
            }
            if (v21) {
                v22 = v18;
            } else {
                v22 = v18 - 1;
            }
            v23 = (int32_t)-(int32_t)((uint32_t)v18 != 0) + 2;
            sub_1402d2f70(&local_1c8, &local_178, v23);
            v24 = local_1c0 + v23;
            local_1c0 = v24;
            v25 = local_1bc;
            if (v24 <= v25) {
                v26 = (void *)local_1c8;
            } else {
                v27 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 2);
                local_1bc = v27;
                v26 = (void *)local_1c8;
                if (v26 != NULL || (int32_t)v27 >= 1) {
                    v26 = (void *)sub_140324c10(v26, (uint32_t)(v27 << 1), 8) /* likely */;
                    local_1c8 = (uint64_t)v26;
                }
            }
            *(uint32_u *)(v26 + ((int64_t)v22 << 1)) = 92;
            local_188 = local_1c8;
            *(uint32_u *)local_180 = local_1c0;
            *(uint32_u *)&local_180[4] = local_1bc;
            local_1d8 = 0;
            *(uint32_u *)local_1d0 = 7;
            *(uint32_u *)&local_1d0[4] = 7;
            v28 = (struct s_1402f2b00_32 *)sub_140324c10(0, 14, 8) /* likely */;
            local_1d8 = (uint64_t)v28;
            v28->f0x0_64 = 0x6b006f006f0043;
            v28->f0x8_32 = 0x640065;
            v28->f0xc_16 = 0;
            v29 = (struct s_1402f2b00_33 *)sub_1402d4220(&local_188, &local_168, &local_1d8);
            v30 = v29->f0x8_32;
            v31 = (int32_t)-(int32_t)(v30 != 0) + 2;
            sub_1402d2f70(&local_1a0, v29, v31);
            v32 = local_198 + v31;
            local_198 = v32;
            v33 = local_194;
            if (v32 <= v33) {
                v34 = (void *)local_1a0;
            } else {
                v35 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 2);
                local_194 = v35;
                v34 = (void *)local_1a0;
                if (v34 != NULL || (int32_t)v35 >= 1) {
                    v34 = (void *)sub_140324c10(v34, (uint32_t)(v35 << 1), 8) /* likely */;
                    local_1a0 = (uint64_t)v34;
                }
            }
            *(uint32_u *)(v34 + ((int64_t)(v30 == 0 ? v30 : v30 - 1) << 1)) = 92;
            v36 = (void *)local_1a0;
            local_148 = (uint64_t)v36;
            v37 = local_198;
            local_140 = v37;
            local_13c = local_194;
            local_160 = 0;
            v38 = local_168;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                local_168 = 0;
            }
            v39 = local_1d8;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
            }
            v40 = local_1c8;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
            }
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            v41 = v37 != 0 ? v36 : (void *)&g_141a682c0;
            if ((uint32_t)sub_1402d97d0(&local_1b8, v41, 0, 0, 0xffffffff) != -1) {
                sub_140399330(&local_1b8, v41, &g_141a6b1c4);
            }
            if (v36 != NULL) {
                sub_140324820(v36) /* likely */;
            }
            v15 = *(uint32_u *)local_1b0;
            v17 = (void *)local_1b8;
        }
        local_1c8 = (uint64_t)&local_138;
        local_138 = 0;
        local_130 = 0;
        local_118 = 0;
        local_110 = 0;
        local_108 = 0;
        local_f8 = 0;
        local_f0 = 0;
        local_e8 = 0;
        local_e0 = 0;
        if ((uint32_t)v15 == 0) {
            v17 = (void *)&g_141a682c0;
            v42 = 0;
        } else if (v17 == NULL) {
            v42 = 0;
        } else if (*(uint16_u *)v17 == 0) {
            v42 = 0;
        } else {
            v42 = (uint32_t)(wcslen(v17) /* likely */ + 1);
        }
        local_1d8 = 0;
        *(uint32_u *)local_1d0 = v42;
        *(uint32_u *)&local_1d0[4] = v42;
        if ((int32_t)v42 < 1) {
            v43 = 0;
        } else {
            v43 = sub_140324c10(0, (uint32_t)(v42 << 1), 8) /* likely */;
        }
        if ((uint32_t)v42 != 0) {
            memcpy(v43, v17, (int64_t)(int32_t)v42 << 1) /* likely */;
        }
        local_d8 = v43;
        local_1d8 = 0;
        *(uint32_u *)local_d0 = v42;
        *(uint32_u *)&local_d0[4] = v42;
        *(uint64_u *)local_1d0 = 0;
        sub_1402e1be0(local_c8, &local_138);
        v44 = (void *)(local_190 + 8);
        sub_1402e4de0(v44, &local_1a8, &local_d8, 0);
        sub_1402e2410(local_c8);
        *(uint64_u *)local_d0 = 0;
        v45 = local_d8;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
        }
        v46 = *(uint64_u *)v44 + (int64_t)(int32_t)local_1a8 * 120;
        sub_1402e2410(&local_138);
        local_188 = 0;
        *(uint64_u *)local_180 = 0;
        sub_1402f5130(v46 + 16, v7 ? (uint64_t)v4 : (uint64_t)&g_141a682c0, &local_188);
        *(uint64_u *)local_1b0 = 0;
        v47 = local_1b8;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
        }
    }
    v48 = (struct s_1402f2b00_35 *)local_190;
    v49 = (void *)v48 + 8;
    sub_1402f75b0(v49);
    sub_1402e9ac0(v49, v48->f0x10_32 - v48->f0x3c_32, 1);
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
