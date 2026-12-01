/* class_141a8c8f8::vf8 @ 0x1402ee050
 * name: class_141a8c8f8::vf8 (vtable); C name class_141a8c8f8__vf8
 * 1270 bytes, 39 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ee1cf sub_1402d86e0
 *   0x1402ee232 sub_140324c10
 *   0x1402ee251 memcpy (import)
 *   0x1402ee2ea sub_14038f7b0
 *   0x1402ee2f7 sub_1402e40c0
 *   0x1402ee313 sub_140324c10
 *   0x1402ee32c sub_1402ea2e0
 *   0x1402ee359 sub_1403a21c0
 *   0x1402ee383 sub_140324820
 *   0x1402ee393 sub_1403a21c0
 *   0x1402ee3bd sub_140324820
 *   0x1402ee3e1 sub_1402d7bd0
 *   0x1402ee403 sub_140324c10
 *   0x1402ee43e sub_140324c10
 *   0x1402ee45c memcpy (import)
 *   0x1402ee483 sub_140324820
 *   0x1402ee49c sub_1402d86e0
 *   0x1402ee4cb sub_1402e9ac0
 *   0x1402ee522 sub_1402e2270
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8cbb0 g_141a8cbb0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141a8c8f8 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141a8c8f8 vtable_141a8c8f8 [code]
 * interface:
 *   signature: i64@rax class_141a8c8f8__vf8(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8f8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x30_32, f0x34_32, f0x50_32 */

struct s_1402ee050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee050_32) == 28, "");

struct s_1402ee050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee050_33) == 12, "");

struct s_1402ee050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee050_34) == 12, "");

struct s_1402ee050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee050_35) == 56, "");

