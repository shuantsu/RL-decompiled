/* sub_1409d17e0 @ 0x1409d17e0
 * 1786 bytes, 89 blocks, 399 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d1824 sub_1403973a0
 *   0x1409d1844 sub_140397f90
 *   0x1409d1855 sub_1409d2b90
 *   0x1409d1897 sub_140396360
 *   0x1409d18b0 sub_140396360
 *   0x1409d18cc sub_1403973a0
 *   0x1409d18e8 sub_140397f90
 *   0x1409d18f9 sub_1409d2b90
 *   0x1409d1927 sub_140396360
 *   0x1409d1940 sub_140396360
 *   0x1409d195c sub_1403973a0
 *   0x1409d1978 sub_140397f90
 *   0x1409d1989 sub_1409d2b90
 *   0x1409d19b7 sub_140396360
 *   0x1409d19d3 sub_1403973a0
 *   0x1409d19f3 sub_140397f90
 *   0x1409d1a13 sub_1403a6150
 *   0x1409d1a2d sub_140613000
 *   0x1409d1a8b sub_1403a6150
 *   0x1409d1aab sub_1403cecd0
 *   0x1409d1ab7 sub_1403d4c90
 *   0x1409d1b0e sub_1403963c0
 *   0x1409d1b4a sub_14032f580
 *   0x1409d1bb7 sub_140396f90
 *   0x1409d1bcd sub_140396ec0
 *   0x1409d1be3 sub_140396f90
 *   0x1409d1bf9 sub_140396f90
 *   0x1409d1caf (indirect)
 *   0x1409d1cdc sub_1403973a0
 *   0x1409d1cf8 sub_140397f90
 *   0x1409d1d09 sub_1409d2b90
 *   0x1409d1d2e sub_1403963c0
 *   0x1409d1d4a sub_1403973a0
 *   0x1409d1d6a sub_140397f90
 *   0x1409d1d8a sub_1403a6150
 *   0x1409d1df1 sub_1403963c0
 *   0x1409d1e19 sub_140397f90
 *   0x1409d1e35 sub_1403a6150
 *   0x1409d1e80 __security_check_cookie
 *   0x1409d1ec6 sub_1409d1f50
 * structure: 51 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d07db8 u"BUTTON"
 *   0x141d07dc8 u"Bad Button command"
 *   0x141d07df0 u"Bad Button command"
 *   0x141d07e18 u"PULSE"
 *   0x141d07e28 u"Bad Button command"
 *   0x141d07e50 u"Bad Button command"
 *   0x141d07e78 u"TOGGLE"
 *   0x141d07e88 u"Bad Toggle command"
 *   0x141d07eb0 u"AXIS"
 *   0x141d07ec0 u"SPEED="
 *   0x141d07ed0 u"INVERT="
 *   0x141d07ee0 u"DEADZONE="
 *   0x141d07ef8 u"ABSOLUTEAXIS="
 *   0x141d07f18 u"%s Bad Axis command"
 *   (4 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f21c0 g_1424f21c0 read|write 8
 *   0x142500b24 g_142500b24 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d09208 slot 86, class_141d094e0 slot 86, class_141e71590 slot 86
 * vtable slots:
 *   slot 86 of 0x141d09208 vtable_141d09208 [code]
 *   slot 86 of 0x141d094e0 vtable_141d094e0 [code]
 *   slot 86 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: i32@rax sub_1409d17e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rsi, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d17e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1409d17e0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1409d17e0_32 * */
    uint8_t _pad_0x58[152];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[40];
    uint8_t f0x124_8;
    uint8_t _pad_0x125[3];
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d17e0_0) == 304, "");

struct s_1409d17e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1409d17e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d17e0_32) == 280, "");

struct s_1409d17e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1409d17e0_35 * */
    uint8_t _pad_0x58[32];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[31];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1409d17e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d17e0_33) == 168, "");

struct s_1409d17e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d17e0_34) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409d17e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409d17e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d17e0_35) == 136, "");

