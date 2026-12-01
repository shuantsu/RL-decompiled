/* class_141e1fb48::vf7 @ 0x140d4b950
 * name: class_141e1fb48::vf7 (vtable); C name class_141e1fb48__vf7
 * 2157 bytes, 85 blocks, 493 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4b9b0 sub_140324c10
 *   0x140d4ba05 sub_140324c10
 *   0x140d4ba3e sub_140324c10
 *   0x140d4ba85 sub_140324c10
 *   0x140d4bad6 sub_140324c10
 *   0x140d4bb27 sub_140324c10
 *   0x140d4bb69 sub_140324c10
 *   0x140d4bba5 sub_140398300
 *   0x140d4bbf4 sub_140b65e20
 *   0x140d4bc50 sub_1402d7bd0
 *   0x140d4bc72 sub_140324c10
 *   0x140d4bcae (indirect)
 *   0x140d4bd6c class_141b559f0::vf1
 *   0x140d4bd83 sub_14038f7b0
 *   0x140d4bda1 sub_1402d5360
 *   0x140d4bddf memcpy (import)
 *   0x140d4bdf2 sub_1402d5360
 *   0x140d4be27 memcpy (import)
 *   0x140d4be5f sub_140396550
 *   0x140d4beaa sub_140b65e20
 *   0x140d4bef6 sub_140396550
 *   0x140d4bf93 _wcsicmp (import)
 *   0x140d4bffe sub_140324820
 *   0x140d4c041 sub_140d54cb0
 *   0x140d4c05b sub_140324820
 *   0x140d4c09e sub_1403a9c70
 *   0x140d4c0b1 (indirect)
 *   0x140d4c0e4 sub_140324c10
 *   0x140d4c11f sub_140396550
 *   0x140d4c158 sub_140396550
 *   0x140d4c171 sub_140324820
 *   0x140d4c188 sub_140324820
 *   0x140d4c196 sub_140324820
 * structure: 33 ifs, 1 switches, 2 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * strings:
 *   0x141e1fce0 u"Unknown:%i"
 *   0x141e1fd00 u"SteamLobbyChatMessage: Bad lobby message entry/size; Receive..."
 *   0x141e1fdf0 u"SteamLobbyChatMessage: Unknown message format: %i; LobbyUID:..."
 *   0x141e1fec0 u"SteamLobbyChatMessage: Received lobby message for lobby we a..."
 *   0x141e1ffa0 u"SteamLobbyChatMessage: Error reading lobby message; Received..."
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250b188 g_14250b188 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e1fb48 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1fb48 vtable_141e1fb48 [code]
 * interface:
 *   signature: void class_141e1fb48__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r12, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1fb48; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32 */

struct s_140d4b950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[20];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b950_32) == 368, "");

struct s_140d4b950_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[18];
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b950_33) == 34, "");

struct s_140d4b950_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b950_34) == 12, "");