// 0x1402ee050 class_141a8c8f8__vf8 (1270 bytes)
// likely: the result (heuristic)
uint64_t class_141a8c8f8__vf8(struct class_141a8c8f8 *this)
{
    uint64_t v1, v2, v3, v10, v11, v14, v15, v18, v19, v20, v25, v28, v31, v34, v36, v40, v41, v42, v44,
        v45;
    void *v4, *v6, *v9, *v16, *v17, *v33, *v43;
    int32_t v5, v8, v12, v13, v22, v24, v27, v29, v30, v32, v35;
    uint32_t v7, v21, v23, v26;
    struct s_1402ee050_35 *v37;
    int64_t v38, v39;
    uint64_t local_208;
    uint8_t local_200[8];
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint8_t local_1bc[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_13c;
    uint64_t local_134;
    uint64_t local_12c;
    uint64_t local_124;
    uint64_t local_11c;
    uint64_t local_114;
    uint32_t local_10c;
    uint32_t local_108;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_d0 = *(uint32_u *)&g_1422b5170;
    local_cc = 0;
    local_c8 = *(uint32_u *)&g_1422b5178;
    local_c4 = *(uint32_u *)&g_1424f20d8;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_9c = 0;
    local_a8 = 1;
    local_a4 = 1;
    local_a0 = 1;
    local_94 = 0;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 1;
    local_6c = 0;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_d8 = (uint64_t)&g_141a8cbb0;
    local_68 = 1;
    v1 = (int64_t)(int32_t)this->f0x14_32 * 120 + ((int64_t)((int32_t)this->f0x34_32 / 32) << 2);
    v2 = (int64_t)(int32_t)this->f0x50_32 << 2;
    local_48 = (int64_t)(int32_t)this->f0x10_32 * 120 + ((int64_t)((int32_t)this->f0x30_32 / 32) << 2) + v2;
    v3 = v1 + v2;
    shadow_0 = v3;
    local_40 = v3;
    *(uint64_u *)local_1f8 = 0;
    local_1f0 = 0;
    local_1e8 = 0;
    *(uint64_u *)local_1e0 = 0;
    v4 = (void *)this + 8;
    local_1d8 = (uint64_t)v4;
    local_1d0 = 0;
    local_1cc = 1;
    local_1c8 = (uint64_t)this + 24;
    local_1c0 = 0xffffffff;
    *(uint64_u *)local_1bc = 0;
    if (this->f0x30_32 == 0) {
        v5 = 0;
        v6 = v4;
    } else {
        sub_1402d86e0(&local_1d0);
        v5 = *(uint32_u *)local_1bc;
        v6 = (void *)local_1d8;
    }
    local_1b0 = (uint64_t)v4;
    local_1a8 = (uint64_t)v4;
    *(uint64_u *)local_1a0 = 0;
    v7 = 0;
    v8 = 0;
    v9 = NULL;
    for (;;) {
        if (v5 < 0) break;
        if (v5 >= *(int32_u *)(local_1c8 + 24)) break;
        v10 = (int64_t)v5 * 120;
        v11 = *(uint64_u *)v6 + v10;
        v12 = *(uint32_u *)(v11 + 8);
        local_208 = 0;
        *(uint32_u *)local_200 = v12;
        *(uint32_u *)&local_200[4] = v12;
        if (v12 < 1) {
            v13 = v12;
            v14 = 0;
        } else {
            v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
            local_208 = v14;
            v13 = *(uint32_u *)local_200;
        }
        if (v13 != 0) {
            memcpy(v14, *(uint64_u *)v11, (int64_t)v13 << 1) /* likely */;
        }
        v15 = *(uint64_u *)v6 + v10;
        local_170 = *(uint32_u *)&g_1422b5170;
        local_16c = 0;
        local_168 = *(uint32_u *)&g_1422b5178;
        local_164 = *(uint32_u *)&g_1424f20d8;
        *(uint64_u *)local_160 = 0;
        local_158 = 0;
        local_150 = 0;
        local_13c = 0;
        local_148 = 1;
        local_144 = 1;
        local_140 = 1;
        local_134 = 0;
        local_12c = 0;
        local_124 = 0;
        local_11c = 0;
        local_114 = 1;
        local_10c = 0;
        local_104 = 0;
        local_fc = 0;
        local_f4 = 0;
        local_178 = (uint64_t)&g_141a8cbb0;
        local_e8 = 0;
        local_e0 = 0;
        local_108 = 1;
        sub_14038f7b0(&local_178, &local_208);
        v16 = (void *)(v15 + 16);
        sub_1402e40c0(&local_178, v16);
        if (*(uint32_u *)local_160 != 0) {
            v17 = (void *)(v15 + 80);
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                *(uint64_u *)v17 = sub_140324c10(v18, 0, 8) /* likely */;
            }
            *(uint32_u *)(v15 + 88) = 0;
            sub_1402ea2e0(v16, *(uint32_u *)(v15 + 24) - *(uint32_u *)(v15 + 68), 0);
        }
        v19 = local_e8;
        v20 = local_e0;
        v21 = *(uint32_u *)local_200;
        v22 = v21 == 0 ? 0 : v21 - 1;
        *(uint32_u *)local_1f8 = *(int32_u *)local_1f8 >= v22 ? *(uint32_u *)local_1f8 : (uint32_t)v22;
        v23 = *(uint32_u *)(sub_1403a21c0(&local_198, (uint32_t)v19) + 8);
        v24 = v23 == 0 ? 0 : v23 - 1;
        *(uint32_u *)&local_1f8[4] = *(int32_u *)&local_1f8[4] >= v24 ? *(uint32_u *)&local_1f8[4] : (uint32_t)v24;
        local_190 = 0;
        v25 = local_198;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_198 = 0;
        }
        v26 = *(uint32_u *)(sub_1403a21c0(&local_188, (uint32_t)v20) + 8);
        v27 = v26 == 0 ? 0 : v26 - 1;
        local_1f0 = (int32_t)local_1f0 >= v27 ? local_1f0 : (uint32_t)v27;
        local_180 = 0;
        v28 = local_188;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_188 = 0;
        }
        v29 = v8 + 1;
        *(uint32_u *)local_1e0 = v29;
        if (v29 > (int32_t)v7) {
            v30 = (uint32_t)sub_1402d7bd0((uint32_t)v29, v7, 32);
            *(uint32_u *)&local_1e0[4] = v30;
            if (v9 != NULL || v30 >= 1) {
                v9 = (void *)sub_140324c10(v9, (uint32_t)(v30 << 5), 8) /* likely */;
                local_1e8 = (uint64_t)v9;
                v7 = v30;
            } else {
                v7 = v30;
            }
        }
        v31 = ((int64_t)v8 << 5) + (uint64_t)v9;
        if (v31 != 0) {
            shadow_1 = v31;
            v32 = *(uint32_u *)local_200;
            *(uint64_u *)v31 = 0;
            v33 = (void *)(v31 + 8);
            *(uint32_u *)v33 = v32;
            *(uint32_u *)(v31 + 12) = v32;
            if (v32 < 1) {
                v34 = 0;
            } else {
                v34 = sub_140324c10(0, (uint32_t)(v32 << 1), 8) /* likely */;
                *(uint64_u *)v31 = v34;
            }
            v35 = *(uint32_u *)v33;
            if (v35 != 0) {
                memcpy(v34, local_208, (int64_t)v35 << 1) /* likely */;
            }
            *(uint64_u *)(v31 + 16) = v19;
            *(uint64_u *)(v31 + 24) = v20;
        }
        local_178 = (uint64_t)&g_141a681c8;
        *(uint64_u *)local_200 = 0;
        v36 = local_208;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
            local_208 = 0;
        }
        local_1c0 = local_1c0 & ~local_1cc;
        sub_1402d86e0(&local_1d0);
        v5 = *(uint32_u *)local_1bc;
        v6 = (void *)local_1d8;
        v8 = v29;
    }
    if (*(uint32_u *)local_1a0 != 0 && *(uint32_u *)&local_1a0[4] != 0) {
        v37 = (struct s_1402ee050_35 *)local_1a8;
        sub_1402e9ac0(v37, v37->f0x8_32 - v37->f0x34_32, 1);
    }
    v38 = v8;
    if (v8 < 2) {
        v39 = 0;
        v40 = 0;
        v41 = 0;
    } else {
        v42 = ((uint64_t)(v38 - 2) >> 1) + 1;
        v40 = 0;
        v43 = v9 + 56;
        v41 = 0;
        v44 = v42;
        do {
            v40 = v40 + *(uint64_u *)(v43 - 32);
            v41 = v41 + *(uint64_u *)v43;
            v43 = v43 + 64;
            v44 = v44 - 1;
        } while (v44 != 0);
        v39 = v42 << 1;
    }
    v45 = shadow_0;
    if (v39 < v38) {
        v45 = v45 + *(uint64_u *)(v9 + (v39 << 5) + 24);
    }
    sub_1402e2270(&local_1e8);
    return v40 + v41 + v45;
}