// 0x1409d17e0 sub_1409d17e0 (1786 bytes)
// likely: the result (heuristic)
int32_t sub_1409d17e0(struct s_1409d17e0_0 *a1, uint64_t a2, struct s_140396360_0 *a3)
{
    uint64_t v1, v2, v3, v7, v9, v10, v16, v17, v18, v20, v36;
    uint32_t v4, v8;
    void *v5, *v12, *v15, *v19, *v24, *v26;
    int32_t v6, v11, v13;
    int64_t v14;
    struct s_1409d17e0_0 *v21;
    struct s_1409d17e0_33 *v22;
    struct s_1409d17e0_34 *v23;
    struct s_1409d17e0_35 *v25;
    float v27, v28, v31, v32, v33, v34;
    uint128_t v29, v30, v35;
    uint8_t v37;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_268[512];

    local_2a8 = a2;
    if ((uint32_t)sub_1403973a0(&local_2a8, u"BUTTON", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&local_2a8, u"PULSE", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(&local_2a8, u"TOGGLE", 1) /* likely */ != 0) {
                if ((uint32_t)sub_140397f90(&local_2a8, local_268, 256, 0) != 0) {
                    v1 = sub_1409d2b90(a1, local_268);
                    if (v1 != 0) {
                        if (a1->f0x124_8 != 0) {
                            return 1;
                        }
                        *(uint8_t *)v1 = *(uint8_t *)v1 ^ 0x80;
                        return 1;
                    }
                }
                sub_140396360(a3, u"Bad Toggle command") /* likely */;
                return 1;
            }
            if ((uint32_t)sub_1403973a0(&local_2a8, u"AXIS", 1) /* likely */ == 0) {
                if ((uint32_t)sub_1403973a0(&local_2a8, u"COUNT", 1) /* likely */ != 0) {
                    if ((uint32_t)sub_140397f90(&local_2a8, local_268, 256, 0) != 0) {
                        v2 = sub_1409d2b90(a1, local_268);
                        if (v2 != 0) {
                            *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
                            return 1;
                        }
                    }
                    sub_1403963c0(a3, u"%s Bad Count command", local_2a8) /* likely */;
                    return 1;
                }
                if ((uint32_t)sub_1403973a0(&local_2a8, u"KEYBINDING", 1) /* likely */ != 0) {
                    if ((uint32_t)sub_140397f90(&local_2a8, local_268, 256, 0) != 0) {
                        sub_1403a6150(&local_298, local_268, 0);
                        v3 = local_298;
                        if (v3 == 0) {
                            return 1;
                        }
                        v4 = a1->f0xf8_32;
                        if (v4 == 0) {
                            return 1;
                        }
                        v5 = (void *)a1->f0xf0_64;
                        v6 = 0;
                        for (;;) {
                            v7 = ((int64_t)v6 << 5) + (uint64_t)v5;
                            if (*(uint64_u *)v7 == v3) break;
                            v8 = v6 + 1;
                            if (v8 >= v4) {
                                return 1;
                            }
                            v6 = v8;
                        }
                        if (*(uint32_u *)(v7 + 16) == 0) {
                            v9 = (uint64_t)&g_141a682c0;
                        } else {
                            v9 = *(uint64_u *)(v7 + 8);
                        }
                        sub_1403963c0(a3, u"%s", v9, v4) /* likely */;
                        return 1;
                    }
                }
                if (*(uint32_u *)&g_142500b24 != 0) {
                    return 0;
                }
                if ((uint32_t)sub_140397f90(&local_2a8, local_268, 256, 0) == 0) {
                    return 0;
                }
                sub_1403a6150(&local_298, local_268, 0);
                v10 = local_298;
                if (v10 == 0) {
                    return 0;
                }
                v11 = a1->f0xf8_32 - 1;
                if (v11 < 0) {
                    return 0;
                }
                v12 = (void *)(((int64_t)v11 << 5) + a1->f0xf0_64);
                v13 = v11;
                v14 = v11;
                while (*(uint64_u *)v12 != v10) {
                    v14 = v14 - 1;
                    if (v14 <= -1) {
                        return 0;
                    }
                    v12 = v12 - 32;
                    v13 = v13 - 1;
                }
                v15 = (void *)a1->f0xf0_64;
                *(uint32_u *)&g_142500b24 = 1;
                v16 = ((int64_t)v13 << 5) + (uint64_t)v15;
                if (*(uint32_u *)(v16 + 16) == 0) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = *(uint64_u *)(v16 + 8);
                }
                sub_1409d1f50(a1, v17, a3) /* likely */;
                *(uint32_u *)&g_142500b24 = 0;
                return 1;
            }
            if ((uint32_t)sub_140397f90(&local_2a8, local_268, 256, 0) == 0) {
                sub_1403963c0(a3, u"%s Bad Axis command", local_2a8) /* likely */;
                return 1;
            }
            sub_1403a6150(&local_298, local_268, 0);
            v18 = local_298;
            if (v18 == 0) {
                sub_1403963c0(a3, u"%s Bad Axis command", local_2a8) /* likely */;
                return 1;
            }
            v19 = (void *)a1 + 304;
            v20 = sub_140613000(v19, v18);
            if (v20 == 0) {
                if (a1 == NULL) {
                    sub_1403963c0(a3, u"%s Bad Axis command", local_2a8) /* likely */;
                    return 1;
                }
                v21 = a1;
                for (;;) {
                    v22 = *(ptr_u *)(v21->f0x50_64 + 272);
                    if (v22 == NULL) goto continue_b41;
                    do {
                        if ((v22->f0x78_8 & 4) == 0) goto continue_b40;
                        if (v22->f0x38_32 == -1) {
                            v23 = (struct s_1409d17e0_34 *)sub_1403a6150(&local_288, u"<uninitialized>", 1);
                        } else {
                            v23 = (void *)v22 + 72;
                        }
                        if (v23->f0x0_64 != local_298) goto continue_b40;
                        if (*(uint64_u *)&g_1424f21c0 == 0) {
                            *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
                            sub_1403d4c90();
                        }
                        v24 = *(ptr_u *)&g_1424f21c0;
                        if (v24 != NULL) {
                            v25 = (struct s_1409d17e0_35 *)v22->f0x50_64;
                            if (v25 == NULL) goto continue_b40;
                            while (v25 != v24) {
                                v25 = (struct s_1409d17e0_35 *)v25->f0x80_64;
                                if (v25 == NULL) goto continue_b40;
                            }
                        }
                        v20 = (int32_t)v22->f0x98_32 + (uint64_t)v21;
                        local_280 = local_298;
                        local_278 = v20;
                        sub_14032f580(v19, &local_288, &local_280, 0);
                        goto break_b44;
                    continue_b40:
                        v22 = (struct s_1409d17e0_33 *)v22->f0xa0_64;
                    } while (v22 != NULL);
                continue_b41:
                    v21 = (struct s_1409d17e0_0 *)v21->f0x40_64;
                    if (v21 == NULL) {
                        sub_1403963c0(a3, u"%s Bad Axis command", local_2a8) /* likely */;
                        return 1;
                    }
                }
            }
        break_b44:
            if (v20 == 0) {
                sub_1403963c0(a3, u"%s Bad Axis command", local_2a8) /* likely */;
                return 1;
            }
            if (a1->f0x124_8 != 4) {
                return 1;
            }
            v26 = (void *)local_2a8;
            local_2a0 = 0x3f800000;
            local_290 = 0;
            local_28c = 0;
            local_288 = 1;
            sub_140396f90(v26, u"SPEED=", &local_2a0);
            sub_140396ec0(local_2a8, u"INVERT=", &local_288);
            sub_140396f90(local_2a8, u"DEADZONE=", &local_290);
            sub_140396f90(local_2a8, u"ABSOLUTEAXIS=", &local_28c);
            v27 = as_f32(local_290);
            v28 = a1->f0x128_f32;
            if (!(v27 > 0.0f) || !(1.0f > v27)) {
                v29 = (uint128_t)as_u32(v28);
            } else {
                if (!(v28 > 0.0f)) {
                    v30 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32(as_u32(v28) ^ 0x80000000) - v27)) ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v30 = (uint128_t)as_u32(f32_max_x86(0.0f, v28 - v27));
                }
                v31 = as_f32((uint32_t)v30) / (1.0f - v27);
                a1->f0x128_f32 = v31;
                v29 = insert128(v30, as_u32(v31), 0, 32);
            }
            v32 = as_f32(local_28c);
            if (f32_unordered(v32, 0.0f) || f32_lessgreater(v32, 0.0f)) {
                v33 = as_f32(local_2a0) * (v32 * a1->f0x12c_f32);
                local_2a0 = as_u32(v33);
                v34 = v33;
            } else {
                v34 = as_f32(local_2a0);
            }
            v35 = v_sitof32x4((uint128_t)local_288);
            VCALL(a1, 90)(a1, v20, insert128(v35, as_u32(as_f32((uint32_t)v35) * v34 * as_f32((uint32_t)v29)), 0, 32), v29) /* likely */;
            a1->f0x128_f32 = v28;
            return 1;
        }
        if ((uint32_t)sub_140397f90(&local_2a8, local_268, 256, 0) == 0) {
            sub_140396360(a3, u"Bad Button command") /* likely */;
            return 1;
        }
        v36 = sub_1409d2b90(a1, local_268);
        if (v36 == 0) {
            sub_140396360(a3, u"Bad Button command") /* likely */;
            return 1;
        }
        if (a1->f0x124_8 != 0) {
            return 1;
        }
    } else {
        if ((uint32_t)sub_140397f90(&local_2a8, local_268, 256, 0) == 0) {
            sub_140396360(a3, u"Bad Button command") /* likely */;
            return 1;
        }
        v36 = sub_1409d2b90(a1, local_268);
        if (v36 == 0) {
            sub_140396360(a3, u"Bad Button command") /* likely */;
            return 1;
        }
        v37 = a1->f0x124_8;
        if (v37 != 0) {
            if (v37 != 1 || *(uint8_t *)v36 == 0) {
                return 1;
            }
            *(uint8_t *)v36 = 0;
            return 1;
        }
    }
    *(uint8_t *)v36 = 1;
    return 1;
}
