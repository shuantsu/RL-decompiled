/* class_141a8c8f8::vf7 @ 0x1402f6f70
 * name: class_141a8c8f8::vf7 (vtable); C name class_141a8c8f8__vf7
 * 1592 bytes, 41 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f6ff3 sub_1402d86e0
 *   0x1402f7055 sub_140324c10
 *   0x1402f7074 memcpy (import)
 *   0x1402f7112 sub_14038f7b0
 *   0x1402f711f sub_1402e40c0
 *   0x1402f713b sub_140324c10
 *   0x1402f7155 sub_1402ea2e0
 *   0x1402f7187 sub_1403a21c0
 *   0x1402f71b7 sub_140324820
 *   0x1402f71c7 sub_1403a21c0
 *   0x1402f71f2 sub_140324820
 *   0x1402f7216 sub_1402d7bd0
 *   0x1402f7238 sub_140324c10
 *   0x1402f7276 sub_140324c10
 *   0x1402f7294 memcpy (import)
 *   0x1402f72c4 sub_140324820
 *   0x1402f72dc sub_1402d86e0
 *   0x1402f730c sub_1402e9ac0
 *   0x1402f746d sub_140396360
 *   0x1402f74b1 sub_1403963c0
 *   0x1402f74bc sub_1402e1330
 *   0x1402f751f sub_1403963c0
 *   0x1402f7571 sub_1403963c0
 *   0x1402f7587 sub_1402e2270
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a73708 u"Config cache memory usage:"
 *   0x141a737a8 u"MaxBytes"
 *   0x141a73828 u"NumBytes"
 *   0x141a738a8 u"FileName"
 *   0x141a73928 u"%*s %*s %*s"
 *   0x141a739a8 u"%*s %*u %*u"
 *   0x141a73a28 u"Total"
 *   0x141a73aa8 u"%*s %*u %*u"
 * globals:
 *   0x141a681c8 g_141a681c8 arg|stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8cbb0 g_141a8cbb0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141a8c8f8 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141a8c8f8 vtable_141a8c8f8 [code]
 * interface:
 *   signature: void class_141a8c8f8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8f8; /* likely: a class, its layout is in types.h; fields used here: f0x30_32 */

struct s_1402f6f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6f70_32) == 28, "");

struct s_1402f6f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6f70_33) == 12, "");

struct s_1402f6f70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6f70_34) == 12, "");

struct s_1402f6f70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6f70_35) == 56, "");

struct s_1402f6f70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6f70_36) == 84, "");

struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402f6f70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6f70_37) == 16, "");

