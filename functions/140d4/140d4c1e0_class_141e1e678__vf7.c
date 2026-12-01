/* class_141e1e678::vf7 @ 0x140d4c1e0
 * name: class_141e1e678::vf7 (vtable); C name class_141e1e678__vf7
 * 2313 bytes, 117 blocks, 590 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4c229 sub_140d438d0
 *   0x140d4c25b sub_140396550
 *   0x140d4c270 sub_140324820
 *   0x140d4c2f7 lstrlenW (import)
 *   0x140d4c315 sub_14038f5c0
 *   0x140d4c444 lstrlenW (import)
 *   0x140d4c462 sub_14038f5c0
 *   0x140d4c574 (indirect)
 *   0x140d4c594 sub_14038f780
 *   0x140d4c5b9 sub_14038f780
 *   0x140d4c625 sub_140b65e20
 *   0x140d4c636 sub_140467610
 *   0x140d4c647 sub_140c46840
 *   0x140d4c67e sub_140b65e20
 *   0x140d4c690 (indirect)
 *   0x140d4c6b1 sub_140396550
 *   0x140d4c711 sub_140324c10
 *   0x140d4c730 memcpy (import)
 *   0x140d4c74b sub_140b65e20
 *   0x140d4c75c sub_140467610
 *   0x140d4c76d sub_140c46840
 *   0x140d4c7b6 sub_140b65e20
 *   0x140d4c7c7 sub_140467610
 *   0x140d4c7d8 sub_140c46840
 *   0x140d4c82f sub_140d438d0
 *   0x140d4c84f sub_140398300
 *   0x140d4c886 sub_140324820
 *   0x140d4c8af sub_140324c10
 *   0x140d4c8fc sub_140324c10
 *   0x140d4c936 sub_140324c10
 *   0x140d4c981 sub_140324c10
 *   0x140d4c9c9 sub_140324c10
 *   0x140d4ca03 sub_1403f5890
 *   0x140d4ca50 sub_140324c10
 *   0x140d4ca74 memcpy (import)
 *   0x140d4ca85 sub_140467610
 *   0x140d4ca96 sub_140c46840
 *   0x140d4caab sub_140324820
 *   0x140d4cabd sub_140324820
 *   0x140d4cacd __security_check_cookie
 * structure: 56 ifs, 0 switches, 3 loops, 11 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * strings:
 *   0x141e1e760 u"SteamLobbyCreated: Result: %s, LobbyId: %I64u"
 *   0x141e1e7c0 u"Created lobby, but failed to request/set initial lobby setti..."
 *   0x141e1e840 u"FailedInitialSettings"
 *   0x141e1e8f0 u"Unknown error: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e1e678 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1e678 vtable_141e1e678 [code]
 * interface:
 *   signature: void class_141e1e678__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e678; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32 */

struct s_140d4c1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4c1e0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4c1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4c1e0_33) == 848, "");

struct s_140d4c1e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4c1e0_34) == 168, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4c1e0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4c1e0_35) == 28, "");

struct s_140d4c1e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4c1e0_36) == 12, "");