struct s_140d4b950_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b950_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4b950 class_141e1fb48__vf7 (2157 bytes)
// likely: that there is no result (heuristic)
void class_141e1fb48__vf7(struct class_141e1fb48 *this)
{
    struct s_140d4b950_32 *v1, *v20, *v39;
    uint32_t v2, v21, v23, v31, v35;
    struct s_140d4b950_33 *v3;
    uint64_t v4, v5, v7, v8, v10, v11, v17, v22, v27, v29, v30, v32, v33, v36, v40, v41, v42;
    int32_t v6, v13, v16, v19, v26, v37;
    void *v9, *v14, *v24, *v25, *v28;
    uint8_t v12, v34, v38;
    struct s_140d4b950_35 *v15;
    struct s_140d4b950_34 *v18;
    uint8_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_16c;
    uint64_t local_164;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[8];
    uint64_t local_144;
    uint64_t local_13c;
    uint64_t local_134;
    uint64_t local_12c;
    uint64_t local_124;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_10c;
    uint64_t local_104;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[8];

    v1 = (struct s_140d4b950_32 *)this->f0x10_64;
    v1->f0x168_32 = 0;
    if (v1->f0x16c_32 != 2048) {
        v1->f0x16c_32 = 2048;
        v1->f0x160_64 = sub_140324c10(v1->f0x160_64, 2048, 8) /* likely */;
    }
    local_1d0 = 0;
    *(uint64_u *)local_1c8 = 0;
    v2 = this->f0x28_32;
    if (v2 <= 6) {
        switch ((int64_t)(int32_t)v2) {
        case 0:
            *(uint32_u *)&local_1c8[4] = 8;
            *(uint32_u *)local_1c8 = 8;
            v3 = (struct s_140d4b950_33 *)sub_140324c10(0, 16, 8) /* likely */;
            local_1d0 = (uint64_t)v3;
            v3->f0x0_64 = 0x610076006e0049;
            *(uint64_u *)((void *)v3 + 8) = 0x640069006c;
            goto L_b11;
        case 1:
            *(uint32_u *)&local_1c8[4] = 5;
            *(uint32_u *)local_1c8 = 5;
            v3 = (struct s_140d4b950_33 *)sub_140324c10(0, 10, 8) /* likely */;
            local_1d0 = (uint64_t)v3;
            v3->f0x0_64 = 0x74006100680043;
            v3->f0x8_16 = 0;
            goto L_b11;
        case 2:
            *(uint32_u *)&local_1c8[4] = 7;
            *(uint32_u *)local_1c8 = 7;
            v3 = (struct s_140d4b950_33 *)sub_140324c10(0, 14, 8) /* likely */;
            local_1d0 = (uint64_t)v3;
            v3->f0x0_64 = 0x69007000790054;
            v3->f0x8_32 = 0x67006e;
            v3->f0xc_16 = 0;
            goto L_b11;
        case 3:
            *(uint32_u *)&local_1c8[4] = 7;
            *(uint32_u *)local_1c8 = 7;
            v3 = (struct s_140d4b950_33 *)sub_140324c10(0, 14, 8) /* likely */;
            local_1d0 = (uint64_t)v3;
            v3->f0x0_64 = 0x690076006e0049;
            v3->f0x8_32 = 0x650074;
            v3->f0xc_16 = 0;
            goto L_b11;
        case 4:
            *(uint32_u *)&local_1c8[4] = 6;
            *(uint32_u *)local_1c8 = 6;
            v3 = (struct s_140d4b950_33 *)sub_140324c10(0, 12, 8) /* likely */;
            local_1d0 = (uint64_t)v3;
            v3->f0x0_64 = 0x74006f006d0045;
            v3->f0x8_32 = 101;
            goto L_b11;
        case 5:
            break;
        case 6:
            *(uint32_u *)&local_1c8[4] = 17;
            *(uint32_u *)local_1c8 = 17;
            v3 = (struct s_140d4b950_33 *)sub_140324c10(0, 34, 8) /* likely */;
            local_1d0 = (uint64_t)v3;
            v3->f0x0_64 = 0x7400660065004c;
            *(uint64_u *)((void *)v3 + 8) = 0x76006e006f0043;
            *(uint64_u *)((void *)v3 + 16) = 0x61007300720065;
            *(uint64_u *)((void *)v3 + 24) = 0x6e006f00690074;
            v3->f0x20_16 = 0;
            goto L_b11;
        default:
            __unreachable();
        }
    }
    sub_140398300(local_1c0, u"Unknown:%i", (int64_t)(int32_t)v2) /* likely */;
    v3 = *(ptr_u *)local_1c0;
    local_1d0 = (uint64_t)v3;
    *(uint32_u *)local_1c8 = *(uint32_u *)local_1b8;
    *(uint32_u *)&local_1c8[4] = *(uint32_u *)&local_1b8[4];
L_b11:
    *(uint128_u *)local_c8 = 0;
    local_b8 = 0;
    local_a8 = 0;
    local_98 = 0;
    *(uint64_u *)local_88 = 0;
    local_d8 = 0;
    local_e0 = this->f0x18_64;
    sub_140b65e20(&local_e0);
    v4 = this->f0x20_64;
    *(uint128_u *)local_c8 = 0;
    local_b8 = 0;
    local_a8 = 0;
    local_98 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_c8 = v4;
    *(uint8_t *)local_88 = *(uint8_t *)&g_1425097b8;
    v5 = this->f0x18_64;
    local_e8 = v4;
    local_1b0 = 0;
    *(uint64_u *)local_1a8 = 2304;
    v6 = (uint32_t)sub_1402d7bd0(2304, 0, 1);
    *(uint32_u *)&local_1a8[4] = v6;
    v7 = local_1b0;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        local_1b0 = v8;
    } else {
        v8 = 0;
    }
    v9 = *(ptr_u *)&g_14250dd70;
    v10 = VCALL(v9, 27)(v9, v5, this->f0x2c_32, &local_e8, v8, *(uint32_u *)local_1a8, local_190) /* likely */;
    v11 = (uint32_t)v10;
    if ((uint32_t)(v10 - 2) > 2046) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyChatMessage: Bad lobby message entry/size; ReceivedSize: %i, LobbyUID: %I64u, MemberUID: %I64u, ChatIndex: %i", v11, this->f0x18_64, this->f0x20_64, this->f0x2c_32) /* likely */;
    } else {
        local_180 = *(uint32_u *)&g_1422b5170;
        local_17c = 0;
        local_178 = *(uint32_u *)&g_1422b5178;
        local_174 = *(uint32_u *)&g_1424f20d8;
        local_16c = 0;
        local_164 = 0;
        *(uint64_u *)local_14c = 0;
        local_158 = 1;
        local_154 = 1;
        local_150 = 1;
        local_144 = 0;
        local_13c = 0;
        local_134 = 0;
        local_12c = 0;
        local_124 = 1;
        local_11c = 0;
        local_114 = 0;
        local_10c = 0;
        local_104 = 2048;
        local_f8 = 0;
        local_f0 = (uint64_t)&local_1b0;
        local_170 = 1;
        local_15c = 1;
        local_188 = (uint64_t)&g_141b559f0;
        local_1a0 = 0;
        local_198 = 0;
        class_141b559f0__vf1((struct class_141b559f0 *)&local_188, &local_1d8, 1);
        v12 = local_1d8;
        if (v12 != 0) {
            v13 = (uint32_t)v10 - 1;
            v14 = (void *)(this->f0x10_64 + 352);
            if (v12 != 1) {
                sub_1402d5360(v14, (uint32_t)v13);
                if ((uint32_t)v10 != 1 && *(uint32_u *)local_14c == 0) {
                    if (v13 < 1) {
                        *(uint32_u *)local_14c = 1;
                    } else {
                        v15 = (struct s_140d4b950_35 *)local_f0;
                        v16 = local_f8;
                        if (v13 > (int32_t)(v15->f0x8_32 - v16)) {
                            *(uint32_u *)local_14c = 1;
                        } else {
                            memcpy(*(uint64_u *)(this->f0x10_64 + 352), v16 + v15->f0x0_64, (int64_t)v13) /* likely */;
                            local_f8 = local_f8 + v13;
                        }
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyChatMessage: Unknown message format: %i; LobbyUID: %I64u, MemberUID: %I64u, ChatIndex: %i", this->f0x18_64, this->f0x20_64, this->f0x2c_32) /* likely */;
            } else {
                sub_1402d5360(v14, (uint32_t)v13);
                v17 = *(uint64_u *)(this->f0x10_64 + 352);
                if ((uint32_t)v10 != 1 && *(uint32_u *)local_14c == 0) {
                    if (v13 < 1) {
                        *(uint32_u *)local_14c = 1;
                    } else {
                        v18 = (struct s_140d4b950_34 *)local_f0;
                        v19 = local_f8;
                        if (v13 > (int32_t)(v18->f0x8_32 - v19)) {
                            *(uint32_u *)local_14c = 1;
                        } else {
                            memcpy(v17, v19 + v18->f0x0_64, (int64_t)v13, v18) /* likely */;
                            local_f8 = local_f8 + v13;
                        }
                    }
                }
            }
        } else {
            sub_14038f7b0(&local_188, &local_1a0);
        }
        v20 = (struct s_140d4b950_32 *)this->f0x10_64;
        if (*(uint32_u *)local_14c != 0) {
            v20->f0x168_32 = 0;
            if (v20->f0x16c_32 != 2048) {
                v20->f0x16c_32 = 2048;
                v20->f0x160_64 = sub_140324c10(v20->f0x160_64, 2048, 8) /* likely */;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyChatMessage: Error reading lobby message; ReceivedSize: %i, LobbyUID: %I64u, MemberUID: %I64u, ChatIndex: %i", v11, this->f0x18_64, this->f0x20_64, this->f0x2c_32) /* likely */;
        } else {
            if ((int32_t)v20->f0x148_32 < 1) {
                v21 = 0xffffffff;
            } else {
                v22 = 0;
                v23 = 0;
                for (;;) {
                    v24 = (void *)v20->f0x140_64;
                    *(uint64_u *)local_1b8 = 0;
                    *(uint64_u *)local_1c0 = this->f0x18_64;
                    sub_140b65e20(local_1c0);
                    v25 = v24 + v22;
                    if (*(uint64_u *)v25 == *(uint64_u *)local_1c0 && *(uint8_t *)(v25 + 8) == *(uint8_t *)local_1b8) {
                        v21 = v23;
                        break;
                    }
                    v26 = v23 + 1;
                    v20 = (struct s_140d4b950_32 *)this->f0x10_64;
                    if (v26 >= (int32_t)v20->f0x148_32) goto L_140d4bed8;
                    v22 = v22 + 48;
                    v23 = v26;
                }
            }
            if (v21 != -1) {
                v27 = (int64_t)(int32_t)v21 * 48 + *(uint64_u *)(this->f0x10_64 + 320);
                v28 = (void *)(v27 + 40);
                if (*(int32_u *)v28 < 1) {
                    v29 = 0xffffffff;
                } else {
                    v30 = 0;
                    v31 = 0;
                    do {
                        v32 = *(uint64_u *)(v27 + 32) + v30;
                        v33 = this->f0x20_64;
                        v34 = *(uint8_t *)(v32 + 64);
                        if (v34 != *(uint8_t *)&g_1425097b8) {
                            v35 = 0;
                        } else if (*(uint8_t *)(v32 + 65) != 0) {
                            v35 = 0;
                        } else if (v34 == 2 || v34 == 3) {
                            if (*(uint64_u *)v32 == 0 || v33 == 0) {
                                if (*(uint64_u *)(v32 + 8) == 0) {
                                    v35 = *(uint64_u *)v32 == v33;
                                } else {
                                    v35 = *(uint64_u *)v32 == v33;
                                }
                            } else {
                                v35 = *(uint64_u *)v32 == v33;
                            }
                        } else if (v34 != 11) {
                            v35 = *(uint64_u *)v32 == v33;
                        } else {
                            if (*(uint32_u *)(v32 + 56) == 0) {
                                v36 = (uint64_t)&g_141a682c0;
                            } else {
                                v36 = *(uint64_u *)(v32 + 48);
                            }
                            v35 = (uint32_t)_wcsicmp(v36, &g_141a682c0, v33) /* likely */ == 0;
                        }
                        if (v35 != 0) {
                            v29 = v31;
                            goto L_b61;
                        }
                        v37 = v31 + 1;
                        v30 = v30 + 104;
                        v31 = v37;
                    } while ((int32_t)v31 < *(int32_u *)v28);
                    v29 = 0xffffffff;
                }
            L_b61:
                v38 = local_1d8;
                if (v38 != 0) {
                    if (v38 == 1) {
                        v39 = (struct s_140d4b950_32 *)this->f0x10_64;
                        *(uint32_u *)local_1c0 = v21;
                        *(uint32_u *)&local_1c0[4] = v29;
                        v40 = *(uint64_u *)(v39->f0x0_64 + 536);
                        ((fn_t)v40)(v39, sub_1403a9c70(v39, *(uint64_u *)&g_14250b188, 0), local_1c0, 0) /* likely */;
                    }
                } else {
                    sub_140d54cb0(this->f0x10_64, v21, v29, &local_1d0, &local_1a0);
                }
                goto L_b64;
            }
        L_140d4bed8:
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyChatMessage: Received lobby message for lobby we are not a member of; LobbyUID: %I64u, ChatIndex: %i", this->f0x18_64, this->f0x2c_32) /* likely */;
        }
    L_b64:
        local_198 = 0;
        v41 = local_1a0;
        if (v41 != 0) {
            sub_140324820(v41) /* likely */;
            local_1a0 = 0;
        }
        local_188 = (uint64_t)&g_141a681c8;
    }
    *(uint64_u *)local_1a8 = 0;
    v42 = local_1b0;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
        local_1b0 = 0;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