// 0x1402f6f70 class_141a8c8f8__vf7 (1592 bytes)
// likely: that there is no result (heuristic)
void class_141a8c8f8__vf7(struct class_141a8c8f8 *this, uint64_t a2)
{
    void *v1, *v3, *v4, *v15, *v16, *v34;
    int32_t v2, v7, v11, v12, v21, v23, v24, v27, v28, v30, v31, v33, v36;
    uint32_t v5, v6, v8, v20, v22, v26, v39, v40;
    uint64_t v9, v10, v13, v14, v17, v19, v25, v29, v32, v35, v37, v42, v43, v44, v45, v46, v49, v50,
        v51, v52;
    int64_t v18;
    struct s_1402f6f70_35 *v38;
    struct s_1402f6f70_36 *v41;
    struct s_1402f6f70_37 *v47;
    uint128_t v48;
    uint64_t local_228;
    uint8_t local_220[8];
    uint8_t local_218[8];
    uint32_t local_210;
    uint64_t local_208;
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1dc[8];
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[8];
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_15c;
    uint64_t local_154;
    uint64_t local_14c;
    uint64_t local_144;
    uint64_t local_13c;
    uint64_t local_134;
    uint32_t local_12c;
    uint32_t local_128;
    uint64_t local_124;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_bc;
    uint64_t local_b4;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    *(uint64_u *)local_218 = 0;
    local_210 = 0;
    local_208 = 0;
    *(uint64_u *)local_200 = 0;
    v1 = (void *)this + 8;
    local_1f8 = (uint64_t)v1;
    local_1f0 = 0;
    local_1ec = 1;
    local_1e8 = (uint64_t)this + 24;
    local_1e0 = 0xffffffff;
    *(uint64_u *)local_1dc = 0;
    if (this->f0x30_32 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        sub_1402d86e0(&local_1f0);
        v2 = *(uint32_u *)local_1dc;
        v3 = (void *)local_1f8;
    }
    local_1d0 = (uint64_t)v1;
    local_1c8 = (uint64_t)v1;
    *(uint64_u *)local_1c0 = 0;
    v4 = NULL;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_1e8 + 24)) break;
        v9 = (int64_t)v2 * 120;
        v10 = *(uint64_u *)v3 + v9;
        v11 = *(uint32_u *)(v10 + 8);
        local_228 = 0;
        *(uint32_u *)local_220 = v11;
        *(uint32_u *)&local_220[4] = v11;
        if (v11 < 1) {
            v12 = v11;
            v13 = 0;
        } else {
            v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_228 = v13;
            v12 = *(uint32_u *)local_220;
        }
        if (v12 != 0) {
            memcpy(v13, *(uint64_u *)v10, (int64_t)v12 << 1) /* likely */;
        }
        v14 = *(uint64_u *)v3 + v9;
        local_190 = *(uint32_u *)&g_1422b5170;
        local_18c = 0;
        local_188 = *(uint32_u *)&g_1422b5178;
        local_184 = *(uint32_u *)&g_1424f20d8;
        *(uint64_u *)local_180 = 0;
        local_178 = 0;
        local_170 = 0;
        local_15c = 0;
        local_168 = 1;
        local_164 = 1;
        local_160 = 1;
        local_154 = 0;
        local_14c = 0;
        local_144 = 0;
        local_13c = 0;
        local_134 = 1;
        local_12c = 0;
        local_124 = 0;
        local_11c = 0;
        local_114 = 0;
        local_198 = (uint64_t)&g_141a8cbb0;
        local_108 = 0;
        local_100 = 0;
        local_128 = 1;
        sub_14038f7b0(&local_198, &local_228);
        v15 = (void *)(v14 + 16);
        sub_1402e40c0(&local_198, v15);
        if (*(uint32_u *)local_180 != 0) {
            v16 = (void *)(v14 + 80);
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                *(uint64_u *)v16 = sub_140324c10(v17, 0, 8) /* likely */;
            }
            *(uint32_u *)(v14 + 88) = 0;
            sub_1402ea2e0(v15, *(uint32_u *)(v14 + 24) - *(uint32_u *)(v14 + 68), 0);
        }
        v18 = local_108;
        shadow_2 = v18;
        v19 = local_100;
        v20 = *(uint32_u *)local_220;
        v21 = v20 == 0 ? 0 : v20 - 1;
        *(uint32_u *)local_218 = *(int32_u *)local_218 >= v21 ? *(uint32_u *)local_218 : (uint32_t)v21;
        v22 = *(uint32_u *)(sub_1403a21c0(&local_1b8, v18) + 8);
        v23 = v22 == 0 ? 0 : v22 - 1;
        v24 = *(int32_u *)&local_218[4] >= v23 ? *(uint32_u *)&local_218[4] : (uint32_t)v23;
        *(uint32_u *)&local_218[4] = v24;
        local_1b0 = 0;
        v25 = local_1b8;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_1b8 = 0;
        }
        v26 = *(uint32_u *)(sub_1403a21c0(&local_1a8, (uint32_t)v19) + 8);
        v27 = v26 == 0 ? 0 : v26 - 1;
        v28 = v7 >= v27 ? v7 : v27;
        local_210 = v28;
        local_1a0 = 0;
        v29 = local_1a8;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_1a8 = 0;
        }
        v30 = v6 + 1;
        *(uint32_u *)local_200 = v30;
        if (v30 > (int32_t)v5) {
            v31 = (uint32_t)sub_1402d7bd0((uint32_t)v30, v5, 32);
            *(uint32_u *)&local_200[4] = v31;
            if (v4 != NULL || v31 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v31 << 5), 8) /* likely */;
                local_208 = (uint64_t)v4;
                v5 = v31;
            } else {
                v5 = v31;
            }
        }
        v32 = ((int64_t)(int32_t)v6 << 5) + (uint64_t)v4;
        if (v32 != 0) {
            shadow_3 = v32;
            v33 = *(uint32_u *)local_220;
            *(uint64_u *)v32 = 0;
            v34 = (void *)(v32 + 8);
            *(uint32_u *)v34 = v33;
            *(uint32_u *)(v32 + 12) = v33;
            if (v33 < 1) {
                v35 = 0;
            } else {
                v35 = sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
                *(uint64_u *)v32 = v35;
            }
            v36 = *(uint32_u *)v34;
            if (v36 != 0) {
                memcpy(v35, local_228, (int64_t)v36 << 1) /* likely */;
            }
            *(uint64_u *)(v32 + 16) = shadow_2;
            *(uint64_u *)(v32 + 24) = v19;
        }
        local_198 = (uint64_t)&g_141a681c8;
        *(uint64_u *)local_220 = 0;
        v37 = local_228;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
            local_228 = 0;
        }
        local_1e0 = local_1e0 & ~local_1ec;
        sub_1402d86e0(&local_1f0);
        v2 = *(uint32_u *)local_1dc;
        v3 = (void *)local_1f8;
        v6 = v30;
        v7 = v28;
        v8 = v24;
    }
    if (*(uint32_u *)local_1c0 != 0 && *(uint32_u *)&local_1c0[4] != 0) {
        v38 = (struct s_1402f6f70_35 *)local_1c8;
        sub_1402e9ac0(v38, v38->f0x8_32 - v38->f0x34_32, 1);
    }
    v39 = v8 + 10;
    *(uint32_u *)&local_218[4] = v39;
    v40 = v7 + 10;
    local_210 = v40;
    local_f0 = *(uint32_u *)&g_1422b5170;
    local_ec = 0;
    local_e8 = *(uint32_u *)&g_1422b5178;
    local_e4 = *(uint32_u *)&g_1424f20d8;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_bc = 0;
    local_c8 = 1;
    local_c4 = 1;
    local_c0 = 1;
    local_b4 = 0;
    local_ac = 0;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 1;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_f8 = (uint64_t)&g_141a8cbb0;
    local_88 = 1;
    v41 = (struct s_1402f6f70_36 *)shadow_0;
    v42 = (int64_t)(int32_t)v41->f0x14_32 * 120 + ((int64_t)((int32_t)v41->f0x34_32 / 32) << 2);
    v43 = (int64_t)(int32_t)v41->f0x50_32 << 2;
    v44 = (int64_t)(int32_t)v41->f0x10_32 * 120 + ((int64_t)((int32_t)v41->f0x30_32 / 32) << 2) + v43;
    local_68 = v44;
    v45 = v42 + v43;
    local_60 = v45;
    sub_140396360(shadow_1, u"Config cache memory usage:") /* likely */;
    v46 = *(uint32_u *)local_218;
    sub_1403963c0(shadow_1, u"%*s %*s %*s", v46, u"FileName", v39, u"NumBytes", v40, u"MaxBytes") /* likely */;
    sub_1402e1330(v4, v6);
    if ((int32_t)v6 >= 1) {
        v47 = v4 + 16;
        v48 = ((uint128_t)v45 << 64) | v44;
        v49 = (int32_t)v6;
        do {
            v50 = v47->f0x8_64;
            v51 = v47->f0x0_64;
            if (*(uint32_u *)((void *)v47 - 8) == 0) {
                v52 = (uint64_t)&g_141a682c0;
            } else {
                v52 = *(uint64_u *)((void *)v47 - 16);
            }
            sub_1403963c0(shadow_1, u"%*s %*u %*u", v46, v52, v39, v51, v40, v50) /* likely */;
            v48 = v_add64x2(v48, *(uint128_u *)v47);
            v47 = (void *)v47 + 32;
            v49 = v49 - 1;
        } while (v49 != 0);
        v45 = v_shuffle8x16(v48, v48, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v44 = v48;
    }
    sub_1403963c0(shadow_1, u"%*s %*u %*u", v46, u"Total", v39, v44, v40, v45) /* likely */;
    local_f8 = (uint64_t)&g_141a681c8;
    sub_1402e2270(&local_208);
    return;
}