// 0x140d4c1e0 class_141e1e678__vf7 (2313 bytes)
// likely: that there is no result (heuristic)
void class_141e1e678__vf7(struct class_141e1e678 *this)
{
    uint64_t v1, v3, v4, v7, v10, v12, v14, v16, v18, v20, v21, v22, v24, v25, v29, v33, v34, v38, v41,
        v44, v46, v50;
    struct s_140d4c1e0_32 *v2;
    uint32_t v5, v11, v26, v27, v35, v36;
    struct s_140d4c1e0_35 *v6;
    int32_t v8, v13, v28, v37, v47, v49;
    struct s_140d4c1e0_36 *v9;
    struct s_140467610_0 *v15;
    struct s_140d4c1e0_33 *v17;
    struct s_140467610_0 *v19;
    void *v23, *v32, *v42, *v43, *v45;
    uint16_t v30, v39;
    uint8_t v31, v40;
    struct s_140467610_0 *v48;
    struct s_140467610_0 *v51;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint8_t local_1a8[32];
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[128];
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    v1 = this->f0x18_64;
    v2 = (struct s_140d4c1e0_32 *)sub_140d438d0(&local_180, this->f0x20_32);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SteamLobbyCreated: Result: %s, LobbyId: %I64u", v3, v1) /* likely */;
    *(uint64_u *)local_178 = 0;
    v4 = local_180;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = this->f0x20_32;
    if (v5 != 1) {
        local_1b8 = 0;
        *(uint64_u *)local_1b0 = 0;
        if (v5 == 2) {
            *(uint32_u *)&local_1b0[4] = 14;
            *(uint32_u *)local_1b0 = 14;
            v6 = (struct s_140d4c1e0_35 *)sub_140324c10(0, 28, 8) /* likely */;
            *(uint64_u *)v6 = 0x650074006e0049;
            *(uint64_u *)((void *)v6 + 8) = 0x6c0061006e0072;
            v6->f0x10_64 = 0x6f007200720045;
            v6->f0x18_32 = 114;
            v7 = 14;
            v8 = 14;
        } else if (v5 == 3) {
            *(uint32_u *)&local_1b0[4] = 13;
            *(uint32_u *)local_1b0 = 13;
            v6 = (struct s_140d4c1e0_35 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v6 = 0x6f0043006f004e;
            *(uint64_u *)((void *)v6 + 8) = 0x630065006e006e;
            v6->f0x10_64 = 0x6e006f00690074;
            v6->f0x18_16 = 0;
            v7 = 13;
            v8 = 13;
        } else {
            if (v5 != 15) {
                if (v5 == 16) {
                    *(uint32_u *)&local_1b0[4] = 8;
                    *(uint32_u *)local_1b0 = 8;
                    v6 = (struct s_140d4c1e0_35 *)sub_140324c10(0, 16, 8) /* likely */;
                    local_1b8 = (uint64_t)v6;
                    *(uint64_u *)v6 = 0x65006d00690054;
                    *(uint64_u *)((void *)v6 + 8) = 0x740075006f;
                    v7 = 8;
                    v8 = 8;
                    goto L_b105;
                }
                if (v5 == 25) {
                    *(uint32_u *)&local_1b0[4] = 14;
                    *(uint32_u *)local_1b0 = 14;
                    v6 = (struct s_140d4c1e0_35 *)sub_140324c10(0, 28, 8) /* likely */;
                    local_1b8 = (uint64_t)v6;
                    *(uint64_u *)v6 = 0x69006d0069004c;
                    *(uint64_u *)((void *)v6 + 8) = 0x63007800450074;
                    v6->f0x10_64 = 0x65006400650065;
                    v6->f0x18_32 = 100;
                    v7 = 14;
                    v8 = 14;
                    goto L_b105;
                }
                v9 = (struct s_140d4c1e0_36 *)sub_140d438d0(&local_168, v5);
                if (v9->f0x8_32 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = v9->f0x0_64;
                }
                sub_140398300(&local_180, u"Unknown error: %s", v10) /* likely */;
                v6 = (struct s_140d4c1e0_35 *)local_180;
                local_1b8 = (uint64_t)v6;
                local_180 = 0;
                v11 = *(uint32_u *)local_178;
                *(uint32_u *)local_1b0 = v11;
                *(uint32_u *)&local_1b0[4] = *(uint32_u *)&local_178[4];
                *(uint64_u *)local_178 = 0;
                local_160 = 0;
                v12 = local_168;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                }
                v7 = v11;
                v8 = v11;
                goto L_b105;
            }
            *(uint32_u *)&local_1b0[4] = 13;
            *(uint32_u *)local_1b0 = 13;
            v6 = (struct s_140d4c1e0_35 *)sub_140324c10(0, 26, 8) /* likely */;
            *(uint64_u *)v6 = 0x65006300630041;
            *(uint64_u *)((void *)v6 + 8) = 0x65004400730073;
            v6->f0x10_64 = 0x6400650069006e;
            v6->f0x18_16 = 0;
            v7 = 13;
            v8 = 13;
        }
        local_1b8 = (uint64_t)v6;
    L_b105:
        sub_1403f5890(this->f0x10_64 + 816, 0);
        *(uint128_u *)local_1a8 = 0;
        *(uint128_u *)&local_1a8[16] = 0;
        *(uint64_u *)local_188 = 0;
        *(uint32_u *)local_1a8 = 0;
        *(uint32_u *)&local_188[4] = v7;
        *(uint32_u *)local_188 = v7;
        if (v8 < 1) {
            v13 = v7;
            v14 = 0;
        } else {
            v14 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            *(uint64_u *)&local_1a8[24] = v14;
            v13 = *(uint32_u *)local_188;
        }
        if (v13 != 0) {
            memcpy(v14, (uint32_t)v7 != 0 ? (uint64_t)v6 : (uint64_t)&g_141a682c0, (int64_t)v13 << 1) /* likely */;
        }
        v15 = (struct s_140467610_0 *)sub_140467610(&local_168, this->f0x10_64 + 96);
        sub_140c46840(this->f0x10_64, v15, local_1a8) /* likely */;
        *(uint64_u *)local_188 = 0;
        v16 = *(uint64_u *)&local_1a8[24];
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            *(uint64_u *)&local_1a8[24] = 0;
        }
        if (v6 == NULL) {
            return;
        }
    } else {
        v17 = (struct s_140d4c1e0_33 *)this->f0x10_64;
        v18 = this->f0x18_64;
        if ((int32_t)v17->f0x338_32 < 1) {
            *(uint128_u *)local_1a8 = 0;
            *(uint128_u *)&local_1a8[16] = 0;
            *(uint64_u *)local_188 = 0;
            *(uint32_u *)local_1a8 = 1;
            *(uint128_u *)&local_1a8[8] = 0;
            *(uint64_u *)&local_1a8[8] = v18;
            sub_140b65e20(&local_1a8[8]);
            v19 = (struct s_140467610_0 *)sub_140467610(&local_168, this->f0x10_64 + 96);
            sub_140c46840(this->f0x10_64, v19, local_1a8) /* likely */;
            *(uint64_u *)local_188 = 0;
            v6 = *(ptr_u *)&local_1a8[24];
            if (v6 == NULL) {
                return;
            }
        } else {
            local_170 = 0;
            local_1b8 = 0;
            v20 = 0;
            v21 = v5;
            for (;;) {
                v22 = v17->f0x330_64 + v20;
                local_180 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd70 + 160);
                if (*(uint32_u *)(v22 + 24) == 0) {
                    v23 = (void *)&g_141a682c0;
                } else {
                    v23 = *(ptr_u *)(v22 + 16);
                    if (v23 == NULL) {
                        local_48 = 0;
                        v24 = 0;
                        goto L_b40;
                    }
                }
                v25 = lstrlenW(v23, v21) /* likely */;
                v26 = (v25 << 2) + 4;
                if (v26 < 129) {
                    v24 = (uint64_t)local_c8;
                } else {
                    v24 = sub_14038f5c0(v26) /* likely */;
                }
                v27 = v25;
                v28 = v26;
                v29 = v24;
                while (v27 != 0) {
                    v30 = *(uint16_u *)v23;
                    if (v30 == 0) break;
                    if (v28 == 0) goto continue_b38;
                    if ((uint32_t)v30 - 0xfffe >= 2) {
                        if (v30 > 0xdbff) {
                            if (v30 == 0xdc00 || v30 == 0xdf80 || v30 == 0xdfff) goto L_140d4c3fb;
                        } else {
                            if (v30 == 0xdbff || v30 == 0xd800 || v30 == 0xdb7f || v30 == 0xdb80) goto L_140d4c3fb;
                            if (v30 < 128) {
                                v31 = v30;
                                goto L_b37;
                            }
                            if (v30 <= 2047) {
                                if (v28 > 1) {
                                    *(uint8_t *)v29 = (uint8_t)(v30 >> 6) | 0xc0;
                                    *(uint8_t *)(v29 + 1) = ((uint8_t)v30 & 0x3f) | 0x80;
                                    v28 = v28 - 2;
                                    v29 = v29 + 2;
                                    goto continue_b38;
                                }
                                v28 = 0;
                                goto continue_b38;
                            }
                        }
                        if (v28 > 2) {
                            *(uint8_t *)v29 = (uint8_t)((uint32_t)v30 >> 12) | 0xe0;
                            *(uint8_t *)(v29 + 1) = ((uint8_t)(v30 >> 6) & 0x3f) | 0x80;
                            *(uint8_t *)(v29 + 2) = ((uint8_t)v30 & 0x3f) | 0x80;
                            v28 = v28 - 3;
                            v29 = v29 + 3;
                            goto continue_b38;
                        }
                        v28 = 0;
                        goto continue_b38;
                    }
                L_140d4c3fb:
                    v31 = 63;
                L_b37:
                    *(uint8_t *)v29 = v31;
                    v28 = v28 - 1;
                    v29 = v29 + 1;
                continue_b38:
                    v27 = v27 - 1;
                    v23 = v23 + 2;
                }
                *(uint8_t *)v29 = 0;
                local_48 = v24;
            L_b40:
                if (*(uint32_u *)(v22 + 8) == 0) {
                    v32 = (void *)&g_141a682c0;
                } else {
                    v32 = *(ptr_u *)v22;
                    if (v32 == NULL) {
                        local_d8 = 0;
                        v33 = 0;
                        goto L_b71;
                    }
                }
                v34 = lstrlenW(v32) /* likely */;
                v35 = (v34 << 2) + 4;
                if (v35 < 129) {
                    v33 = (uint64_t)local_158;
                } else {
                    v33 = sub_14038f5c0(v35) /* likely */;
                }
                v36 = v34;
                v37 = v35;
                v38 = v33;
                while (v36 != 0) {
                    v39 = *(uint16_u *)v32;
                    if (v39 == 0) break;
                    if (v37 == 0) goto continue_b69;
                    if ((uint32_t)((uint64_t)v39 - 0xfffe) >= 2) {
                        if (v39 > 0xdbff) {
                            if (v39 == 0xdc00 || v39 == 0xdf80 || v39 == 0xdfff) goto L_140d4c54b;
                        } else {
                            if (v39 == 0xdbff || v39 == 0xd800 || v39 == 0xdb7f || v39 == 0xdb80) goto L_140d4c54b;
                            if (v39 < 128) {
                                v40 = v39;
                                goto L_b68;
                            }
                            if (v39 <= 2047) {
                                if (v37 > 1) {
                                    *(uint8_t *)v38 = (uint8_t)(v39 >> 6) | 0xc0;
                                    *(uint8_t *)(v38 + 1) = ((uint8_t)v39 & 0x3f) | 0x80;
                                    v37 = v37 - 2;
                                    v38 = v38 + 2;
                                    goto continue_b69;
                                }
                                v37 = 0;
                                goto continue_b69;
                            }
                        }
                        if (v37 > 2) {
                            *(uint8_t *)v38 = (uint8_t)((uint32_t)v39 >> 12) | 0xe0;
                            *(uint8_t *)(v38 + 1) = ((uint8_t)(v39 >> 6) & 0x3f) | 0x80;
                            *(uint8_t *)(v38 + 2) = ((uint8_t)v39 & 0x3f) | 0x80;
                            v37 = v37 - 3;
                            v38 = v38 + 3;
                            goto continue_b69;
                        }
                        v37 = 0;
                        goto continue_b69;
                    }
                L_140d4c54b:
                    v40 = 63;
                L_b68:
                    *(uint8_t *)v38 = v40;
                    v37 = v37 - 1;
                    v38 = v38 + 1;
                continue_b69:
                    v36 = v36 - 1;
                    v32 = v32 + 2;
                }
                *(uint8_t *)v38 = 0;
                local_d8 = v33;
            L_b71:
                v41 = ((fn_t)local_180)(*(uint64_u *)&g_14250dd70, v18, v33, v24) /* likely */;
                v42 = (void *)local_d8;
                if (v42 != NULL) {
                    *(uint8_t *)v42 = 0;
                    if (local_d8 != (uint64_t)local_158) {
                        sub_14038f780();
                    }
                }
                v43 = (void *)local_48;
                if (v43 != NULL) {
                    *(uint8_t *)v43 = 0;
                    if (local_48 != (uint64_t)local_c8) {
                        sub_14038f780();
                    }
                }
                v17 = (struct s_140d4c1e0_33 *)this->f0x10_64;
                if ((uint8_t)v41 == 0) {
                    v44 = this->f0x18_64;
                    v17->f0x348_64 = 0;
                    v17->f0x340_64 = v44;
                    sub_140b65e20((void *)v17 + 832);
                    v45 = *(ptr_u *)&g_14250dd70;
                    if ((uint8_t)VCALL(v45, 28)(v45, v18) /* likely */ != 0) {
                        return;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Created lobby, but failed to request/set initial lobby settings") /* likely */;
                    *(uint128_u *)(this->f0x10_64 + 832) = 0;
                    *(uint128_u *)local_1a8 = 0;
                    *(uint128_u *)&local_1a8[16] = 0;
                    *(uint64_u *)local_188 = 0;
                    *(uint32_u *)local_1a8 = 1;
                    *(uint32_u *)&local_188[4] = 22;
                    *(uint32_u *)local_188 = 22;
                    v46 = sub_140324c10(0, 44, 8) /* likely */;
                    *(uint64_u *)&local_1a8[24] = v46;
                    v47 = *(uint32_u *)local_188;
                    if (v47 != 0) {
                        memcpy(v46, u"FailedInitialSettings", (int64_t)v47 << 1) /* likely */;
                    }
                    *(uint128_u *)&local_1a8[8] = 0;
                    *(uint64_u *)&local_1a8[8] = this->f0x18_64;
                    sub_140b65e20(&local_1a8[8]);
                    v48 = (struct s_140467610_0 *)sub_140467610(&local_168, this->f0x10_64 + 96);
                    sub_140c46840(this->f0x10_64, v48, local_1a8) /* likely */;
                    *(uint64_u *)local_188 = 0;
                    v6 = *(ptr_u *)&local_1a8[24];
                    if (v6 == NULL) {
                        return;
                    }
                    break;
                }
                v49 = local_170 + 1;
                local_170 = v49;
                v20 = local_1b8 + 32;
                local_1b8 = v20;
                if (v49 < (int32_t)v17->f0x338_32) goto continue_140d4c2b1;
                v50 = this->f0x18_64;
                *(uint128_u *)local_1a8 = 0;
                *(uint128_u *)&local_1a8[16] = 0;
                *(uint64_u *)local_188 = 0;
                *(uint32_u *)local_1a8 = 1;
                *(uint128_u *)&local_1a8[8] = 0;
                *(uint64_u *)&local_1a8[8] = v50;
                sub_140b65e20(&local_1a8[8]);
                v51 = (struct s_140467610_0 *)sub_140467610(&local_168, this->f0x10_64 + 96);
                sub_140c46840(this->f0x10_64, v51, local_1a8) /* likely */;
                *(uint64_u *)local_188 = 0;
                v6 = *(ptr_u *)&local_1a8[24];
                if (v6 == NULL) {
                    return;
                }
                break;
            continue_140d4c2b1:
                v21 = (uint32_t)v49;
            }
        }
    }
    sub_140324820(v6) /* likely */;
    return;
}
